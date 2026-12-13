// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern void fn_8020A2C4(void);
extern int bsearch(void *, int, int, int, void *);
void fn_80231C54(void *self, short a) {
    struct { char pad[0x18]; short s; char pad2[0x16]; } buf;
    buf.s = a;
    *(int *)((char *)self + 4) = bsearch(&buf, *(int *)(lbl_80557A30 + 0x100), *(unsigned short *)(lbl_80557A30 + 0x11e), 0x28, fn_8020A2C4);
}
