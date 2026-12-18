// ut_FileStream.cpp: native C++ (nw4r::ut::FileStream).
// The base FileStream virtuals that live in this unit.

namespace nw4r { namespace ut {

class IOStream;

class FileStream {
public:
    void Cancel();
    int CancelAsync(void (*pCallback)(long, IOStream*, void*), void* pCallbackArg);
};

// nw4r::ut::FileStream::Cancel()
void FileStream::Cancel() {
}

// nw4r::ut::FileStream::CancelAsync(void (*)(long, nw4r::ut::IOStream*, void*), void*)
int FileStream::CancelAsync(void (*pCallback)(long, IOStream*, void*), void* pCallbackArg) {
    return 0x1;
}

}} // namespace nw4r::ut
