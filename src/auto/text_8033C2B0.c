// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_8048E8BC[];
extern char *fn_80167494(char *s, const char *pat);
extern int sprintf(char *s, const char *fmt, ...);
void fn_8033C2B0(char *self, char *text, int idx)
{
    int i;
    char *p;
    char *buf;
    char *line;

    buf = self + idx * 0x4a4 + 0xa8;
    sprintf(buf, lbl_8048E8BC + 0x5e, text);
    for (i = 0; i < 0x12; i++) {
        p = self + idx * 0x4a4;
        *(char **)(p + 0x4b0 + i * 8) = buf;
        line = fn_80167494(buf, lbl_8048E8BC + 0x61);
        if (line == 0)
            return;
        *line = 0;
        line += 6;
        if (line[0] == '\n')
            line++;
        p = fn_80167494(buf, lbl_8048E8BC + 0x66);
        if (p != 0 && (unsigned long)p < (unsigned long)line) {
            *p = 0;
            *(char *)(self + idx * 0x4a4 + 0x4b4 + i * 8) = 1;
        }
        buf = line;
    }
}
