// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct Node {
    int unk0;
    struct Node* prev;
    struct Node* next;
    float unk10;
    float unk14;
    u8 unk18;
    u8 pad19[3];
    struct Node* unk1c;
} Node;

typedef struct List {
    int unk0;
    Node* head;
} List;

typedef struct S80 {
    int unk0;
    Node* head;
    int unk8;
    u8 pad[0x74];
} S80;

extern char lbl_80465DE2[];

int fn_8010CF20(int* p);
int fn_8010CF28(Node* p);
float fn_8010B594(Node* a, Node* b);
float fn_8010CF30(Node* p);
int fn_8010C7E0(S80* s, Node* k);
Node* fn_8010C810(S80* s, Node* k);
void fn_8010B4B4(S80* s, Node* n);
void fn_8010BED0(S80* s);
void* fn_800733DC(int size, int a2, int a3);
void OSReport(const char* fmt, ...);
