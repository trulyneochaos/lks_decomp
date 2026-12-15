// snd_Sound3DManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802896D8.c
#pragma push
extern char lbl_8047CDB4[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_80289F44(void *, void *);
typedef struct S802896D8 {
    int a; int pad4; int b; int pad0c; int pad10; int c; int pad18;
} S802896D8;

int fn_802896D8(int unused, void *self) {
    S802896D8 s;
    int v;
    if (self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CDB4, 0x43, lbl_8047CDB4 + 0x17);
    }
    v = 0;
    if (fn_80289F44(self, &s) != 0) {
        int a = s.a;
        int b = s.b;
        int c = s.c;
        v = a + b;
        v += c;
    }
    return v * 0x28;
}
#pragma pop

// --- auto/text_80289750.c
#pragma push

#pragma pop
