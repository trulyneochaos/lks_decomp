// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006D868(unsigned char* p);
void fn_8006D938(unsigned char* p);
int fn_8006D96C(unsigned char* p, int a, int b);
void fn_8006DB10(unsigned char* p);
void dtor_8006D89C(unsigned char* p, int a);
int fn_8006E404(unsigned char* self, int arg)
{
    unsigned char buf[0xf0];
    int ret = 0;

    fn_8006D868(buf);
    fn_8006D938(buf);
    if (fn_8006D96C(buf, arg, *(int*)(self + 8))) {
        ret = 1;
        fn_8006DB10(buf);
    }
    dtor_8006D89C(buf, -1);
    return ret;
}
