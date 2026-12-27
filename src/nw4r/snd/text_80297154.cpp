// snd_StrmSound.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80297154.c

extern "C" {
#pragma push
extern unsigned char GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(unsigned char *);

extern char lbl_8047EA50[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);
extern unsigned char GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(unsigned char *);
extern void fn_80293D74(char *, int, int, int, int);
void fn_80297154(unsigned char *self, int a1, int a2, int a3)
{
    if (a1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047EA50, 0x5a, lbl_8047EA50 + 0x12);
    (*(void (**)(unsigned char *))(*(int *)self + 0x20))(self);
    fn_80293D74((char *)self + 0x100, a1, a2, a3, GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(self));
}
#pragma pop
} // extern "C"
