/*
	* Name: Alokik Patel
        * Problem Number: 50A
        * Date Of Completion: August 21, 2026
*/

/*
You are given a rectangular board of M × N squares. Also you are given an unlimited number of standard domino pieces of 2 × 1 squares. You are allowed to rotate the pieces. You are asked to place as many dominoes as possible on the board so as to meet the following conditions:

1. Each domino completely covers two squares.

2. No two dominoes overlap.

3. Each domino lies entirely inside the board. It is allowed to touch the edges of the board.

Find the maximum number of dominoes, which can be placed under these restrictions.

Input
In a single line you are given two integers M and N — board sizes in squares (1 ≤ M ≤ N ≤ 16).

Output
Output one number — the maximal number of dominoes, which can be placed.
*/
#include<iostream>
using namespace std;

int main(){
	int mValue = 0, nValue = 0;
	cout<<"Enter the value of M: ";
	cin>>mValue;
	cout<<"Enter the value of N: ";
	cin>>nValue;
	cout<<"Number Of Dominos: "<<((int)((mValue * nValue) / 2))<<endl;
	return 0;
}