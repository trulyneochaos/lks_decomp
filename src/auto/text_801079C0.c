// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_80107920(int *src, int *dst, char *c, int n);
extern int fn_80109510(void *);
extern int fn_8008B3B8(void);
extern int fn_8008AF58(int, int, int);
extern void *fn_80107B30(void *);
extern void fn_801070A0(void *, int);
extern void *fn_80107BDC(void *, void *);
extern void dtor_80068304(void *, int);

typedef struct {
    unsigned short unk0;
    unsigned short flags;
    char pad[0x7a];
    int unk7c;
} Obj801079C0;

int fn_801079C0(void *self, int *arg)
{
    int arr[9];
    char flags[9];
    char ev[0x80];
    int i;
    int j;
    int count;
    int found;
    Obj801079C0 *obj;

    fn_80107920(arg, arr, flags, 0x18);
    count = 0;
    obj = *(Obj801079C0 **)self;
    for (i = 0; i < 9; i++, obj = (Obj801079C0 *)((char *)obj + 0x320)) {
        if (fn_80109510(obj)) {
            found = 0;
            for (j = 0; j < count; j++) {
                if (obj->unk7c == arr[j]) {
                    found = 1;
                }
            }
            if (!found) {
                obj->flags |= 0x83;
            }
        }
    }
    if (!(fn_8008B3B8() != 0 && fn_8008AF58(3, 0, 0xf423f) != 0)) {
        for (i = 0; i < count; i++) {
            if (flags[i] == 0) {
                fn_80107B30(ev);
                fn_801070A0(ev, arr[i] & 0xffff);
                fn_80107BDC((void *)fn_8008B3B8(), ev);
                dtor_80068304(ev, 0);
                count++;
            }
        }
        return count;
    }
    return 0;
}
