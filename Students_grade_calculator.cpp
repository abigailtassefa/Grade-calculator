// accepts n number of student information//name,gender and mark// and displays it and also calculates grade and displays it
#include <iostream>
using namespace std;

void accept(int size, string *name, char *gender, float *mark)
{
    cout << "start entering name, gender and mark: " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> name[i] >> gender[i] >> mark[i];
    }
}

void calculategrade(int size, float *mark, char *grade)
{
    for (int i = 0; i < size; i++)
    {
        if (mark[i] > 90)
        {
            grade[i] = 'A';
        }
        else if (mark[i] > 80)
        {
            grade[i] = 'B';
        }
        else if (mark[i] > 70)
        {
            grade[i] = 'C';
        }
        else if (mark[i] > 60)
        {
            grade[i] = 'D';
        }
        else
            grade[i] = 'F';
    }
}

void display(int size, string *name, char *gender, float *mark, char *grade)
{
    cout << "your info are: ";
    for (int i = 0; i < size; i++)
    {
        cout <<" "<< name[i] << " " << gender[i] << " " << mark[i] << " grade= " << grade[i] << endl;
    }
}

int main()
{
    int size;
    cout << "enter the number of students" << endl;
    cin >> size;
    string *name = new string[size];
    char *gender = new char[size];
    float *mark = new float[size];
    char *grade = new char[size];
    accept(size, name, gender, mark);
    calculategrade(size, mark, grade);
    display(size, name, gender, mark, grade);
    char choice;
    cout<<" Do you want to add more students? (y/n) ";
    cin>>choice;
    if(choice=='y'||choice=='Y'){
        main();
    } 
    else if(choice=='n'||choice=='N'){ 
        cout<<"Thank you for using the program!"<<endl;
    }

    delete[] name;
    name = nullptr;
    delete[] gender;
    gender = nullptr;
    delete[] mark;
    mark = nullptr;
    delete[] grade;
    grade = nullptr;
    return 0;
}