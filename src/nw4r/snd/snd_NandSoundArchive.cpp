#include <nw4r/types_nw4r.h>
#include <nw4r/snd/snd_SoundArchive.h>
#include <nw4r/ut/ut_FileStream.h>
#include <revolution/NAND.h>

namespace nw4r {
namespace snd {
namespace detail {
class SoundArchiveFileReader {
  public:
    SoundArchiveFileReader();
  private:
    int dummy[0x11];
};
} // namespace detail

class NandSoundArchive : public SoundArchive {
  public:
    virtual void ForcedKeyFunction();
    NandSoundArchive();
    virtual ~NandSoundArchive();

    virtual const void *detail_GetFileAddress(u32) const;
    virtual const void *detail_GetWaveDataFileAddress(u32) const;
    virtual int detail_GetRequiredStreamBufferSize() const;
    virtual ut::FileStream *OpenStream(void *pBuffer, int size, u32 offset,
                                       u32 length) const;
    virtual ut::FileStream *OpenExtStream(void *pBuffer, int size,
                                          const char *pExtPath, u32 offset,
                                          u32 length) const;

    bool Open(const char *pPath);
    void Close();
    bool LoadHeader(void *pBuffer, u32 size);
    bool LoadLabelStringData(void *pBuffer, u32 size);

  private:
    detail::SoundArchiveFileReader mFileReader;
    NANDFileInfo mFileInfo;
    bool mOpen;
};

NandSoundArchive::NandSoundArchive() : mOpen(false) {
}

} // namespace snd
} // namespace nw4r
