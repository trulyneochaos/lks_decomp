// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;

struct Node {
    Node *prev;     /* 0x0 */
    Node *next;     /* 0x4 */
    Node *next2;    /* 0x8 */
};
