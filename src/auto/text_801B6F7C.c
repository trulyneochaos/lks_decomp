// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void StopAllSound__Q34nw4r3snd10SoundActorFi(int, int);
extern "C" void *fn_800735BC(int, void *);
extern "C" void __ct__Q34nw4r3snd12Sound3DActorFRQ34nw4r3snd18SoundArchivePlayerRQ34nw4r3snd14Sound3DManager(void *, int, int);
extern "C" void fn_80073618(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" char lbl_804A53D8[];

struct Arg {
    char *name;
    int off;
};

extern "C" int fn_801B6F7C(int self, int a, int b)
{
    void *obj;
    Arg arg;

    if (*(int *)(self + 4) != 0) {
        StopAllSound__Q34nw4r3snd10SoundActorFi(*(int *)(self + 4), 0);
        {
            void *o = *(void **)(self + 4);
            (*(void (**)(void *, short))(*(int *)o + 8))(o, -1);
        }
        *(int *)(self + 4) = 0;
        return 0;
    }
    arg.off = self + 8;
    arg.name = lbl_804A53D8;
    obj = fn_800735BC(0x80, &arg);
    if (obj != 0) {
        try {
            __ct__Q34nw4r3snd12Sound3DActorFRQ34nw4r3snd18SoundArchivePlayerRQ34nw4r3snd14Sound3DManager(obj, a, b);
        } catch (...) {
            fn_80073618(obj, &arg);
            fn_803C7660(0, 0, 0);
        }
    }
    *(void **)(self + 4) = obj;
    return 1;
}
