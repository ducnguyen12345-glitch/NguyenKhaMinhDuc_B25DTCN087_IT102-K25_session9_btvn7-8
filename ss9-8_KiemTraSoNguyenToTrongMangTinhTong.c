#include<stdio.h>
int main(){
	int n,a[100],i,j, sumPrime=0;
	printf("Nhap vao so nguyen n:");
	scanf("%d",&n);
	
	for(i=0; i<n; i++){
		printf("Nhap phan tu thu %d:",i+1);
		scanf("%d",&a[i]);
	}
	
	printf("\nCac so nguyen to trong mang la:");
	  	for(i=0; i<n; i++){
	  		int count=0; 
		  	for(j=2; j<a[i]; j++){
		  		if(a[i] % j==0){
		  		count++;
		  		}
		  	} 
		
		   	if(count==0 && a[i]>1){
		   	printf("%d ",a[i]);  
			   sumPrime+=a[i]; 
	        }
	        
        }
        printf("\nTong so nguyen to la:%d", sumPrime);
	return 0;
}

