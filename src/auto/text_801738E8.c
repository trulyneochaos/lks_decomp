// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E6F14[];
extern int fn_8016FEB0(void* self);
extern void fn_803427F4(void* dst, int value);

int fn_801738E8(void* self, int flag) {
    if (flag != 1) {
        return 0;
    }
    fn_803427F4(lbl_804E6F14, (int)(float)fn_8016FEB0(self));
    return 1;
}
