// snd_Task.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802977FC.c

extern "C" {
#pragma push
typedef struct S_802977FC { void *vt; int a; int b; unsigned char c; } S_802977FC;
extern char lbl_804AA868[];
extern char lbl_8047EAD0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void __dl__FPv(void *);
void *fn_802977FC(S_802977FC *p, int flag) {
    if (p != 0) {
        p->vt = lbl_804AA868;
        if (p->c != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047EAD0, 0x18, lbl_8047EAD0 + 0xd);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop
} // extern "C"
