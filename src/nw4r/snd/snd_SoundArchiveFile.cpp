// snd_SoundArchiveFile.cpp: native C++ (nw4r::snd::detail::SoundArchiveFileReader).

namespace nw4r { namespace snd { namespace detail {

class SoundArchiveFileReader {
public:
    SoundArchiveFileReader();
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

SoundArchiveFileReader::SoundArchiveFileReader() {
    int p = (int)this;
    *(int*)(p + 0x28) = 0;
    *(int*)(p + 0x2c) = 0;
    *(int*)(p + 0x30) = 0;
    *(int*)(p + 0x34) = 0;
    *(int*)(p + 0x38) = 0;
    *(int*)(p + 0x3c) = 0;
    *(int*)(p + 0x40) = 0;
}

}}} // namespace nw4r::snd::detail
