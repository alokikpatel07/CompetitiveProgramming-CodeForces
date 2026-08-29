/*
	* Name: Alokik Patel
        * Problem Number: 677A
        * Date Of Completion: August 29, 2026
*/

/*
Vanya and his friends are walking along the fence of height h and they do not want the guard to notice them. In order to achieve this the height of each of the friends should not exceed h. If the height of some person is greater than h he can bend down and then he surely won't be noticed by the guard. The height of the i-th person is equal to ai.

Consider the width of the person walking as usual to be equal to 1, while the width of the bent person is equal to 2. Friends want to talk to each other while walking, so they would like to walk in a single row. What is the minimum width of the road, such that friends can walk in a row and remain unattended by the guard?

Input
The first line of the input contains two integers n and h (1 ≤ n ≤ 1000, 1 ≤ h ≤ 1000) — the number of friends and the height of the fence, respectively.

The second line contains n integers ai (1 ≤ ai ≤ 2h), the i-th of them is equal to the height of the i-th person.

Output
Print a single integer — the minimum possible valid width of the road.
*/
#include<iostream>
using namespace std;

int main(){
	int nValue = 0, hValue = 0;
	cout<<"Enter value of n: ";
	cin>>nValue;
	cout<<"Enter value of h: ";
	cin>>hValue;
	int counter = 0;
	for(int i = 0; i < nValue; i++){
		int value = 0;
		cin>>value;
		if(value > hValue) counter += 2;
		else counter++;
	}
	cout<<"Value is: "<<counter<<endl;
	return 0;
}