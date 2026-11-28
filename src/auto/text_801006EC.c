// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObjVt { char pad0[0xC]; void (*f0C)(void*); char pad1[0xF0]; void (*f100)(void*, int); } VObjVt;
typedef struct VObj { VObjVt* vt; } VObj;
void fn_80106368(void*);
void fn_8010D140(void*);
void fn_801006EC(unsigned char* self)
{
    unsigned int i;
    unsigned char* child;
    void** vt;

    fn_80106368(self + 0xC);
    child = self + 0xCC;
    self[0xA2] = 0;
    for (i = 0; i < 2; ++i) {
        fn_8010D140(child);
        child += 0x140;
    }
    vt = *(void***)self;
    ((void (*)(void*, int))vt[0x100 / 4])(self, 0);
    self[0x360] = 2;
    vt = *(void***)self;
    ((void (*)(void*))vt[0xC / 4])(self);
    *(unsigned int*)(self + 0xA48) = 0;
    *(unsigned int*)(self + 0xA4C) = 0;
    self[0xA50] = 1;
}

