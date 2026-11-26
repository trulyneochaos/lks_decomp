// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029F028(void* p);
void fn_802CBBF4(void* self) {
    fn_8029F028(*(char**)((char*)self + 4));
}

void fn_802CBC04(void* p)
{
    fn_8029F028(((void**)p)[3]);
}

