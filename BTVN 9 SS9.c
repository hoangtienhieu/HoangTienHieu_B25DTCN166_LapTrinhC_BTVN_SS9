#include <stdio.h>

int main() {
    int arr[10] = {2,4,6,6,4,6,2,6,8,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int i, j, maxCount=0, mostFrequent;  
    for (i=0;i<n;i++){
        int count = 1; 
        for (j=i+1;j<n;j++){
            if (arr[i]==arr[j]){
                count++;             
            }
        }
        if (count>maxCount) {
            maxCount = count;  
            mostFrequent = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat trong mang la : %d ",mostFrequent);
    return 0;
}

