// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0(void*);
char* fn_80059AB4(void);
void fn_80090738(void*, int);
#pragma optimize_for_size on
int fn_801745C4(void* self, int event) {
    int state;
    if (event != 1) {
        return 0;
    }
    state = fn_8016FEB0(self);
    fn_80090738(fn_80059AB4() + 0x164c, state != 0);
    return 1;
}
