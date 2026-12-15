#pragma push
// snd_WaveArchive.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8029C948.c
#pragma push

#pragma pop
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80298B38(int, int, int);
extern char lbl_805565F0[1];
extern const char lbl_804AAB48[];
typedef struct { unsigned char type; unsigned char flag; unsigned short pad; int val; } Ent8;
typedef struct { Ent8 e; int extra; } Ent12;
typedef struct { int a; int b; unsigned int count; Ent12 ent[1]; } Tab8;
typedef struct { Tab8 *tab; int ctx; } Obj8;

// nw4r::snd::detail::WaveArchiveReader::GetWaveFile(int) const
int GetWaveFile__Q44nw4r3snd6detail17WaveArchiveReaderCFi(Obj8 *self, int idx) {
    Tab8 *t = self->tab;
    int ctx;
    Ent8 e;
    if (t == 0) return 0;
    ctx = self->ctx;
    if (ctx == 0) return 0;
    if (idx < 0) return 0;
    if ((unsigned int)idx >= t->count) return 0;
    e = t->ent[idx].e;
    if (e.flag != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_805565F0, 0x88, lbl_804AAB48);
    }
    return fn_80298B38(e.type, e.val, ctx);
}
#pragma pop
