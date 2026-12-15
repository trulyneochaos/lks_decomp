// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct Node8010E744 Node8010E744;
struct Node8010E744 {
    char pad0[8];
    Node8010E744 *next;
    short a;
    short b;
    short c;
    short d;
    char kind;
    char pad15[0x20 - 0x15];
    unsigned char count;
    char pad21[0x24 - 0x21];
    void *arr;
    char pad28[0x74 - 0x28];
    Node8010E744 *head;
    Node8010E744 *cur;
    unsigned short n;
    char pad7e[0x80 - 0x7e];
};

extern char lbl_80465EEC[];
extern void fn_80073208(void *);
extern int fn_8010C8F4(void *, void *, int);
extern void *fn_8007342C(unsigned int, void *);
extern void OSReport(const char *, ...);
void *memcpy(void *, const void *, unsigned long);

void fn_8010E744(Node8010E744 *self)
{
    Node8010E744 *node;
    Node8010E744 *other;
    Node8010E744 *list[64];
    unsigned int count;
    int total;
    int ok;

    fn_80073208((char *)self + 0x50);
    total = 0;
    node = self->head;
    while (node != 0) {
        other = self->head;
        count = 0;
        while (other != 0) {
            ok = 1;
            if (fn_8010C8F4(node, other, 0) == 0)
                ok = 0;
            if (node->kind == 2 && other->kind == 2)
                ok = 0;
            if (ok != 0) {
                list[count] = other;
                count++;
                if ((unsigned int)count >= 0x40)
                    break;
            }
            other = other->next;
        }
        if (count != 0) {
            if (fn_8007342C(count * 4, (char *)self + 0x50) == 0) {
                OSReport(lbl_80465EEC + 0x79);
                OSReport(lbl_80465EEC + 0x8d, self->arr);
                OSReport(lbl_80465EEC + 0x9e, count);
                OSReport(lbl_80465EEC + 0xa9, total);
            } else {
                memcpy(node->arr, list, count * 4);
                node->count = count;
                total += count;
            }
        } else {
            OSReport(lbl_80465EEC + 0xb3);
            OSReport(lbl_80465EEC + 0xc2, node->a, node->b, node->c, node->d);
        }
        node = node->next;
    }
}
