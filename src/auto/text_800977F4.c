// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Object800977F4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void invoke(int);
};
#pragma cplusplus off

typedef struct VObj { struct VTab *vt; } VObj;
struct VTab { void *pad[11]; void (*fn)(VObj *, int); };
typedef struct Outer { char pad[0x48]; VObj sub; } Outer;

#pragma cplusplus on
extern "C" void fn_800977F4(char *p)
{
    ((Object800977F4 *)(p + 0x48))->invoke(0);
}
