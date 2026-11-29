// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007BBF0(void *p, void *a, void *b);
void fn_8009B084(void *const *src, void *volatile *dst)
{
    void *a;
    void *b;

    dst[1] = src[1];
    dst[2] = src[2];
    a = src[3];
    b = src[4];
    fn_8007BBF0((void *)dst, a, b);
}
