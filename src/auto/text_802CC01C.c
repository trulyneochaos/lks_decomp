// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029F028(void* p);
void fn_802CC01C(void* self) {
    fn_8029F028(*(char**)((char*)self + 4));
}

void fn_8029EFA4(void *a, void *b);
void fn_802CC024(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x1c));
}

void fn_802CC034(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x20));
}

