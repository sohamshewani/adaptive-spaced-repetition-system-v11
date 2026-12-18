```cpp
#ifndef ALGORITHM_H
#define ALGORITHM_H

#include <vector>
#include <string>
#include <memory>
#include <stdexcept>

class Algorithm {
public:
    Algorithm();
    ~Algorithm();

    void processUserInput(const std::vector<std::string>& input);
    void calculateSpacedRepetitionSchedule();
    void adjustDifficultyLevel();
    void updateFlashcardState();

private:
    std::vector<std::string> _flashcards;
    std::vector<int> _difficultyLevels;
    std::vector<int> _lastReviewTimes;
    std::vector<int> _nextReviewTimes;

    int _currentCardIndex = 0;

    void loadFlashcards(const std::vector<std::string>& input);
    void saveFlashcards();
};

#endif // ALGORITHM_H
```
