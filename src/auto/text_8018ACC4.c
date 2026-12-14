// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); unsigned char state; };

extern "C" void fn_8018ACC4(unsigned char *obj)
{
    obj[4] = 1;
}

extern "C" void fn_8018ACD0(V *obj, int arg)
{
    if (obj->state != 1)
        return;
    obj->state = 2;
    if (arg != 0)
        obj->v5();
}

extern "C" void fn_8018AD00(void)
{
}

