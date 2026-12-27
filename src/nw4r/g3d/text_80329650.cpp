// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047C3A8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *format, ...);
extern void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);
extern void SetSeqData__Q44nw4r3snd6detail9SeqPlayerFPCvl(void *self, void *data, int count);
extern void Skip__Q44nw4r3snd6detail9SeqPlayerFQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(void *self, void *data, int count);
void NotifyLoadAsyncEndSeqData__Q44nw4r3snd6detail8SeqSoundFbPCvPv(void *a, void *data, char *self)
{
    if (self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C3A8, 0xb2, lbl_8047C3A8 + 0x62);
    }
    self[0x294] = 0;
    if (a == 0) {
        Stop__Q44nw4r3snd6detail10BasicSoundFi(self, 0);
        return;
    }
    if (data == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C3A8, 0xbd, lbl_8047C3A8 + 0x3a);
    }
    SetSeqData__Q44nw4r3snd6detail9SeqPlayerFPCvl(self + 0x100, data, *(int *)(self + 0x288));
    if (*(int *)(self + 0x290) > 0) {
        Skip__Q44nw4r3snd6detail9SeqPlayerFQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(self + 0x100, *(void **)(self + 0x28c), *(int *)(self + 0x290));
    }
    self[0x295] = 1;
}
