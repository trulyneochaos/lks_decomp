// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BF734(void *, int);
extern void fn_803A397C(int);
extern void OSSetPowerCallback(void *);
extern void OSReport(const char *, ...);
extern char lbl_804A5A34[];
extern char lbl_80472260[];

static void fn_801BF734b(int *p, int v)
{
    p[2] = v;
}

int fn_801BF73C(int *p, int x)
{
    int changed = 0;

    switch (x) {
    case -0x80: fn_801BF734(p, 8); break;
    case -0x40: fn_801BF734(p, 9); changed = 1; break;
    case -0x10: fn_801BF734(p, 0); break;
    case -0xe: fn_801BF734(p, 1); break;
    case -0xd: fn_801BF734(p, 2); changed = 1; break;
    case -0xb: fn_801BF734(p, 3); break;
    case -0xa: fn_801BF734(p, 4); changed = 1; break;
    case -0x8: fn_801BF734(p, 5); changed = 1; break;
    case -0x7: fn_801BF734(p, 6); break;
    case -0x5: fn_801BF734(p, 7); break;
    case -0x4: fn_801BF734(p, 8); break;
    case -0x2: fn_801BF734(p, 0xa); break;
    case -0x1: fn_801BF734(p, 0xb); break;
    case 0: fn_801BF734(p, 0xc); changed = 1; break;
    case 1: fn_801BF734(p, 0xd); break;
    case 2: fn_801BF734(p, 0xe); break;
    case 3: fn_801BF734(p, 0xf); break;
    case 4: fn_801BF734(p, 0x10); changed = 1; break;
    case 5: fn_801BF734(p, 0x11); break;
    }
    p[3] = x;
    OSReport(lbl_80472260 + 0x13d, lbl_804A5A34, p[2]);
    if (changed) {
        fn_803A397C(0);
        OSSetPowerCallback(0);
    }
    return 0;
}
