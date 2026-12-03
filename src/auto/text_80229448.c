// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800F3F64(void* entry);
extern int fn_802395D8(void* state);
extern void fn_8023963C(void* state);
extern void fn_800F408C(void* entry);
void fn_80229448(char* self)
{
    char* entry = *(char**)(self + 8);
    int i;

    for (i = 0; i < *(int*)(self + 0xc); i++, entry += 0x68) {
        if (fn_800F3F64(entry) && fn_802395D8(entry + 0x5c)) {
            fn_8023963C(entry + 0x5c);
            fn_800F408C(entry);
        }
    }
}
