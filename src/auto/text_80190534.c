// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801906A0(void);
extern void fn_801905C8(void *);
extern void fn_801905F8(void *);
extern void fn_80190610(void *);
extern void fn_8004AF20(void *);
extern void fn_80190668(void *);
extern char lbl_804A47D0[];
void *fn_80190534(void *self)
{
    char *p = self;
    char *q;
    char *end;

    fn_801906A0();
    *(void **)p = &lbl_804A47D0;
    fn_801905C8(p + 0x1270);
    q = p + 0x12c0;
    end = p + 0x1900;
    do {
        fn_801905F8(q);
        q += 0x10;
    } while (q < end);
    fn_80190610(p + 0x1904);
    fn_8004AF20(p + 0x1aec);
    fn_8004AF20(p + 0x1af8);
    fn_80190668(p + 0x1b04);
    (*(void (**)(void *))(*(char **)p + 0x10))(p);
    return self;
}
