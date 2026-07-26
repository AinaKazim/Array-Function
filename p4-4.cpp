#include<iostream>
using namespace std;

double getBowlingAverage(int runsConceded, int wicketsTaken){
	if(wicketsTaken == 0){
        return 0.0;
	}
	 return (double)runsConceded / wicketsTaken;
}

int main(){
	 int runsConceded, wicketsTaken;
	cout << "Enter the number of runs conceded: ";
    cin >> runsConceded;
    
    cout << "Enter the number of wickets taken: ";
    cin >> wicketsTaken;

    cout << "Bowling Average: " << getBowlingAverage(runsConceded, wicketsTaken);

    return 0;
}

