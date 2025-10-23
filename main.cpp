#include <iostream>
#include <fstream>
#include "addressbook.pb.h"

using namespace std;

void SerializeToFile(const string &filename) {
    example::AddressBook address_book;
    example::Person *person = address_book.add_people();
    person->set_name("John Doe");
    person->set_age(30);
    person->set_email("john.doe@example.com");

    ofstream outputFile(filename, ios::binary);
    address_book.SerializeToOstream(&outputFile);
    outputFile.close();
    return;
}

void DeserializeFromFile(const string &filename) {
    example::AddressBook address_book;
    ifstream inputFile(filename, ios::binary);
    address_book.ParseFromIstream(&inputFile);
    inputFile.close();

    cout << "Deserialized address book with " << address_book.people_size() << " people." << endl;
    for (const auto &person : address_book.people()) {
        cout << "Name: " << person.name() << ", Age: " << person.age() << ", Email: " << person.email() << endl;
    }
    return;
}

int main() {
    const string filename = "addressbook.dat";
    SerializeToFile(filename);
    DeserializeFromFile(filename);
    return 0;
}
