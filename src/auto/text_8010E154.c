// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465EEC[];

typedef struct UnkE154 UnkE154;
struct UnkE154 {
    unsigned char unk4;
    unsigned char unk5;
    unsigned char pad0[0xc];
    unsigned char unk15;
    unsigned char *unkc;
    unsigned char *unk10;
    unsigned char *unk14;
    int unk18;
    int unk1c;
    int unk20;
    char name[8];
    UnkE154 *unk74;
};

extern int OSReport(const char *fmt, ...);
extern void fn_80073208(void *p);
extern int fn_8010DF48(void *self, int a, int b, int c, int d, int e);
extern double sqrt(double x);
extern const double lbl_8055A278;
extern void fn_80073194(void *p);

#pragma use_lmw_stmw on

void fn_8010E154(UnkE154 *self, int a, int b, int c)
{
    unsigned char *p;
    int i, w, h, top, right, bot, left;
    int ok;
    int done;
    int cnt;
    int tw;

    if (self->unk14 == 0)
        return;
    cnt = 0;
    for (w = 0; w < self->unk18; w++) {
        for (i = 0; i < self->unk1c; i++) {
            p = self->unk14 + w * self->unk1c + i;
            if ((*p >> 4) == a && ((*p & 0xf) & 0xf) == 1)
                cnt++;
        }
    }
    if (cnt == 0)
        return;
    if (cnt > 2 && (cnt - 1) < b * b) {
        b = (int)sqrt((double)(cnt - 1));
        fn_80073208(&self->name[0]);
    }
    done = 0;
    for (tw = 0; tw < self->unk18; tw++) {
        for (w = 0; w < self->unk1c; w++) {
            ok = 0;
            for (i = w; i < self->unk1c; i++) {
                p = self->unk14 + tw * self->unk1c + i;
                if ((*p & 0xf) == 0)
                    continue;
                if ((*p >> 4) != a) {
                    ok = 1;
                    break;
                }
            }
            if (!ok)
                continue;
            {
                int t = tw, l = w, r = self->unk1c, bt = self->unk18;
                int d;
                for (d = 0; d < 4; d++) {
                    int nt = t, nl = l, nr = r, nb = bt;
                    ok = 1;
                    if (d == 0) nt--;
                    else if (d == 1) nl--;
                    else if (d == 2) nr++;
                    else nb++;
                    if (nt < 0 || nl < 0 || nr > self->unk18 || nb > b) {
                        ok = 0;
                    } else {
                        unsigned int x, y;
                        for (x = nt; (int)x < nr; x++) {
                            for (y = nl; (int)y < nb; y++) {
                                p = self->unk14 + x * b + y;
                                if ((*p & 0xf) && (*p >> 4) != a) {
                                    ok = 0;
                                    break;
                                }
                            }
                            if (!ok)
                                break;
                        }
                        if (ok && (nr - nt < b || nb - nl < b))
                            ok = 0;
                    }
                    if (ok) {
                        t = nt; l = nl; r = nr; bt = nb;
                        break;
                    }
                }
                if (d >= 4) {
                    int x, y;
                    for (x = t; x < r; x++) {
                        for (y = l; y < bt; y++) {
                            p = self->unk14 + x * b + y;
                            *p &= 0xf0;
                        }
                    }
                    if (fn_8010DF48(self, a, l, t, r, bt) == 0) {
                        OSReport(lbl_80465EEC + 0x63, self->unk20);
                    }
                    if (cnt == 0) {
                        done = 1;
                    }
                }
            }
        }
    }
}
