#include <iostream>
using namespace std;

//Problem 1
/*
void cyclicSwap(int *x, int *y, int *z) {
    int temp = *x;
    *x = *y;
    *y = *z;
    *z = temp;
    cout << *x << " " << *y << " " << *z << endl;
}

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    cout << "Before sorting: " << a << " " << b << " " << c << endl;
    cyclicSwap(&a, &b, &c);
}
*/

//Problem 2

/*
int cmpAsc(int *a, int *b) {
    return *a - *b;
}

int cmpDesc(int *a, int *b) {
    return *b - *a;
}

void sortWithCmp(int *arr, int n, int (*cmp)(int*, int*)) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n - 1 - i; j++) {
            if (cmp(&arr[j], &arr[j + 1]) > 0) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {5, 2, 9, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int arrAsc[n];
    for (int i = 0; i < n; i++) {
        arrAsc[i] = arr[i];
    }
    sortWithCmp(arrAsc, n, cmpAsc);

    cout << "Ascending order: " ;
    for (int i = 0; i < n; i++) {
        cout << arrAsc[i] << " ";
    }
    cout << endl;

    int arrDesc[n];
    for (int i = 0; i < n; i++) {
        arrDesc[i] = arr[i];
    }
    sortWithCmp(arrDesc, n, cmpDesc);

    cout << "Descending order: ";
    for (int i = 0; i < n; i++) {
        cout << arrDesc[i] << " ";
    }
    cout << endl;

    return 0;
}
*/

//Problem 4
/*
int sumKth(int *arr, int n, int k) {
    if (k<=0 or k>n) return 0;

    int sum = 0;
    int *ptr = arr;
    for (int i = 0; i < n; i+=k) {
        sum += *ptr;
        ptr+=k;
        if (ptr >= arr+i) {
            break;
        }

        return sum;
    }
}

int main() {
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int k;
    cin>>k;

    int result = sumKth(arr, n, k);
    cout<<result;

    return 0;
}
*/

//Problem 5
/*
void insertSorted(int *arr, int size, int v) {
    int *end = arr + size;
    int *current = arr - 1;

    while (current >= arr and *current > v) {
        *(current + 1) = *current;
        current -= 1;
    }
    *(current + 1) = v;
}

int main() {
    int size = 4;
    int arr[4] = {1, 4, 6, 9};
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int v = 5;
    insertSorted(arr, size, v);
    size++;

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;


}
*/