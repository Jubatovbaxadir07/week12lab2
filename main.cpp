#include <iostream>
#include <time.h>
#include <stdlib.h>
using namespace std;
//Problem 1
// int findMax(int *arr, int size) {
//     int max = *arr;
//     for (int i = 0; i < size; i++) {
//         if (max < *(arr+i)) {
//             max = *(arr+i);
//         }
//     }
//     return max;
// }
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     int size = sizeof(heights) / sizeof(heights[0]);
//     cout << findMax(heights, size) << endl;
// }

//Problem 2
// int main() {
//     int a, b;
//     cin >> a >> b;
//     int *ptrA , *ptrB;
//     ptrA = &a;
//     ptrB = &b;
//     cout << *ptrA << " ";
//     cout << *ptrB << endl;
// }

//Problem 3
// int main() {
//     int size;
//     cout << "Enter size of array: ";
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cout << "Enter element " << i << ": ";
//         cin >> arr[i];
//     }
//     int *ptrMax = &arr[0];
//     for (int i = 0; i < size-1; i++) {
//         if (*ptrMax < arr[i]) {
//         *ptrMax = arr[i];
//         }
//     }
//     cout << *ptrMax;
// }

//Problem 4
// #define val 33.3;
// #define number 50;
// int a;
// int& fun() {
//     return a;
// }
// int foo() {
//     return a;
// }
// int main() {
//     int n1=9, n2=11, *ptr_1=nullptr, *ptr_2=nullptr, k=0;
//     double t;
//
//     // *ptr_1 = &n1;
//     ptr_1 = &n2;
//     // *ptr_2 = &n2;
//     ptr_2 = &n1;
//     t=val;
//     // k=val;
//     // foo()=number;
//     fun()=number;
//
//     cout<< fun() << " " << n2+!k << " " << t-!k << " " << *ptr_2 - !k <<endl;
// }

//prob;em 5
// int main() {
//     srand(time(NULL));
//     int array[10];
//     for (int i = 0; i < 10; i++) {
//         array[i] = rand() % 100;
//     }
//     for (int i = 0; i < 10; i++) {
//         cout << array[i] << " ";
//     }
//     cout << endl;
//     int *ptrA = array;
//     for (int i = 0; i < 10; i++) {
//         cout << ptrA+i << " adress and value " << *(ptrA+i) << endl;
//     }
// }

//Problem 6
// int main() {
//     int secret = 42;
//     int *ptr = &secret;
//     cout << *ptr << endl;
// }

//problem 7
// float calculateAverage(int *arr, int size) {
//     float sum = 0;
//     for (int i = 0; i < size; i++) {
//         sum += *(arr+i);
//     }
//     return sum/size;
// }
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     int size = sizeof(scores)/sizeof(scores[0]);
//     cout << calculateAverage(scores, size) << endl;
// }

//Problem 8
// int main() {
//     int treasures[] = {10, 20, 30, 40, 50};
//     int *ptr = treasures;
//     ptr = ptr + 4;
//     cout << *ptr << endl;
// }

//problem 9
// int main() {
//     int score = 75;
//     int *ptr = &score;
//     cout << "original score " << score << endl;
//     *ptr *= 10;
//     cout << "score after " << *ptr << endl;
//     return 0;
// }

//Problem 10
// void reverse (int *start, int *end) {
//     while (start < end) {
//         int temp = *start;
//         *start = *end;
//         *end = temp;
//         start++;
//         end--;
//     }
// }
// int main() {
//     int size;
//     cout << "Enter size of array: ";
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cout << "Enter element " << i << ": ";
//         cin >> arr[i];
//     }
//     reverse(arr, arr + size-1);
//     cout << endl;
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
// }

//problem 11
int main() {
    int arr[] = {78, 95, 85, 62, 88};
    int size = sizeof(arr)/sizeof(arr[0]);
    int *first, *second, *third;
    first = nullptr;
    second = nullptr;
    third = nullptr;
    for (int i = 0; i < size; i++) {
        int *current = &arr[i];
        if (first == nullptr || *first < *current) {
            third = second;
            second = first;
            first = current;
        }
        else if (second == nullptr || *current > *second) {
            third = second;
            second = current;
        }
        else if (third == nullptr || *current > *third) {
            third = current;
        }
    }
    cout << *first << " " << *second << " " << *third << endl;
    return 0;
}