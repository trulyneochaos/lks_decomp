// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int uint;
typedef void (*fnptr)(void *, int);
void fn_80236590(void *p, int flag);

#pragma cplusplus on
struct V1 { virtual void v0(); virtual void v1(); virtual void v5(int); virtual void v3(int); virtual void v4(); virtual void v2(); };
struct V2 { virtual void v0(); virtual void v1(); virtual void v5(int); virtual void v3(int); virtual void v4(); virtual void v2(); };
struct V3 { virtual void v0(); virtual void v1(); virtual void v5(int); virtual void v3(int); virtual void v4(); virtual void v2(); };
struct Big { V1 v1; int pad1[37]; V2 v2; int pad2[11]; V3 v3; int pad3[0]; };
#pragma cplusplus on
extern "C" void fn_80169828(int *param_1, uint param_2)
{
    Big *b = (Big *)param_1;
    if ((param_2 & 1) != 0) {
        b->v1.v5(0);
    }
    if ((param_2 & 2) != 0) {
        b->v2.v5(0);
    }
    if ((param_2 & 4) != 0) {
        b->v3.v5(0);
    }
    if ((param_2 & 8) != 0) {
        fn_80236590(param_1 + 0xe3c, 0);
    }
    param_1[0x2052] = param_1[0x2052] & ~param_2;
}
#pragma cplusplus reset
