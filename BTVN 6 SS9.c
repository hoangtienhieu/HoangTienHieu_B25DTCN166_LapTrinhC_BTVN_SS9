#include <stdio.h>

int main (){
	int n, i, arr[n];
	printf ("Nhap gia tri cua mang : ");
	scanf ("%d",&n);
	for (i=0;i<n;i++){
		printf ("Nhap vao gia tri thu %d : ",i+1);
		scanf ("%d",&arr[i]);
	}
	int value;
	printf ("Nhap vao vi tri can tim : ");
	scanf ("%d",&value);
	for (i=0;i<n;i++){
		if (arr[i]==value){
			printf ("Vi tri can tim la : %d\n",i);
		}else{
			printf ("Khong ton tai gia tri trong mang!");
		}
	}
	return 0;
}
