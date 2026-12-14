// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Object8005ABE8 {
    char pad[32];
    virtual void vf0();
    virtual void vf1();
    virtual void invoke(int, int);
};
#pragma cplusplus off

typedef struct Vt { char pad[0x10]; void (*fn)(void *, int, int); } Vt;
typedef struct Obj { char pad[0x20]; Vt *vt; } Obj;

void fn_8005ABE8(int *a, int b)
{
    (*(void (**)(int *, int, int))(*(int *)((char *)a + 0x20) + 0x10))(a, b, 1);
}
