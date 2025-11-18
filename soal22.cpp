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
			if (data[j] < data[j - 1]){
				swap(data[j], data[j - 1]);
			}
		}
	}
}

int main(){
	int n, data[1000], ganjil[1000], genap[1000];
	cin >> n;
	for (int i = 0; i < n; i++){
		cin >> data[i];
	}
	int a = 0, b = 0;
	for (int i = 0; i < n; i++){
		if (data[i] % 2 != 0){
		ganjil[a] = data[i];
		a++;
		}
		else{
		genap[b] = data[i];
		b++;
		}
	}
	
	bubble_sort(ganjil, a);
	bubble_sort(genap, b);
	
	for (int i = 0; i < a; i++){
		cout << ganjil[i] << ",";
	}
	
	for (int i = 0; i < b; i++){
		if (i < b - 1)
		cout << genap[i] << ",";
		else
		cout << genap[i];
	}
}
