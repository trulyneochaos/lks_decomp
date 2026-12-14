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

typedef struct LinkNode {
    struct LinkNode *next;
    void *data;
} LinkNode;

typedef struct LinkList {
    LinkNode *first;
    LinkNode *end;
} LinkList;

static inline LinkList *ListInit(void)
{
    LinkList *list;
    int level;

    level = OSDisableInterrupts();
    list = (LinkList *)lbl_804DFA44;
    if (lbl_80557AC0 == 0) {
        list->first = 0;
        list->end = 0;
        *(void **)lbl_804DFA44 = 0;
        list->first = (LinkNode *)&list->first;
        list->end = (LinkNode *)&list->first;
        __register_global_object(lbl_804DFA44, fn_8027D014, lbl_804DFA38);
        lbl_80557AC0 = 1;
    }
    OSRestoreInterrupts(level);
    return list;
}
