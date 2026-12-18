// snd_Util.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80298B38.c

extern "C" {
#pragma push
extern const char lbl_80481080[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_80298B38(int mode, int base, int offset)
{
    if (mode == 1) {
        return base + offset;
    }
    if (mode == 0) {
        return base;
    }
    Panic__Q24nw4r2dbFPCciPCce(lbl_80481080, 0x2c8, lbl_80481080 + 0xd);
    return 0;
}
#pragma pop
} // extern "C"
