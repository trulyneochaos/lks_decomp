// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804997C6[];
extern char lbl_80499793[];
extern char lbl_80499782[];
extern char lbl_80499747[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
static inline int check(unsigned int a, const char *file, int line, const char *msg)
{
    int c7, c6, c5, c4, c3, c2, c1;

    c7 = c6 = c5 = c4 = c3 = c2 = c1 = 1;

    if ((a & 0xF0000000U) == 0x80000000U && (a & 0x0F000000U) == 0) {
        c7 = 0;
    }
    if (c7 == 0 && (a & 0x00F00000U) == 0) {
        c6 = 0;
    }
    if (c6 == 0 && (a & 0x000F0000U) == 0) {
        c5 = 0;
    }
    if (c5 == 0 && (a & 0x0000F000U) == 0) {
        c4 = 0;
    }
    if (c4 == 0 && (a & 0x00000F00U) == 0) {
        c3 = 0;
    }
    if (c3 == 0 && (a & 0x000000F0U) == 0) {
        c2 = 0;
    }
    if (c2 == 0 && (a & 0x0000000FU) == 0) {
        c1 = 0;
    }
    if (c1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(file, line, msg, a);
    }
    return c1;
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8009D79C(void *self, unsigned int a, unsigned int b)
{
    int c7, c6, c5, c4, c3, c2, c1;

    c7 = c6 = c5 = c4 = c3 = c2 = c1 = 1;

    if ((int)(a & 0xF0000000U) == (int)0x80000000U && (a & 0x0F000000U) == 0) {
        c7 = 0;
    }
    if (c7 == 0 && (a & 0x00F00000U) == 0) {
        c6 = 0;
    }
    if (c6 == 0 && (a & 0x000F0000U) == 0) {
        c5 = 0;
    }
    if (c5 == 0 && (a & 0x0000F000U) == 0) {
        c4 = 0;
    }
    if (c4 == 0 && (a & 0x00000F00U) == 0) {
        c3 = 0;
    }
    if (c3 == 0 && (a & 0x000000F0U) == 0) {
        c2 = 0;
    }
    if (c2 == 0 && (a & 0x0000000FU) == 0) {
        c1 = 0;
    }
    if (c1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804997C6, 0x97, lbl_80499793, a);
    }

    c7 = c6 = c5 = c4 = c3 = c2 = c1 = 1;

    if ((int)(b & 0xF0000000U) == (int)0x80000000U && (b & 0x0F000000U) == 0) {
        c7 = 0;
    }
    if (c7 == 0 && (b & 0x00F00000U) == 0) {
        c6 = 0;
    }
    if (c6 == 0 && (b & 0x000F0000U) == 0) {
        c5 = 0;
    }
    if (c5 == 0 && (b & 0x0000F000U) == 0) {
        c4 = 0;
    }
    if (c4 == 0 && (b & 0x00000F00U) == 0) {
        c3 = 0;
    }
    if (c3 == 0 && (b & 0x000000F0U) == 0) {
        c2 = 0;
    }
    if (c2 == 0 && (b & 0x0000000FU) == 0) {
        c1 = 0;
    }
    if (c1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80499782, 0x98, lbl_80499747, b);
    }

    *(unsigned int *)((char *)self + 0x60) = b;
}
