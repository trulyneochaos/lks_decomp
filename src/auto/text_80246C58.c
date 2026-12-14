// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char unk0[0x24];
    void *obj;
    char unk28[0x48];
} Slot6C58;

typedef struct {
    int unk0;
    Slot6C58 slots[4][2];
    int active[4];
    char unk394[0x20];
    unsigned char flag;
} Work6C58;

void fn_8027A01C(void *, int, int);

void fn_80246C58(Work6C58 *self)
{
    int i, other;
    void *obj;

    i = self->active[0];
    other = 1 - i;
    obj = self->slots[0][i].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);
    obj = self->slots[0][other].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);

    i = self->active[1];
    other = 1 - i;
    obj = self->slots[1][i].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);
    obj = self->slots[1][other].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);

    i = self->active[2];
    other = 1 - i;
    obj = self->slots[2][i].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);
    obj = self->slots[2][other].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);

    i = self->active[3];
    other = 1 - i;
    obj = self->slots[3][i].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);
    obj = self->slots[3][other].obj;
    if (obj)
        fn_8027A01C(obj, 1, 0);

    self->flag = 1;
}
