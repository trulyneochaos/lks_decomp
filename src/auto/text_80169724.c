// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802E2B2C(void*);
extern void fn_802E1ED4(void*);
extern void fn_802E3240(void*);
extern void fn_8016A26C(void*);
void fn_80169724(char* p)
{
    if (fn_802E2B2C(p + 0x6a24) != 0) {
        fn_802E1ED4(p + 0x6a24);
    }
    fn_802E3240(p + 0x6a7c);
    fn_8016A26C(p + 0xa0);
}
