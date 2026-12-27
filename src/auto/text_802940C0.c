// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj802940C0 {
    char pad_0x0[0x11c];
    unsigned char unk_0x11c;
    unsigned char unk_0x11d;
    char pad_0x11e[2];
    unsigned char unk_0x120;
    unsigned char unk_0x121;
    unsigned char unk_0x122;
    char pad_0x123[0x45];
    int unk_0x168;
    int unk_0x16c;
    char pad_0x170[0x824 - 0x170];
    char *unk_0x824;
    char pad_0x828[0x11c];
} Obj802940C0;

typedef struct Obj2_802940C0 {
    char pad_0x0[0x10];
    int unk_0x10;
} Obj2_802940C0;

typedef struct Obj3_802940C0 {
    char pad_0x0[0x64];
    int unk_0x64;
} Obj3_802940C0;

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern char *GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *mgr, void *item);
extern void AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(char *self, void *data, int count);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047E4CC[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int Prepare__Q44nw4r3snd6detail10StrmPlayerFPQ34nw4r2ut10FileStreamQ54nw4r3snd6detail10StrmPlayer15StartOffsetTypei(char *self, char *a1, int a2, int a3)
{
    Obj2_802940C0 *p = (Obj2_802940C0 *)(self + 0x10c);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (((Obj802940C0 *)self)->unk_0x11c == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0xe6, lbl_8047E4CC + 0xf9);
    }
    if (a1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0xe7, lbl_8047E4CC + 0x11a);
    }
    if (((int (*)(char *))(*(void ***)a1)[0xb])(a1) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0xe8, lbl_8047E4CC + 0x145);
    }
    if (((int (*)(char *))(*(void ***)a1)[0x14])(a1) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0xe9, lbl_8047E4CC + 0x171);
    }
    *(char **)(self + 0x824) = a1;
    *(int *)(self + 0x168) = a2;
    *(int *)(self + 0x16c) = a3;
    ((Obj802940C0 *)self)->unk_0x120 = 0;
    ((Obj802940C0 *)self)->unk_0x121 = 0;
    ((Obj802940C0 *)self)->unk_0x122 = 0;
    ((Obj802940C0 *)self)->unk_0x11d = 1;
    if (p != 0) {
        RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), self + 0xd0);
    }
    *(char **)(self + 0x180) = self;
    *(char **)(self + 0x184) = *(char **)(self + 0x824);
    *(int *)(self + 0x188) = *(int *)(self + 0x168);
    *(int *)(self + 0x18c) = *(int *)(self + 0x16c);
    AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), self + 0x170, 1);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}
