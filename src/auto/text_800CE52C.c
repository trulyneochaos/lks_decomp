// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049A394[];
void* fn_80090740(void* self);
void* fn_80083FB0(void* p, int a);
void* fn_800CE52C(void* self)
{
    unsigned char* object = self;
    fn_80090740(self);
    *(void**)self = lbl_8049A394;
    fn_80083FB0(object + 0x20, 0);
    *(int*)(object + 0x2C) = 0;
    object[0x34] = 0;
    return self;
}
