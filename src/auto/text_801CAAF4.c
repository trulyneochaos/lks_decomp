// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80472BDD[];
extern int lbl_80555F58;
extern char *fn_801CB904(int, int);
extern int strcmp(const char *, const char *);
static void putc_x(int c, unsigned char **cursor)
{
    *(*cursor)++ = c;
}
static void putshort_x(short v, unsigned char **cursor)
{
    *(short *)*cursor = v;
    *cursor += 2;
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_801CAAF4(int a, unsigned char **cursor)
{
    const char *name = fn_801CB904(0, lbl_80555F58);
    unsigned short v = 0;

    if (strcmp(name, lbl_80472BDD + 0xb9) == 0 || strcmp(name, lbl_80472BDD + 0xb9) == 0) {
        v = 0;
    } else if (strcmp(name, lbl_80472BDD + 0xc8) == 0 || strcmp(name, lbl_80472BDD + 0xcf) == 0) {
        v = 1;
    } else if (strcmp(name, lbl_80472BDD + 0xd3) == 0 || strcmp(name, lbl_80472BDD + 0xda) == 0) {
        v = 2;
    } else if (strcmp(name, lbl_80472BDD + 0xde) == 0 || strcmp(name, lbl_80472BDD + 0xe5) == 0) {
        v = 3;
    } else if (strcmp(name, lbl_80472BDD + 0xe9) == 0 || strcmp(name, lbl_80472BDD + 0xf0) == 0) {
        v = 4;
    } else if (strcmp(name, lbl_80472BDD + 0xf4) == 0 || strcmp(name, lbl_80472BDD + 0xfb) == 0) {
        v = 5;
    } else if (strcmp(name, lbl_80472BDD + 0xff) == 0 || strcmp(name, lbl_80472BDD + 0x106) == 0) {
        v = 6;
    } else if (strcmp(name, lbl_80472BDD + 0x10a) == 0 || strcmp(name, lbl_80472BDD + 0x110) == 0) {
        v = 7;
    } else if (strcmp(name, lbl_80472BDD + 0x114) == 0 || strcmp(name, lbl_80472BDD + 0x11a) == 0) {
        v = 8;
    } else if (strcmp(name, lbl_80472BDD + 0x11e) == 0 || strcmp(name, lbl_80472BDD + 0x124) == 0) {
        v = 9;
    } else if (strcmp(name, lbl_80472BDD + 0x128) == 0 || strcmp(name, lbl_80472BDD + 0x12d) == 0) {
        v = 0xff;
    }
    *(*cursor)++ = 0x1c;
    *(*cursor)++ = 0xc;
    *(unsigned short *)*cursor = v;
    *cursor = *cursor + 2;
}
