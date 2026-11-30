// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node8010FE64 {
    struct Node8010FE64* next;
    struct Node8010FE64* prev;
    char pad[0x54 - 8];
} Node8010FE64;

typedef struct List8010FE64 {
    int count;
    Node8010FE64* first;
    Node8010FE64* unk8;
    Node8010FE64* unkC;
    Node8010FE64* head;
    Node8010FE64* volatile tail;
} List8010FE64;
