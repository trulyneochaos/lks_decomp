// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803DF160(void *a, void *b);
extern void fn_803826E4(void *p);
extern void fn_803C552C(void *p, void *dtor, int a, int b);
extern void dtor_80388700(void *p, int flag);
extern void __dl__FPv(void *p);
extern int lbl_804B1970[];
extern int lbl_80557CD0[];
extern void dtor_8004B298(void);
#pragma cplusplus on
class Base803899B0 {
public:
    virtual void s08(int);
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
void *fn_803899B0(void *self, int flag)
{
    if (self != 0) {
        int *p = *(int **)((char *)self + 0x28);
        *(int **)self = lbl_804B1970;
        if (p != 0) {
            if (*(unsigned char *)((char *)p + 0x59) == 0) {
                (*(void (**)(int *, int))(*(int *)p + 8))(p, -1);
                fn_803DF160(lbl_80557CD0, p);
                *(int **)((char *)self + 0x28) = 0;
            }
        }
        fn_803826E4((char *)self + 0xe8);
        fn_803C552C((char *)self + 0xd8, dtor_8004B298, 4, 4);
        dtor_80388700(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma cplusplus reset
