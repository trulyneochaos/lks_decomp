// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Ent { short a; unsigned char b; unsigned char used; int pad[3]; struct Ent *next; } Ent;

void fn_8014DA80(void *unused, Ent **head)
{
    if (*head == 0) return;
    (*head)->used = 0;
    *head = (*head)->next;
}
