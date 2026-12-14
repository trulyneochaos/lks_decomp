// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int count;
    char *list;
} Ctl;

typedef struct {
    short id;
    short idx;
    short unk6;
} Ent0;

typedef struct {
    short id;
    short idx;
    short unk6;
} Ent;

#pragma use_lmw_stmw on
extern void *lbl_80557800;
extern void *lbl_80557B70;
extern char lbl_80483DB0[];
extern void OSReport(const char *fmt, ...);
int fn_8014EFCC(void *a, int b, int c, void **d, unsigned int e);
void fn_802BFFAC(void *p);
void *fn_802BFAF0(void *self, int id);
int fn_802BECB4(void *root, int arg1, int arg2, void **out, unsigned int max);
int fn_8014E458(void *arg0);
#pragma use_lmw_stmw on
void fn_802BFFDC(void *res, void *ctl, int id, unsigned int limit)
{
    char *e;
    void *ent;
    unsigned int i;
    int found = 0;
    unsigned int v;
    int n;
    unsigned int j;
    void *out[0x100];
    void *all[0x100];
    char *list = *(char **)((char *)ctl + 4);

    fn_802BFFAC(res);

    for (i = 0; i < *(int *)ctl; i++) {
        e = list + i * 0x10;
        if (id != *(short *)(e + 6))
            continue;
        ent = fn_802BFAF0(lbl_80557B70, *(short *)e);
        if (ent == 0)
            continue;
        n = fn_8014EFCC(lbl_80557800, *(int *)(e + 8), -1, out, 0x100);
        v = (unsigned int)fn_802BECB4(ent, 1, *(short *)(e + 4), all, 0x100);
        if (limit == 1 && (int)v > 1)
            v = 1;
        for (j = 0; j < v; j++) {
            char *o = all[j];
            unsigned int k;
            int dup = 0;
            for (k = 0; k < (unsigned int)n; k++) {
                if (*(int *)(o + 0x40) == fn_8014E458(out[k])) {
                    dup = 1;
                    break;
                }
            }
            if (!dup) {
                *(int *)((char *)res + 4) = *(int *)(o + 0x40);
                found = 1;
                *(void **)res = ent;
                *((void **)res + 2) = all[j];
                break;
            }
        }
        if (found)
            break;
    }
}
