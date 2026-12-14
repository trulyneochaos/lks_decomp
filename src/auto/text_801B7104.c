// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_80158654(void);
extern void *fn_80158668(void);
extern int fn_8015B3AC(void *ctx, int idx);
extern int fn_8015F7D8(char *p);
extern void fn_8015F7FC(char *p);
extern int fn_8015DE8C(void *ctx, unsigned char b, const char *name);
extern int strstr(const char *s, const char *sub);
extern int fn_8033ED30(void *h, void *obj);
extern void detail_StartSound__Q34nw4r3snd14SoundStartableFPQ34nw4r3snd11SoundHandlePCcPCQ44nw4r3snd14SoundStartable9StartInfo(void *self, void *handle, const char *name, const void *info);
extern char lbl_80471564[];
int fn_801B7104(char *self, char *name, int a3, float vol)
{
    void *handle;
    int id;
    int (*fn)(char *);

    if (*(void **)(self + 4) == 0) {
        return 0;
    }
    if (fn_80158654() != 0) {
        if (fn_8015B3AC((void *)fn_80158654(), 1) == 0) {
            return 0;
        }
    }
    if (fn_8015F7D8((char *)fn_80158654()) == 0) {
        return 0;
    }
    id = fn_8015DE8C((void *)fn_80158654(), *(unsigned char *)(self + 0x88), name);
    handle = 0;
    if (id != 0) {
        fn = ((int (*)(char *))((void **)self)[0x20 / 4]);
        if (fn(self) != 0) {
            handle = (void *)fn(self);
        }
        if (handle != 0) {
            detail_StartSound__Q34nw4r3snd14SoundStartableFPQ34nw4r3snd11SoundHandlePCcPCQ44nw4r3snd14SoundStartable9StartInfo(*(void **)(self + 4), handle, name, 0);
            fn_8015F7FC((char *)fn_80158654());
            strstr(name, lbl_80471564);
            if (a3 != 0) {
                fn_8033ED30(fn_80158668(), handle);
            }
            *(float *)(*(char **)(self + 4) + 0x48) = vol;
        }
    }
    return id;
}
