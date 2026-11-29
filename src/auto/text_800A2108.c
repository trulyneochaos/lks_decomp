// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80156F38(void* self);
extern char lbl_80499810[];
int* fn_800A2108(int* self) {
    fn_80156F38(self);
    self[0] = (int)&lbl_80499810;
    self[6] = (int)((char*)&lbl_80499810 + 0x20);
    (*(void (**)(int*))(self[0] + 0xc))(self);
    return self;
}
