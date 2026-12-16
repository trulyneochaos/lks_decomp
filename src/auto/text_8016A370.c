// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046C7D8[];

extern int fn_80166CB8(void *, unsigned int);
void fn_8016A370(char *self)
{
    char *entry = (char *)fn_80166CB8(*(void **)(self + 4), 0);
    char *node;
    int *vt;
    const char *names;

    if (entry == 0)
        return;
    *(void **)(self + 0xc) = entry;
    *(unsigned char *)(self + 8) = 1;
    node = *(char **)(*(char **)(entry + 0x10) + 0x10);
    vt = *(int **)node;
    names = (const char *)0x8046C7D8;
    *(int **)(self + 0x10) = (void *)((int (*)(void *, char *, int))((void **)vt)[15])(node, (char *)names, 1);
    *(int **)(self + 0x10) = (void *)((int (*)(void *, char *, int))((void **)vt)[15])(node, (char *)names + 5, 1);
}
