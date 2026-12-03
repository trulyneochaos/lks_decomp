// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int uint;
typedef void (*fnptr)(void *, int);
void fn_80236590(void *p, int flag);

#pragma cplusplus on
struct V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int); };
struct V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int); };
struct V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int); };
struct Big { V1 v1; int pad1[37]; V2 v2; int pad2[11]; V3 v3; int pad3[0]; };
#pragma cplusplus reset
void fn_80169828(int *param_1, uint param_2)
{
    if ((param_2 & 1) != 0) {
        (*(fnptr *)(*param_1 + 0x14))(param_1, 0);
    }
    if ((param_2 & 2) != 0) {
        (*(fnptr *)(param_1[0x28] + 0x14))(param_1 + 0x28, 0);
    }
    if ((param_2 & 4) != 0) {
        (*(fnptr *)(param_1[0x38] + 0x14))(param_1 + 0x38, 0);
    }
    if ((param_2 & 8) != 0) {
        fn_80236590(param_1 + 0xe3c, 0);
    }
    param_1[0x2052] = param_1[0x2052] & ~param_2;
}
