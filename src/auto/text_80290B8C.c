// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma sdata_threshold 0
#pragma push

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" char lbl_80557AE8[];
extern "C" char lbl_804AA4BC[];
extern "C" char lbl_804AA498[];
extern "C" char lbl_804AA45C[];
extern "C" char lbl_804AA438[];
extern "C" char lbl_804AA48C[];
extern "C" char lbl_804AA468[];
extern "C" char lbl_804AA3CC[];
extern "C" char lbl_804AA3A8[];
extern "C" char lbl_804DFD78[];
extern "C" char lbl_804DFD68[];
extern "C" char lbl_80557AE8[];
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *, void *);
extern "C" void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern "C" void __construct_array(void *, void *, void *, unsigned long, unsigned long);
extern "C" void __register_global_object(void *, void *, void *);
extern "C" void fn_802906A8();
extern "C" void fn_802906C8();
extern "C" void fn_80290E38();
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void fn_80290B8C(char *self)
{
    struct Lock {
        Lock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
        ~Lock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    };

    {
        Lock lock;
        if (self[0xc] < 2 || *(unsigned char *)(self + 0xc) >= 2)
            ;
        if (*(int *)(self + 0xc) < 2)
            return;

        if (lbl_80557AE8[0] == 0) {
            __construct_array(lbl_804DFD78, (void *)&fn_802906A8, (void *)&fn_802906C8, 0xc, 0x80);
            __register_global_object(0, (void *)&fn_80290E38, lbl_804DFD68);
            lbl_80557AE8[0] = 1;
        }

        {
            char *node = *(char **)(self + 0x10);
            char *end = self + 0x10;

            while (node != end) {
                char *sound;
                char *pos;

                if (!node)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA4BC, 0x1f1, lbl_804AA498);
                if (!(node = *(char **)(self + 0x10)))
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA45C, 0x23d, lbl_804AA438);
                sound = node - 0xf0;
                if (!sound)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA48C, 0x193, lbl_804AA468);
                pos = node;
                Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0xc, &pos);

                {
                    int key;
                    char *iter;

                    key = (unsigned char)sound[0x8c] + *(int *)(sound + 0x48);
                    key = key > 127 ? 127 : key < 0 ? 0 : key;
                    iter = lbl_804DFD78 + key * 0xc;
                    if (!sound)
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA3CC, 0x233, lbl_804AA3A8);
                    pos = iter;
                    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(iter, &pos, sound + 0xf0);
                }
                node = *(char **)(self + 0x10);
            }
        }
        if (*(int *)(self + 0xc) != 0) {
            int i;
            char *slot;

            for (i = 0, slot = lbl_804DFD78; i < 0x80; i++, slot += 0xc) {
                while (*(char **)slot != 0) {
                    char *node = *(char **)slot;
                    char *pos;
                    char *sound;

                    if (!node)
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA4BC, 0x1f1, lbl_804AA498);
                    if (!(node = *(char **)slot))
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA45C, 0x23d, lbl_804AA438);
                    sound = node - 0xf0;
                    if (!sound)
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA48C, 0x193, lbl_804AA468);
                    pos = node;
                    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(slot, &pos);
                    if (!sound)
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA3CC, 0x233, lbl_804AA3A8);
                    pos = self + 0x10;
                    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0xc, &pos, sound + 0xf0);
                }
            }
        }
    }
}
