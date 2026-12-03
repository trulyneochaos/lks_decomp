// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Base148D08 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual short get();
};
#pragma cplusplus reset

extern short lbl_8055AA38;
extern void fn_8014A688(void);
extern void fn_802C6298(short);
extern void fn_802C6C54(void);
extern void fn_802C6BF8(short);
extern void fn_80133050(void *);
void fn_80148D08(char *self, int flag)
{
    int *p;
    short v;

    if (flag != 0) {
        fn_8014A688();
    }
    p = *(int **)(self + 0x28);
    v = (short)(*(int (**)(void))(*(int *)p + 0x10))();
    fn_802C6298(v);
    p = *(int **)(self + 0x28);
    v = (short)(*(int (**)(void))(*(int *)p + 0x10))();
    if (lbl_8055AA38 == v) {
        fn_802C6C54();
    } else {
        p = *(int **)(self + 0x28);
        v = (short)(*(int (**)(void))(*(int *)p + 0x10))();
        fn_802C6BF8(v);
        *(short *)(*(int *)(self + 0x30) + 0x406) = -1;
    }
    fn_80133050(*(void **)(self + 0x34));
    self[0x2e0] = 0;
}
