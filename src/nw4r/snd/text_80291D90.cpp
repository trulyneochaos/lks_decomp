// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char sTaskThread__Q34nw4r3snd11SoundSystem[];
extern char lbl_804E0378[];
void __ct__Q44nw4r3snd6detail10TaskThreadFv(void* p);
void __dt__Q44nw4r3snd6detail10TaskThreadFv(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80291D90(void) {
    __ct__Q44nw4r3snd6detail10TaskThreadFv(sTaskThread__Q34nw4r3snd11SoundSystem);
    __register_global_object(sTaskThread__Q34nw4r3snd11SoundSystem, (void *)__dt__Q44nw4r3snd6detail10TaskThreadFv, lbl_804E0378);
}
} // extern "C"

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_80291D90 = (void*)fn_80291D90;
}
