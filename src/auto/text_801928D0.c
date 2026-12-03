// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80191284(char*);
extern int fn_80271B5C(char*, int, int, int, int, int, int);
extern void* fn_802E3F4C(int, int);
extern void fn_8019DE38(void*);
extern void fn_80272558(char*, int, int);
extern void fn_80192978(char*);
void fn_801928D0(char* self) {
    int value = *(int*)(self + 0x1900);
    int previous = fn_80191284(self + 0x18);
    if (fn_80271B5C(self + 0x18, 0, value, 0, 0, 1, 1) &&
        previous == fn_80191284(self + 0x18)) {
        void* object = fn_802E3F4C(0, 0);
        if (object) {
            fn_8019DE38(object);
            fn_80272558(self + 0x18, 0, 0);
            self[0x1b51] = 0;
        }
    }
    fn_80192978(self);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
