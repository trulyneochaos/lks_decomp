// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EFA4(void *a, void *b);
void fn_802CBEF4(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x4));
}

void fn_802CBF04(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x8));
}

void fn_802CBF14(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0xC));
}

void fn_802CBF24(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x10));
}

void fn_802CBF34(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x14));
}
