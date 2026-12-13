// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557AB8;
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
extern void *__dt__Q44nw4r3snd6detail14ChannelManagerFv(void *, int);
extern void *__register_global_object(void *, void *, void *);
void *GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(void)
{
    if (lbl_80557AB8 == 0) {
        void *self = lbl_804DFA18 + 0x8;

        *(volatile int *)(lbl_804DFA18 + 0x8) = 0;
        *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
        *(int *)(lbl_804DFA18 + 0x0) = 0;
        *(int *)(lbl_804DFA18 + 0x4) = 0;
        *(void **)(lbl_804DFA18 + 0x8) = self;
        *(void **)(lbl_804DFA18 + 0xc) = self;
        lbl_804DFA18[0x10] = 0;
        *(int *)(lbl_804DFA18 + 0x14) = 0;
        __register_global_object(lbl_804DFA18, __dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08);
        lbl_80557AB8 = 1;
    }
    return lbl_804DFA18;
}
