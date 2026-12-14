// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node { char pad[0x3c]; char flag; char pad2[3]; struct Node *next; } Node;
typedef struct Ent { char pad[8]; Node *slot[5]; int a; int b; } Ent;
