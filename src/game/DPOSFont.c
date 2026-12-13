// DPOSFont.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8021EB20.c
#pragma push
extern unsigned short OSGetFontEncode(void);
extern int OSInitFont(void *);
extern void OSPanic(const char *, int, const char *, ...);
extern char lbl_80475D58[];
extern void *lbl_805579FC;
extern unsigned short lbl_80557A04;
extern short lbl_80557A06;
#pragma global_optimizer off
void *fn_8021EB20(unsigned long end)
{
    void *heap;
    unsigned int size;
    int mode;
    if (!end) {
        end = 0;
        heap = (void *)0;
        lbl_805579FC = (void *)end;
        goto done;
    }
    mode = OSGetFontEncode();
    if (mode < 1) {
        if (mode == 0)
            goto configure;
    } else if (mode == 1) {
        goto configure;
    }
configure:
    if (!(lbl_805579FC = (void *)((end - 0xc00) & ~31UL)))
        OSPanic(lbl_80475D58, 0x160, lbl_80475D58 + 0xd);
    if (!OSInitFont(lbl_805579FC))
        OSPanic(lbl_80475D58, 0x164, lbl_80475D58 + 0x2b);
    heap = lbl_805579FC;
    size = *(unsigned short *)((char *)heap + 0x10) << 4;
    lbl_80557A06 = -16;
    lbl_80557A04 = (short)size;
done:
    return heap;
}
#pragma global_optimizer reset
#pragma pop
