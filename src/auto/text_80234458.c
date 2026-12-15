// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    union {
        int i;
        void *p;
    } val;
    int field8;
    int fieldc;
} Arg;

typedef struct Element {
    char pad[0x28];
    int field28;
    char pad2[0x10];
    int field38;
    int field3c;
} Element;
