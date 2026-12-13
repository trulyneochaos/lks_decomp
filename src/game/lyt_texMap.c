// lyt_texMap.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8038A008.c
#pragma push

#pragma pop

// --- auto/text_8038A114.c
#pragma push
extern char lbl_80493350[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void GXInitTlutObj(void*, unsigned int, unsigned int, unsigned int);
void fn_8038A114(char *self, char *v)
{
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493350, 0x57, lbl_80493350 + 0x37);
    }
    GXInitTlutObj(v, *(unsigned int*)(self + 4), (*(unsigned int*)(self + 0x18) >> 13) & 3, *(unsigned short*)(self + 0x16));
}
#pragma pop
