
classDiagram
    class Student {
        -string nat_number
        -string firstname
        -string lastname
        -Gender gen
        -string tel_number
        -int konkur
        -int reshte
        -Status sta
        -string std_number
        +getNat_Number()
        +getFirstname()
        +getLastname()
        +getGen()
        +getTel_number()
        +getKonkur()
        +getReshte()
        +getSta()
        +getStd_number()
        +generateStd_number()
    }

    class Major {
        -int code
        -string name
        -int capacity
        +getCode()
        +getName()
        +getCapacity()
    }

    class Section {
        -string id
        -Student students[20]
        -int student_count
        +getId()
        +getStudentCount()
        +operator+=()
    }

    class UniversitySystem {
        -Major majors[3]
        -Student students[100]
        -Section sections[6]
        -int student_count
        -int section_count
        +registerStudent()
        +confirmStudent()
        +rejectStudent()
        +searchStudent()
        +showStudents()
        +buildSections()
        +showSections()
        +showMajorReport()
    }

    class UniversityError {
        -string message
        +getMessage()
    }

    UniversitySystem o-- Major
    UniversitySystem o-- Student
    UniversitySystem o-- Section
    Section o-- Student
    UniversitySystem ..> UniversityError
