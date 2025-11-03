#include <stdio.h>
#include <math.h>

int main (){
	int n, i, arr[n];
	printf ("Nhap vao ki tu cua mang : ");
	scanf ("%d",&n);
	for (i=0;i<n;i++){
		printf ("Nhap vao phan tu thu %d : ",i+1);
		scanf ("%d",&arr[i]); 
	}
	printf ("\nMang vua nhap la : ");
	for (i=0;i<n;i++){
		printf (" %d ",arr[i]); 
	}
	printf ("\nSo chan la : "); 
	for (i=0;i<n;i++){	 
	    if (arr[i]%2==0){
	    	printf (" %d ",arr[i]); 
		}	
    }
	printf ("So le la : ");
	for (i=0;i<n;i++){
		if (arr[i]%2!=0){
			printf (" %d ",arr[i]); 
		} 
	} 
	return 0; 
} 
