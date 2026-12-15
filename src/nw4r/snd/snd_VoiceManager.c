#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
// nw4r::snd::detail::VoiceManager::~VoiceManager()
void *__dt__Q44nw4r3snd6detail12VoiceManagerFv(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x10 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0x10, 0);
        }
        if (self + 4 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 4, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_8029BBF4(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
