// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
typedef struct Node { char pad[0x3c]; char flag; char pad2[3]; struct Node *next; } Node;
typedef struct Ent { char pad[8]; Node *slot[5]; int a; int b; } Ent;

void fn_80156D94(Ent *e)
{
    int i, j;
    for (i = 0; i < 0x180; i++, e++) {
        for (j = 0; j < 5; j++) {
            while (e->slot[j] != 0) {
                Node **p = &e->slot[j];
                if (p != 0 && *p != 0) {
                    (*p)->flag = 0;
                    *p = (*p)->next;
                }
            }
        }
        e->a = 0;
        e->b = 0;
    }
}
