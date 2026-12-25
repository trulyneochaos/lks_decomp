// Static members of nw4r::ut::TextWriterBase<T>; their guarded construction is
// this unit's static initializer.
#include <nw4r/ut/ut_TextWriterBase.h>

namespace nw4r {
namespace ut {

template <typename T> TagProcessorBase<T> TextWriterBase<T>::mDefaultTagProcessor;

template TagProcessorBase<char> TextWriterBase<char>::mDefaultTagProcessor;
template TagProcessorBase<wchar_t> TextWriterBase<wchar_t>::mDefaultTagProcessor;

} // namespace ut
} // namespace nw4r
