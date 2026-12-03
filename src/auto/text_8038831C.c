// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *obj;
    unsigned char unk_c;
    unsigned char unk_d;
    unsigned char unk_e;
} Node;
