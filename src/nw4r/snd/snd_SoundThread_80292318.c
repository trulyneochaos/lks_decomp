// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern signed char lbl_80557AF8;
extern char lbl_804E06B8[], lbl_804E06A8[];
extern char lbl_804AA54C[], lbl_804AA528[];
extern void OSInitMessageQueue(void *, void *, int);
extern void OSInitThreadQueue(void *);
extern void OSInitMutex(void *);
extern void __register_global_object(void *, void *, void *);
extern void __dt__Q44nw4r3snd6detail11SoundThreadFv(void *, int);
extern void OSSendMessage(void *, void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8029C544(void *);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);

void fn_80292318(void)
{
    char *p;
    char *node;
    char *head;
    char *next;
    char *test;

    p = lbl_804E06B8;
    if (lbl_80557AF8 == 0) {
        *(int *)(p + 0x37c) = 0;
        *(int *)(p + 0x380) = 0;
        *(int *)(p + 0x388) = 0;
        *(int *)(p + 0x38c) = 0;
        *(int *)(p + 0x350) = 0;
        *(int *)(p + 0x36c) = 0;
        *(int *)(p + 0x370) = 0;
        *(int *)(p + 0x378) = 0;
        *(char **)(p + 0x37c) = p + 0x37c;
        *(char **)(p + 0x380) = p + 0x37c;
        *(int *)(p + 0x384) = 0;
        *(char **)(p + 0x388) = p + 0x388;
        *(char **)(p + 0x38c) = p + 0x388;
        *(char *)(p + 0x394) = 0;
        OSInitMessageQueue(p + 0x320, p + 0x340, 4);
        OSInitThreadQueue(p + 0x318);
        OSInitMutex(p + 0x354);
        __register_global_object(p, __dt__Q44nw4r3snd6detail11SoundThreadFv, lbl_804E06A8);
        lbl_80557AF8 = 1;
    }
    OSSendMessage(p + 0x320, (void *)1, 0);
    head = p + 0x388;
    node = *(char **)(p + 0x388);
    while (node != head) {
        next = *(char **)node;
        test = node;
        if (test == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA54C, 0x23d, lbl_804AA528);
        }
        (*(void (**)(char *))(*(char **)test + 0x10))(test);
        node = next;
    }
    fn_8029C544(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv());
}
