#include <iostream>
#include <vector>
#include "Sorting.h"
#include "Timer.h"

int main()
{
    std::vector<int> numbers = {8, 3, 5, 1, 9, 2};

    {
        NBenchmark::CTimer timer("BubbleSort");
        NBenchmark::BubbleSortClassic(numbers);
    }

    std::cout << "Sorted array: ";

    for (int number : numbers)
    {
        std::cout << number << " ";
    }

    std::cout << std::endl;

    return 0;
}