// nw4r/snd/text_8028A510.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047CF68[];
}

struct SNDADATA {
    unsigned int signature;
    unsigned int unk4;
    unsigned short fileversion;
    unsigned short unk6;
    unsigned int unk8;
    int* offsets;
};

extern "C" void* fn_8028A510(void* self, struct SNDADATA* data)
{
    unsigned int version;
    int valid;

    if (data == 0)
        nw4r::db::Panic(lbl_8047CF68, 0x33, lbl_8047CF68 + 0x19);
    if (((unsigned int*)data)[0] != 0x52534152)
        nw4r::db::Panic(lbl_8047CF68, 0x4c, lbl_8047CF68 + 0x4a);
    if (((unsigned int*)data)[0] != 0x52534152)
        { valid = 0; goto done; }
    if (data->fileversion < 0x100)
        nw4r::db::Panic(lbl_8047CF68, 0x54, lbl_8047CF68 + 0x87);
    version = data->fileversion;
    if (version < 0x100)
        { valid = 0; goto done; }
    if (version > 0x104)
        nw4r::db::Panic(lbl_8047CF68, 0x5a, lbl_8047CF68 + 0x87);
    valid = version <= 0x104;
done:
    if (!valid) return self;
    ((unsigned int*)self)[0] = ((unsigned int*)data)[0];
    ((unsigned int*)self)[1] = ((unsigned int*)data)[1];
    ((unsigned int*)self)[2] = ((unsigned int*)data)[2];
    ((unsigned int*)self)[3] = ((unsigned int*)data)[3];
    ((unsigned int*)self)[4] = ((unsigned int*)data)[4];
    ((unsigned int*)self)[5] = ((unsigned int*)data)[5];
    ((unsigned int*)self)[6] = ((unsigned int*)data)[6];
    ((unsigned int*)self)[7] = ((unsigned int*)data)[7];
    ((unsigned int*)self)[8] = ((unsigned int*)data)[8];
    ((unsigned int*)self)[9] = ((unsigned int*)data)[9];
    return self;
}
