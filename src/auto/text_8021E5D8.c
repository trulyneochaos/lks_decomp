// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void **fn_801C7C0C(void);
extern void *fn_801C8144(void *, unsigned int);
extern unsigned int *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *, const void *);
extern void fn_802BB7EC(void *);
extern char *fn_80169180(void);
extern void fn_802365C0(void *);
int fn_8021E5D8(unsigned int *p, unsigned int id, unsigned int index)
{
    int found = 1;
    void *list;
    unsigned int *item;
    char *obj;

    p[3] = id;
    p[4] = index;
    list = fn_801C8144(fn_801C7C0C(), p[4]);
    item = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list, 0);
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    for (;;) {
        if (!item) {
            found = 0;
            break;
        }
        if (p[3] == item[2] / 1000) {
            if (!p[6])
                p[6] = (unsigned int)item;
        } else if (p[6]) {
            p[8] = (unsigned int)item;
            break;
        }
        item = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list, item);
    }
    fn_802BB7EC(fn_801C7C0C()[60]);
    obj = fn_80169180() + 0x38f0;
    if (obj)
        fn_802365C0(obj);
    p[5] = 0;
    return found;
}
