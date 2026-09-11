#include <stdio.h>

struct Address {
    char address[100];
};

struct Student {
    char fullName[50];
    char id[20];
    struct Address addr;   // Nested structure
    char tel[20];
};

int main() {
    struct Student student = {
        "POOM KONGHUAYROB",
        "69011014",
        {"3 Moo 2, Chalongkrung Rd.\nLadkrabang, Bangkok"},
        "088 888 8888"
    };

    printf("Full name : %s, ID : %s\n", student.fullName, student.id);
    printf("Address : %s\n", student.addr.address);
    printf("Tel. %s\n", student.tel);

    return 0;
}