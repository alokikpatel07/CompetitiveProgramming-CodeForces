/*
        * Name: Alokik Patel
        * Problem Number: 266A
        * Date Of Completion: August 25, 2026
*/

/*
There are n stones on the table in a row, each of them can be red, green or blue. Count the minimum number of stones to take from the table so that any two neighboring stones had different colors. Stones in a row are considered neighboring if there are no other stones between them.

Input
The first line contains integer n (1 ≤ n ≤ 50) — the number of stones on the table.

The next line contains string s, which represents the colors of the stones. We'll consider the stones in the row numbered from 1 to n from left to right. Then the i-th character s equals "R", if the i-th stone is red, "G", if it's green and "B", if it's blue.

Output
Print a single integer — the answer to the problem.
*/
#include<iostream>
using namespace std;

int main(){
	int numStones = 0;
	string stonesString;
	cout<<"Enter the number of stones: ";
	cin>>numStones;
	cout<<"Enter the stones combination: ";
	cin>>stonesString;
	int counter = 0;
	for(int i = 0; i < (stonesString.length() - 1); i++){
		if(stonesString[i] == stonesString[i + 1]) counter++;
		else if (counter == 0) counter = 0;
	}
	cout<<"Value is: "<<counter<<endl;
	return 0;
}