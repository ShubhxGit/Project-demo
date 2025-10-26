// enter first name and print it
// #include <stdio.h>
// int main() {
//     char firstname[50];
//     scanf("%s", firstname);
//     printf("your name is %s", firstname);
//     return 0;
// }

// enter fullname
//  #include<stdio.h>
//  int main(){
//      char fullname[100];
//      fgets(fullname,100,stdin);
//      puts(fullname);
//      return 0;
//  }

// string pointer
// #include <stdio.h>
// int main()
// {
//     char *canchange = "hahaha";
//     puts(canchange);
//     canchange = "cry";
//     puts(canchange);

//     char str[] = "hello boy";
//     puts(str);
//     return 0;
// }

// salting 123

// #include <stdio.h>
// #include <string.h>

// void salting(char password[]);
// int main()
// {
//     char password[100];
//     scanf("%s", password);
//     salting(password);
// }
// void salting(char password[])
// {
//     char salt[] = "123";
//     char newpass[200];

//     strcpy(newpass, password);
//     strcat(newpass, salt);
//     puts(newpass);
// }

// slice string n & m
// #include <stdio.h>
// #include <string.h>

// void slice(char str[], int n, int m);
// int main()
// {
//     char str[] = "SHUBHAMASWAL";
//     slice(str, 3, 6);
// }
// void slice(char str[], int n, int m)
// {
//     char newstr[100];
//     int j = 0;
//     for (int i = n; i <= m; i++, j++)
//     {
//         newstr[j] = str[i];
//     }
// newstr[j] = '\0';
// puts(newstr);
// }

// Count the occurance of vowel in string
// #include <stdio.h>
// #include <string.h>

// int countvowels(char str[]);

// int main()
// {
//     char str[] = "shubham";
//     printf("vowels are : %d", countvowels(str));
// }
// int countvowels(char str[])
// {
//     int count = 0;
//     for (int i = 0; str[i] != '\0'; i++)
//     {
//         if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
//         {
//             count++;
//         }
//     }
//     return count;
// }

// given character is present in string or not
// #include <stdio.h>
// #include <string.h>

// void checkchar(char str[], char ch);

// int main()
// {
//     char str[] = "shubham";
//     char ch = 's';
//     checkchar(str, ch);
// }
// void checkchar(char str[], char ch)
// {
//     for (int i = 0; str[i] != '\0'; i++)
//     {
//         if (str[i] == ch)
//         {
//             printf("character is presnt!");
//             return;
//         }
//     }
//     printf("character is NOT present :(");
//

// store the data of 3 students
// #include <stdio.h>
// #include <string.h>

// struct student
// {
//     int roll;
//     char name[100];
//     float cgpa;
// };
// int main(){
// struct student s1;
// s1.roll = 242328;
// s1.cgpa = 6.50;
// strcpy(s1.name, "Shubham");

// printf("Name of student : %s\n",s1.name);
// printf("roll no. of student : %d\n",s1.roll);
// printf("cgpa of student : %f\n",s1.cgpa);

// struct student s2;
// s2.roll = 242305;
// s2.cgpa = 4;
// strcpy(s2.name, "Krish");

// printf("Name of student : %s\n",s2.name);
// printf("roll no. of student : %d\n",s2.roll);
// printf("cgpa of student : %f\n",s2.cgpa);

// struct student s3;
// s3.roll = 242381;
// s3.cgpa = 8.75;
// strcpy(s3.name, "Ishan");

// printf("Name of student : %s\n",s3.name);
// printf("roll no. of student : %d\n",s3.roll);
// printf("cgpa of student : %f\n",s3.cgpa);

// struct student *ptr= &s3;
// printf("name of student : %s\n", (*ptr).name);

// struct student *roll= &s2;
// printf("Roll no. of student : %d\n", roll->roll);

// return 0;
// }

// using function in structure

// #include<stdio.h>
// #include<string.h>

// struct student
// {
// int roll;
// float cgpa;
// char name[100];
// };

// void printinfo(struct student s1);
// int main(){
//     struct student s1={242328, 7.9, "Shubham"};
//     printinfo(s1);

//     return 0;
// }
// void printinfo(struct student s1){
// printf("Student information \n");
// printf("Name of student : %s\n", s1.name);
// printf("Roll No. of student : %d\n", s1.roll);
// printf("CGPA of student : %f\n", s1.cgpa);

// }

// structure for entering address of 5 people
// #include<stdio.h>
// #include<string.h>

// struct address {
//     int HouseNo;
//     int Block;
//     char City[100];
//     char State[100];
// };

// void printadd (struct address add);
// int main(){

//     struct address add [5];
//     printf("enter info for person 1 :");
//     scanf("%d",&add[0].HouseNo);
//     scanf("%d",&add[0].Block);
//     scanf("%s",add[0].City);
//     scanf("%s",add[0].State);

//     printf("enter info for person 2 :");
//     scanf("%d",&add[1].HouseNo);
//     scanf("%d",&add[1].Block);
//     scanf("%s",add[1].City);
//     scanf("%s",add[1].State);

//     printf("enter info for person 3 :");
//     scanf("%d",&add[2].HouseNo);
//     scanf("%d",&add[2].Block);
//     scanf("%s",add[2].City);
//     scanf("%s",add[2].State);

//     printf("enter info for person 4 :");
//     scanf("%d",&add[3].HouseNo);
//     scanf("%d",&add[3].Block);
//     scanf("%s",add[3].City);
//     scanf("%s",add[3].State);

//     printf("enter info for person 5 :");
//     scanf("%d",&add[4].HouseNo);
//     scanf("%d",&add[4].Block);
//     scanf("%s",add[4].City);
//     scanf("%s",add[4].State);


//     printadd (add[0]);
//     printadd (add[1]);
//     printadd (add[2]);
//     printadd (add[3]);
//     printadd (add[4]);

//     return 0;
// }

// void printadd (struct address add){
//     printf("address is: %d,%d,%s,%s \n", add.HouseNo,add.Block,add.City,add.State);
// }

