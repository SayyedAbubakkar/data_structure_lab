#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    int id;
    string name;
    string department;
    int semester;

    Student()
    {
        id = 0;
        name = "Not Provided";
        department = "Not Provided";
        semester = 0;
    }
};

class Node
{
public:
    Student data;
    Node* next;

    Node(Student s)
    {
        data = s;
        next = NULL;
    }
};

class HashTable
{
private:
    static const int SIZE = 10;
    Node* table[SIZE];

    int hashFunction(int id)
    {
        return id % SIZE;
    }

public:
    HashTable()
    {
        for (int i = 0; i < SIZE; i++)
            table[i] = NULL;
    }

    void insert(Student s)
    {
        int index = hashFunction(s.id);
        Node* temp = table[index];

        while (temp != NULL)
        {
            if (temp->data.id == s.id)
            {
                cout << "Student already exists!\n";
                return;
            }
            temp = temp->next;
        }

        Node* newNode = new Node(s);
        newNode->next = table[index];
        table[index] = newNode;

        cout << "Student inserted successfully!\n";
    }

    void search(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];

        while (temp != NULL)
        {
            if (temp->data.id == id)
            {
                cout << "\nStudent Found!\n";
                cout << "ID: " << temp->data.id << endl;
                cout << "Name: " << temp->data.name << endl;
                cout << "Department: " << temp->data.department << endl;
                cout << "Semester: " << temp->data.semester << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Student not found!\n";
    }

    void deleteStudent(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];
        Node* previous = NULL;

        while (temp != NULL)
        {
            if (temp->data.id == id)
            {
                if (previous == NULL)
                    table[index] = temp->next;
                else
                    previous->next = temp->next;

                delete temp;
                cout << "Student deleted successfully!\n";
                return;
            }

            previous = temp;
            temp = temp->next;
        }

        cout << "Student not found!\n";
    }

    void update(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];

        while (temp != NULL)
        {
            if (temp->data.id == id)
            {
                cout << "Enter new name: ";
                getline(cin, temp->data.name);

                cout << "Enter new department: ";
                getline(cin, temp->data.department);

                cout << "Enter new semester: ";
                cin >> temp->data.semester;
                cin.ignore();

                cout << "Student updated successfully!\n";
                return;
            }
            temp = temp->next;
        }

        cout << "Student not found!\n";
    }

    void display()
    {
        cout << "\n===== STUDENT HASH TABLE =====\n";

        for (int i = 0; i < SIZE; i++)
        {
            Node* temp = table[i];
            int count = 0;

            cout << "Index " << i << ": ";

            while (temp != NULL)
            {
                cout << temp->data.id << " -> ";
                count++;
                temp = temp->next;
            }

            cout << "NULL";
            cout << " | Total Students: " << count << endl;
        }
    }

    void displayAll()
    {
        cout << "\n===== ALL STUDENTS =====\n";

        for (int i = 0; i < SIZE; i++)
        {
            Node* temp = table[i];

            while (temp != NULL)
            {
                cout << "\nID: " << temp->data.id;
                cout << "\nName: " << temp->data.name;
                cout << "\nDepartment: " << temp->data.department;
                cout << "\nSemester: " << temp->data.semester << endl;

                temp = temp->next;
            }
        }
    }

    ~HashTable()
    {
        for (int i = 0; i < SIZE; i++)
        {
            Node* temp = table[i];

            while (temp != NULL)
            {
                Node* del = temp;
                temp = temp->next;
                delete del;
            }

            table[i] = NULL;
        }
    }
};

int main()
{
    HashTable ht;

    int ids[] = {105, 115, 125, 135, 106, 116, 126};

    for (int i = 0; i < 7; i++)
    {
        Student s;
        s.id = ids[i];
        ht.insert(s);
    }

    ht.display();

    int choice, id;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Insert Student\n";
        cout << "2. Search Student\n";
        cout << "3. Delete Student\n";
        cout << "4. Update Student\n";
        cout << "5. Display All Students\n";
        cout << "6. Display Hash Table\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
        {
            Student s;

            cout << "Enter Student ID: ";
            cin >> s.id;
            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, s.name);

            cout << "Enter Department: ";
            getline(cin, s.department);

            cout << "Enter Semester: ";
            cin >> s.semester;
            cin.ignore();

            ht.insert(s);
            ht.display();
            break;
        }

        case 2:
            cout << "Enter Student ID: ";
            cin >> id;
            cin.ignore();
            ht.search(id);
            break;

        case 3:
            cout << "Enter Student ID: ";
            cin >> id;
            cin.ignore();
            ht.deleteStudent(id);
            ht.display();
            break;

        case 4:
            cout << "Enter Student ID: ";
            cin >> id;
            cin.ignore();
            ht.update(id);
            ht.display();
            break;

        case 5:
            ht.displayAll();
            break;

        case 6:
            ht.display();
            break;

        case 0:
            cout << "Program terminated.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}