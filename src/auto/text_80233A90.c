// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80198F30(void *);
extern void *fn_8005631C(void *, int);
extern void *fn_80198F40(void *);
extern unsigned char fn_8014D0B8(void *);
extern void OSReport(const char *, ...);
extern char lbl_80476DBC[];
extern char lbl_804A7756[];
#pragma use_lmw_stmw on
typedef struct { int v[20]; } Tbl80233A90;
extern int lbl_80476CC0[20];
int fn_80233A90(void *self, int id)
{
    int tbl[20];
    int i;
    unsigned char t;
    void *o = fn_8005631C(fn_80198F30(self), id);
    if (!o) {
        OSReport(lbl_80476DBC + 0xfd, 0x3c0, lbl_804A7756, lbl_80476DBC + 0x125);
        return 0;
    }
    t = fn_8014D0B8(fn_80198F40(o));
    for (i = 0; i < 20; i++) tbl[i] = lbl_80476CC0[i];
    switch (t) {
    case 0x18: return tbl[1];
    case 0x21: return tbl[10];
    case 0x2a: return tbl[19];
    case 0x17: return tbl[0];
    case 0x25: return tbl[14];
    case 0x26: return tbl[15];
    case 0x1f: return tbl[8];
    case 0x1e: return tbl[7];
    case 0x23: return tbl[12];
    case 0x1b: return tbl[4];
    case 0x1c: return tbl[5];
    case 0x22: return tbl[11];
    case 0x24: return tbl[13];
    case 0x20: return tbl[9];
    case 0x27: return tbl[16];
    case 0x28: return tbl[17];
    case 0x29: return tbl[18];
    case 0x19: return tbl[2];
    case 0x1a: return tbl[3];
    case 0x1d: return tbl[6];
    }
    return 0;
}
