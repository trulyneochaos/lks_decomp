// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80490014[];
void Panic__Q24nw4r2dbFPCciPCce(char*,int,char*,...);
void fn_80350020();
void fn_803501EC();
void fn_803502A8();
void fn_8035B328();
void CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle();
void fn_8035BC24();
void fn_8035C18C();
void fn_8035B704();
void (*fn_8035AF94(void *self, unsigned char **p))()
{
    unsigned char *q;
    if (!((((((((((((((unsigned)p & 0xff000000U) == 0x80000000U ||
          ((unsigned)p & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)p & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)p & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)p & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)p & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)p & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 1226, lbl_80490014 + 380, p);
    if (!((((((((((((((unsigned)p[9] & 0xff000000U) == 0x80000000U ||
          ((unsigned)p[9] & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)p[9] & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 1227, lbl_80490014 + 429, p[9]);
    q = p[9] + 156;
    if (!((((((((((((((unsigned)q & 0xff000000U) == 0x80000000U ||
          ((unsigned)q & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
          ((unsigned)q & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
          ((unsigned)q & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
          ((unsigned)q & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
          ((unsigned)q & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
          ((unsigned)q & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 1230, lbl_80490014 + 489, q);
    switch (q[174]) {
    case 0: return fn_80350020;
    case 1: return fn_803501EC;
    case 2: return fn_803502A8;
    case 3: return fn_8035B328;
    case 5:
    case 7: return CalcAhead_NoDesign__Q34nw4r2ef16DrawStrategyImplFPQ34nw4r4math4VEC3PQ44nw4r2ef16DrawStrategyImpl12AheadContextPQ34nw4r2ef8Particle;
    case 6:
        switch (q[178] & 7) {
        case 1: return fn_8035BC24;
        case 2: return fn_8035C18C;
        default: return fn_8035B704;
        }
    default: return fn_80350020;
    }
}
