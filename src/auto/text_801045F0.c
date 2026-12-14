// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80106DE8(void *);
extern int fn_80106DE0(void *);
extern void *fn_800FB240(void *);
extern int fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern void fn_800FB748(void *, const char *, int);
extern char lbl_804658E4[];
extern int fn_80163E90(unsigned long);
void fn_801045F0(char *self)
{
    void *p;
    if (fn_80106DE8(self + 0xc) == 0)
        return;
    if (fn_80106DE0(self + 0xc) != 0x5b)
        return;
    p = *(void **)(self + 0x90);
    if (p != 0 && fn_800FB240(p) != 0) {
        fn_800FB748(p, lbl_804658E4 + 0x115, 0);
        fn_800FB748(p, lbl_804658E4 + 0x11f, 0);
    } else {
        fn_800FB748(p, lbl_804658E4 + 0x115, 0);
        fn_800FB748(p, lbl_804658E4 + 0x11f, 0);
    }
}
