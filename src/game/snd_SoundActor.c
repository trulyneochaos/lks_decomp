// snd_SoundActor.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80289C48.c
#pragma push
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(void *, int, void *, ...);
extern void fn_8028E30C(int, int, int, int, void *, int, int);
extern char lbl_8047CE50[];
void fn_80289C48(int *self, int a, int b, int c, unsigned char *d) {
    if (d == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CE50, 0xa0, lbl_8047CE50 + 0x5e);
    }
    fn_8028E30C(self[1], a, b, 0, self, *d, c);
}
#pragma pop

// --- auto/text_80289CC0.c
#pragma push
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(void *, int, void *, ...);
extern void fn_8028E30C(int, int, int, int, void *, int, int);
extern char lbl_8047CE50[];
void fn_80289CC0(int *self, int a, int b, int c, int e, unsigned char *f)
{
    if (f == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CE50, 0xb8, lbl_8047CE50 + 0x5e);
    }
    fn_8028E30C(self[1], a, b, e, self, *f, c);
}
#pragma pop
