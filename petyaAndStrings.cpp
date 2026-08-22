/*
	* Name: Alokik Patel
        * Problem Number: 112A
        * Date Of Completion: August 21, 2026
*/
/*
Little Petya loves presents. His mum bought him two strings of the same size for his birthday. The strings consist of uppercase and lowercase Latin letters. Now Petya wants to compare those two strings lexicographically. The letters' case does not matter, that is an uppercase letter is considered equivalent to the corresponding lowercase letter. Help Petya perform the comparison.

Input
Each of the first two lines contains a bought string. The strings' lengths range from 1 to 100 inclusive. It is guaranteed that the strings are of the same length and also consist of uppercase and lowercase Latin letters.

Output
If the first string is less than the second one, print "-1". If the second string is less than the first one, print "1". If the strings are equal, print "0". Note that the letters' case is not taken into consideration when the strings are compared.
*/
#include<iostream>
#include<cctype>
using namespace std;

int main(){
        string str1, str2;
        cout<<"Enter String 1: ";
        cin>>str1;
        cout<<"Enter String 2: ";
        cin>>str2;
        for(int i = 0; i < str1.length(); i++){
                if(((((int)(str1[i])) - ((int)(str2[i]))) != 0) && ((((int)(str1[i])) - ((int)(str2[i]))) != 32) && (((((int)(str1[i])) - ((int)(str2[i])))) != -32)){
			if((((int)(toupper(str1[i]))) - ((int)(toupper(str2[i])))) < 0){
				cout<<"Value is: -1"<<endl;
			}
			else{
				cout<<"Value is: 1"<<endl;
			}
                        str2 = "";
                        break;
                }
        }
        if(str2 != ""){
                cout<<"Value is: 0"<<endl;
        }
        return 0;
}
