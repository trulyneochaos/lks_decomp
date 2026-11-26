// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029F028(void* p);
void fn_8029EFA4(void *a, void *b);
void fn_802CB2CC(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x8));
}

void fn_802CB2DC(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0xC));
}

void fn_802CB2EC(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x4));
}

void fn_802CB2FC(void* p)
{
    fn_8029F028(((void**)p)[2]);
}

void fn_802CB304(void* p)
{
    fn_8029F028(((void**)p)[3]);
}

void fn_802CB30C(void* self) {
    fn_8029F028(*(char**)((char*)self + 4));
}
