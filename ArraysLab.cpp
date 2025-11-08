#include <iostream>

int main() {
	const int LENGTH = 10;
	int list[LENGTH] = { 42, 7, 19, 3, 56, 23, 88, 15, 30, 61 };
	int sortedlist[LENGTH] = { 3, 7, 15, 19, 23, 30, 42, 56, 61, 88 };
	int position = 0;
	bool found = false;
	int comparisons = 0;
	int input;
	std::cout << "Enter a number to search for: ";
	std::cin >> input;

	//linear search (unsorted)
	while (position < LENGTH && !found) {
		if (list[position] == input) {
			found == true;
			comparisons++;
			break;
		}
		else {
			position++;
			comparisons++;
		}

	}

	std::cout << "Linear Search (unsorted)" << std::endl;
	if (found == false) {
		std::cout << "Found " << input << " at index " << position << std::endl;
	}
	else {
		std::cout << "Not found!" << std::endl;
	}
	std::cout << "Comparisons: " << comparisons << std::endl;

	position = 0;
	comparisons = 0;
	found = false;

	//linear search (sorted)
	while (position < LENGTH && !found) {
		if (sortedlist[position] == input) {
			found == true;
			comparisons++;
			break;
		}
		else {
			position++;
			comparisons++;
		}
	}
	std::cout << "Linear Search (sorted)" << std::endl;
	if (found == false) {
		std::cout << "Found " << input << " at index " << position << std::endl;
	}
	else {
		std::cout << "Not found!" << std::endl;
	}
	std::cout << "Comparisons: " << comparisons << std::endl;

	position = 0;
	comparisons = 0;
	found = false;
	
	//binary search

	int first = 0;
	int last = LENGTH - 1;
	int middle = (first + last) / 2;
	while (position <= LENGTH && !found) {
		if (input == sortedlist[middle]) {
			found == true;
			comparisons++;
			break;
		}
		else {
			if (input < sortedlist[middle]) {
				last = middle - 1;
			}
			else {
				first = middle + 1;
			}
		}
	}

	std::cout << "Binary Search (sorted)" << std::endl;
	if (found == false) {
		std::cout << "Found " << input << " at index " << position << std::endl;
	}
	else {
		std::cout << "Not found!" << std::endl;
	}
	std::cout << "Comparisons: " << comparisons << std::endl;

	return 0;
}