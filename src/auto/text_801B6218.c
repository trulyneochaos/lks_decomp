// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80084044(void *);
extern void fn_800840C8(void *);
void fn_801B6218(char *p)
{
    if (fn_80084044(p + 0x104)) {
        p[0x110] = 0;
        p[0x111] = 1;
        *(int *)(p + 0x114) = 30;
        fn_800840C8(p + 0x104);
    }
}
