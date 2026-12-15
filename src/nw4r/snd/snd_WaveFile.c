// snd_WaveFile.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8029CB90.c
#pragma push
extern char lbl_804815D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
// nw4r::snd::detail::WaveFileReader::WaveFileReader(const nw4r::snd::detail::WaveFile::FileHeader*)
int *__ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile10FileHeader(int *self, int *data)
{
    *self = 0;
    if (*data != 0x52574156) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x2a, lbl_804815D0 + 0x11);
    }
    data = (int *)(data[4] + (int)data);
    if (data == 0) {
        return self;
    }
    if (*data != 0x494e464f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x30, lbl_804815D0 + 0x68);
    }
    *self = (int)(data + 2);
    return self;
}
#pragma pop

// --- auto/text_8029CC3C.c
#pragma push
// nw4r::snd::detail::WaveFileReader::WaveFileReader(const nw4r::snd::detail::WaveFile::WaveInfo*)
void __ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile8WaveInfo(int* arg0, int arg1) {
    *arg0 = arg1;
}
#pragma pop

// --- auto/text_8029CC44.c
#pragma push

#pragma pop

// --- auto/text_8029CE78.c
#pragma push
extern char lbl_804815D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
int fn_8029CE78(int *param_1, int *param_2, int param_3)
{
    int base;
    int *p;
    int mode;
    int zero;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x80, lbl_804815D0 + 0xbc);
    }
    if (param_2 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x81, lbl_804815D0 + 0x102);
    }
    zero = (param_3 == 0);
    if (zero) {
        param_3 = *param_1;
    }
    p = (int *)*param_1;
    mode = *(unsigned char *)((char *)p + 6);
    switch (mode) {
    case 0:
        base = p[5] + param_3;
        if (zero) {
            base += 8;
        }
        break;
    case 1:
        base = p[5];
        break;
    default:
        return 0;
    }
    return *param_2 + base;
}
#pragma pop
