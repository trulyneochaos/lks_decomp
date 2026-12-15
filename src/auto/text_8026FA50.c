// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_8005785C(void *);
extern float fn_8007231C(void);
extern int fn_8014ECF0(int);
extern void fn_80057890(void *);
extern float lbl_8055CC4C;
extern float lbl_8055CC48;
extern void *lbl_80557568;
extern void *fn_80054590(void *, void *, int);
extern void fn_80056C40(void *, void *);
extern void fn_80056AF0(void *, void *, int);
extern void *fn_8005631C(void *, int);
extern void fn_8004CCE0(void *, float, float, float);
extern int fn_80057774(void *);
extern void fn_8014D1BC(void *, short);
extern int fn_801703C8(void *, void *);
#pragma use_lmw_stmw on
int fn_8026FA50(void *self, int idx)
{
    int a;
    int b;
    short buf[8];
    int flag;
    void *handle;
    void *obj;
    void *obj2;
    int id;

    if (idx > 3)
        return 0;
    a = fn_8016FEB0(self);
    b = -1;
    if (idx >= 3)
        b = fn_8016FEB0((char *)self + 0x10);
    fn_8005785C(buf);
    buf[1] = a;
    if (b < 0) {
        float v = fn_8007231C();
        flag = 0.0f > v;
        buf[2] = flag;
    }
    flag = 0;
    if (fn_8014ECF0(a & 0xff) != 0)
        flag = 1;
    fn_80057890(buf);
    handle = lbl_80557568;
    obj = fn_80054590(handle, buf, 0);
    if (obj != 0) {
        fn_80056C40(handle, obj);
        fn_80056AF0(handle, obj, 1);
    }
    obj2 = fn_8005631C(handle, 1);
    fn_8004CCE0((float *)buf, 0.0f, 0.0f, 0.0f);
    obj = fn_8005631C(handle, 1);
    if (obj != 0) {
        void **vtable = *(void ***)obj;
        ((void (*)(void *, short *))vtable[6])(obj, buf);
    }
    if (obj2 != 0) {
        void **vtable = *(void ***)obj2;
        ((void (*)(void *, short *))vtable[5])(obj2, buf);
    }
    id = fn_80057774(handle);
    if (flag == 0 && id > 0)
        fn_8014D1BC(*(void **)((char *)obj2 + 0x10), (short)id);
    fn_801703C8((char *)self + 8, obj);
    (void)obj2;
    return 1;
}
