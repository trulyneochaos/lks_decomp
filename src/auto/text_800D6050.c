// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 4

extern int fn_800D62BC(void);
extern int fn_800D61C0(short);
extern void fn_800D6004(void *);
extern int fn_800D6308(void *, short);
extern void *fn_80059AB4(void);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void *fn_8008FBA8(void *, void *);
extern void dtor_8004B6C8(void *, int);
#pragma use_lmw_stmw on
int fn_800D6050(short id)
{
    char buf[0x2c];
    char *obj;
    char *desc;
    char *p;
    int ret;

    if (fn_800D62BC() != 0)
        return 0;
    if (fn_800D61C0(id) == 0)
        return 0;
    fn_800D6004(buf);
    if (fn_800D6308(buf, id) != 0) {
        obj = (char *)fn_80059AB4() + 0x1614;
        if (*(unsigned char *)(obj + 0x34) == 0) {
            ret = 0;
        } else {
            desc = obj + 0x10;
            p = (char *)fn_800733DC(0x2c, desc);
            if (p == 0) {
                fn_800D6004(buf);
            }
            fn_8007347C(p, desc);
            fn_803C7660(0, 0, 0);
            if (p == 0) {
                ret = 0;
            } else {
                memcpy(p, buf, 0x2c);
                ret = (int)fn_8008FBA8(obj, p);
            }
        }
    } else {
        ret = 0;
    }
    dtor_8004B6C8(buf, 0);
    return ret;
}
