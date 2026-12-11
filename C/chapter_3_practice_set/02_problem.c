#include <stdio.h>

int main(){
     int m1, m2,m3, total;
  printf("Enter the marks(with space):\n ");
  scanf("%d %d %d", &m1, &m2, &m3);
total = m1+m2+m3;
printf("Total marks: %d\n", total);
 if(m1 <33 || m2 <33 || m3 <33) printf("You are failed due to low percentage\n");
 else if(total/3 <40) printf("You are failed due to low percentage\n");
 else printf("You are passed\n");
    return 0;
}