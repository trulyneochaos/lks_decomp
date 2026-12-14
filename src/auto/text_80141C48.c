#pragma pack(push, 4)
typedef union {
    long long value;
    struct { char *ptr; int id; } fields;
} Handle;
#pragma pack(pop)

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_801336B4(void *, int *);
extern int fn_80139E98(void *);
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, short);
extern int fn_8014A680(void *);
extern void *fn_802BE78C(void);
extern long long fn_802BF6F4(void *, int);
extern long long fn_802BF788(void *, short, int, int);
extern void *fn_802BEA88(void *);
extern void fn_80060804(void *, int);
extern char lbl_80467335[];
extern void OSReport(const char *, ...);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80141C48(void *self, int args, unsigned int argc)
{
    int id, index, flag;
    Handle copy, result, tmp, h;
    if (argc != 3)
        return 0;
    id = fn_801336B4(self, &args);
    index = fn_801336B4(self, &args);
    if (index < 0) {
        int key = fn_80139E98(self);
        void *entry = fn_8014B214(fn_8014A978(), (short)key);
        h.fields.ptr = 0;
        h.fields.id = -1;
        if (entry) {
            int n = fn_8014A680(entry);
            tmp.value = fn_802BF6F4(fn_802BE78C(), n);
            h = tmp;
        }
        copy = h;
        if (copy.fields.ptr)
            index = *(short *)(copy.fields.ptr + 0x3e);
    }
    if (index < 0)
        OSReport(lbl_80467335 + 0x16c, id, index);
    flag = fn_801336B4(self, &args);
    result.value = fn_802BF788(fn_802BE78C(), (short)id, index, -1);
    if (result.fields.ptr) {
        void *obj = fn_802BEA88(result.fields.ptr);
        if (obj) {
            if (!flag)
                fn_80060804(obj, 1);
            else
                fn_80060804(obj, 0);
        }
    }
    return 0;
}
