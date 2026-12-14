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

extern char lbl_8027D14C_0;
extern char lbl_8027D14C_4;
extern char lbl_8027D14C_8;

static inline void ListInit(void)
{
    ListHead *list;
    int level;

    level = OSDisableInterrupts();
    if (lbl_80557AC0 == 0) {
        list = (ListHead *)lbl_804DFA44;
        list->next = (ListHead *)&lbl_8027D14C_4;
        list->end = (ListHead *)&lbl_8027D14C_4;
        list->prev = (ListHead *)&lbl_8027D14C_0;
        *(ListHead **)&lbl_8027D14C_4 = (ListHead *)&lbl_8027D14C_4;
        *(ListHead **)&lbl_8027D14C_8 = (ListHead *)&lbl_8027D14C_4;
        __register_global_object(&lbl_8027D14C_0, fn_8027D014, lbl_804DFA38);
        lbl_80557AC0 = 1;
    }
    OSRestoreInterrupts(level);
}

void fn_8027D14C(char *self, int a, int len)
{
    ListHead *head;
    char *end = self + len;
    ListHead *cur;
    ListHead *next;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    ListInit();
    head = (ListHead *)lbl_804DFA44;
    next = (ListHead *)head->next;
    while (next != (ListHead *)(lbl_804DFA44 + 0x4)) {
        cur = next;
        next = (ListHead *)cur->next;
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F84, 0x23d, lbl_804A8F60, 0);
        }
        ((void (*)(void *, char *, char *)) cur->end)(cur, self, end);
        ListInit();
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
