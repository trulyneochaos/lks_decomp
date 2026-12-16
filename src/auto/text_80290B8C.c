// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma sdata_threshold 0
#pragma push

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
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
extern "C" void fn_80290B8C(char *self)
{
    struct Lock {
        Lock() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
        ~Lock() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354); }
    };

    if (lbl_80557AE8[0] == 0) {
        __construct_array(lbl_804DFD78, fn_802906A8, fn_802906C8, 0xc, 0x80);
        __register_global_object(lbl_804DFD78, fn_80290E38, lbl_804DFD68);
        lbl_80557AE8[0] = 1;
    }

    {
        Lock lock;
        char *node;
        char *end;

        node = *(char **)(self + 0xc);
        end = self + 0xc;
        while (node != end) {
            char *link = node;
            char *sound;
            int prio;
            int key;
            char *pos;

            if (!node)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA4BC, 0x1f1, lbl_804AA498);
            if (!node)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA45C, 0x23d, lbl_804AA438);
            sound = node - 0xf0;
            if (!sound)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AA48C, 0x193, lbl_804AA468);
            pos = node;
            Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(self + 0xc, &pos);

            prio = (unsigned char)sound[0x8c] + *(int *)(sound + 0x48);
            prio = prio > 127 ? 127 : prio < 0 ? 0 : prio;
            key = (unsigned char)sound[0x8c] + *(int *)(sound + 0x48);
            key = key > 127 ? 127 : key < 0 ? 0 : key;
            {
                char *iter;
                if (!sound)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA3CC, 0x233, lbl_804AA3A8);
                iter = self + 0xc + key * 0xc;
                pos = iter;
                Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(iter, &pos, sound + 0xf0);
            }
            node = *(char **)(self + 0xc);
        }
    }
    {
        Lock lock;
        int i;
        char *slot;

        slot = lbl_804DFD78;
        for (i = 0; i < 0x80; i++, slot += 0xc) {
            while (*(char **)slot != 0) {
                char *node = *(char **)slot;
                char *pos;
                char *sound;

                if (!node)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA4BC, 0x1f1, lbl_804AA498);
                if (!node)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA45C, 0x23d, lbl_804AA438);
                sound = node - 0xf0;
                if (!sound)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA48C, 0x193, lbl_804AA468);
                pos = node;
                Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(slot, &pos);
                if (!sound)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AA3CC, 0x233, lbl_804AA3A8);
                pos = self + 0xc;
                Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0xc, &pos, sound + 0xf0);
            }
        }
    }
}
