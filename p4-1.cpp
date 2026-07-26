#include<iostream>
using namespace std;
int main(){
	int R, C;
	cout << "Enter the number of rows: ";
	cin >> R;
	
	cout << "Enter the number of columns: ";
	cin >> C;
	
	int arr[R][C];
	int sum = 0;
	
	for(int i=0; i<R; i++){
		for(int j=0; j<C; j++){
			cin >> arr[i][j];
			sum += arr[i][j];
		}
	}
	
	cout << "The sum of all elements in the array is: " << sum << endl;
	return 0;
}
