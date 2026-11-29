// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *lbl_80557A30;
extern int fn_8020A2D4(const void *, const void *);
extern int fn_803C9838(void *, int, int, int, void *);

void fn_80231908(void *self, short a) {
    struct { short s; char pad[0x12]; } buf;
    buf.s = a;
    *(int *)((char *)self + 8) = fn_803C9838(&buf, *(int *)(lbl_80557A30 + 0xf0), *(unsigned short *)(lbl_80557A30 + 0x112), 0x14, fn_8020A2D4);
}
