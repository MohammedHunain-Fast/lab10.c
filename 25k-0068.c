#include <stdio.h>
	int main() {
		
		char fruits[4][10] ={"Apple","Orange","Guava","Kiwi"};
		
		for(int i=0;i<=3;i++) {
			printf("Word %d: %s\n",i+1,fruits[i]);
			printf("Length:%zu\n",strlen(fruits[i]));
		}
		strcpy(fruits[2],"Banana");
		printf("word swapped:%s",fruits[2]);
		
		
		return 0;
	}