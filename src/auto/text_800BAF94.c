// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void fn_8005631C(void *, int);
extern void *fn_800AEE70(void);
extern void fn_800B4F74(void *, int, int);
extern void fn_800BBAB4(char *p);
void fn_800BAF94(unsigned char *p)
{
    if (p[0x28] == 0) {
        fn_8005631C(lbl_80557568, *(int *)(p + 0x20));
        if (p[0x27] != 0 && p[0x28] == 0)
            fn_800B4F74(fn_800AEE70(), *(int *)(p + 0x20), -1);
        else
            fn_800BBAB4((char *)p);
    }
    p[0x24] = 1;
}
