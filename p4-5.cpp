#include<iostream>
using namespace std;

void printVertical(char word[], int size){
	for(int i=0; i<size; i++){
		cout << word[i] << endl;
	}
}

int main(){
	char word[100];
	int size;
	
	cout << "Enter the word: ";
	cin >> word;
	
	cout << "Enter the size: ";
	cin >> size;
	
	printVertical(word, size) ;
	return 0;
}
