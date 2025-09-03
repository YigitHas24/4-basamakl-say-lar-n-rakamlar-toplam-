#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	
	//4 basamaklı girilen sayının rakamlarını toplama örneği
	
	int myNumber,bolum,kalan,sum;
	sum=0;
	printf("\n4 basamaklı bir sayı girini: ");
	scanf("%d",&myNumber);
	// 4. basamak
	bolum = myNumber / 1000;
	sum += bolum;
	kalan = myNumber % 1000;
	//3. basamak
	bolum = kalan / 100;
	sum += bolum;
	kalan = kalan % 100;
	//2. basamak
	bolum = kalan / 10;
	sum += bolum;
	kalan = kalan % 10;
	//1. basamak
	sum += kalan;
	
	printf("%d",sum);
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
