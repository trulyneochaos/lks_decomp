// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Elem {
    char pad0[0x28];
    void *vt;      /* 0x28 */
} Elem;

typedef struct Unk {
    char pad0[0xa50];
    int unk_a50;   /* counter */
    int unk_a54;   /* count */
} Unk;

extern int fn_80148B60(void *, int);
extern void fn_8014BC88();
extern void fn_8014BE90();
void fn_8014BBF4(char *self)
{
    char *p;
    int i;
    int id;

    for (i = *(int *)(self + 0xa50); i < *(unsigned int *)(self + 0xa54); i++) {
        p = self + i * 0x294;
        if (fn_80148B60(*(void **)(p + 0x534), 2) != 0) {
            id = (*(int (**)(void))(*(int *)(*(int *)(p + 0x534) + 0x28)))();
            fn_8014BC88(self, (short)id);
            fn_8014BE90(self, (short)id);
        }
        p += 0x294;
    }
}
