// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047E4CC[];
extern char lbl_804AA740[];
extern char lbl_804AA71C[];
extern int AllocImpl__Q44nw4r3snd6detail8PoolImplFv(void *);
extern void *OSDisableInterrupts(void);
extern void OSRestoreInterrupts(void *);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern void *GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(void *self, void *data, int count);
extern char __vt__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTask[];
extern void __ct__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(int *);
typedef struct {
    int node;
} Iter;

struct StrmLoadTask {
    void *vtable;
    int mFlags;
    int mFlags2;
    unsigned char mByte;
    char pad[3];
    char *mStrmPlayer;
    void *mFileStream;
    int mSize;
    int mOffset;
    int mBlockSize;
    int mBufferBlockIndex;
    unsigned char mNeedUpdateAdpcmLoop;
    char pad2[3];
    int mLinkNext;
    int mLinkPrev;
    char *mParent;
};
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80296348(char *self)
{
    int n;
    int a, b, c;
    int flag;
    void *task;
    char *iter;
    void *saved;
    void *it;

    *(int *)(self + 0x164) += 1;
    if (*(unsigned char *)(self + 0x12a) != 0) {
        goto done;
    }
    if (*(int *)(self + 0x14c) < *(int *)(self + 0xfc) - 1) {
        n = *(int *)(self + 0x100);
    } else {
        n = *(int *)(self + 0x110);
    }
    a = n;
    b = *(unsigned short *)(self + 0xec) + n * *(int *)(self + 0x82c);
    c = *(int *)(self + 0xf8) + *(int *)(self + 0x14c) * (*(unsigned short *)(self + 0xec) + *(int *)(self + 0x100) * *(int *)(self + 0xe4));
    if ((a & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x62f, lbl_8047E4CC + 0x2c5, a);
    }
    if ((b & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x630, lbl_8047E4CC + 0x453, b);
    }
    if ((c & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x631, lbl_8047E4CC + 0x310, c);
    }
    flag = 0;
    if (*(int *)(self + 0x148) == 0 && *(int *)(self + 0xdc) == 3) {
        flag = 1;
    }
    task = (void *)AllocImpl__Q44nw4r3snd6detail8PoolImplFv(self + 0x19c);
    if (task == 0) {
        task = 0;
    } else {
        *(int *)((char *)task + 4) = 0;
        *(int *)((char *)task + 8) = 0;
        *(unsigned char *)((char *)task + 0xc) = 0;
        *(void **)((char *)task + 0) = __vt__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTask;
        *(int *)((char *)task + 0x10) = 0;
        *(int *)((char *)task + 0x14) = 0;
        *(int *)((char *)task + 0x18) = 0;
        *(int *)((char *)task + 0x1c) = 0;
        *(int *)((char *)task + 0x20) = 0;
        *(int *)((char *)task + 0x24) = -1;
        *(unsigned char *)((char *)task + 0x28) = 0;
        *(int *)((char *)task + 0x2c) = 0;
        *(int *)((char *)task + 0x30) = 0;
    }
    if (task == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x637, lbl_8047E4CC + 0x49d);
    }
    *(char **)((char *)task + 0x10) = self;
    *(int *)((char *)task + 0x14) = *(int *)(self + 0x824);
    *(int *)((char *)task + 0x18) = b;
    *(int *)((char *)task + 0x1c) = c;
    *(int *)((char *)task + 0x20) = n;
    *(int *)((char *)task + 0x24) = *(int *)(self + 0x148);
    *(unsigned char *)((char *)task + 0x28) = flag;
    saved = OSDisableInterrupts();
    *(char **)((char *)task + 0x34) = self;
    if (task == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA740, 0x233, lbl_804AA71C);
    }
    iter = self + 0x194;
    it = &iter;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x190, it, (char *)task + 0x2c);
    n = 1;
    if (*(unsigned char *)(self + 0x11e) != 0) {
        n = 2;
    }
    AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), task, n);
    *(int *)(self + 0x14c) += 1;
    if (*(int *)(self + 0x14c) > *(int *)(self + 0x160)) {
        if (*(unsigned char *)(self + 0xe0) != 0) {
            *(int *)(self + 0x14c) = *(int *)(self + 0x15c);
        } else {
            *(unsigned char *)(self + 0x12a) = 1;
        }
    }
    OSRestoreInterrupts(saved);
    goto done;
done:
    *(int *)(self + 0x148) += 1;
    if (*(int *)(self + 0x148) >= *(int *)(self + 0x144)) {
        *(int *)(self + 0x148) = 0;
        a = *(int *)(self + 0x160);
        b = *(int *)(self + 0x140);
        c = *(int *)(self + 0x15c);
        n = (b + 1) - ((a - *(int *)(self + 0x14c)) + 1);
        if (n % ((a - c) + 1) == 0) {
            *(int *)(self + 0x144) = b + 1;
        }
    }
    OSRestoreInterrupts(saved);
}
