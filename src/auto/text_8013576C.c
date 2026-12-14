// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned int u32;
extern void *fn_80135D6C(void);
extern int fn_80136F4C(void *a, u16 b, void *c);
extern u32 fn_8014D0FC(void *p);
#pragma use_lmw_stmw on
void *fn_8013576C(void *a, void *b, int c, void *d)
{
    u16 *list;
    void *res;
    void *r31;

    r31 = fn_80135D6C();
    for (list = b; list != 0; list = *(u16 **)((char *)list + 0xc)) {
        if (!fn_80136F4C(r31, list[0], d))
            continue;
        if (!(list[1] & (u16)fn_8014D0FC(*(void **)((char *)d + 0xc))))
            continue;
        if (*(int *)((char *)list + 0x10) != 0) {
            res = fn_8013576C(a, *(void **)((char *)list + 0x10), c, d);
            if (res != 0) {
                if (*(u16 *)((char *)res + 4) == 0xffff)
                    continue;
                return res;
            }
            continue;
        }
        if (list[2] == 0xffff)
            continue;
        return list;
    }
    return 0;
}
