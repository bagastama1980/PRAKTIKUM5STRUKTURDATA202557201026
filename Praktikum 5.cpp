#include <iostream>
using namespace std;
int main(){
    int target;
    int array[12]={0,8,2,1,3,4,6,2,8,0,4,1};
    int A,K,Z;
    int temp;

    cout << "No Telp : ";
    for(int i=0; i<12; i++){
        cout << array[i];
    }
    cout << endl;

    for(int i=0; i<11; i++){
        for(int j=0; j<11-i; j++){
            if(array[j] > array[j+1]){
                temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }

    cout << "\nHasil Urut Ascending :" << endl;
    for(int i=0; i<12; i++){
        cout << array[i] << endl;
    }

    cout<<"\nMASUKAN NILAI :";
    cin>>target;
    A=0;
    Z=11;
	while(A<=Z){
		K = (A + Z)/2;
		if(target > array[K])
			{ A = K + 1; }
		else if(target < array[K])
			{ Z = K - 1; }
		else
			{ A = Z + 1; }
	}
	if(target == array[K])
		{ cout << "\nData Ditemukan" << endl; }
	else
		{ cout << "\nData tidak ditemukan." << endl; }
}
