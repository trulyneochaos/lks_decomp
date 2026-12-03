// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern void fn_8015366C(void *, int, int);
#pragma cplusplus on
extern "C" {
class V154c {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(char *name, int val);
    virtual int v2C(); virtual void v30();
    virtual void v34(); virtual void v38(char *name, int val);
    virtual int v3C();
};
void fn_801553C4(char *, char *, int);
}
#pragma cplusplus reset

#pragma cplusplus on
void fn_801553C4(char *self, char *name, int val) {
    strcpy(self + 0xc, name);
    *(int *)(self + 0x4c) = val;
    if ((*(V154c **)(self + 0x8c))->v2C() != 0) {
        (*(V154c **)(self + 0x8c))->v28(name, val);
    } else {
        fn_8015366C(self, 1, 1);
    }
}
#pragma cplusplus reset
