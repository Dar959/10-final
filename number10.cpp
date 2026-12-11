#include <iostream>
#include <vector>
#include <algorithm>
#include <string> 
using namespace std;
struct Student 
{ 
string surname;
string name;
int age;
double avg;
};
int main ()
{
    vector<Student> s =
    {
        {"Ivanov", "Petr", 19, 4.5},
        {"Petrov", "Ivan", 18, 4.8},
        {"Sidorov", "Dmitr", 19, 4.2}
    };
    sort(s.begin(), s.end(), 
    [] ( const Student& a, const Student& b) 
    {
        return a.avg > b.avg;
    });
    for (const auto& st : s)
    {
        cout << st.name << " " << st.avg << '\n';
    }
    vector<Student> n = s;
    sort(n.begin(), n.end(),
[](Student a, Student b)
{
    if (a.surname == b.surname)
    return a.name < b.name ;
    return a.surname < b.surname;
});
for (Student s  : n)
{
    cout << s.surname << " " << s.name << " "<< endl;
}
 vector<Student> G = s;
 sort(G.begin(), G.end(),
[](Student a, Student b)
{
    if (a.age == b.age)
    return a.avg > b.avg;
    return a.age > b.age;
});
for (Student s : G)
{
    cout << s.age << " " << s.avg << " "<< endl;
}
return 0; 
}