#include<stdio.h>
#include<string.h>

// Simple Sturcutre 
struct Adress
{
    char city[20];
    char state[20];
    char country[20];
} adress;

// Nested struture

struct Student_DATA
{
    char Name[20];
    char Education[20];
    int age;
    double Phone;
    struct Adress adress;
} std_data;


// simple stucture

struct Data
{
    int day;
    int month;
    int year;
} joining_date;

// nested sturture
struct Employe
{
    char Name[20];
    int Salary;
    struct Data joining_date;
} emp_data;


// Emeded stucture
struct EmployeDATA
{
    struct
    {
        int day;
        int month;
        int year;
    } joining_data;
};


int main()
{



    strcpy(std_data.Name,"Muntazir");
    strcpy(std_data.Education,"Bachlar");
    std_data.age=19;
    std_data.Phone=3283668351;
    strcpy(std_data.adress.city,"Karachi");
    strcpy(std_data.adress.state,"Sindh");
    strcpy(std_data.adress.country,"Pakistan");
    
    
    printf("Student Name:%s\n",std_data.Name);
    printf("Student Education:%s\n",std_data.Education);
    printf("Student age:%d\n",std_data.age);
    printf("Student Phone:%d\n",std_data.Phone);
    printf("Student City:%s\n",std_data.adress.city);
    printf("Student State:%s\n",std_data.adress.state);
    printf("Student country:%s\n\n\n",std_data.adress.country);






    strcpy(emp_data.Name,"ALI");
    emp_data.Salary=30000;
    emp_data.joining_date.day=19;
    emp_data.joining_date.month=12;
    emp_data.joining_date.year=2020;
    
    
    printf("Employe Name:%s\n",emp_data.Name);
    printf("Employe Salary:%d\n",emp_data.Salary);
    printf("Date of joining:%d\n",emp_data.joining_date.day);
    printf("month of joining:%d\n",emp_data.joining_date.month);
    printf("year of joining:%d\n\n",emp_data.joining_date.year);


    // using array for Struture
    
    struct Student_DATA data[3];

    for (int  i = 0; i < 3; i++)
    {
        printf("Enter the Name:");
        scanf("%s",data[i].Name);
        // printf("\n");

        printf("Enter the Eduction:");
        scanf("%s",data[i].Education);
        // printf("\n");

        printf("Enter the Age:");
        scanf("%d",&data[i].age);
        printf("\n");

        printf("Enter the Phone:");
        scanf("%lf",&data[i].Phone);
        printf("\n");

        printf("Enter the Ciyt:");
        scanf("%s",data[i].adress.city);
        printf("\n");

        printf("Enter the Country:");
        scanf("%s",data[i].adress.country);

    }
    

      for (int i = 0; i < 3; i++)
      {
         printf("Name:%s\n",data[i].Name);
         printf("Education:%s\n",data[i].Education);
         printf("Age:%d\n",data[i].age);
         printf("Phone:%d\n",data[i].Phone);
         printf("City:%s\n",data[i].adress.city);
         printf("Country:%s\n",data[i].adress.country);
         printf("state:%s\n",data[i].adress.state);
      }
      

}