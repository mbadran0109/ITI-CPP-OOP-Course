#include <iostream>
#include <cstring>
using namespace std;

// Student class demonstrating dynamic memory, Rule of Three, and operator overloading
class student {
    int id;
    char* name;
    float* grade;
    int subjects;

public:
    // --- Setters ---
    void setId(int i) {
        id = i;
    }

    void setName(const char* n) {
        if (n == nullptr) n = "";
        char* newName = new char[strlen(n) + 1];
        strcpy(newName, n);
        delete[] name;
        name = newName;
    }

    void setGrade(const float* g, int nos) {
        int newCount = (nos > 0 && g != nullptr) ? nos : 0;
        float* newGrade = nullptr;
        if (newCount > 0) {
            newGrade = new float[newCount];
            for (int k = 0; k < newCount; k++) {
                newGrade[k] = g[k];
            }
        }
        delete[] grade;
        grade = newGrade;
        subjects = newCount;
    }

    // --- Getters ---
    int getId() const { return id; }
    const char* getName() const { return name; }
    int getNumSubjects() const { return subjects; }

    float getGrade(int index) const {
        if (index < 0 || index >= subjects || grade == nullptr) {
            return 0.0f;
        }
        return grade[index];
    }

    // --- Constructors ---
    student() {
        id = 0;
        name = new char[1];
        name[0] = '\0';
        subjects = 0;
        grade = nullptr;
    }

    student(int i, const char* n, int nos, const float* g) {
        id = i;
        if (n == nullptr) n = "";
        name = new char[strlen(n) + 1];
        strcpy(name, n);

        subjects = (nos > 0 && g != nullptr) ? nos : 0;
        if (subjects > 0) {
            grade = new float[subjects];
            for (int k = 0; k < subjects; k++) {
                grade[k] = g[k];
            }
        } else {
            grade = nullptr;
        }
    }

    student(int i, const char* n) {
        id = i;
        if (n == nullptr) n = "";
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        subjects = 0;
        grade = nullptr;
    }

    student(int i) {
        id = i;
        name = new char[1];
        name[0] = '\0';
        subjects = 0;
        grade = nullptr;
    }

    // --- Destructor & Copy Constructor (deep copy) ---
    ~student() {
        delete[] name;
        delete[] grade;
    }

    student(const student& stu) {
        id = stu.id;
        name = new char[strlen(stu.name) + 1];
        strcpy(name, stu.name);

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

    // --- Overloaded Operators ---
    // S2 = S1 (deep copy assignment)
    student& operator=(const student& rhs) {
        if (this == &rhs) return *this;

        id = rhs.id;

        delete[] name;
        name = new char[strlen(rhs.name) + 1];
        strcpy(name, rhs.name);

        delete[] grade;
        subjects = rhs.subjects;
        if (subjects > 0) {
            grade = new float[subjects];
            for (int k = 0; k < subjects; k++) {
                grade[k] = rhs.grade[k];
            }
        } else {
            grade = nullptr;
        }
        return *this;
    }

    // S2 == S1
    bool operator==(const student& rhs) const {
        if (id != rhs.id || strcmp(name, rhs.name) != 0 || subjects != rhs.subjects) {
            return false;
        }
        for (int k = 0; k < subjects; k++) {
            if (grade[k] != rhs.grade[k]) return false;
        }
        return true;
    }

    // Type casts: (char*)S returns name, (int)S returns id
    operator char*() const { return name; }
    operator int() const { return id; }

    // S1 + S2 (concatenates names only)
    student operator+(const student& rhs) const {
        student temp;
        char* combined = new char[strlen(name) + 1 + strlen(rhs.name) + 1];
        strcpy(combined, name);
        strcat(combined, " ");
        strcat(combined, rhs.name);
        delete[] temp.name;
        temp.name = combined;
        return temp;
    }

    // S + "LastName"
    student operator+(const char* text) const {
        student temp = *this;
        if (text == nullptr) return temp;

        char* combined = new char[strlen(name) + 1 + strlen(text) + 1];
        strcpy(combined, name);
        strcat(combined, " ");
        strcat(combined, text);
        delete[] temp.name;
        temp.name = combined;
        return temp;
    }

    // ++S (prefix: adds one grade initialized to 0)
    student& operator++() {
        float* newGrade = new float[subjects + 1];
        for (int k = 0; k < subjects; k++) {
            newGrade[k] = grade[k];
        }
        newGrade[subjects] = 0.0f;
        delete[] grade;
        grade = newGrade;
        subjects++;
        return *this;
    }

    // S++ (postfix: returns old state, adds one grade to *this)
    student operator++(int) {
        student oldCopy = *this;
        ++(*this);
        return oldCopy;
    }

    // S + int (adds extra zero-initialized grade slots)
    student operator+(int extra) const {
        return extra + *this;
    }

    // Friend operators when student is on the right-hand side
    friend student operator+(const char* text, const student& s);
    friend student operator+(int extra, const student& s);
};

// "FirstName" + S
student operator+(const char* text, const student& s) {
    student temp = s;
    if (text == nullptr) return temp;

    char* combined = new char[strlen(text) + 1 + strlen(s.name) + 1];
    strcpy(combined, text);
    strcat(combined, " ");
    strcat(combined, s.name);
    delete[] temp.name;
    temp.name = combined;
    return temp;
}

// int + S
student operator+(int extra, const student& s) {
    if (extra <= 0) return s;

    student temp = s;
    int newSubjects = temp.subjects + extra;
    float* newGrade = new float[newSubjects];

    for (int k = 0; k < temp.subjects; k++) {
        newGrade[k] = temp.grade[k];
    }
    for (int k = temp.subjects; k < newSubjects; k++) {
        newGrade[k] = 0.0f;
    }

    delete[] temp.grade;
    temp.grade = newGrade;
    temp.subjects = newSubjects;
    return temp;
}

// Reads student info from user input
student fillStudent() {
    student s;
    int i, count;
    char n[100];

    cout << "Enter ID: ";
    cin >> i;
    cout << "Enter name: ";
    cin >> n;
    cout << "Enter number of subjects: ";
    cin >> count;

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

void printStudent(student s) {
    cout << "  Name: " << s.getName()
         << " | ID: " << s.getId()
         << " | Subjects (" << s.getNumSubjects() << "): ";
    if (s.getNumSubjects() == 0) {
        cout << "None";
    } else {
        for (int k = 0; k < s.getNumSubjects(); k++) {
            cout << s.getGrade(k);
            if (k + 1 < s.getNumSubjects()) cout << ", ";
        }
    }
    cout << endl;
}

int main() {
    cout << "=== Testing Constructors, Setters & Getters ===" << endl;
    student sDefault;
    cout << "Default -> "; printStudent(sDefault);

    student sOneParam(10);
    cout << "1-param -> "; printStudent(sOneParam);

    student sTwoParam(20, "Sara");
    cout << "2-param -> "; printStudent(sTwoParam);

    float initGrades[] = {90.5f, 85.0f};
    student S1(101, "Omar", 2, initGrades);
    cout << "4-param (S1) -> "; printStudent(S1);

    student sCopy(S1);
    cout << "Copy (from S1) -> "; printStudent(sCopy);

    float updatedGrades[] = {95.0f, 88.5f, 92.0f};
    sDefault.setId(55);
    sDefault.setName("Mona");
    sDefault.setGrade(updatedGrades, 3);
    cout << "After setters -> ID: " << sDefault.getId()
         << ", Name: " << sDefault.getName()
         << ", Subjects: " << sDefault.getNumSubjects()
         << ", Grade[1]: " << sDefault.getGrade(1) << endl;

    cout << "\n=== Testing fillStudent() & printStudent() ===" << endl;
    student sUser = fillStudent();
    printStudent(sUser);

    cout << "\n=== Testing Overloaded Operators ===" << endl;
    student S2;
    S2 = S1;
    cout << "[1] S2 = S1 -> "; printStudent(S2);

    cout << "[2] (S2 == S1): " << (S2 == S1 ? "Equal" : "Not Equal") << endl;
    S2.setName("Khaled");
    cout << "    After renaming S2: " << (S2 == S1 ? "Equal" : "Not Equal") << endl;

    student S4(404, "Youssef", 2, initGrades);
    cout << "[3] (char*)S4 -> " << (char*)S4 << endl;

    student S3(303, "Ali");
    cout << "[4] \"Ahmed\" + S3 -> "; printStudent("Ahmed" + S3);
    cout << "[5] (int)S4 -> " << (int)S4 << endl;

    student S5(505, "Nour", 2, initGrades);
    cout << "[6] 2 + S5 -> "; printStudent(2 + S5);
    cout << "[7] S1 + S2 -> " << (char*)(S1 + S2) << endl;
    cout << "[8] S3 + \"Hassan\" -> "; printStudent(S3 + "Hassan");

    student preResult = ++S4;
    cout << "[9] ++S4 -> pre: "; printStudent(preResult);
    cout << "    S4 after: "; printStudent(S4);

    student S6(606, "Salma", 2, initGrades);
    student postResult = S6++;
    cout << "[10] S6++ -> old: "; printStudent(postResult);
    cout << "     S6 after: "; printStudent(S6);

    cout << "[11] S5 + 3 -> "; printStudent(S5 + 3);
    return 0;
}
