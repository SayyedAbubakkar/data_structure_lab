
#include <iostream>
#include <string>
using namespace std;

class University
{
    int id[10];
    string name[10], course[10];

public:

    University()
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

    void insert(int key, string n, string c)
    {
        int index = hashFunction(key);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = key;
        name[index] = n;
        course[index] = c;
    }

    void display()
    {
        cout << "Index\tID\tName\tCourse" << endl;

        for (int i = 0; i < 10; i++)
        {
            if (id[i] == -1)
                cout << i << "\tEmpty" << endl;
            else
                cout << i << "\t" << id[i] << "\t"
                     << name[i] << "\t" << course[i] << endl;
        }
    }
};

int main()
{
    University u;

    u.insert(401, "Usman", "CS101");
    u.insert(411, "Fatima", "AI201");
    u.insert(421, "Hamza", "SE301");
    u.insert(406, "Zain", "CS102");
    u.insert(416, "Maryam", "AI202");
    u.insert(426, "Hassan", "SE302");
    u.insert(408, "Ayesha", "CS103");

    u.display();

    return 0;
}
