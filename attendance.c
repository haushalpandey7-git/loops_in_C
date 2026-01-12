#include<stdio.h>
int main(){
  
    int students;
    int attendance;
    int present=0;
    int absent=0;
    int i;
    float attendance_percentage;
    printf("Enter the number of students:");
    scanf("%d",&students);
    
    for(i=1;i<=students;i++)
{    
    {
  printf("Student Attendance %d:",i);
  scanf("%d",&attendance);
    }
  if(attendance==1)
  {
  present++;
  }
  else if (attendance==0)
  {
  absent++;
  }
  else  
  {
  printf("invalid");
  i--;
  }
}
  
  attendance_percentage = ((float)present/ students) * 100.0;
  printf("Attendance Percentage: %f%%\n", attendance_percentage);


    return 0;
}



