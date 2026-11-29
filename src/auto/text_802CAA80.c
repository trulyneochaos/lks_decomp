// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EFA4(void *a, void *b);
void fn_802CAA80(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x4));
}

void fn_802CAA90(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x8));
}

void fn_802CAAA0(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0xC));
}

void fn_802CAAB0(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x10));
}

void fn_802CAAC0(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x14));
}

void fn_802CAAD0(void *self, void *arg) {
    fn_8029EFA4(arg, *(void **)((char *)self + 0x18));
}

void fn_802CAAE0(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x1c));
}

void fn_802CAAF0(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x20));
}

void fn_802CAB00(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x34));
}

void fn_802CAB10(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x38));
}

void fn_802CAB20(void *p, void *q)
{
    fn_8029EFA4(q, *(void **)((char *)p + 0x3c));
}

void fn_802CAB30(void *self, void *arg)
{
    fn_8029EFA4(arg, *(void **)((char *)self + 0x40));
}

