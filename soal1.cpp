#include <iostream>
using namespace std;

void swap(int &a, int &b){
	int temp = a;
	a = b;
	b = temp;
}

void bubble_sort(int data[], int s){
	for (int i = 0; i < s - 1; i++){
		for (int j = s - 1; j > i; j--){
			if (data[j] > data[j - 1]){
				swap(data[j], data[j - 1]);
			}
		}
	}
}

int main(){
	int n, data[1000];
	cin >> n;
	for (int i = 0; i < n; i++){
		cin >> data[i];
	}
	
	bubble_sort(data, n);
	for (int i = 0; i < n; i++){
		if (i < n - 1)
		cout << data[i] << ",";
		else
		cout << data[i];
	}
}
