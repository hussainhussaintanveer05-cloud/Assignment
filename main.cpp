#include <iostream>
using namespace std;
int main ()
{
    int noofsubjects,Marks,average;
    char grade;
    cout<<"Enter the no. of subjects : ";
    cin>>noofsubjects;
    cout<<"Total marks of  subjects: ";
    cin>>Marks;
    average=Marks/noofsubjects;
    cout<<"Average = "<<average<<endl;
    if(average>90)
    grade ='A';
   else if(average>80)
    grade ='B';
   else if(average>70)
    grade ='C';
   else if(average>60)
    grade ='D';
   else if(average>50)
    grade ='E';
   else if(average<50)
    grade ='F';
    cout<<"grade= "<<grade;
  
   return 0;
}
   
   
   
   
   
    
   