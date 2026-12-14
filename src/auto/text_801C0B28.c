// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80072A80(unsigned char *p);

typedef struct {
    char pad0[0x3c];
    void **vtable;    /* 0x3c */
    int f40;          /* 0x40 */
    char pad1[0x78 - 0x44];
    int f78;          /* 0x78 */
    int f7c;          /* 0x7c */
    char pad2[0x9c - 0x80];
    int f9c;          /* 0x9c */
} unk_801C0B28;
void fn_801C0B28(unsigned char *self)
{
    if (*(void **)(self + 0x40) != 0) {
        (*(void (**)(unsigned char *))(*(unsigned char **)(self + 0x3c) + 0x14))(self + 0x1c);
        *(unsigned int *)(self + 0x40) = 0;
    }
    if (*(void **)(self + 0x7c) != 0) {
        (*(void (**)(unsigned char *))(*(unsigned char **)(self + 0x3c) + 0x14))(self + 0x1c);
        *(unsigned int *)(self + 0x7c) = 0;
    }
    if (*(void **)(self + 0x9c) != 0) {
        (*(void (**)(unsigned char *))(*(unsigned char **)(self + 0x3c) + 0x14))(self + 0x1c);
        *(unsigned int *)(self + 0x9c) = 0;
    }
    if (*(void **)(self + 0x78) != 0) {
        (*(void (**)(unsigned char *))(*(unsigned char **)(self + 0x3c) + 0x14))(self + 0x1c);
        *(unsigned int *)(self + 0x78) = 0;
    }
    fn_80072A80(self + 0x1c);
}
