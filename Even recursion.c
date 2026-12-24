#include<stdio.h>
void even (int n1,int n2,int i) {
	if(i==n2+1) {
		return;
	}
	if(i%2==0) {
		printf("%d ",i);
	}
	i++;
	even(n1,n2,i);
}
void main() {
	int n1=1,n2=10,i=n1;
	even(n1,n2,i);
	return;

}