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
void fn_802BFFDC(int *result, int *self, int id, int limit)
{
    char *e;
    void *ent;
    int i;
    int found = 0;
    void *v;
    int n;

    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    fn_802BFFAC(result);

    for (i = 0; i < self[0]; i++) {
        e = (char *)self[1] + i * 0x10;
        if (*(short *)(e + 6) != id)
            continue;
        ent = fn_802BFAF0(lbl_80557B70, *(short *)e);
        if (ent == 0)
            continue;
        n = fn_8014EFCC(lbl_80557800, *(int *)(e + 8), -1, (void **)((char *)result + 8), 0x100);
        v = (void *)fn_802BECB4(ent, 1, *(short *)(e + 4), (void **)((char *)result + 0x408), 0x100);
        if (limit == 1 && (int)v > 1)
            v = (void *)1;
        {
            int j;
            for (j = 0; j < (int)v; j++) {
                char *o = *(char **)((char *)result + 0x408 + j * 4);
                int k;
                int dup = 0;
                for (k = 0; k < n; k++) {
                    if (*(int *)(o + 0x40) == fn_8014E458(*(void **)((char *)result + 8 + k * 4))) {
                        dup = 1;
                        break;
                    }
                }
                if (!dup) {
                    result[1] = *(int *)(o + 0x40);
                    found = 1;
                    result[0] = (int)ent;
                    result[2] = *(int *)((char *)result + 0x408 + j * 4);
                    break;
                }
            }
        }
        if (found)
            break;
    }
}
