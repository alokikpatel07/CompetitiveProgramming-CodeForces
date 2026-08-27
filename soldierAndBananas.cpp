/*
	* Name: Alokik Patel
        * Problem Number: 546A
        * Date Of Completion: August 26, 2026	
*/

/*
A soldier wants to buy w bananas in the shop. He has to pay k dollars for the first banana, 2k dollars for the second one and so on (in other words, he has to pay i·k dollars for the i-th banana).

He has n dollars. How many dollars does he have to borrow from his friend soldier to buy w bananas?

Input
The first line contains three positive integers k, n, w (1  ≤  k, w  ≤  1000, 0 ≤ n ≤ 109), the cost of the first banana, initial number of dollars the soldier has and number of bananas he wants.

Output
Output one integer — the amount of dollars that the soldier must borrow from his friend. If he doesn't have to borrow money, output 0.
*/
#include<iostream>
using namespace std;

int main(){
	int kValue = 0, nValue = 0, wValue = 0;
	cout<<"Enter value of k: ";
	cin>>kValue;
	cout<<"Enter value of n: ";
	cin>>nValue;
	cout<<"Enter value of w: ";
	cin>>wValue;
	int sum = 0;
	for(int i = 1; i <= wValue; i++) sum += i * kValue;
	if(sum - nValue > 0) cout<<"Dollars needed: "<<(sum - nValue)<<endl;
	else cout<<"Dollars needed: "<<0<<endl;
	return 0;
}