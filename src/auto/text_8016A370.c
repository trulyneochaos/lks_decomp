// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046C7D8[];

struct Vtable8016A370 {
    void *slots[16];
};

struct Node8016A370 {
    struct Vtable8016A370 *vtable;
};

extern int fn_80166CB8(void *, unsigned int);
void fn_8016A370(char *self)
{
    char *entry = (char *)fn_80166CB8(*(void **)(self + 4), 0);
    char *node;
    char *names;

    if (entry != 0) {
        *(void **)(self + 0xc) = entry;
        *(unsigned char *)(self + 8) = 1;
        node = *(char **)(*(char **)(entry + 0x10) + 0x10);
        names = lbl_8046C7D8;
        *(int **)(self + 0x10) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names, 1);
        *(int **)(self + 0x14) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 5, 1);
        *(int **)(self + 0x18) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0xb, 1);
        *(int **)(self + 0x1c) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x1b, 1);
        *(int **)(self + 0x20) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x27, 1);
        *(int **)(self + 0x24) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x36, 1);
        *(int **)(self + 0x28) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x43, 1);
        *(int **)(self + 0x2c) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x4d, 1);
        *(int **)(self + 0x30) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x5a, 1);
        *(int **)(self + 0x34) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x64, 1);
        *(int **)(self + 0x38) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x6d, 1);
        *(int **)(self + 0x3c) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x79, 1);
        *(int **)(self + 0x40) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x82, 1);
        *(int **)(self + 0x44) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x8a, 1);
        *(int **)(self + 0x48) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x91, 1);
        *(int **)(self + 0x4c) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0x9b, 1);
        *(int **)(self + 0x50) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0xa8, 1);
        *(int **)(self + 0x54) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0xb5, 1);
        *(int **)(self + 0x58) = (void *)((int (*)(void *, char *, int))(*(int **)(*(char **)node + 0x3c)))(node, names + 0xc2, 1);
    }
}
