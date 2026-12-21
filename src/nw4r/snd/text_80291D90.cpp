// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char sTaskThread__Q34nw4r3snd11SoundSystem[];
extern char lbl_804E0378[];
void fn_8029840C(void* p);
void fn_80298420(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80291D90(void) {
    fn_8029840C(sTaskThread__Q34nw4r3snd11SoundSystem);
    __register_global_object(sTaskThread__Q34nw4r3snd11SoundSystem, (void *)fn_80298420, lbl_804E0378);
}
} // extern "C"

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_80291D90 = (void*)fn_80291D90;
}
