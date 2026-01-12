#include<stdio.h>
int main(){
 int A=0;
 int B=0;
 int C=0;
 int vote;
 do{
    printf("Enter the vote for candidate:");//1=A, 2=B, 3=C, 0= END
    scanf("%d", &vote);
    if (vote==1)
    A++;
    else if(vote==2)
    B++;
    else if(vote==3)
    C++;
    else if(vote==0)
    printf("Vote ended\n");
    else
    printf("INVALID\n");

 }
 while(vote!=0);
    printf("A: %d\n", A);
    printf("B: %d\n", B);
    printf("C: %d\n", C);

if (A > B && A > C)
    printf("Winner: Candidate A\n");
else if (B > A && B > C)
    printf("Winner: Candidate B\n");
else if (C > A && C > B)
    printf("Winner: Candidate C\n");
else
    printf("Result is a tie.\n");

    return 0;
}