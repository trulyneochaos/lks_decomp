// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObj { struct VObj_vt *vt; } VObj;
struct VObj_vt { int pad[4]; void (*f)(VObj *); };
extern int fn_8019BAA0(void *);
extern void fn_8019DAB4(int, int);
void fn_80218224(int *param_1)
{
    int iVar1 = fn_8019BAA0(param_1);
    if (iVar1 != 0) {
        fn_8019DAB4(iVar1, 0x18);
        (**(void (**)(int *))(*param_1 + 0x10))(param_1);
    }
}

