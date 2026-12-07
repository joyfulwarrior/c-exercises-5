#include <stdio.h>
int arrayMin(const int a[], int n);
int arrayMax(const int a[], int n);
double arrayAvg(const int a[], int n);
int findFirst(const int a[], int target, int n);
int insertAt(int a[], int capacity, int *used, int pos, int value);

int main(void) {
    int n = 0;
    printf("Enter the amount of values (positive integer): ");
    if((scanf("%d", &n) != 1) || (n < 1)) {
        puts("Invalid number");
        return 1;
    }

    int a[n];

    for(int i=0; i<n; i++) {
        printf("enter #%d number: ", i+1);
        if(scanf("%d", &a[i]) != 1) {
            puts("Invalid input!");
            i--;
        }
    }

    printf("Min: %d\n", arrayMin(a, n));
    printf("Max: %d\n", arrayMax(a, n));

    // printf("Enter value to be searched: ");
    // int target = 0;
    // if(scanf("%d", &target) != 1) {
    //     puts("Incorrect input");
    //     return 1;
    // }

    //findFirst(a, target, n);


    return 0;
}   

int arrayMin(const int a[], int n) {
    int  min = a[0];
    for(int i=0; i<n; i++) {
        if(a[i] < min) min = a[i];
    }
    return min;
}


int arrayMax(const int a[], int n) {
    int  max = a[0];
    for(int i=0; i<n; i++) {
        if(a[i] > max) max = a[i];
    }
    return max;
}


double arrayAvg(const int a[], int n) {
    int sum = 0, avg = 0;
    for(int i=0; i<n;i++) {
        sum += a[i];
    }
    avg = sum / n;
    return avg;
}

int findFirst(const int a[], int target, int n) {
    for(int i=0; i<n; i++) {
        if(a[i] == target) {
            printf("Found number at index %d", i);
            return i;
        }
    }

    puts("Value has not been found");
    return -1;
}

//int insertAt(int a[], int capacity, int *used, int pos, int value) {

//}