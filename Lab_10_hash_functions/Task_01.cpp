
#include <iostream>
#include <string>
using namespace std;

class Hospital
{
    int id[10];
    string name[10], disease[10];

public:

    Hospital()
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

    void insert(int key, string n, string d)
    {
        int index = hashFunction(key);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = key;
        name[index] = n;
        disease[index] = d;
    }

    void display()
    {
        cout << "Index\tID\tName\tDisease" << endl;

        for (int i = 0; i < 10; i++)
        {
            if (id[i] == -1)
                cout << i << "\tEmpty" << endl;
            else
                cout << i << "\t" << id[i] << "\t"
                     << name[i] << "\t" << disease[i] << endl;
        }
    }
};

int main()
{
    Hospital h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}
