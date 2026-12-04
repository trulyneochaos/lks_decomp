// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80478B04[34];
int fn_80166CB8(void *a, int b);
void fn_801669A8(void *a, int b, int c);
void fn_80168024(void *a, int b);
void fn_802717F0(unsigned char *self)
{
    int ids[17];
    int i;
    int found;

    for (i = 0; i < 17; i++) {
        ids[i] = lbl_80478B04[i];
    }
    *(int *)(self + 0x80) = ids[self[0x7d]];

    for (i = 0; i < 17; i++) {
        int id = ids[i];
        found = fn_80166CB8(*(void **)(self + 0x78), id);
        if (self[0x7d] != i && found != 0) {
            fn_801669A8(*(void **)(self + 0x78), id, 0);
        }
    }

    for (i = 0; i < 17; i++) {
        int id = ids[i];
        found = fn_80166CB8(*(void **)(self + 0x78), id);
        if (self[0x7d] == i && found == 0) {
            fn_80168024(*(void **)(self + 0x78), id);
        }
    }
}
typedef struct {
    int ids[17];
} IdTable;
