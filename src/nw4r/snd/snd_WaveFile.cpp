// snd_WaveFile.cpp: native C++ (nw4r::snd::detail::WaveFileReader).

extern "C" {
extern char lbl_804815D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
}

namespace nw4r { namespace snd { namespace detail {

class WaveFile {
public:
    struct FileHeader;
    struct WaveInfo;
};

class WaveFileReader {
public:
    WaveFileReader(const WaveFile::FileHeader* pHeader);
    WaveFileReader(const WaveFile::WaveInfo* pInfo);
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

WaveFileReader::WaveFileReader(const WaveFile::FileHeader* pHeader)
{
    int *self = (int *)this;
    int *data = (int *)pHeader;

    *self = 0;
    if (*data != 0x52574156) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x2a, lbl_804815D0 + 0x11);
    }
    data = (int *)(data[4] + (int)data);
    if (data == 0) {
        return;
    }
    if (*data != 0x494e464f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x30, lbl_804815D0 + 0x68);
    }
    *self = (int)(data + 2);
}

WaveFileReader::WaveFileReader(const WaveFile::WaveInfo* pInfo) {
    int *arg0 = (int *)this;
    int arg1 = (int)pInfo;
    *arg0 = arg1;
}

}}} // namespace nw4r::snd::detail

extern "C" {

int fn_8029CE78(int *param_1, int *param_2, int param_3)
{
    int base;
    int *p;
    int mode;
    bool zero;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x80, lbl_804815D0 + 0xbc);
    }
    if (param_2 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804815D0, 0x81, lbl_804815D0 + 0x102);
    }
    zero = (param_3 == 0);
    if (param_3 == 0) {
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

}
