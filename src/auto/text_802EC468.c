// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned long fn_80169180(void);
char* fn_801A0F14(char* p);
int fn_80341F48(const unsigned char* p);
void fn_802EC468(void* self)
{
    if (fn_80341F48((const unsigned char*)fn_801A0F14((char*)fn_80169180())) == 0) {
        *(int*)((char*)self + 0x10) = 3;
    }
}
