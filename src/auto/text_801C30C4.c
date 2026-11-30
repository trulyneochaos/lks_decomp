// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class VObj { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); };
extern "C" {
void fn_80068F48(void* p);
void fn_801C30C4(void)
{
}

void fn_801C30C8(void)
{
}

void fn_801C30CC(VObj *p)
{
    *(int *)((char *)p + 0xc0) = 0;
    p->v13();
}

void fn_801C30E4(char* p) {
    fn_80068F48(p + 0x10);
}
}
