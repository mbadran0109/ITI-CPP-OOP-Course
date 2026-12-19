#include <iostream>
#include <cstring>
using namespace std;

class student{
    int id;
    char* name;
    float* grade;
    int subjects;
public:
    void setId(int i){id = i;}
    void setName(char* n){strcpy (name,n);}
    void setGrade (float* g, int nos){
        delete[] grade;
        subjects = (nos > 0) ? nos : 0;
        if (subjects > 0) {
            grade = new float[subjects];
            for (int k = 0; k < subjects; k++) {
                grade[k] = g[k];
            }
        } else {
            grade = nullptr;
        }
    }
    int getId (){return id;}
    char* getName (){return name;}
    float getGrade (int index){return grade[index];}
    int getNumSubjects() const {return subjects;}
    student (){id = 0; strcpy(name,""); subjects=0; grade=nullptr;}
    student (int i, char* n, int nos, float* g){
        id = i;
        strcpy(name, n);
        subjects = (nos > 0) ? nos : 0;
        if (nos > 0) {
            grade = new float[subjects];
            for (int k = 0; k < subjects; k++) {
                grade[k] = g[k];
            }
        } else {
            grade = nullptr;
        }
    }
    student (int i, char* n){
        id=i; strcpy (name,n); subjects=0; grade=nullptr;
    }
    student (int i){
        id=i; strcpy (name,""); subjects=0; grade=nullptr;
    }
    
    ~student () { delete[] grade;}
    student (const student& stu){
        id = stu.id;
        strcpy (name, stu.name);
        subjects = stu.subjects;
        if (subjects > 0) {
            grade = new float[subjects];
            for (int k = 0; k < subjects; k++) {
                grade[k] = stu.grade[k];
            }
        } else {
            grade = nullptr;
        }
    }
    student& operator = (const student& rhs){
        if (this == &rhs){
            return *this;
        }else{
            id = rhs.id;
            strcpy(name, rhs.name);
            subjects = rhs.subjects;
            delete[] grade;
            if (subjects >0){
                grade = new float[subjects];
                for (int k=0 ; k<subjects; k++){
                    grade[k] = rhs.grade[k];
                }
            }else{
                grade = nullptr;
            }
            }
            return *this;
    }
    int operator== (const student& rhs){
        if (id==rhs.id && strcmp(name, rhs.name)==0 && subjects == rhs.subjects){
            for (int k =0; k < subjects; k++){
                if (grade[k]!=rhs.grade[k]){
                    return 0;
                }
            }
            return(1);
        } else{
            return( 0 );
        }
    }
    operator char*(){
        return name;
    }
    operator int(){
        return id;
    }
    student operator+ (const student& rhs){
        student temp;
        strcpy(temp.name, name);
        strcat(strcat(temp.name, " "), rhs.name);
        return temp;
    }
    student operator+ (const char* text){
        student temp = *this;
        strcat(strcat(temp.name," "), text);
        return temp;
    }
    student& operator++(){
        float* newgrade = new float[subjects + 1];
        for (int k = 0; k<subjects; k++){
            newgrade[k] = grade[k];
        }
        newgrade[subjects] = 0 ;
        delete[] grade;
        grade = newgrade;
        subjects++;
        return *this;
    }

    student operator++(int){
        student temp = *this;
        float* newgrade = new float[subjects + 1];
        for (int k = 0; k<subjects; k++){
            newgrade[k] = grade[k];
        }
        newgrade[subjects] = 0 ;
        delete[] grade;
        grade = newgrade;
        subjects++;
        return temp;
    }
    student operator+ (const int extra){
        if (extra >0){
            student temp = *this;
            int newsubject = temp.subjects + extra;
            float* newgrade = new float[newsubject];
            for (int k=0; k < temp.subjects ; k++){
                newgrade[k] = temp.grade[k];
            }
            for (int k= temp.subjects; k < newsubject ; k++){
                newgrade[k] = 0;
            }
            delete[] temp.grade;
            temp.grade = newgrade;
            temp.subjects = newsubject;
            return temp;
        }
        return *this;
    }
    friend student operator+ (const int extra, const student& s);
    friend student operator+ (const char* text, const student& s);
};
student operator+ (const int extra, const student& s){
    if (extra >0){
        student temp = s;
        int newsubject = temp.subjects + extra;
        float* newgrade = new float[newsubject];
        for (int k=0; k < temp.subjects ; k++){
            newgrade[k] = temp.grade[k];
        }
        for (int k= temp.subjects; k < newsubject ; k++){
            newgrade[k] = 0;
        }
        delete[] temp.grade;
        temp.grade = newgrade;
        temp.subjects = newsubject;
        return temp;
    }
    return s;
}
student operator+ (const char* text, const student& s){
    student temp = s;
    strcpy (temp.name, text);
    strcat(temp.name, " ");
    strcat(temp.name, s.name);
    return temp;
}
student fillStudent(){
    student s;
    int i;
    char n[100];
    int count;
    cout<< "enter ID: ";
    cin>> i;
    cout<< "enter name: ";
    cin>> n;
    cout<< "enter number of subjects: ";
    cin>>count;
    if (count > 0) {
        float* tempGrades = new float[count];
        for (int k = 0; k < count; k++) {
            cout << "Enter grade for subject " << k + 1 << ": ";
            cin >> tempGrades[k];
        }
        s.setGrade(tempGrades, count);
        delete[] tempGrades;
    }

    s.setId(i);
    s.setName(n);
    return s;
}
void printStudent(student s){
    cout << "Name: " << s.getName() << endl;
    cout << "ID: " << s.getId() << endl;
    cout << "Grades (" << s.getNumSubjects() << " subjects):" << endl;
    for (int k = 0; k < s.getNumSubjects(); k++) {
        cout << "  Subject " << k + 1 << ": " << s.getGrade(k) << endl;
    }
}
int main() {
student st = fillStudent();
printStudent(st);
}
