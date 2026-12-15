// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
extern unsigned int lbl_80557718;
extern unsigned char lbl_804DA0B8[];
void OSResumeThread(void *);

void fn_800F7F48(void)
{
    if (lbl_80557718 == 0) {
        return;
    }
    OSResumeThread(lbl_804DA0B8);
}
#pragma pop

#pragma push
extern unsigned int lbl_80557718;
extern unsigned char lbl_804DA0B8[];
void OSCancelThread(void *);
void fn_800F7F64(void)
{
    if (lbl_80557718 != 0) {
        OSCancelThread(lbl_804DA0B8);
        lbl_80557718 = 0;
    }
}
#pragma pop

#pragma push
extern int fn_800FAA18(void);
extern void fn_800F8074(void);
extern void fn_800FAA94(int);
void fn_800F7FA0(void)
{
    while (1) {
        int v = fn_800FAA18();
        fn_800F8074();
        fn_800FAA94(v);
    }
}
#pragma pop

#pragma push
typedef struct {
    int* buf;
    int idx;
    int count;
    int padd[2];
    char frame[1];
} T;

extern char lbl_804DB440[];
extern char lbl_804DB3D0[];
extern char lbl_804DB3F0[];
extern int OSReceiveMessage(void *queue, void *msg, int block);
extern int OSSendMessage(void *queue, void *msg, int block);
extern int THPAudioDecode(int* buf, char* frame, int flag);
void fn_800F8074(void) {
    int msg[2];
    char* frame1;
    char* frame2;
    int* inbuf;
    int* outbuf;
    int i;
    int n;

    n = *(int*)(lbl_804DB440 + 0x6c);
    frame1 = (char*)msg[0] + n * 4 + 8;
    frame2 = (char*)msg[0] + 8;
    OSReceiveMessage((int*)lbl_804DB3D0, msg, 1);
    inbuf = (int*)msg[0];
    outbuf = inbuf + 1;
    for (i = 0; i < *(int*)(lbl_804DB440 + 0x6c); i++) {
        if (*(unsigned char*)(lbl_804DB440 + 0x70) == 1) {
            *outbuf = THPAudioDecode((int*)*inbuf, frame2 + *(int*)(lbl_804DB440 + 8 + i * 4) * *(int*)(lbl_804DB440 + 0xec), 0);
            outbuf[1] = *inbuf;
            OSSendMessage((int*)lbl_804DB3F0, outbuf, 1);
        } else {
            frame1 += *(int*)(lbl_804DB440 + 8 + i * 4);
        }
        inbuf++;
    }
}
#pragma pop

#pragma push
extern char lbl_804DB3D0[];
extern int OSSendMessage(void *queue, void *data, int flags);
int fn_800F8164(void *data)
{
    return OSSendMessage(lbl_804DB3D0, data, 0);
}
#pragma pop

#pragma push
extern char lbl_804DB3F0[];
extern int OSReceiveMessage(void *queue, void *msg, int block);
int fn_800F8178(int block) {
    int msg;
    if (OSReceiveMessage((int*)lbl_804DB3F0, &msg, block) == 1) {
        return msg;
    }
    return 0;
}
#pragma pop
