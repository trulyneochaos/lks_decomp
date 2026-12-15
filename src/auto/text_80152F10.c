// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_80152FE0(char *self);
extern char *fn_8014A978(void);
extern char *fn_8014B214(char *p, int i);
extern int fn_8014A744(void *p);
extern void fn_8014A7B8(void *p);
extern void fn_8014A294(void *p);
extern void fn_80148974(void *p);
extern void OSReport(const char *fmt, ...);
extern char lbl_804678E4[];
extern char *fn_8014B214(char *, int);
extern int fn_8014A744(void *);
extern void fn_8014A7B8(void *);
extern void fn_8014A294(void *);
extern void fn_80148974(void *);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80152F10(char *self)
{
    int id;
    char *b;
    char *node;

    if (fn_80152FE0(self) != *(short *)self)
        return 0;
    b = fn_8014A978();
    node = fn_8014B214(b, *(short *)self);
    OSReport(lbl_804678E4 + 0xef);
    OSReport(lbl_804678E4 + 0xfd, *(short *)self);
    if (node != 0) {
        for (;;) {
            id = fn_8014A744(node);
            if (id == *(short *)self)
                break;
            OSReport(lbl_804678E4 + 0x10c, (short)id);
            fn_8014A7B8(node);
            fn_8014A294(node);
            fn_80148974(node);
            node = fn_8014B214(b, (short)id);
            if (node == 0)
                break;
        }
    }
    return 1;
}
