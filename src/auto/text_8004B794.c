// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void DetachSound__Q34nw4r3snd11SoundHandleFv(void* p);
void __dl__FPv(void* p);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void* __dt__Q34nw4r3snd11SoundHandleFv(void* self, int flag) {
    if (self != 0) {
        DetachSound__Q34nw4r3snd11SoundHandleFv(self);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop
