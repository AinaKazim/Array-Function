#include<iostream>
using namespace std;
int main(){
	int R, C;
	cout << "Enter the number of rows: ";
	cin >> R;
	
	cout << "Enter the number of columns: ";
	cin >> C;
	
	int arr[R][C];
	
	for(int i=0; i<R; i++){
		for(int j=0; j<C; j++){
			cin >> arr[i][j];
		}
	}
	
	int result= arr[0][0];
	for(int i=0; i<R; i++){
		for(int j=0; j<C; j++){
			if(i!=0 || j!=0){
				result = result - arr[i][j];
			}
		}
	}	
	cout << "Resul after Subtraction: " << result << endl;
	return 0;
	
}
