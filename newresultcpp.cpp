#include<iostream>
#include<string>
using namespace std;
void evaluateStudent(double grade1,double grade2,double grade3){
    double total = grade1 + grade2 +grade3;
    double average = total/3.0;
    cout << "\n---students marks----"<<endl;
    cout<<"Total marks:"<<total<<"/200"<<endl;
    cout<<"Average marks:"<<average<<"%"<<endl;

    if(average>=50.0){
        cout<<"reamrks:PASS"<<endl;

    }else{
        cout<<"remarks:FAIL"<<endl;
}
cout<<"---------\n"<<endl;
}
int main(){
    string studentName;
    double biology,history,physics;
    char choice;
    cout<<"================="<<endl;
    cout<<"STUDENT MARKS EVALUATION "<<endl;
    cout<<"===================="<<endl;

    do{
        cout<<"Enter students name:"<<endl;
        cin.ignore();
        getline(cin,studentName);
        cout<<"Enter marks for subject 1:";
        cin>>biology;
        cout<<"Enter marks for subject 2:";
        cin>>history;
        cout<<"Enter marks for subject 3:";
        cin>>physics;

        evaluateStudent(biology,history,physics);
        cout<<"Enter another name?(yes or no)"<<endl;
        cin>>choice;
        cout<<endl;
    }while(choice == 'y' || 'y');
    cout<<"Exit program."<<endl;
    return 0;

    }
