//*****************************************************************************************************
//
//         File:              Student.h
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
//         This program creates and displays student records.
//
//         Other files required:
//                      1. DLList.h
//                      2. Node.h
//                      3. Student.h
//                      4. studentFile.txt
//
//*****************************************************************************************************

#ifndef STUDENT_H
#define STUDENT_H

//*****************************************************************************************************

struct Student 
{
    int id;
    char name[50];
    char citystate[50];
    char phone [50];
    char gender;
    int year;
    int credits;
    float gpa;
    char major [6];

    Student();
    friend ostream &  operator << (ostream & out, const Student & data);

    bool operator == ( const Student & rhs ) const;
    bool operator == ( int value ) const;
    bool operator != ( const Student & rhs ) const;
    bool operator != ( int value ) const;
    bool operator < ( const Student & rhs ) const;
    bool operator < ( int value ) const;
    bool operator <= ( const Student & rhs ) const;
    bool operator <= ( int value ) const;
    bool operator > ( const Student & rhs ) const;
    bool operator > ( int value ) const;
    bool operator >= ( const Student & rhs ) const;
    bool operator >= ( int value ) const;

};

//*****************************************************************************************************

ostream & operator << (ostream & out, const Student & data)
{
    out << data.id << "\t" 
        << data.name << "\t\t\t\t\t"
        << data.major << "\t" 
        << fixed << setprecision(2) << data.gpa << endl;
    return out;
}

//*****************************************************************************************************

Student :: Student ()
{
    id = 0;
}

//*****************************************************************************************************

bool Student :: operator == ( const Student & rhs ) const
{
    return ( this -> id == rhs.id );
}

//*****************************************************************************************************

bool Student :: operator == ( int value ) const
{
    return ( this -> id == value );
}

//*****************************************************************************************************

bool Student :: operator != ( const Student & rhs ) const
{
    return ( this -> id != rhs.id );
}

//*****************************************************************************************************

bool Student :: operator != ( int value ) const
{
    return ( this -> id != value );
}

//*****************************************************************************************************

bool Student :: operator < ( const Student & rhs ) const
{
    return ( this -> id < rhs.id );
}

//*****************************************************************************************************

bool Student :: operator < ( int value ) const
{
    return ( this -> id < value);
}

//*****************************************************************************************************

bool Student :: operator <= ( const Student & rhs ) const
{
    return ( this -> id <= rhs.id ); 
}

//*****************************************************************************************************

bool Student :: operator <= ( int val ) const
{
    return ( this -> id <= val );
}

//*****************************************************************************************************

bool Student :: operator > ( const Student & rhs ) const
{
    return ( this -> id > rhs.id );
}

//*****************************************************************************************************

bool Student :: operator > ( int value ) const
{
    return ( this -> id > value );
}

//*****************************************************************************************************

bool Student :: operator >= ( const Student & rhs ) const
{
    return ( this -> id >= rhs.id);
}

//*****************************************************************************************************

bool Student :: operator >= ( int value ) const
{
    return ( this -> id >= value );
}

//*****************************************************************************************************

#endif

//*****************************************************************************************************