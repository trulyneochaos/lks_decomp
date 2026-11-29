// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BD4C[];
void fn_800EE64C(void* dst, const void* src)
{
    *(char* volatile*)dst = lbl_8049BD4C;
    *(volatile unsigned short*)((char*)dst + 4) = *(const volatile unsigned short*)((const char*)src + 4);
    *(volatile unsigned int*)((char*)dst + 8) = *(const volatile unsigned int*)((const char*)src + 8);
}
