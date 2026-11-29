// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[8]; float f; int i; char c; } S99A;
extern S99A lbl_804D9964;
extern char lbl_804D9958[];
extern float lbl_805590E0;
void dtor_80099A6C(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80099A38(void) {
    lbl_804D9964.f = lbl_805590E0;
    lbl_804D9964.i = 0;
    lbl_804D9964.c = 1;
    __register_global_object(&lbl_804D9964, dtor_80099A6C, lbl_804D9958);
}
