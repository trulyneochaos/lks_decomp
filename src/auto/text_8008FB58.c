// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct LNode { int pad[2]; struct LNode *next; unsigned int key; } LNode;
typedef struct LIter { LNode *head; LNode *cur; } LIter;
