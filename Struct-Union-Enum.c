#include <stdio.h>
#include <string.h>

/* =========================================================
   1. Nested Structures with Functions
   ========================================================= */
struct Marks {
    int math, science, english;
};

struct Student {
    char name[20];
    struct Marks m;
};

void print_average(struct Student s) {
    int avg = (s.m.math + s.m.science + s.m.english) / 3;
    printf("Student: %s, Avg Marks: %d\n", s.name, avg);
}

/* =========================================================
   2. Structure Pointer Arithmetic
   ========================================================= */
struct Point {
    int x, y;
};

/* =========================================================
   3. Passing Structs: Value vs Reference
   ========================================================= */
struct Data {
    int value;
};

void by_value(struct Data d) {
    d.value = 200; // change local copy
}

void by_reference(struct Data *d) {
    d->value = 300; // modifies original
}

/* =========================================================
   4. Bit-fields in Structures (Register Simulation)
   ========================================================= */
struct Register {
    unsigned int enable : 1;
    unsigned int mode   : 3;
    unsigned int status : 4;
};

/* =========================================================
   5. Union Memory Sharing Demo
   ========================================================= */
union DataType {
    int i;
    float f;
    char c;
};

/* =========================================================
   6. Type Punning with Union
   ========================================================= */
union IntFloat {
    int i;
    float f;
};

/* =========================================================
   7. Endianness Check
   ========================================================= */
union Endian {
    unsigned int i;
    char c[4];
};

/* =========================================================
   8. Enum: State Machine (Traffic Light)
   ========================================================= */
enum TrafficLight { RED, YELLOW, GREEN };

/* =========================================================
   9. Enum with Switch-Case
   ========================================================= */
enum Menu { ADD = 1, SUB, MUL, DIV };

/* =========================================================
   10. Enum + Bitwise Ops for Register Permissions
   ========================================================= */
enum Permission { READ = 1, WRITE = 2, EXECUTE = 4 };

/* =========================================================
   Main Function
   ========================================================= */
int main() {
    printf("\n--- 1. Nested Structures ---\n");
    struct Student s1 = {"Alice", {90, 85, 88}};
    print_average(s1);

    printf("\n--- 2. Structure Pointer Arithmetic ---\n");
    struct Point pts[2] = {{1, 2}, {3, 4}};
    struct Point *p = pts;
    printf("First Point: (%d, %d)\n", p->x, p->y);
    p++;
    printf("Second Point: (%d, %d)\n", p->x, p->y);

    printf("\n--- 3. Passing Structs ---\n");
    struct Data d1 = {100};
    by_value(d1);
    printf("After by_value: %d\n", d1.value);
    by_reference(&d1);
    printf("After by_reference: %d\n", d1.value);

    printf("\n--- 4. Bit-fields (Register Simulation) ---\n");
    struct Register reg = {1, 5, 10};
    printf("Enable: %d, Mode: %d, Status: %d\n", reg.enable, reg.mode, reg.status);

    printf("\n--- 5. Union Memory Sharing ---\n");
    union DataType data;
    data.i = 10;
    printf("Integer: %d\n", data.i);
    data.f = 3.14;
    printf("Float: %.2f\n", data.f);
    data.c = 'A';
    printf("Char: %c\n", data.c);

    printf("\n--- 6. Type Punning ---\n");
    union IntFloat uf;
    uf.i = 0x40490FDB; // hex for ~3.14f
    printf("Interpret as int: %d, as float: %.2f\n", uf.i, uf.f);

    printf("\n--- 7. Endianness Check ---\n");
    union Endian e;
    e.i = 1;
    if (e.c[0] == 1) printf("Little Endian\n");
    else printf("Big Endian\n");

    printf("\n--- 8. Enum State Machine ---\n");
    enum TrafficLight light = RED;
    if (light == RED) printf("Stop!\n");

    printf("\n--- 9. Enum with Switch-Case ---\n");
    enum Menu choice = MUL;
    switch (choice) {
        case ADD: printf("Addition\n"); break;
        case SUB: printf("Subtraction\n"); break;
        case MUL: printf("Multiplication\n"); break;
        case DIV: printf("Division\n"); break;
    }

    printf("\n--- 10. Enum + Bitwise Permissions ---\n");
    int user_perm = READ | WRITE;
    if (user_perm & READ) printf("Has Read Permission\n");
    if (user_perm & WRITE) printf("Has Write Permission\n");
    if (user_perm & EXECUTE) printf("Has Execute Permission\n");

    return 0;
}
