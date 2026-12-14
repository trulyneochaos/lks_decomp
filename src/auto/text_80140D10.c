// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Node {
    int f0;
    int f1;
};

struct S {
    char pad[8];
    struct Node *nodes;
};

struct Item {
    char pad[0x10];
    short f10;
};
