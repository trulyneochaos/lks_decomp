// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80081EAC(void*, int);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
extern void dtor_801B6E84(void*, int);
extern void __destroy_arr(void*, void*, int, int);
extern void __dl__FPv(void*);
void* fn_802C7414(char* self, int count) {
    if (self != 0) {
        dtor_80081EAC(self + 0x9c, -1);
        if (self + 8 != 0) {
            __destroy_arr(self + 0x94, (void*)__dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
            dtor_801B6E84(self + 8, 0);
        }
        if (count > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
