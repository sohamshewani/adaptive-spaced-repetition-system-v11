```cpp
#include "algorithm.h"
#include <gtest/gtest.h>
#include <vector>
#include <string>

TEST(AlgorithmTest, ProcessUserInput) {
    Algorithm algorithm;
    std::vector<std::string> input = {"Flashcard 1", "Flashcard 2"};
    algorithm.processUserInput(input);
    EXPECT_EQ(2, algorithm._flashcards.size());
}

TEST(AlgorithmTest, CalculateSpacedRepetitionSchedule) {
    Algorithm algorithm;
    algorithm.loadFlashcards({"Flashcard 1", "Flashcard 2", "Flashcard 3"});
    algorithm.calculateSpacedRepetitionSchedule();
    EXPECT_EQ(2, algorithm._nextReviewTimes.size());
}

TEST(AlgorithmTest, AdjustDifficultyLevel) {
    Algorithm algorithm;
    algorithm.loadFlashcards({"Flashcard 1", "Flashcard 2"});
    algorithm.adjustDifficultyLevel();
    EXPECT_EQ(2, algorithm._difficultyLevels.size());
}

TEST(AlgorithmTest, UpdateFlashcardState) {
    Algorithm algorithm;
    algorithm.loadFlashcards({"Flashcard 1", "Flashcard 2"});
    algorithm.updateFlashcardState();
    EXPECT_EQ(1, algorithm._currentCardIndex);
}
```
