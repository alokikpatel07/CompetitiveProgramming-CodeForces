/*
	* Name: Alokik Patel
        * Problem Number: 158A
        * Date Of Completion: August 20, 2026
*/

/*
"Contestant who earns a score equal to or greater than the k-th place finisher's score will advance to the next round, as long as the contestant earns a positive score..." — an excerpt from contest rules.

A total of n participants took part in the contest (n ≥ k), and you already know their scores. Calculate how many participants will advance to the next round.

Input
The first line of the input contains two integers n and k (1 ≤ k ≤ n ≤ 50) separated by a single space.

The second line contains n space-separated integers a1, a2, ..., an (0 ≤ ai ≤ 100), where ai is the score earned by the participant who got the i-th place. The given sequence is non-increasing (that is, for all i from 1 to n - 1 the following condition is fulfilled: ai ≥ ai + 1).

Output
Output the number of participants who advance to the next round.
*/
#include<iostream>
using namespace std;

int main(){
	int nValue = 0, kValue = 0;
	cout<<"Enter value of n: ";
	cin>>nValue;
	cout<<"Enter value of k: ";
	cin>>kValue;
	int advancerCounter = 0, thresholdPosition = 0, finalizedValue = 0;
	for(int i = 0; i < nValue; i++){
		int scoresInput = 0;
		cin>>scoresInput;
		if((advancerCounter == 0) && (scoresInput <= 0)){
			advancerCounter = 0;
		}
		else if(scoresInput > 0){
			thresholdPosition++;
			if(thresholdPosition < kValue){
				advancerCounter++;
			}
			else if((thresholdPosition > kValue) && (scoresInput == finalizedValue)){
				advancerCounter++;
			}
			else if(thresholdPosition == kValue){
				finalizedValue = scoresInput;
				advancerCounter++;
			}
		}
	}
	cout<<"Avancers are: " <<advancerCounter<<endl;
	return 0;
}