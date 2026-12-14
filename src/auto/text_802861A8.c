// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct SeqStream {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual int Read(void *, int);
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
extern "C" {
struct SeqTask;
void fn_802861A8(SeqTask *);
}
typedef struct SeqTask {
    int unk[4];
    void ***stream;
    unsigned int *buffer;
    int size;
    void (*callback)(int, void *, void *);
    void *arg;
} SeqTask;
extern "C" {
extern char lbl_8047C3A8[];
void fn_8045BED0(char *, int, char *, ...);
void *fn_80283E10(unsigned int *, unsigned int *);
void *fn_80283F70(int *);
}

void fn_802861A8(SeqTask *self)
{
    unsigned int reader[2];
    int result;
    void *data;

    void ***stream = self->stream;
    ((void (*)(void *, int, int))(*stream)[17])(stream, 0, 0);
    stream = self->stream;
    result = ((int (*)(void *, void *, int))(*stream)[5])(stream, self->buffer, self->size);
    self->stream = 0;
    if (result == -3) {
        if (self->callback)
            self->callback(0, 0, self->arg);
        return;
    }
    if (result != self->size) {
        if (!result)
            fn_8045BED0(lbl_8047C3A8, 0x2fc, lbl_8047C3A8 + 0x1da);
        if (self->callback)
            self->callback(0, 0, self->arg);
        return;
    }
    fn_80283E10(reader, self->buffer);
    data = fn_80283F70((int *)reader);
    if (self->callback)
        self->callback(1, data, self->arg);
}
