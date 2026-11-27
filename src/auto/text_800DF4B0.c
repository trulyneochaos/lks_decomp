// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void* fn_8008FB58(void* node, unsigned long key);
void fn_800DF4B0(unsigned long key)
{
    fn_8008FB58((char*)fn_80059AB4() + 0x164c, key);
}
