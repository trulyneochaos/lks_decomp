// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80072FA0();
extern int fn_8007330C();
extern int OSReport(const char* fmt, ...);
extern char lbl_804617A8[];
extern char lbl_80461788[];

typedef struct Node {
    struct Node* prev;
    struct Node* next;
    int value;
    int pad;
} Node;

typedef struct List {
    char pad0[0x24];
    void* unk24;
    int unk28;
} List;
