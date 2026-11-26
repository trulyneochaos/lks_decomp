// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029F028(void* p);
void fn_802CB304(void* p)
{
    fn_8029F028(((void**)p)[3]);
}

void fn_802CB30C(void* self) {
    fn_8029F028(*(char**)((char*)self + 4));
}
