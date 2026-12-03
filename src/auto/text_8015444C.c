// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern int fn_8007C0BC(void *);
extern void fn_8015366C(void *, int, int);
typedef void (*VFn)(void *, char *, int);
#pragma cplusplus on
class V154 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(char *name, int val);
};
#pragma cplusplus reset
void fn_8015444C(char *self, char *name, int val) {
    strcpy(self + 0xc, name);
    *(int *)(self + 0x4c) = val;
    if (fn_8007C0BC(*(void **)(self + 0x8c)) != 0) {
        void *o = *(void **)(self + 0x8c);
        (*(void (**)(void *, char *, int))(*(char **)o + 0x28))(o, name, val);
    } else {
        fn_8015366C(self, 1, 1);
    }
}
