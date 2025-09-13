#include  <iostream>

using namespace std;

char excellent ='A';// to get A you need 90
char very_good ='B';// to get B you need 70
char credit ='C';   // to get C you need 60
char pass ='D';     // to get D you need 50
char poor ='E';     // to get E you need 30
char fail ='F';     // to get F you need 15


int teachers_score;
void auto_grade();
void grade(){
    cout<<"Enter student's score-> ";
    cin>>teachers_score;
    auto_grade();

}
void auto_grade(){

    if(teachers_score >= 90){
        system("cls");
        cout<<"student's grade is: "<< excellent <<endl;
    }
    else if(teachers_score >= 70 && teachers_score <= 89){
        system("cls");
         cout<<"student's grade is: "<< very_good <<endl;
    }
    else if(teachers_score >= 60 && teachers_score <= 69){
        system("cls");
         cout<<"student's grade is: "<< credit <<endl;
    }
    else if(teachers_score >= 50 && teachers_score <= 59){
        system("cls");
         cout<<"student's grade is: "<< pass <<endl;
    }
    else if(teachers_score >= 30 && teachers_score <= 49){
        system("cls");
         cout<<"student's grade is: "<< poor <<endl;
    }
    else if((teachers_score >= 15 && teachers_score <= 29) || teachers_score < 14){
        system("cls");
         cout<<"student's grade is: "<< fail <<endl;
    }
    else{
        system("cls");
        cout<<"Dear teacher this is an Improper value\nPlease check score and try again"<<endl;
    }
}

int main(){

    grade();
    

        


    return 0;
}
