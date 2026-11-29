// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
void* fn_80072160(void*);
void* fn_8015865C(void);
void fn_80247354(void*, int, void*);
void fn_802C7ACC(char* self)
{
    void* a = fn_80072160(lbl_804D846C);
    fn_80247354(fn_8015865C(), 0, a);
    self[0x42] = 1;
}
