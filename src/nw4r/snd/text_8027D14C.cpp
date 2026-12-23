extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern char lbl_80557AC0;
extern char lbl_804DFA44[];
extern char lbl_804DFA38[];
extern char lbl_804A8F84[];
extern char lbl_804A8F60[];
extern void fn_8027D014(void);
extern void __register_global_object(void *, void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

typedef struct ListHead {
    struct ListHead *prev;
    struct ListHead *next;
    struct ListHead *end;
} ListHead;

typedef struct { int level; } IntLock8027D14C;
static inline void LockInit8027D14C(IntLock8027D14C *l) { l->level = OSDisableInterrupts(); }
static inline void LockDone8027D14C(IntLock8027D14C *l) { OSRestoreInterrupts(l->level); }
static inline void ListCleanup8027D14C(void)
{
    ListHead *list;

    if (lbl_80557AC0 == 0) {
        list = (ListHead *)lbl_804DFA44;
        *(void **)(lbl_804DFA44 + 0x4) = 0;
        *(void **)(lbl_804DFA44 + 0x8) = 0;
        *(void **)lbl_804DFA44 = 0;
        list->next = (ListHead *)(lbl_804DFA44 + 0x4);
        list->end = (ListHead *)(lbl_804DFA44 + 0x4);
        __register_global_object(lbl_804DFA44, (void *)fn_8027D014, lbl_804DFA38);
        lbl_80557AC0 = 1;
    }
}

static inline void ListInit(void)
{
    ListHead *list;
    int level;

    level = OSDisableInterrupts();
    if (lbl_80557AC0 == 0) {
        list = (ListHead *)lbl_804DFA44;
        *(void **)(lbl_804DFA44 + 0x4) = 0;
        *(void **)(lbl_804DFA44 + 0x8) = 0;
        *(void **)lbl_804DFA44 = 0;
        list->next = (ListHead *)(lbl_804DFA44 + 0x4);
        list->end = (ListHead *)(lbl_804DFA44 + 0x4);
        __register_global_object(lbl_804DFA44, (void *)fn_8027D014, lbl_804DFA38);
        lbl_80557AC0 = 1;
    }
    OSRestoreInterrupts(level);
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(char *self, int a, int len)
{
    ListHead *head;
    char *end = self + len;
    ListHead *cur;
    ListHead *first;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    ListInit();
    head = (ListHead *)lbl_804DFA44;
    first = (ListHead *)head->next;
    while (first != (ListHead *)(lbl_804DFA44 + 0x4)) {
        cur = first;
        first = (ListHead *)cur->next;
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F84, 0x23d, lbl_804A8F60, 0);
        }
        ((void (*)(void *, char *, char *)) cur->end)(cur, self, end);
        ListInit();
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

}
