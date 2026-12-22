#pragma once
#include <iostream>
#include <string>
using namespace std;

void bai25() {
    string name, city, college, profession, animal, petName;
    int age;
    cout << "\n--- BAI 25: WORD GAME ---\n";
    cout << "Ten: "; getline(cin >> ws, name);
    cout << "Tuoi: "; cin >> age;
    cout << "Thanh pho: "; getline(cin >> ws, city);
    cout << "Truong dai hoc: "; getline(cin >> ws, college);
    cout << "Linh vuc chuyen mon: "; getline(cin >> ws, profession);
    cout << "Loai dong vat: "; getline(cin >> ws, animal);
    cout << "Ten thu cung: "; getline(cin >> ws, petName);
    cout << "\nThere once was a person named " << name << " who lived in " << city
         << ". At the age of " << age << ", " << name << " went to college at "
         << college << ". " << name << " graduated and went to work as a "
         << profession << ". Then, " << name << " adopted a(n) " << animal
         << " named " << petName << ". They both lived happily ever after!\n";
}
