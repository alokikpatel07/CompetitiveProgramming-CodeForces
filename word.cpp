/*
	* Name: Alokik Patel
        * Problem Number: 59A
        * Date Of Completion: August 26, 2026
*/

/*
Vasya is very upset that many people on the Net mix uppercase and lowercase letters in one word. That's why he decided to invent an extension for his favorite browser that would change the letters' register in every word so that it either only consisted of lowercase letters or, vice versa, only of uppercase ones. At that as little as possible letters should be changed in the word. For example, the word HoUse must be replaced with house, and the word ViP — with VIP. If a word contains an equal number of uppercase and lowercase letters, you should replace all the letters with lowercase ones. For example, maTRIx should be replaced by matrix. Your task is to use the given method on one given word.

Input
The first line contains a word s — it consists of uppercase and lowercase Latin letters and possesses the length from 1 to 100.

Output
Print the corrected word s. If the given word s has strictly more uppercase letters, make the word written in the uppercase register, otherwise - in the lowercase one.
*/
#include <iostream>
#include <cctype>
#include <string>
using namespace std;

int main(){
	string word;
	cout<<"Enter a word: ";
	cin>>word;
	int counter = 0;
	for(int i = 0; i < word.length(); i++) {if(islower(word[i])) counter++;	else counter--;}
	//if(counter >= (word.length() / 2)) for(char &c : word) c = tolower(c);
	//else for(char &c : word) c = toupper(c);
	if(counter >= 0) for(char &c: word) c = tolower(c);
	else for(char &c: word) c = toupper(c);
	cout<<"Word is: "<<word<<endl;
	return 0;
}