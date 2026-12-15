// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1B10[];
extern char lbl_80493414[];
extern float lbl_8055EDD0;
extern double lbl_8055EDD8;
extern char mspAllocator__Q34nw4r3lyt6Layout[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void MEMFreeToAllocator(void *, void *);
void __destroy_arr(void *, void *, int, int);
void dtor_8004B298(void *, int);
void *dtor_80388700(void *self, int param_2);
void __dl__FPv(void *);
void *fn_8038ABB8(char *self, int param_2)
{
    char *obj;

    if (self) {
        *(void **)self = lbl_804B1B10;
        if (*(unsigned char *)(self + 0x101) & 1) {
            obj = *(char **)(self + 0xe4);
            if (obj == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x328, lbl_80493414 + 0x10);
            }
            obj = *(char **)(self + 0xe4);
            if (obj != 0) {
                (*(void (**)(char *, int))(*(char **)obj + 8))(obj, -1);
                MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, obj);
            }
            *(unsigned char *)(self + 0x101) &= ~1;
            *(int *)(self + 0xe4) = 0;
        } else {
            int x = (*(unsigned int (**)(void))(*(char **)(self + 0xe4) + 0xc))();
            int y = (*(unsigned int (**)(char *))(*(char **)self + 0xc))(self);
            float fy = (float)y - *(float *)&lbl_8055EDD8;
            *(float *)(self + 0xec) = fy;
            *(float *)(self + 0xe8) = (float)x - *(float *)&lbl_8055EDD8;
        }
        obj = *(char **)(self + 0x28);
        if (obj != 0 && *(unsigned char *)(obj + 0x59) == 0) {
            (*(void (**)(char *, int))(*(char **)obj + 8))(obj, -1);
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, obj);
            *(int *)(self + 0x28) = 0;
        }
        (*(void (**)(char *))(*(char **)self + 0x78))(self);
        __destroy_arr(self + 0xdc, dtor_8004B298, 4, 2);
        dtor_80388700(self, 0);
        if (param_2 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
