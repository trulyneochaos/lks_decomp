// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern char lbl_804AA4EC[];
extern char lbl_804AA4C8[];
extern char lbl_804AA54C[];
extern char lbl_804AA528[];
extern char lbl_8047DF48[];
typedef unsigned int u32;
typedef unsigned int OSMessage;
extern int OSReceiveMessage(void *queue, OSMessage *msg, u32 flags);
extern void OSLockMutex(void *mutex);
extern void OSUnlockMutex(void *mutex);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern u32 OSGetTick(void);
extern void fn_802785F8(void);
extern void fn_8027BCA0(void);
extern void fn_8029C43C(void);
extern void fn_802730D8(void);
extern void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(void);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void CalcRandom__Q44nw4r3snd6detail4UtilFv(void);

static inline void Walk(void **list, int sel)
{
    void **cur;
    void **it;
    void *node;
    int slot;
    char *file;
    char *msg;

    cur = (void **)list[0];
    it = list;
    while (cur != it) {
        node = cur;
        cur = (void **)cur[0];
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(sel == 1 ? lbl_804AA54C : lbl_804AA4EC, 0x23d,
                                       sel == 1 ? lbl_804AA528 : lbl_804AA4C8);
        }
        {
            void *v = node;
            if (sel == 0) {
                (*(void (**)(void *))((char *)(*(void ***)((char *)v + 8)) + 0x14))(v);
            } else if (sel == 2) {
                (*(void (**)(void *))((char *)(*(void ***)((char *)v + 8)) + 0xc))(v);
            } else {
                (*(void (**)(void *))((char *)(*(void ***)((char *)v + 8)) + 0x10))(v);
            }
        }
    }
}

void fn_802925B4(char *self)
{
    OSMessage msg;
    u32 a;
    u32 b;
    void *lock;

    OSReceiveMessage(self + 0x320, &msg, 1);
    if (msg == 1) {
        lock = self + 0x354;
        OSLockMutex(lock);
        Walk((void **)(self + 0x37c), 0);
        a = OSGetTick();
        GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
        fn_802785F8();
        GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        fn_802730D8();
        Walk((void **)(self + 0x388), 1);
        GetInstance__Q44nw4r3snd6detail14ChannelManagerFv();
        fn_8027BCA0();
        CalcRandom__Q44nw4r3snd6detail4UtilFv();
        GetInstance__Q44nw4r3snd6detail12VoiceManagerFv();
        fn_8029C43C();
        b = OSGetTick();
        *(u32 *)(self + 0x390) = b - a;
        Walk((void **)(self + 0x37c), 2);
        OSUnlockMutex(lock);
        return;
    }
    if (msg != 2) {
        u32 v = **(u32 **)(self + 0x350);
        if ((v + 0x21530000) - 0x2153babe != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047DF48, 0x139, lbl_8047DF48 + 0xbf);
        }
    } else {
        Walk((void **)(self + 0x388), 4);
    }
}
