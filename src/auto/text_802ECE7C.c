// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8048751C[];
extern char *fn_80166CB8(void *, int);
extern int fn_801669A8(void *, int, int);
extern void fn_80168024(void *, int);
extern int lbl_8048751C[7];
void *memcpy(void *, const void *, unsigned long);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802ECE7C(char *self)
{
    int keys[7];
    unsigned int i;

    memcpy(keys, lbl_8048751C, sizeof(keys));
    *(void **)(self + 0x80) = (void *)keys[*(unsigned char *)(self + 0x7d)];
    if (*(int *)(self + 0x78) == 0) {
        return;
    }
    for (i = 0; i < 7; i++) {
        char *obj = fn_80166CB8(*(void **)(self + 0x78), keys[i]);
        if (i != (unsigned int)*(unsigned char *)(self + 0x7d) && obj != 0) {
            fn_801669A8(*(void **)(self + 0x78), keys[i], 0);
        }
    }
    for (i = 0; i < 7; i++) {
        char *obj = fn_80166CB8(*(void **)(self + 0x78), keys[i]);
        if (i == (unsigned int)*(unsigned char *)(self + 0x7d) && obj == 0) {
            fn_80168024(*(void **)(self + 0x78), keys[i]);
        }
    }
}
typedef struct
{
    int unk0;
    int unk4;
} Obj_802ECE7C;
