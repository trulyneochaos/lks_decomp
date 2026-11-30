// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned int strlen(const char*);
extern void* memset(void*, int, unsigned int);
extern void fn_803CE4F0(char*, const char*, int);
extern void* lbl_80497610[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void* fn_80064268(void* self, const char* s)
{
    unsigned int len;
    *(void**)self = lbl_80497610;
    memset((char*)self + 4, 0, 0x10);
    if (s == 0) {
        return self;
    }
    len = strlen(s);
    if (len > 0xf) {
        len = 0xf;
    }
    fn_803CE4F0((char*)self + 4, s, len);
    return self;
}
