// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Dispatch8023BE20 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual short v28();
};
#pragma cplusplus reset


extern unsigned long fn_8015371C(void);
extern int fn_80153EB4(char *, int);
extern void *fn_8014E8E0(void **, int);
extern void fn_8014E6F4(void *);
extern void **lbl_80557800;
#pragma cplusplus on
#pragma optimize_for_size on
extern "C" unsigned long fn_8015371C(void);
extern "C" int fn_80153EB4(char *, int);
extern "C" void *fn_8014E8E0(void **, int);
extern "C" void fn_8014E6F4(void *);
extern "C" void **lbl_80557800;
extern "C" void fn_8023BE20(void *self, int id)
{
    void *object = (void *)fn_80153EB4((char *)fn_8015371C(), id);
    if (object != 0 && ((int (**)(void *))*(void **)object)[5](object)) {
        void **table = lbl_80557800;
        void *entry = fn_8014E8E0(table, (short)((int (**)(void *))*(void **)object)[10](object));
        if (entry != 0)
            fn_8014E6F4(entry);
    }
}
#pragma optimize_for_size reset
#pragma cplusplus reset
