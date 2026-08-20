/*
        * Name: Alokik Patel
        * Problem Number: 977A
        * Date Of Completion: August 19, 2026
*/

/*
Little girl Tanya is learning how to decrease a number by one, but she does it wrong with a number consisting of two or more digits. Tanya subtracts one from a number by the following algorithm:

if the last digit of the number is non-zero, she decreases the number by one;
if the last digit of the number is zero, she divides the number by 10 (i.e. removes the last digit).
You are given an integer number n
. Tanya will subtract one from it k
 times. Your task is to print the result after all k
 subtractions.

It is guaranteed that the result will be positive integer number.

Input
The first line of the input contains two integer numbers n
 and k
 (2≤n≤109
, 1≤k≤50
) — the number from which Tanya will subtract and the number of subtractions correspondingly.

Output
Print one integer number — the result of the decreasing n
 by one k
 times.

It is guaranteed that the result will be positive integer number.
*/
#include<iostream>
#include<chrono>
using namespace std;

int main(){
	int num = 0, times = 0;
	cout<<"Enter a number: ";
	cin>>num;
	cout<<"Enter number of times: ";
	cin>>times;
	int count = 0;
	auto start = std::chrono::high_resolution_clock::now();
	while(count != times){
		count++;
		if((num % 10) == 0){
			num /= 10;
		}
		else{
			num -= 1;
		}
	}
	cout<<"Final Number is: "<<num<<endl;
	auto end = std::chrono::high_resolution_clock::now();
    	auto duration = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start);

	std::cout << "Execution time: " << duration.count() << " ns" << std::endl;
	return 0;
}
