// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A408;
extern void fn_800EC8F4(void *obj, float *out);
extern void fn_8012D73C(void *p, float *v);
void fn_80121C30(char *self) {
    float v[3];
    char *p;
    unsigned char i;
    fn_800EC8F4(self, v);
    v[1] = lbl_8055A408 + v[1];
    p = *(char **)(self + 0x260);
    for (i = 0; i < *(unsigned char *)(self + 0x25c); p += 0x4c) {
        fn_8012D73C(p, v);
        i++;
    }
}
