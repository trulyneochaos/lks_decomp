// snd_RemoteSpeaker.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 5 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8028323C.c
#pragma push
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

extern void fn_80283A0C(void*);
extern void fn_80283A58(void*);
extern int WPADCanSendStreamData(int);
extern int WPADSendStreamData(int, void*, int);
extern int WENCGetEncodeData(void*, int, void*, int, void*);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
extern int OSCancelAlarm(void*);
extern int OSSetAlarm(void*, void*, void*);
void fn_80283348(unsigned char* p, void* buf)
{
	void** alarm;
	int a, b, i, r;
	OSDisableInterrupts();
	if (*(int*)(p + 8) != 4) {
		Panic__Q24nw4r2dbFPCciPCce(lbl_8047BE08, 0x133, (int)(lbl_8047BE08 + 0x27));
		if (*(int*)(p + 8) != 4) {
			return;
		}
	}
	i = 0;
	if (p[2] == 0) {
		i = 1;
	} else if (*(int*)buf == 0 && *((int*)buf + 1) == 0 && *((int*)buf + 2) == 0 &&
	           *((int*)buf + 3) == 0 && *((int*)buf + 4) == 0 && *((int*)buf + 5) == 0 &&
	           *((int*)buf + 6) == 0 && *((int*)buf + 7) == 0 && *((int*)buf + 8) == 0 &&
	           *((int*)buf + 9) == 0) {
		i = 1;
	}
	a = 0;
	if (i) {
		a = (p[1] == 0);
	}
	b = 0;
	if (p[2] == 0) {
		b = (i == 0);
	}
	if (i) {
		if (!WPADCanSendStreamData(*(int*)(p + 0x34))) {
			return;
		}
		OSDisableInterrupts();
		r = WENCGetEncodeData(p + 0x14, -(int)((p[3] != 0) ^ 1) & 1, buf, 0x28, (char*)p);
		if (WPADSendStreamData(*(int*)(p + 0x34), (char*)p, 0x14) != 0) {
			Warning__Q24nw4r2dbFPCciPCce(lbl_8047BE08, 0x166, (int)(lbl_8047BE08 + 0x4b));
		}
	}
	OSRestoreInterrupts(r);
	if (a) {
		OSDisableInterrupts();
		if (p[6] == 0) {
			OSSetAlarm(p + 0x40, 0, fn_80283A0C);
		}
		OSCancelAlarm(p + 0x70);
		OSRestoreInterrupts(r);
	}
	if (b) {
		OSDisableInterrupts();
		p[7] = 1;
		OSCancelAlarm(p + 0x70);
		OSSetAlarm(p + 0x70, 0, fn_80283A58);
		OSRestoreInterrupts(r);
	}
	p[1] = 0;
}

extern void* GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern unsigned char* fn_80283B64(void*, void*);
void fn_802838F4(void* p, int result)
{
    unsigned char* self;
    unsigned char* mgr;
    void (*cb)(void*, int);

    self = GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
    mgr = fn_80283B64(self, p);
    switch (result) {
    case -3:
        *(int*)(mgr + 8) = 6;
        break;
    case -1:
        *(int*)(mgr + 0x10) = 3;
        break;
    case 1:
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047BE08, 0x226, lbl_8047BE08 + 0xbb);
        *(int*)(mgr + 8) = 0;
        break;
    case 0:
        *(int*)(mgr + 8) = 0;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BE08, 0x22d, (int)(lbl_8047BE08 + 0x80));
        *(int*)(mgr + 8) = 0;
        break;
    }
    if (result == -2) {
        return;
    }
    if (mgr[4] == 0) {
        return;
    }
    cb = *(void**)(mgr + 0x38);
    if (cb == 0) {
        return;
    }
    cb(p, result);
    *(void**)(mgr + 0x38) = 0;
    mgr[5] = 0;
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
