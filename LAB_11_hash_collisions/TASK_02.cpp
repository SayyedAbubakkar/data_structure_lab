#include <iostream>
#include <string>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    string publication;

    Book()
    {
        id = 0;
        title = "Not Provided";
        author = "Not Provided";
        publication = "Not Provided";
    }
};

class Node
{
public:
    Book data;
    Node* next;

    Node(Book b)
    {
        data = b;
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

    void insert(Book b)
    {
        int index = hashFunction(b.id);
        Node* temp = table[index];

        while (temp != NULL)
        {
            if (temp->data.id == b.id)
            {
                cout << "Book already exists!\n";
                return;
            }
            temp = temp->next;
        }

        Node* newNode = new Node(b);
        newNode->next = table[index];
        table[index] = newNode;

        cout << "Book inserted successfully!\n";
    }

    void search(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];

        while (temp != NULL)
        {
            if (temp->data.id == id)
            {
                cout << "\nBook Found!\n";
                cout << "Book ID: " << temp->data.id << endl;
                cout << "Title: " << temp->data.title << endl;
                cout << "Author: " << temp->data.author << endl;
                cout << "Publication: " << temp->data.publication << endl;
                return;
            }
            temp = temp->next;
        }

        cout << "Book not found!\n";
    }

    void deleteBook(int id)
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
                cout << "Book deleted successfully!\n";
                return;
            }

            previous = temp;
            temp = temp->next;
        }

        cout << "Book not found!\n";
    }

    void update(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];

        while (temp != NULL)
        {
            if (temp->data.id == id)
            {
                cout << "Enter new title: ";
                getline(cin, temp->data.title);

                cout << "Enter new author: ";
                getline(cin, temp->data.author);

                cout << "Enter new publication: ";
                getline(cin, temp->data.publication);

                cout << "Book updated successfully!\n";
                return;
            }
            temp = temp->next;
        }

        cout << "Book not found!\n";
    }

    void display()
    {
        cout << "\n===== LIBRARY HASH TABLE =====\n";

        for (int i = 0; i < SIZE; i++)
        {
            Node* temp = table[i];

            cout << "Index " << i << ": ";

            while (temp != NULL)
            {
                cout << temp->data.id << " -> ";
                temp = temp->next;
            }

            cout << "NULL\n";
        }
    }

    void displayAll()
    {
        cout << "\n===== ALL BOOKS =====\n";

        for (int i = 0; i < SIZE; i++)
        {
            Node* temp = table[i];

            while (temp != NULL)
            {
                cout << "\nBook ID: " << temp->data.id;
                cout << "\nTitle: " << temp->data.title;
                cout << "\nAuthor: " << temp->data.author;
                cout << "\nPublication: " << temp->data.publication << endl;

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

    int ids[] = {201, 211, 221, 202, 212, 222, 203};

    for (int i = 0; i < 7; i++)
    {
        Book b;
        b.id = ids[i];
        ht.insert(b);
    }

    ht.display();

    int choice, id;

    do
    {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Insert Book\n";
        cout << "2. Search Book\n";
        cout << "3. Delete Book\n";
        cout << "4. Update Book\n";
        cout << "5. Display All Books\n";
        cout << "6. Display Hash Table\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
        {
            Book b;

            cout << "Enter Book ID: ";
            cin >> b.id;
            cin.ignore();

            cout << "Enter Title: ";
            getline(cin, b.title);

            cout << "Enter Author: ";
            getline(cin, b.author);

            cout << "Enter Publication: ";
            getline(cin, b.publication);

            ht.insert(b);
            ht.display();
            break;
        }

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();
            ht.search(id);
            ht.display();
            break;

        case 3:
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();
            ht.deleteBook(id);
            ht.display();
            break;

        case 4:
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();
            ht.update(id);
            ht.display();
            break;

        case 5:
            ht.displayAll();
            ht.display();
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