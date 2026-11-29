// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9964[];
extern char lbl_804D9958[];
extern float lbl_805590E0;
void dtor_80099A6C(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80099A38(void) {
    *(float *)(lbl_804D9964 + 8) = lbl_805590E0;
    *(int *)(lbl_804D9964 + 0xc) = 0;
    *(char *)(lbl_804D9964 + 0x10) = 1;
    __register_global_object(lbl_804D9964, dtor_80099A6C, lbl_804D9958);
}
typedef struct { char pad[8]; float f; int i; char c; } S99A;
