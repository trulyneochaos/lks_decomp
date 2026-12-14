// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern signed char lbl_80557AF8;
extern char lbl_804E06B8[], lbl_804E06A8[];
extern void __register_global_object(void *, void *, void *);
extern void __dt__Q44nw4r3snd6detail11SoundThreadFv(void *, int);
extern void OSInitMessageQueue(void *, void *, int);
extern void OSInitThreadQueue(void *);
extern void OSInitMutex(void *);
void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void)
{
    if (lbl_80557AF8 == 0) {
        void *head1 = lbl_804E06B8 + 0x388;
        void *head0 = lbl_804E06B8 + 0x37c;

        *(volatile int *)(lbl_804E06B8 + 0x37c) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x380) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x388) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x38c) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x350) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x36c) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x370) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x378) = 0;
        *(void **)(lbl_804E06B8 + 0x37c) = head0;
        *(void **)(lbl_804E06B8 + 0x380) = head0;
        *(volatile int *)(lbl_804E06B8 + 0x384) = 0;
        *(void **)(lbl_804E06B8 + 0x388) = head1;
        *(void **)(lbl_804E06B8 + 0x38c) = head1;
        lbl_804E06B8[0x394] = 0;
        OSInitMessageQueue(lbl_804E06B8 + 0x320, lbl_804E06B8 + 0x340, 4);
        OSInitThreadQueue(lbl_804E06B8 + 0x318);
        OSInitMutex(lbl_804E06B8 + 0x354);
        __register_global_object(lbl_804E06B8, __dt__Q44nw4r3snd6detail11SoundThreadFv, lbl_804E06A8);
        lbl_80557AF8 = 1;
    }
    return lbl_804E06B8;
}
