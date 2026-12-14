// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ThpFrame {
    unsigned char* src;
    unsigned char* dst;
    unsigned char* next;
    int marker;
    int size;
} ThpFrame;

typedef struct ThpDecodeState {
    unsigned char pad0[0x50];
    int x50;
    unsigned char pad54[0x18];
    int count;
    unsigned char pad70[0x30];
    int consumer;
    unsigned char padA4[0x8];
    int status;
    unsigned char padB0[0x28];
    int producer;
} ThpDecodeState;

extern unsigned char lbl_804DB440[];
extern unsigned char lbl_804DCDD0[];
extern unsigned int lbl_8055775C;
extern int OSReceiveMessage(void* queue, void* msg, int block);
extern int OSSendMessage(void* queue, void* msg, int block);
extern int THPVideoDecode(void* file, void* tileY, void* tileU, void* tileV, void* work);
extern void OSSuspendThread(void* thread);
extern int fn_800F9674(int);
#pragma use_lmw_stmw on
int fn_800FADD0(int* arg)
{
    int msg;
    unsigned int result;
    unsigned int count;
    int ret;
    int i;
    unsigned char* p;
    int* entry;
    int before;
    int after;
    int n;

    result = 0;
    n = *(int*)(lbl_804DB440 + 0x6c);
    p = (unsigned char*)arg[0] + n * 4 + 8;
    OSReceiveMessage(lbl_804DCDD0 + 0x1318, &msg, 1);
    entry = (int*)msg;
    ret = 0;
    count = 0;
    for (i = 0; i < *(int*)(lbl_804DB440 + 0x6c); i++) {
        if (lbl_804DB440[0x70 + i] == 0) {
            continue;
        }
        ret = THPVideoDecode((void*)entry[0], p, (void*)entry[1], (void*)(entry[2] + 1), (void*)*(int*)(lbl_804DB440 + 0x9c));
        *(int*)(lbl_804DB440 + 0xac) = ret;
        if (ret != 0) {
            if (lbl_8055775C != 0) {
                fn_800F9674(0);
            }
            lbl_8055775C = 0;
            OSSuspendThread(lbl_804DCDD0 + 0x0);
        }
        entry[3] = arg[1];
        OSSendMessage(lbl_804DCDD0 + 0x1338, entry, 1);
        before = *(int*)(lbl_804DB440 + 0xf0);
        after = *(int*)(lbl_804DB440 + 0xd8) + 1;
        *(int*)(lbl_804DB440 + 0xd8) = after;
        result = (unsigned int)after > (unsigned int)before;
        p += entry[0];
        entry += 1;
        count++;
    }
    if (lbl_8055775C != 0) {
        fn_800F9674(1);
    }
    lbl_8055775C = 0;
    return result;
}
