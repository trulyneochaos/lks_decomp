// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void* fn_8019E388(void*);
unsigned int fn_8029EF28(void*);
void* fn_8019E3F0(char* self, unsigned int id)
{
    void* r = fn_8019E388(self);
    void* o = *(void**)(self + 0xbd4);
    if (o != 0 && id == fn_8029EF28(o)) {
        r = *(void**)(self + 0xbd4);
    }
    return r;
}
