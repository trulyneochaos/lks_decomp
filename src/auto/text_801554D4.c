// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *strcpy(char *, const char *);
extern void fn_8015366C(void *, int, int);
#pragma cplusplus on
extern "C" {
class V154d {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(char *name, int val);
    virtual int v2C(); virtual void v30();
    virtual int v34(); virtual void v38(char *name, int val);
    virtual int v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64();
    virtual int v68(int idx, char *name);
};
int fn_801554D4(char *, unsigned int, char *);
}
#pragma cplusplus reset

#pragma cplusplus on
int fn_801554D4(char *self, unsigned int idx, char *name) {
    if (idx >= 2) {
        return 0;
    }
    strcpy(self + idx * 0x10 + 0x50, name);
    if ((*(V154d **)(self + 0x8c))->v34() != 0) {
        return (*(V154d **)(self + 0x8c))->v68(idx, name);
    }
    fn_8015366C(self, 2, 1);
    return 1;
}
#pragma cplusplus reset
