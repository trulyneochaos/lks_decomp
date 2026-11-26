// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EFA4(void *a, void *b);
void fn_8029EFA4(void *a, void *b);
void fn_802CA488(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x4));
}

void fn_802CA498(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x8));
}

void fn_802CA4A8(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0xC));
}

void fn_802CA4B8(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x10));
}

void fn_802CA4C8(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x14));
}

void fn_802CA4D8(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x18));
}

void fn_802CA4E8(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x1c));
}

