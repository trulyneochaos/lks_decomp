// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80556D28[];

#pragma use_lmw_stmw on
extern void ResWriteXFCmd(unsigned char *, unsigned short, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_8048DE18[];
extern const char lbl_804AF892[];
extern const char lbl_804AF878[];
extern const char lbl_804AF866[];
extern char lbl_80556D28[];
void fn_80335BD0(unsigned char *self, int idx, int row, int col, int fmt, int bias)
{
    unsigned char *p;
    int r21, r22, r23, r29, r30;
    unsigned int v0;

    if (idx >= 8) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0xa7c, lbl_8048DE18 + 0x37f);
    }
    {
        int ok = 0;
        if (bias >= 0x40 && bias <= 0x7d) {
            ok = 1;
        }
        if (!ok) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0xa7d, lbl_8048DE18 + 0x3b1, bias, 0x40, 0x7d);
        }
    }
    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF892, 0x201, lbl_804AF878, lbl_804AF866, lbl_80556D28);
    }
    p = self + idx * 0x12;
    r22 = 0;
    r23 = 0;
    r21 = 5;
    r30 = 5;
    r29 = 0;
    switch (col) {
    case 0: r21 = 0; r23 = 1; break;
    case 1: r21 = 1; r23 = 1; break;
    case 2: r21 = 3; r23 = 1; break;
    case 3: r21 = 4; r23 = 1; break;
    case 4: r21 = 2; break;
    case 5: r21 = 2; break;
    case 6: r21 = 5; break;
    case 7: r21 = 6; break;
    case 8: r21 = 7; break;
    case 9: r21 = 8; break;
    case 10: r21 = 9; break;
    case 11: r21 = 10; break;
    case 12: r21 = 11; break;
    case 13: r21 = 12; break;
    case 14: r30 = 0; break;
    case 15: r30 = 1; break;
    case 16: r30 = 2; break;
    case 17: r30 = 3; break;
    case 18: r30 = 4; break;
    case 19: r30 = 5; break;
    case 20: r30 = 6; break;
    default: Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0xaa6, lbl_8048DE18 + 0x3f1);
    }
    switch (row) {
    case 0: v0 = 0; break;
    case 1: v0 = 0; r22 = 1; break;
    default:
        if (row >= 2 && row <= 9) {
            r29 = row - 2;
            v0 = 1;
        } else if (row == 10) {
            v0 = 2;
        } else {
            v0 = 3;
        }
        break;
    }
    ResWriteXFCmd(
        p,
        idx + 0x1040,
        (r21 << 7) | (v0 << 4) | (r30 << 12) | (r29 << 15) | (r22 << 1) | (r23 << 2));
    ResWriteXFCmd(
        p + 9,
        idx + 0x1050,
        (fmt << 8) | (bias - 0x40));
}
