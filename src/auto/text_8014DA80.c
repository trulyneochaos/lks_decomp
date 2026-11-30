// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Ent { short a; unsigned char b; unsigned char used; int pad[3]; struct Ent *next; } Ent;

void fn_8014DA80(void *unused, Ent **head)
{
    if (*head == 0) return;
    (*head)->used = 0;
    *head = (*head)->next;
}

void fn_8014DAA4(void *unused, Ent **head, int id, unsigned int sub)
{
    Ent *cur = *head;
    Ent *prev = 0;
    for (; cur != 0; cur = cur->next) {
        if (cur->a == id && cur->b == sub) {
            if (prev != 0) prev->next = cur->next;
            else *head = cur->next;
            cur->used = 0;
        } else {
            prev = cur;
        }
    }
}

unsigned char *fn_8014DB04(void *unused, unsigned char *arr, int n)
{
    int i;
    int off = 0;
    for (i = 0; i < n; i++, off += 0x14) {
        if (arr[off + 3] == 0) return arr + off;
    }
    return 0;
}
#pragma global_optimizer reset
