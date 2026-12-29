# C++ DSA Journey

My C++17 practice log for data structures and algorithms. Each exercise is a standalone console program.

## Arrays

| Exercise | What I practiced |
| --- | --- |
| [01 - Quiz recorder](01-cpp-foundations/01-arrays/exercise_01.cpp) | Reading five scores, updating an element and summing by index |
| [02 - Quiz recorder with loops](01-cpp-foundations/01-arrays/exercise_02.cpp) | Forward and reverse traversal, accumulation and floating-point division |

## Try it

Compile one exercise at a time from the repository root with G++.

```sh
g++ -std=c++17 -Wall -Wextra 01-cpp-foundations/01-arrays/exercise_02.cpp -o quiz.exe
./quiz.exe
```

Enter five integer scores. Both programs replace the second score with 100 before adding the scores. For input `85 78 92 88 94`, the total is 459. Exercise 02 also prints an average of 91.8 and the updated scores in reverse order.
