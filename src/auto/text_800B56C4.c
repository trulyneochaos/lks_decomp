// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern void *lbl_80557568;
extern void *fn_80056688(void *, int);
extern int fn_8004B4C4(void);
extern int fn_80050578(void *);
extern int fn_800504DC(void *);
extern int fn_80050694(void *);
extern unsigned char fn_8014D0B8(void *);
int fn_800B56C4(char *self, void **out, int max, int match)
{
    int i;
    int count = 0;
    int j;
    int found;
    int id;
    char *p;
    void *obj;

    for (i = 0; i < 0x144; i++) {
        obj = fn_80056688(lbl_80557568, i);
        if (obj == 0)
            continue;
        if (fn_8004B4C4() == 0)
            continue;
        if (fn_80050578(obj) != 0)
            continue;
        if (fn_800504DC(obj) == 0)
            continue;
        id = **(int **)((char *)obj + 0x3bc);
        if (id == 0) {
            found = 0;
        } else {
            found = 0;
            p = *(char **)(self + 0x77e4);
            for (j = 0; j < 0x1e; j++, p += 0x6c8) {
                if (*(int *)(p + 0x288) != 0 && id == *(int *)(p + 0x288)) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                p = *(char **)(self + 0x77e8);
                if (p != 0 && id == *(int *)(p + 0x288))
                    found = 1;
            }
            if (!found) {
                p = *(char **)(self + 0x77ec);
                if (p != 0 && id == *(int *)(p + 0x288))
                    found = 1;
            }
        }
        if (!found) {
            if (fn_80050694(obj) != 0)
                continue;
            if ((*(int (**)(void *))(*(int *)obj + 0xd4))(obj) < 1)
                continue;
            if (match != 0 && (unsigned int)match != (unsigned int)(unsigned char)fn_8014D0B8(*(void **)((char *)obj + 0x10)))
                continue;
            out[count] = obj;
            count++;
            if (max <= count)
                break;
        }
    }
    return count;
}
