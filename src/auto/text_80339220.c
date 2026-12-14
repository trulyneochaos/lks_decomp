// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80339220
{
    unsigned int unk0;
} Unk80339220;

typedef struct Unk80337E80
{
    unsigned int unk0;
    char pad[0x20];
    unsigned int unk24;
} Unk80337E80;

void *fn_803391A4(void *p);
void *fn_80338A88(void *p);
void fn_80339208(void *list, unsigned int size);
void *fn_80338990(void *buf, unsigned int v);
void GXCallDisplayList(void *list, unsigned int size);
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, const char *a, const void *b);

void fn_80339220(Unk80339220 *p, int useGX)
{
    unsigned int handle;

    if (p->unk0 == 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resshp_ac.h", 0x3a, "%s::%s: Object not valid.", "ResShp", "ref");
    }

    fn_80338990(&handle, p->unk0 + 0x24);

    if (useGX) {
        GXCallDisplayList(fn_803391A4(&handle), (unsigned int)fn_80338A88(&handle));
    } else {
        fn_80339208(fn_803391A4(&handle), (unsigned int)fn_80338A88(&handle));
    }
}
