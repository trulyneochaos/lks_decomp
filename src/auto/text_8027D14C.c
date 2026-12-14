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

static inline ListHead *ListInit(void)
{
    ListHead *list;
    int level;

    level = OSDisableInterrupts();
    list = (ListHead *)lbl_804DFA44;
    if (lbl_80557AC0 == 0) {
        *(void **)(lbl_804DFA44 + 0x4) = 0;
        *(void **)(lbl_804DFA44 + 0x8) = 0;
        *(void **)lbl_804DFA44 = 0;
        list->next = (ListHead *)(lbl_804DFA44 + 0x4);
        list->end = (ListHead *)(lbl_804DFA44 + 0x4);
        __register_global_object(lbl_804DFA44, fn_8027D014, lbl_804DFA38);
        lbl_80557AC0 = 1;
    }
    OSRestoreInterrupts(level);
    return list;
}

void fn_8027D14C(char *self, int a, int len)
{
    char *end = self + len;
    ListHead *head;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    ListInit();
    head = (ListHead *)lbl_804DFA44;
    for (head = (ListHead *)head->next; head != (ListHead *)(lbl_804DFA44 + 0x4); head = (ListHead *)head->next) {
        if (head == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F84, 0x23d, lbl_804A8F60, 0);
        }
        ((void (*)(void *, char *, char *)) *(void **)((char *)head + 0x4))(head, self, end);
        ListInit();
        head = (ListHead *)lbl_804DFA44;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
