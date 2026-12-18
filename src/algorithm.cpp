```cpp
#include "algorithm.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

Algorithm::Algorithm() {}

Algorithm::~Algorithm() {
    saveFlashcards();
}

void Algorithm::processUserInput(const std::vector<std::string>& input) {
    loadFlashcards(input);
    calculateSpacedRepetitionSchedule();
    updateFlashcardState();
}

void Algorithm::calculateSpacedRepetitionSchedule() {
    for (size_t i = 0; i < _flashcards.size(); ++i) {
        int interval = 1 + _difficultyLevels[i];
        _nextReviewTimes[i] = _lastReviewTimes[i] + interval;
    }
}

void Algorithm::adjustDifficultyLevel() {
    for (size_t i = 0; i < _flashcards.size(); ++i) {
        if (_lastReviewTimes[i] > 0) {
            if (_flashcards[i].empty()) {
                --_difficultyLevels[i];
            } else {
                ++_difficultyLevels[i];
            }
        }
    }
}

void Algorithm::updateFlashcardState() {
    int currentTime = 0; // Assume current time is zero for simplicity
    while (_currentCardIndex < _flashcards.size()) {
        if (currentTime >= _nextReviewTimes[_currentCardIndex]) {
            std::cout << _flashcards[_currentCardIndex] << std::endl;
            ++_currentCardIndex;
            _lastReviewTimes[_currentCardIndex - 1] = currentTime;
            _nextReviewTimes[_currentCardIndex - 1] = _lastReviewTimes[_currentCardIndex - 1] + 1;
        } else {
            break;
        }
    }
}

void Algorithm::loadFlashcards(const std::vector<std::string>& input) {
    _flashcards = input;
    _difficultyLevels.resize(input.size(), 1);
    _lastReviewTimes.resize(input.size(), 0);
    _nextReviewTimes.resize(input.size(), 1);
}

void Algorithm::saveFlashcards() {
    std::ofstream file("flashcards.txt");
    if (!file.is_open()) {
        throw std::runtime_error("Unable to open file for writing");
    }
    for (const auto& card : _flashcards) {
        file << card << std::endl;
    }
    file.close();
}

```
