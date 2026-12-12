#include <iostream>
#include <vector>
#include <algorithm> // Required for std::max_element
using namespace std;

int main() {
	// using auto keyword to handle vector<string> init - NOT ALWAYS RELIABLE WHEN A TYPE CAN BE MULTIPLE THINGS (1 or "1")
	auto scores = {"aa","bb","cc","ddddddddddddddd","ee"};

	// Get an iterator to the maximum element
	auto max_it = max_element(scores.begin(), scores.end());

	// Dereference the iterator to get the value
	string max_value = *max_it;
	int max_value_size = max_value.size();

	cout << "The greatest value is: " << max_value << endl;
	cout << "The size of the greatest value is: "<< max_value_size << endl;

	// for loops work with negative values and with missing INITIALIZATION & UPDATE steps
	int counter = 0;
	for (int i = -1; i > -10; i--) {
		counter += 1;
		// 0 += 1, 1 += 2, 3 += 4, 7 += 8, 15 += 16, 31 += 32, 63 += 64, 127 += 128, 255 += 256 -> 511
		//  -1 ,       -2,       -3,     -4,     -5,      -6,       -7,       -8,        -9
	}
	cout <<"num of iterations when i=-1 and i--: " <<  counter << endl;

	for (; counter > 0;) {
		cout << counter << endl;
		counter--;
	}
	cout << "counter after missing init & update steps: " << counter << endl;

	// auto iter, another way to loop through a container where every element is guaranteed to be visited once.
	vector<int> nums = {100,101,102,103,104};
	// note: its much safer to use "auto" keyword to determine element type within the container you iterate
	for (int element:nums) {
		cout << element << endl;
	}

	//the "any" keyword can be used to generate a vector with mixed types - only available in C++17 tho...
	/*vector<any> anyElements = {5, "hello", -3, 2.6, "c"};
	for (auto iter:anyElements){
	    cout << iter << endl;
	}*/

	return 0;
}