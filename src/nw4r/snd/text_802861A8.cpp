// nw4r/snd/text_802861A8.cpp: native C++.

namespace nw4r { namespace db {
void Warning(const char* file, int line, const char* msg, ...);
}}

class SeqStream {
public:
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual int Read(void*, int);
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void Seek(int, int);
};

struct SeqTask {
    int unk[4];
    void*** stream;
    unsigned int* buffer;
    int size;
    void (*callback)(int, void*, void*);
    void* arg;
};

extern "C" {
extern char lbl_8047C3A8[];
void* __ct__Q44nw4r3snd6detail13SeqFileReaderFPCv(unsigned int*, unsigned int*);
void* GetBaseAddress__Q44nw4r3snd6detail13SeqFileReaderCFv(int*);
}

extern "C" void fn_802861A8(SeqTask* self)
{
    unsigned int reader[2];
    int result;
    void* data;

    ((SeqStream*)self->stream)->Seek(0, 0);
    result = ((SeqStream*)self->stream)->Read(self->buffer, self->size);
    self->stream = 0;
    if (result == -3) {
        if (self->callback)
            self->callback(0, 0, self->arg);
        return;
    }
    if (result != self->size) {
        if (!result)
            nw4r::db::Warning(lbl_8047C3A8, 0x2fc, lbl_8047C3A8 + 0x1da);
        if (self->callback)
            self->callback(0, 0, self->arg);
        return;
    }
    __ct__Q44nw4r3snd6detail13SeqFileReaderFPCv(reader, self->buffer);
    data = GetBaseAddress__Q44nw4r3snd6detail13SeqFileReaderCFv((int*)reader);
    if (self->callback)
        self->callback(1, data, self->arg);
}
