/*
	* Name: Alokik Patel
        * Problem Number: 281A
        * Date Of Completion: August 24, 2026	
*/
/*
Capitalization is writing a word with its first letter as a capital letter. Your task is to capitalize the given word.

Note, that during capitalization all the letters except the first one remains unchanged.

Input
A single line contains a non-empty word. This word consists of lowercase and uppercase English letters. The length of the word will not exceed 103.

Output
Output the given word after capitalization.
*/
#include<iostream>
#include<string>
using namespace std;

int main() {
	string str;
	cout<<"Enter the string: ";
	cin>>str;
	if(islower(str[0])) str = (char)((int)(str[0]) - 32) + str.substr(1, (str.length() - 1));
	cout<<"Output is: "<<str<<endl;

	return 0;
}