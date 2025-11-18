#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void bubble_sort(int data[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = n - 1; j > i; j--){
            if (data[j] < data[j - 1]){
                swap(data[j], data[j - 1]);
            }
        }
    }
}

void median(int data[], int n, int &mdn){
    if (n % 2 != 0)
        mdn = data[n / 2];
    else
        mdn = (data[n / 2] + data[n / 2 - 1]) / 2;
}

int main(){
    int n, data[1000], mdn;
    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> data[i];
    }

    bubble_sort(data, n);
    median(data, n, mdn);
    cout << "Median: " << mdn << endl;
}