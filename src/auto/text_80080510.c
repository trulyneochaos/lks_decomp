// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80081370(void *p);
extern void ShutdownSoundSystem__Q34nw4r3snd11SoundSystemFv(void);
extern void fn_803B57B8(void);
void fn_80080510(unsigned char *self) {
    unsigned char i;

    for (i = 0; i < self[0x24]; i++) {
        if (self[0x24] > i) {
            fn_80081370((void *)(*(int *)(self + 0x28) + i * 0x150));
        }
    }
    ShutdownSoundSystem__Q34nw4r3snd11SoundSystemFv();
    fn_803B57B8();
    self[0x24] = 0;
}
