// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80454134(void *obj);
extern void fn_803E34C0(void* p, int a, int b);
extern int fn_803E3300(void* p, int a, int b);
extern void fn_80454080(void* p, int n);
extern void fn_80454CD4(char* p);
extern void fn_80454DBC(char* p);
extern char lbl_804D6930[];
typedef void (*CbFn)(int, char*, int);
void fn_80454B50(int a, char* b)
{
    char* p = *(char**)(b + 0x148);
    CbFn fn;
    p[0x16a] = 0;
    *(int*)(p + 0x8) = a;
    fn = *(CbFn*)(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int*)(p + 0x10));
    }
}

int fn_80455580(char* self, int a, int b)
{
    int r;
    fn_803E34C0(self + 0xd8, *(int*)(self + 0x18), 0);
    r = fn_803E3300(self + 0xd8, a, b);
    if (r > 0) {
        fn_80454080(self + 0x14, r);
    }
    return r;
}

void fn_804557C4(char *obj)
{
    fn_80454134(obj + 0x14);
}

int fn_804557CC(void* p) {
    return *(int*)((char*)p + 0x14);
}

int fn_804557D4(char* p) {
    return *(int*)(p + 0x18);
}

