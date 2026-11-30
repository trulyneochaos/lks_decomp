// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80169180(void);
extern void fn_802E34CC();
extern void fn_80236590(unsigned char* p, unsigned char v);
extern void fn_800AE170(void);
extern void fn_800AE7BC(void);
extern void fn_80156FA4(void* self);
void fn_800C37B8(char* self)
{
    char* p;

    if ((p = fn_80169180() + 0x6a7c) != 0) {
        fn_802E34CC(p);
    }
    fn_80236590((unsigned char*)(fn_80169180() + 0x38f0), 1);
    fn_800AE170();
    fn_800AE7BC();
    fn_80156FA4(self);
}
