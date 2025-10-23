#include <stdio.h>
int main(){

    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

int sumPos=0;
for (int i=0; i<n; i++){
    if (arr[i]>0){
    sumPos= sumPos + arr[i];
    }
} 
printf("%d ", sumPos);

int sumNeg=0;
for (int i=0; i<n; i++){
    if (arr[i]<0){
    sumNeg= sumNeg + arr[i];
    }
} 
printf("%d", sumNeg);

    return 0;
}