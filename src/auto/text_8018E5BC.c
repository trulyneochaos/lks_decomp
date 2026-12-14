// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern unsigned short fn_8007FEF8(char *);
extern void *fn_8007FF44(void *, unsigned short);
extern char lbl_8046DFC8[];
int fn_8018E5BC(void *self, char *buf)
{
    int len = 0;
    int i;
    int prev = -1;

    for (i = 0; i < *(unsigned short *)((char *)self + 0x18); i++) {
        char *e = (char *)*(int *)((char *)self + 0x1c) + i * 0x14;
        unsigned short id = *(unsigned short *)e;

        if (prev != id) {
            prev = id;
            len += sprintf(buf + len, lbl_8046DFC8 + 0x4c, id);
        }
        len += sprintf(buf + len, lbl_8046DFC8 + 0x58, *(int *)(e + 4), *(int *)(e + 8), *(float *)(e + 0xc));
    }
    if (fn_8007FEF8((char *)self + 0x20) != 0) {
        unsigned short i;
        for (i = 0; i < (unsigned short)fn_8007FEF8((char *)self + 0x20); i++) {
            char *e = (char *)fn_8007FF44((char *)self + 0x20, i);
            len += sprintf(buf + len, lbl_8046DFC8 + 0x73, *(int *)(e + 0x14), *(float *)(e + 0x18), *(int *)(e + 0x1c));
        }
    }
    buf[len] = 0;
    return len + 1;
}
