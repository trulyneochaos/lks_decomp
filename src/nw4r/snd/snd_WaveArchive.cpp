// snd_WaveArchive.cpp: native C++ (nw4r::snd::detail::WaveArchiveReader).

extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, int);
extern char lbl_805565F0[1];
extern const char lbl_804AAB48[];
}

namespace nw4r { namespace snd { namespace detail {

class WaveArchiveReader {
public:
    struct DataRef {
        unsigned char refType;
        unsigned char dataType;
        unsigned short reserved;
        unsigned int value;
    };
    struct TableItem {
        DataRef waveFileRef;
        unsigned int waveFileSize;
    };
    struct FileTable {
        unsigned int count;
        TableItem item[1];
    };
    struct TableBlock {
        char blockHeader[8];
        FileTable fileTable;
    };
    struct DataBlock {
        char blockHeader[8];
    };

    int GetWaveFile(int index) const;

private:
    const TableBlock *mTableBlock;
    const DataBlock *mDataBlock;
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

static inline int GetDataRefAddress0(const WaveArchiveReader::DataRef &ref,
                                     const void *baseAddress) {
    return GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(ref.refType, ref.value, (int)baseAddress);
}

int WaveArchiveReader::GetWaveFile(int index) const {
    const TableBlock *table = mTableBlock;
    if (!table) return 0;
    const void *data = mDataBlock;
    if (!data) return 0;
    if (index < 0) return 0;
    if ((unsigned int)index >= table->fileTable.count) return 0;
    DataRef waveFileRef = table->fileTable.item[index].waveFileRef;
    if (waveFileRef.dataType != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_805565F0, 0x88, lbl_804AAB48);
    }
    return GetDataRefAddress0(waveFileRef, data);
}

}}} // namespace nw4r::snd::detail
