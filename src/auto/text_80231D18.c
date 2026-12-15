// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern char lbl_8049BD4C[];
extern int fn_8020A2D4(const void *, const void *);
extern int bsearch(void *, int, int, int, void *);

void fn_80231D18(int *self, char *a) {
    struct { char pad[8]; unsigned short s; char pad2[0x16]; } buf;
    char *p = *(char **)(a + 4);
    self[0] = (int)lbl_8049BD4C;
    self[2] = 0;
    buf.s = *(unsigned short *)(p + 0x60 - 0x44);
    self[2] = bsearch(&buf, *(int *)(lbl_80557A30 + 0xf0), *(unsigned short *)(lbl_80557A30 + 0x112), 0x14, (void *)fn_8020A2D4);
}
