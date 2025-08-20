//*****************************************************************************************************
//
//         File:              studentList.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #11
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3050 - Z1
//
//         Due:               Dec 3rd, 2024
//
//
//         This program creates and displlays student records/
//
//         Other files required:
//                      1. DLList.h
//                      2. Node.h
//                      3. Student.h
//                      4. studentFile.txt
//
//*****************************************************************************************************

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

#include "student.h"
#include "DLList.h"

//*****************************************************************************************************

char getChoice ();
void process (DLList <Student> &);
void buildList (DLList <Student> &);
void displayStudents (DLList <Student> &);
void displayStudentsRev (DLList <Student> &);

void countStudents (DLList <Student> &);
void addNewStudent (DLList <Student> &);
void removeStudent (DLList <Student> &);
void findStudent (DLList <Student> &);

//*****************************************************************************************************

int main()
{
    DLList <Student> studentList;

    buildList (studentList);
    process (studentList);

    

    return 0;
}

//*****************************************************************************************************

char getChoice ()
{
    char choice;
    bool valid;

    cout << "=========== MENU =========== \n"
         << " A: Add a new Student \n"
         << " F: Find a Student Record \n"
         << " R: Remove a Student Record \n"
         << " C: Display Count of Students \n"
         << " I: Display Student Records \n"
         << "    in Reverse \n"
         << " D: Display Student Records \n"
         << " Q: Quit \n\n"
         << " Enter your choice: ";

    do
    {
        cin >> choice;
        choice = toupper (choice);

        switch (choice)
        {
            case 'A':
            case 'F':
            case 'R':
            case 'C':
            case 'I':
            case 'D':
            case 'Q':
            {
                valid = true;
                break;
            }
            default:
            {
                valid = false;
                cout << "\aInvalid choice\n"
                     << "Please try again: ";
                break;
            }
        }
    } 
    while (!valid);

    cout << endl;

    return choice;
}

//*****************************************************************************************************

void process (DLList <Student> & studentList)
{
    char choice;

    do 
    {
        choice = getChoice();

        switch ( choice )
        {
            case 'A': 
            {
                addNewStudent ( studentList );
                break;
            }
            case 'F':
            {
                findStudent ( studentList );
                break;
            }
            case 'R':
            {
                removeStudent ( studentList );
                break;
            }
            case 'C':
            {
                countStudents ( studentList );
                break;
            }
            case 'I':
            {
                displayStudentsRev( studentList );
                break;
            }
            case 'D':
            {
                displayStudents ( studentList );
                break;
            }
            case 'Q':
            {
                break;
            }
        }
        
    }
    while ( choice != 'Q');
}

//*****************************************************************************************************

void buildList (DLList <Student> & studentList)
{
    Student student;
    ifstream studentData;

    studentData.open ("studentFile.txt");

    while ( studentData >> student.id )
    {
        studentData.ignore();
        studentData.getline (student.name, 50);
        studentData.getline (student.citystate, 50);
        studentData >> student.phone
                    >> student.gender
                    >> student.year
                    >> student.credits
                    >> student.gpa
                    >> student.major;
 
        studentList.insert(student);
    }

    studentData.close();
}

//*****************************************************************************************************

void displayStudents (DLList <Student> & studentList)
{
    string line (52, '=');

    cout << line << endl
         << "ID           "
         << "NAME                  "
         << "    MAJOR     "
         << "GPA" << endl
         << line << endl;

    studentList.display();
}

//*****************************************************************************************************

void displayStudentsRev (DLList <Student> & studentList)
{
    string line (52, '=');

    cout << line << endl
         << "ID           "
         << "NAME                  "
         << "       MAJOR  "
         << "GPA" << endl
         << line << endl;

    studentList.displayReverse();
}

//*****************************************************************************************************

void countStudents (DLList <Student> & studentList)
{
    cout << "======= STUDENT COUNT ======\n" 
         << " Count: " << studentList.getNumValues() << endl;
}

//*****************************************************************************************************

void addNewStudent (DLList <Student> & studentList)
{
    Student newStudent;

    cout << "======= ADD A STUDENT ========" << endl;
    cout << " Enter in the student's information:\n\n"
         << " ID: ";
    cin >> newStudent.id;
    cin.ignore();

    cout << " Name: ";
    cin.getline (newStudent.name, 50);

    cout << " City State: ";
    cin.getline(newStudent.citystate, 50);

    cout << " Phone: ";
    cin.getline(newStudent.phone, 12);

    cout << " Gender: ";
    cin.get(newStudent.gender);

    cout << " Year: ";
    cin >> newStudent.year;

    cout << " Credits: ";
    cin >> newStudent.credits;

    cout << " GPA: ";
    cin >> newStudent.gpa;
    cin.ignore();

    cout << " Major: ";
    cin.getline(newStudent.major, 6);

    cout << endl;

    if (studentList.insert(newStudent))
    {
        cout << "Student successfully added";
    }
    else
    {
        cout << "Problem adding student. Try again next time";
    }

    cout << endl;
}

//*****************************************************************************************************

void removeStudent (DLList <Student> & studentList)
{
    Student studentDel;

    cout << "====== REMOVE  A STUDENT =======" << endl;
    cout << " Enter student ID: ";
    cin >> studentDel.id;

    cout << endl;

    if (studentList.remove(studentDel))
    {
        cout << " Name: " << studentDel.name << endl
             << " Gender: " << studentDel.gender << endl
             << " Citystate: " << studentDel.citystate << endl
             << " Phone: " << studentDel.phone << endl
             << " Year: " << studentDel.year << endl
             << " Credits: " << studentDel.credits << endl
             << " GPA: " << studentDel.gpa << endl
             << " Major: " << studentDel.major << endl
             << " Successfully removed " << endl;
    }
    else
    {
        cout << "Student not found" << endl;
    }

    cout << endl;
}

//*****************************************************************************************************

void findStudent (DLList <Student> & studentList)
{
    Student studentFind;

    cout << "====== FIND A STUDENT ======= " << endl;
    cout << " Enter a Student ID: ";
    cin >> studentFind.id;

    cout << endl;

    if (studentList.retrieve(studentFind))
    {
        cout << " Name: " << studentFind.name << endl
             << " Gender: " << studentFind.gender << endl
             << " Citystate: " << studentFind.citystate << endl
             << " Phone: " << studentFind.phone << endl
             << " Year: " << studentFind.year << endl
             << " Credits: " << studentFind.credits << endl
             << " GPA: " << studentFind.gpa << endl
             << " Major: " << studentFind.major << endl;
    }
    else
    {
        cout << " Student not found in records" << endl;
    }

    cout << endl;
}

//*****************************************************************************************************q
/*
=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: C

======= STUDENT COUNT ======
 Count: 61
=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: D

====================================================
ID           NAME                      MAJOR     GPA
====================================================
3930    Leibniz, Gottfried W            MATH    1.95
4454    Atanasoff, Eniac C              CPSC    1.88
4559    Shyster, Samuel D               SOCI    1.95
4777    Gauss, Carl F                   MATH    4.00
5316    GotoDijkstra, Edgar G           CPSC    4.00
5430    Nightingale, Florence K         NURS    3.15
5710    Busch, Arch E                   ENGR    2.75
5873    Psycho, II,  Prunella E         PSYC    2.99
7107    Shoemaker, Imelda M             POLS    3.15
7448    Roosevelt, Rose Y               POLS    2.95
7844    Aardvark, Anthony A             ENGR    2.79
7885    Fibonacci, Leonard O            MATH    3.25
9463    Hochschule, Hortense C          EDUC    2.70
9743    Johnson, James L                ENGR    3.15
10236   Andrews, Peter J                CPSC    2.78
10304   Deutsch, Sprechen Z             GERM    3.05
11688   Kronecker, Leo P                MATH    2.75
11749   Issacson, Jacob A               RELI    2.99
11951   Mouse, Michael E                EDUC    1.99
13511   Pitt, Stew                      GNED    0.21
14674   Rockne, Newton K                PE      1.98
14815   Tchaikovsky, Wolfgang A         MUSC    2.75
15052   Einstein, Alfred M              ENGR    2.78
15671   Rembrandt, Roberta E            ART     2.20
15755   VandenVander, Vanessa V         HIST    3.74
15802   Pascal, Blaze R                 CPSC    1.98
15889   Gazelle, Gwendolyn D            PE      2.78
16183   Kuts, Cole                      FOOD    3.98
16540   Weerd, Dewey L                  PHIL    2.99
16622   Issacson, Esau B                RELI    2.98
17376   Scrooge, Ebenezer T             SOCI    3.25
17424   Nakamura, Toky O                SOCI    1.95
18213   Marx, Karl Z                    ECON    2.75
18264   Lucky, Lucy L                   HIST    2.29
19077   Medes, Archie L                 ENGR    3.10
19918   Virus, Vera W                   CPSC    3.25
20454   Chicita, Juanita A              BIOL    2.66
20991   Augusta, Ada B                  CPSC    3.83
21144   Pasteur, Louise A               BIOL    3.10
22277   Principal, Pamela P             EDUC    1.75
22447   Zylstra, Zelda A                ENGL    1.95
23314   Macdonald, Ronald B             CPSC    2.99
23497   Fault, Paige D                  CPSC    2.95
23544   Gestalt, Gloria G               PSYC    2.48
23750   Vespucci, Vera D                GEOG    2.29
24237   Euler, Lennie L                 MATH    3.83
25377   Porgy, Bess N                   MUSI    2.78
25831   Santamaria, Nina P              HIST    1.77
26316   Custer, General G               HIST    1.95
27503   Fahrenheit, Felicia O           CHEM    3.85
28658   Cicero, Marsha                  LATI    2.87
29583   Yewliss, Cal C                  MATH    2.99
30268   Newmann, Alfred E               EDUC    0.99
30280   Dewey, Johanna A                EDUC    3.83
30381   Elba, Able M                    SPEE    3.40
30655   Angelo, Mike L                  ART     3.74
30749   Mendelssohn, Mozart W           MUSC    2.87
30878   Lewis, Clark N                  GEOG    3.37
31631   Aristotle, Alice A              PHIL    3.10
32598   Xerxes, Art I                   GREE    3.25
32631   Freud, JR, Fred E               PSYC    1.85

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: I

====================================================
ID           NAME                         MAJOR  GPA
====================================================
32631   Freud, JR, Fred E               PSYC    1.85
32598   Xerxes, Art I                   GREE    3.25
31631   Aristotle, Alice A              PHIL    3.10
30878   Lewis, Clark N                  GEOG    3.37
30749   Mendelssohn, Mozart W           MUSC    2.87
30655   Angelo, Mike L                  ART     3.74
30381   Elba, Able M                    SPEE    3.40
30280   Dewey, Johanna A                EDUC    3.83
30268   Newmann, Alfred E               EDUC    0.99
29583   Yewliss, Cal C                  MATH    2.99
28658   Cicero, Marsha                  LATI    2.87
27503   Fahrenheit, Felicia O           CHEM    3.85
26316   Custer, General G               HIST    1.95
25831   Santamaria, Nina P              HIST    1.77
25377   Porgy, Bess N                   MUSI    2.78
24237   Euler, Lennie L                 MATH    3.83
23750   Vespucci, Vera D                GEOG    2.29
23544   Gestalt, Gloria G               PSYC    2.48
23497   Fault, Paige D                  CPSC    2.95
23314   Macdonald, Ronald B             CPSC    2.99
22447   Zylstra, Zelda A                ENGL    1.95
22277   Principal, Pamela P             EDUC    1.75
21144   Pasteur, Louise A               BIOL    3.10
20991   Augusta, Ada B                  CPSC    3.83
20454   Chicita, Juanita A              BIOL    2.66
19918   Virus, Vera W                   CPSC    3.25
19077   Medes, Archie L                 ENGR    3.10
18264   Lucky, Lucy L                   HIST    2.29
18213   Marx, Karl Z                    ECON    2.75
17424   Nakamura, Toky O                SOCI    1.95
17376   Scrooge, Ebenezer T             SOCI    3.25
16622   Issacson, Esau B                RELI    2.98
16540   Weerd, Dewey L                  PHIL    2.99
16183   Kuts, Cole                      FOOD    3.98
15889   Gazelle, Gwendolyn D            PE      2.78
15802   Pascal, Blaze R                 CPSC    1.98
15755   VandenVander, Vanessa V         HIST    3.74
15671   Rembrandt, Roberta E            ART     2.20
15052   Einstein, Alfred M              ENGR    2.78
14815   Tchaikovsky, Wolfgang A         MUSC    2.75
14674   Rockne, Newton K                PE      1.98
13511   Pitt, Stew                      GNED    0.21
11951   Mouse, Michael E                EDUC    1.99
11749   Issacson, Jacob A               RELI    2.99
11688   Kronecker, Leo P                MATH    2.75
10304   Deutsch, Sprechen Z             GERM    3.05
10236   Andrews, Peter J                CPSC    2.78
9743    Johnson, James L                ENGR    3.15
9463    Hochschule, Hortense C          EDUC    2.70
7885    Fibonacci, Leonard O            MATH    3.25
7844    Aardvark, Anthony A             ENGR    2.79
7448    Roosevelt, Rose Y               POLS    2.95
7107    Shoemaker, Imelda M             POLS    3.15
5873    Psycho, II,  Prunella E         PSYC    2.99
5710    Busch, Arch E                   ENGR    2.75
5430    Nightingale, Florence K         NURS    3.15
5316    GotoDijkstra, Edgar G           CPSC    4.00
4777    Gauss, Carl F                   MATH    4.00
4559    Shyster, Samuel D               SOCI    1.95
4454    Atanasoff, Eniac C              CPSC    1.88
3930    Leibniz, Gottfried W            MATH    1.95

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: F

====== FIND A STUDENT ======= 
 Enter a Student ID: 32631

 Name: Freud, JR, Fred E
 Gender: M
 Citystate: Lynden, Washington
 Phone: 8340115
 Year: 1
 Credits: 15
 GPA: 1.85
 Major: PSYC

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: F

====== FIND A STUDENT ======= 
 Enter a Student ID: 1

 Student not found in records

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: A 

======= ADD A STUDENT ========
 Enter in the student's information:

 ID: 123445
 Name: Jennifer Dinh
 City State: Saint Louis, MO
 Phone: 911
 Gender: F
 Year: 2027
 Credits: 102
 GPA: 3.90
 Major: CS

Student successfully added
=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: D

====================================================
ID           NAME                      MAJOR     GPA
====================================================
3930    Leibniz, Gottfried W            MATH    1.95
4454    Atanasoff, Eniac C              CPSC    1.88
4559    Shyster, Samuel D               SOCI    1.95
4777    Gauss, Carl F                   MATH    4.00
5316    GotoDijkstra, Edgar G           CPSC    4.00
5430    Nightingale, Florence K         NURS    3.15
5710    Busch, Arch E                   ENGR    2.75
5873    Psycho, II,  Prunella E         PSYC    2.99
7107    Shoemaker, Imelda M             POLS    3.15
7448    Roosevelt, Rose Y               POLS    2.95
7844    Aardvark, Anthony A             ENGR    2.79
7885    Fibonacci, Leonard O            MATH    3.25
9463    Hochschule, Hortense C          EDUC    2.70
9743    Johnson, James L                ENGR    3.15
10236   Andrews, Peter J                CPSC    2.78
10304   Deutsch, Sprechen Z             GERM    3.05
11688   Kronecker, Leo P                MATH    2.75
11749   Issacson, Jacob A               RELI    2.99
11951   Mouse, Michael E                EDUC    1.99
13511   Pitt, Stew                      GNED    0.21
14674   Rockne, Newton K                PE      1.98
14815   Tchaikovsky, Wolfgang A         MUSC    2.75
15052   Einstein, Alfred M              ENGR    2.78
15671   Rembrandt, Roberta E            ART     2.20
15755   VandenVander, Vanessa V         HIST    3.74
15802   Pascal, Blaze R                 CPSC    1.98
15889   Gazelle, Gwendolyn D            PE      2.78
16183   Kuts, Cole                      FOOD    3.98
16540   Weerd, Dewey L                  PHIL    2.99
16622   Issacson, Esau B                RELI    2.98
17376   Scrooge, Ebenezer T             SOCI    3.25
17424   Nakamura, Toky O                SOCI    1.95
18213   Marx, Karl Z                    ECON    2.75
18264   Lucky, Lucy L                   HIST    2.29
19077   Medes, Archie L                 ENGR    3.10
19918   Virus, Vera W                   CPSC    3.25
20454   Chicita, Juanita A              BIOL    2.66
20991   Augusta, Ada B                  CPSC    3.83
21144   Pasteur, Louise A               BIOL    3.10
22277   Principal, Pamela P             EDUC    1.75
22447   Zylstra, Zelda A                ENGL    1.95
23314   Macdonald, Ronald B             CPSC    2.99
23497   Fault, Paige D                  CPSC    2.95
23544   Gestalt, Gloria G               PSYC    2.48
23750   Vespucci, Vera D                GEOG    2.29
24237   Euler, Lennie L                 MATH    3.83
25377   Porgy, Bess N                   MUSI    2.78
25831   Santamaria, Nina P              HIST    1.77
26316   Custer, General G               HIST    1.95
27503   Fahrenheit, Felicia O           CHEM    3.85
28658   Cicero, Marsha                  LATI    2.87
29583   Yewliss, Cal C                  MATH    2.99
30268   Newmann, Alfred E               EDUC    0.99
30280   Dewey, Johanna A                EDUC    3.83
30381   Elba, Able M                    SPEE    3.40
30655   Angelo, Mike L                  ART     3.74
30749   Mendelssohn, Mozart W           MUSC    2.87
30878   Lewis, Clark N                  GEOG    3.37
31631   Aristotle, Alice A              PHIL    3.10
32598   Xerxes, Art I                   GREE    3.25
32631   Freud, JR, Fred E               PSYC    1.85
123445  Jennifer Dinh                   CS      3.90

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: R  

====== REMOVE  A STUDENT =======
 Enter student ID: 123445

 Name: Jennifer Dinh
 Gender: F
 Citystate: Saint Louis, MO
 Phone: 911
 Year: 2027
 Credits: 102
 GPA: 3.90
 Major: CS
 Successfully removed 

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: D

====================================================
ID           NAME                      MAJOR     GPA
====================================================
3930    Leibniz, Gottfried W            MATH    1.95
4454    Atanasoff, Eniac C              CPSC    1.88
4559    Shyster, Samuel D               SOCI    1.95
4777    Gauss, Carl F                   MATH    4.00
5316    GotoDijkstra, Edgar G           CPSC    4.00
5430    Nightingale, Florence K         NURS    3.15
5710    Busch, Arch E                   ENGR    2.75
5873    Psycho, II,  Prunella E         PSYC    2.99
7107    Shoemaker, Imelda M             POLS    3.15
7448    Roosevelt, Rose Y               POLS    2.95
7844    Aardvark, Anthony A             ENGR    2.79
7885    Fibonacci, Leonard O            MATH    3.25
9463    Hochschule, Hortense C          EDUC    2.70
9743    Johnson, James L                ENGR    3.15
10236   Andrews, Peter J                CPSC    2.78
10304   Deutsch, Sprechen Z             GERM    3.05
11688   Kronecker, Leo P                MATH    2.75
11749   Issacson, Jacob A               RELI    2.99
11951   Mouse, Michael E                EDUC    1.99
13511   Pitt, Stew                      GNED    0.21
14674   Rockne, Newton K                PE      1.98
14815   Tchaikovsky, Wolfgang A         MUSC    2.75
15052   Einstein, Alfred M              ENGR    2.78
15671   Rembrandt, Roberta E            ART     2.20
15755   VandenVander, Vanessa V         HIST    3.74
15802   Pascal, Blaze R                 CPSC    1.98
15889   Gazelle, Gwendolyn D            PE      2.78
16183   Kuts, Cole                      FOOD    3.98
16540   Weerd, Dewey L                  PHIL    2.99
16622   Issacson, Esau B                RELI    2.98
17376   Scrooge, Ebenezer T             SOCI    3.25
17424   Nakamura, Toky O                SOCI    1.95
18213   Marx, Karl Z                    ECON    2.75
18264   Lucky, Lucy L                   HIST    2.29
19077   Medes, Archie L                 ENGR    3.10
19918   Virus, Vera W                   CPSC    3.25
20454   Chicita, Juanita A              BIOL    2.66
20991   Augusta, Ada B                  CPSC    3.83
21144   Pasteur, Louise A               BIOL    3.10
22277   Principal, Pamela P             EDUC    1.75
22447   Zylstra, Zelda A                ENGL    1.95
23314   Macdonald, Ronald B             CPSC    2.99
23497   Fault, Paige D                  CPSC    2.95
23544   Gestalt, Gloria G               PSYC    2.48
23750   Vespucci, Vera D                GEOG    2.29
24237   Euler, Lennie L                 MATH    3.83
25377   Porgy, Bess N                   MUSI    2.78
25831   Santamaria, Nina P              HIST    1.77
26316   Custer, General G               HIST    1.95
27503   Fahrenheit, Felicia O           CHEM    3.85
28658   Cicero, Marsha                  LATI    2.87
29583   Yewliss, Cal C                  MATH    2.99
30268   Newmann, Alfred E               EDUC    0.99
30280   Dewey, Johanna A                EDUC    3.83
30381   Elba, Able M                    SPEE    3.40
30655   Angelo, Mike L                  ART     3.74
30749   Mendelssohn, Mozart W           MUSC    2.87
30878   Lewis, Clark N                  GEOG    3.37
31631   Aristotle, Alice A              PHIL    3.10
32598   Xerxes, Art I                   GREE    3.25
32631   Freud, JR, Fred E               PSYC    1.85

=========== MENU =========== 
 A: Add a new Student 
 F: Find a Student Record 
 R: Remove a Student Record 
 C: Display Count of Students 
 I: Display Student Records 
    in Reverse 
 D: Display Student Records 
 Q: Quit 

 Enter your choice: Q
*/