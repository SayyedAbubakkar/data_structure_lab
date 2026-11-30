
#include <iostream>
#include <string>
using namespace std;

class Library
{
    int id[10];
    string title[10], author[10];

public:

    Library()
    {
        for (int i = 0; i < 10; i++)
        {
            id[i] = -1;
        }
    }

    int hashFunction(int key)
    {
        return key % 10;
    }

    void insert(int key, string t, string a)
    {
        int index = hashFunction(key);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = key;
        title[index] = t;
        author[index] = a;
    }

    void display()
    {
        cout << "Index\tID\tTitle\t\tAuthor" << endl;

        for (int i = 0; i < 10; i++)
        {
            if (id[i] == -1)
                cout << i << "\tEmpty" << endl;
            else
                cout << i << "\t" << id[i] << "\t"
                     << title[i] << "\t" << author[i] << endl;
        }
    }
};

int main()
{
    Library l;

    l.insert(301, "Data Structures", "Mark Allen");
    l.insert(311, "C++ Programming", "Bjarne");
    l.insert(321, "Database Systems", "Elmasri");
    l.insert(305, "Computer Networks", "Tanenbaum");
    l.insert(315, "Operating Systems", "Galvin");
    l.insert(308, "Artificial Intelligence", "Russell");

    l.display();

    return 0;
}
