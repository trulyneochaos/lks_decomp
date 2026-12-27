// snd_SoundHandle.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802902A4.c

extern "C" {
#pragma push
extern char lbl_8047DB38[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_8027B848(int);
extern void fn_8027B864(int);
void detail_AttachSoundAsTempHandle__Q34nw4r3snd11SoundHandleFPQ44nw4r3snd6detail10BasicSound(int *p, int v)
{
    if (v == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8047DB38, 0x3b, lbl_8047DB38 + 0x14);
    *p = v;
    if (fn_8027B848(v) != 0) fn_8027B864(*p);
    *(int **)(*p + 0xc) = p;
}
#pragma pop

// --- auto/text_8029031C.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_8027B834(int);
extern void fn_8027B85C(int);
extern char lbl_8047DB38[];

void fn_8029031C(int *p, int v)
{
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DB38, 0x51, lbl_8047DB38 + 0x14);
    }
    *p = v;
    if (fn_8027B834(v) != 0) {
        fn_8027B85C(*p);
    }
    *(int **)(*p + 8) = p;
}
#pragma pop
} // extern "C"
