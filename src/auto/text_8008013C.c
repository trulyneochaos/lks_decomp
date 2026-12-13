// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
extern void fn_80081370(void *);
extern void ShutdownSoundSystem__Q34nw4r3snd11SoundSystemFv(void);
extern void fn_803B57B8(void);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void dtor_800728BC(void *, int);
extern void __dl__FPv(void *);
void *fn_8008013C(void *self, int flag)
{
    u8 i;

    if (self != 0) {
        if (*(u8 *)((char *)self + 0x24) != 0) {
            i = 0;
            while (i < *(u8 *)((char *)self + 0x24)) {
                if (*(u8 *)((char *)self + 0x24) > i) {
                    fn_80081370(*(char **)((char *)self + 0x28) + i * 0x150);
                }
                i++;
            }
            ShutdownSoundSystem__Q34nw4r3snd11SoundSystemFv();
            fn_803B57B8();
            *(u8 *)((char *)self + 0x24) = 0;
        }
        if ((char *)self + 0x34 != 0 && (char *)self + 0x40 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)self + 0x40, 0);
        }
        dtor_800728BC(self, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
