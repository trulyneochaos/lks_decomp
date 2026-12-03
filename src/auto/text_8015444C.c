// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern int fn_8007C0BC(void *);
extern void fn_8015366C(void *, int, int);
typedef void (*VFn)(void *, char *, int);
struct VT { char pad[0x28]; void (*f)(void *, char *, int); };
struct Obj { struct VT *vt; };
void fn_8015444C(char *self, char *name, int val) {
    strcpy(self + 0xc, name);
    *(int *)(self + 0x4c) = val;
    if (fn_8007C0BC(*(void **)(self + 0x8c)) != 0) {
        VFn *vt = **(VFn ***)(self + 0x8c);
        vt[10](*(void **)(self + 0x8c), name, val);
    } else {
        fn_8015366C(self, 1, 1);
    }
}
