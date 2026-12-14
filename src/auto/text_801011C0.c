// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801063B0(void *);
extern void **fn_80106DE8(void *);
extern void OSReport(const char *, ...);
extern void fn_8020C7B0(void *, char *);
extern int fn_8006EFB4(void *, char *, int);
extern char lbl_804658E4[];
extern char lbl_804D6FBC[];
int fn_801011C0(char *self)
{
    char buf[0x40];
    if (fn_801063B0(self + 0xc)) {
        void **obj = fn_80106DE8(self + 0xc);
        if (!obj)
            OSReport(lbl_804658E4 + 7, fn_80106DE8(self + 0xc) ? fn_80106DE8(self + 0xc)[1] : 0);
        fn_8020C7B0(obj, buf);
    }
    return fn_8006EFB4(lbl_804D6FBC, buf, 1) + 0x1000;
}
