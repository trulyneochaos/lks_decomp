// snd_RemoteSpeaker.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 5 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8028323C.c
#pragma push
// nw4r::snd::RemoteSpeaker::EnableOutput(bool)
int EnableOutput__Q34nw4r3snd13RemoteSpeakerFb(unsigned char* p, char v)
{
    if (*p == 0) {
        return 0;
    }
    p[2] = v;
    return 1;
}

extern int WPADControlSpeaker(int, int, void*);
extern void Panic__Q24nw4r2dbFPCciPCce(void*, int, int);
extern char lbl_8047BE08[];
void fn_802836A0(unsigned char*, int);
void fn_802837DC(unsigned char*, int);
void fn_802838F4(void*, int);
void Panic__Q24nw4r2dbFPCciPCce(void*, int, int);
void fn_8028325C(unsigned char* p)
{
    int v;

    if (p[5] != 0) {
        return;
    }
    v = *(int*)(p + 0xc);
    if (v != 0) {
        goto done;
    }
    v = *(int*)(p + 0x10);
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
done:
    switch (v) {
    case 0:
        break;
    case 1:
        p[4] = 1;
        p[5] = 1;
        *(int*)(p + 8) = 1;
        WPADControlSpeaker(*(int*)(p + 0x34), 1, fn_802836A0);
        break;
    case 2:
        p[4] = 1;
        p[5] = 1;
        *(int*)(p + 8) = 3;
        WPADControlSpeaker(*(int*)(p + 0x34), 4, fn_802837DC);
        break;
    case 3:
        p[4] = 1;
        p[5] = 1;
        *(int*)(p + 8) = 5;
        WPADControlSpeaker(*(int*)(p + 0x34), 0, fn_802838F4);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BE08, 0x123, (int)lbl_8047BE08 + 0x16);
        break;
    }
}
#pragma pop

// --- auto/text_80283348.c
#pragma push

#pragma pop

// --- auto/text_802836A0.c
#pragma push

#pragma pop

// --- auto/text_802837DC.c
#pragma push

#pragma pop

// --- auto/text_802838F4.c
#pragma push

#pragma pop
