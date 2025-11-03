#include <stdio.h>

int main (){
	int n, i, arr[n]; 
	printf ("Nhap so nguyen tu ban phim : ");
	scanf ("%d",&n);
	for (i=0;i<n;i++){
		printf ("Nhap vao phan tu thu %d : ",i+1);
		scanf ("%d",&arr[i]);
	}
	printf ("\nMang vua nhap la : ");
	for (i=0;i<n;i++){
		printf (" %d ",arr[i]);
	}
	float sum = 0, avg; 
	for (i=0;i<n;i++){
		sum += arr[i];
    }
    avg = sum / n; 
	printf ("Gia tri trung binh la : %.2f\n",avg);
	return 0;
}
