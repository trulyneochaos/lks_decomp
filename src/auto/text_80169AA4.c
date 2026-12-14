// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int uint;
typedef void (*fnptr)(void *, int);
void fn_80236590(void *p, int flag);

#pragma cplusplus on
struct V1 { virtual void v0(); virtual void v1(); virtual void v5(int); virtual void v3(int); virtual void v4(); virtual void v2(); };
struct V2 { virtual void v0(); virtual void v1(); virtual void v5(int); virtual void v3(int); virtual void v4(); virtual void v2(); };
struct V3 { virtual void v0(); virtual void v1(); virtual void v5(int); virtual void v3(int); virtual void v4(); virtual void v2(); };
struct Big { V1 v1; int pad1[39]; V2 v2; int pad2[15]; V3 v3; int pad3[0x1a21]; V3 v4; };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80169AA4(int *param_1, uint param_2)
{
    Big *b = (Big *)param_1;
    b->v1.v3(1);
    b->v2.v3(1);
    b->v3.v3(1);
    fn_80236590(param_1 + 0xe3c, 1);
    param_1[0x2052] |= 0x6f;
    b->v4.v3(1);
}
#pragma cplusplus reset
