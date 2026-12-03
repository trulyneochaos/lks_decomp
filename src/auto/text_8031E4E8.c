// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class U8031E4E8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void destroy();
};

#pragma cplusplus reset

typedef void (*VFn)(void *);
void fn_8031E4E8(int param_1)
{
    if (*(int **)(param_1 + 0x128) != 0) {
        ((VFn)(*(int **)(*(int **)(param_1 + 0x128) + 0x24)))(*(void **)(param_1 + 0x128));
    }
    if (*(int **)(param_1 + 0x12c) != 0) {
        ((VFn)(*(int **)(*(int **)(param_1 + 0x12c) + 0x24)))(*(void **)(param_1 + 0x12c));
    }
    if (*(int **)(param_1 + 0x130) != 0) {
        ((VFn)(*(int **)(*(int **)(param_1 + 0x130) + 0x24)))(*(void **)(param_1 + 0x130));
    }
    if (*(int **)(param_1 + 0x134) != 0) {
        ((VFn)(*(int **)(*(int **)(param_1 + 0x134) + 0x24)))(*(void **)(param_1 + 0x134));
    }
    if (*(int **)(param_1 + 0x138) != 0) {
        ((VFn)(*(int **)(*(int **)(param_1 + 0x138) + 0x24)))(*(void **)(param_1 + 0x138));
    }
}
