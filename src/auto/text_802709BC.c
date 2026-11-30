typedef struct S { int a; int b; } S;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_80557568;
void* fn_8016FEB0(void*);
void* fn_8005631C(void*, int);
void fn_802BFE28(int*);
void fn_801703C8(void*, int);
int fn_802709BC(char* self, int mode) {
    S s;
    void* obj;
    int id;
    if (mode != 2) {
        return 0;
    }
    id = (int)fn_8016FEB0(self);
    s.b = 0;
    obj = fn_8005631C(lbl_80557568, id);
    if (obj != 0) {
        s.a = **(int**)((char*)obj + 0x3bc);
        fn_802BFE28(&s.a);
    }
    fn_801703C8(self + 8, s.b);
    return 1;
}
