// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8026EC88 {
    unsigned char pad_00[0x10];
    void *unk_10;
    unsigned char pad_14[0x3BC - 0x14];
    int *unk_3BC;
} Unk8026EC88;

extern char lbl_80557568;
extern void *fn_8016FEB0(void *);
extern void fn_8005173C(void *);
extern void *fn_80054590(void *self, void *args, void *extra);
extern void *fn_8005631C(int *param_1, int param_2);
extern unsigned short fn_80057774(void *);
extern void fn_8014D1BC(void *, int);
extern int fn_801703C8(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_800517A0(void);

int fn_8026EC88(void *param_1, int param_2)
{
    unsigned char args[0x2e0];
    void *h;
    int id;
    Unk8026EC88 *unk;
    void *obj;

    if (param_2 < 2)
        return 0;
    h = fn_8016FEB0((char *)param_1 + 8);
    fn_8005173C(args);
    *(short *)(args + 0) = 1;
    if (h == 0)
        id = (int)fn_80054590(&lbl_80557568, args + 2, 0);
    else
        id = 0;
    if (*(unsigned short *)(args + 0x24a) != 0) {
        unk = *(Unk8026EC88 **)(args + 0x24c);
        obj = fn_8005631C(unk->unk_3BC, 0);
        if (obj != 0) {
            if ((int)fn_80057774(obj) > 0) {
                fn_8014D1BC(*(void **)((char *)obj + 0x10), 0);
            }
        }
    }
    fn_801703C8(param_1, 0);
    return 1;
}
