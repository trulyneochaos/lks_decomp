// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*VFn802CCED0)(void*, int);
typedef struct Vtbl802CCED0 { VFn802CCED0 fn[8]; } Vtbl802CCED0;
typedef struct Obj802CCED0 { char pad[0x20]; Vtbl802CCED0* vt; } Obj802CCED0;
int fn_8010C6F4(void);
void fn_802CCED0(char* p) {
    int r = fn_8010C6F4();
    char* obj;
    void** vt;
    if (r != 0) {
        obj = *(char**)(p + 0x1c);
        if (obj != 0) {
            vt = *(void***)(obj + 0x20);
            ((void (*)(char*, int))vt[5])(obj, r);
        }
    }
}
