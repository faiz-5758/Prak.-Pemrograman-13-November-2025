#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void bubble_sort(int data[], int l, int r){
    for (int i = l; i <= r ; i++){
        for (int j = r; j > i; j--){
            if (data[j] < data[j - 1]){
                swap(data[j], data[j - 1]);
            }
        }
    }
}

int main(){
    int n, l, r, data[1000];
    cin >> n >> l >> r;

    for (int i = 0; i < n; i++)
        cin >> data[i];

    bubble_sort(data, l, r);

    for (int i = 0; i < n; i++){
        if (i < n - 1)
            cout << data[i] << ",";
        else
            cout << data[i];
    }
}