#include <stdio.h>
int main (){
    double a,d,currentTerm,nthTerm,apSum = 0;
    scanf("%lf %lf",&a,&d);
    int n;
    scanf("%d",&n);
    if (n < 1){
        printf("Invalid nthTerm");
        return 0;
    }
    nthTerm = a + (n - 1) * d;
    printf("n-th term = %lf\n",nthTerm);
    for (int i = 0;i < n;i++){
        currentTerm = a + i * d;
        printf("Current term = %lf\n",currentTerm);
        apSum += currentTerm;
    }
    printf("AP sum = %lf\n",apSum);
    double Check_Sn = n * (2*a + (n-1)*d)/2.0;
    printf("Cross checking AP Sum using formula = %lf",Check_Sn);
    return 0;
}