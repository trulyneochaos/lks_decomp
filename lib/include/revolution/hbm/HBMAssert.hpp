#ifndef REVOLUTION_HBM_ASSERT_HPP
#define REVOLUTION_HBM_ASSERT_HPP

/*******************************************************************************
 * NW4HBMAssert/NW4HBMCheck base macros
 */

#ifdef HBM_ASSERT
#ifndef NW4HBMAssertMessage_FileLine
#define NW4HBMAssertMessage_FileLine(file_, line_, expr_, ...) \
    ((void)((expr_) || (::nw4hbm::db::Panic(file_, line_, __VA_ARGS__), 0)))
#endif

#ifndef NW4HBMCheckMessage_FileLine
#define NW4HBMCheckMessage_FileLine(file_, line_, expr_, ...) \
    ((void)((expr_) || (::nw4hbm::db::Warning(file_, line_, __VA_ARGS__), 0)))
#endif
#else
#ifndef NW4HBMAssertMessage_FileLine
#define NW4HBMAssertMessage_FileLine(file_, line_, expr_, ...) ((void)(0))
#endif
#ifndef NW4HBMCheckMessage_FileLine
#define NW4HBMCheckMessage_FileLine(file_, line_, expr_, ...) ((void)(0))
#endif
#endif

/*******************************************************************************
 * Derived macros
 */

/* Main asserts */

// NW4HBMAssert family
#ifndef NW4HBMAssertMessage_Line
#define NW4HBMAssertMessage_Line(expr_, line_, ...) NW4HBMAssertMessage_FileLine(__FILE__, line_, expr_, __VA_ARGS__)
#endif
#ifndef NW4HBMAssertMessage
#define NW4HBMAssertMessage(expr_, ...) NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, expr_, __VA_ARGS__)
#endif

#ifndef NW4HBMAssert_FileLine
#define NW4HBMAssert_FileLine(expr_, file_, line_) \
    NW4HBMAssertMessage_FileLine(file_, line_, expr_, "NW4HBM:Failed assertion " #expr_)
#endif

#ifndef NW4HBMAssert_Line
#define NW4HBMAssert_Line(expr_, line_) \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, expr_, "NW4HBM:Failed assertion " #expr_)
#endif

#ifndef NW4HBMAssert
#define NW4HBMAssert(expr_) NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, expr_, "NW4HBM:Failed assertion " #expr_)
#endif

// NW4HBMPanic family
#ifndef NW4HBMPanicMessage_Line
#define NW4HBMPanicMessage_Line(line_, ...) NW4HBMAssertMessage_FileLine(__FILE__, line_, false, __VA_ARGS__)
#endif
#ifndef NW4HBMPanicMessage
#define NW4HBMPanicMessage(...) NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, false, __VA_ARGS__)
#endif
#ifndef NW4HBMPanic_Line
#define NW4HBMPanic_Line(line_) NW4HBMAssert_FileLine(false, __FILE__, line_)
#endif
#ifndef NW4HBMPanic
#define NW4HBMPanic() NW4HBMAssert_FileLine(false, __FILE__, __LINE__)
#endif

// NW4HBMCheck family
#ifndef NW4HBMCheckMessage_Line
#define NW4HBMCheckMessage_Line(expr_, line_, ...) NW4HBMCheckMessage_FileLine(__FILE__, line_, expr_, __VA_ARGS__)
#endif
#ifndef NW4HBMCheckMessage
#define NW4HBMCheckMessage(expr_, ...) NW4HBMCheckMessage_FileLine(__FILE__, __LINE__, expr_, __VA_ARGS__)
#endif

// NW4HBMWarning family
#ifndef NW4HBMWarningMessage_Line
#define NW4HBMWarningMessage_Line(line_, ...) NW4HBMCheckMessage_FileLine(__FILE__, line_, false, __VA_ARGS__)
#endif
#ifndef NW4HBMWarningMessage
#define NW4HBMWarningMessage(...) NW4HBMCheckMessage_FileLine(__FILE__, __LINE__, false, __VA_ARGS__)
#endif

// Aligned
#ifndef NW4HBM_IS_ALIGNED_
#define NW4HBM_IS_ALIGNED_(x, align) \
    (((unsigned long)(x) & ((align) - 1)) == 0) // just redefine instead of pulling in <macros.h>
#endif

// NW4HBMAlign family
#ifndef NW4HBMAlign2_Line
#define NW4HBMAlign2_Line(expr_, line_)                                                                           \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, NW4HBM_IS_ALIGNED_(expr_, 2),                                   \
                                 "NW4HBM:Alignment Error(0x%x)\n" #expr_ " must be aligned to 2 bytes boundary.", \
                                 expr_)
#endif

// NW4HBMAlign32
#ifndef NW4HBMAlign32_Line
#define NW4HBMAlign32_Line(expr_, line_)                                                                           \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, NW4HBM_IS_ALIGNED_(expr_, 32),                                   \
                                 "NW4HBM:Alignment Error(0x%x)\n" #expr_ " must be aligned to 32 bytes boundary.", \
                                 expr_)
#endif

// Generic align
#ifndef NW4HBMAssertAligned_Line
#define NW4HBMAssertAligned_Line(line_, val_, align_)      \
    NW4HBMAssertMessage_FileLine(                          \
        __FILE__, line_, NW4HBM_IS_ALIGNED_(val_, align_), \
        "NW4HBM:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif

/* Extended asserts */

// PointerNonnull
#ifndef NW4HBMAssertPointerNonnull_Line
#define NW4HBMAssertPointerNonnull_Line(ptr_, line_) \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, (ptr_) != 0, "NW4HBM:Pointer must not be NULL (" #ptr_ ")")
#endif

#ifndef NW4HBMAssertPointerNonnull
#define NW4HBMAssertPointerNonnull(ptr_) \
    NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, (ptr_) != 0, "NW4HBM:Pointer must not be NULL (" #ptr_ ")")
#endif

#ifndef NW4HBMAssertHeaderPointerNonnull_FileLine
#define NW4HBMAssertHeaderPointerNonnull_FileLine(ptr_, file_, line_) \
    NW4HBMAssertMessage_FileLine(file_, line_, (ptr_) != 0, "Pointer must not be NULL (" #ptr_ ")")
#endif

#ifndef POINTER_VALID_TEST
#define POINTER_VALID_TEST(ptr_)                                                                             \
    (((unsigned long)ptr_ & 0xFF000000) == 0x80000000 || ((unsigned long)ptr_ & 0xFF800000) == 0x81000000 || \
     ((unsigned long)ptr_ & 0xF8000000) == 0x90000000 || ((unsigned long)ptr_ & 0xFF000000) == 0xC0000000 || \
     ((unsigned long)ptr_ & 0xFF800000) == 0xC1000000 || ((unsigned long)ptr_ & 0xF8000000) == 0xD0000000 || \
     ((unsigned long)ptr_ & 0xFFFFC000) == 0xE0000000)
#endif

// PointerValid
#ifndef NW4HBMAssertPointerValid_Line
#define NW4HBMAssertPointerValid_Line(ptr_, line_)                          \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, POINTER_VALID_TEST(ptr_), \
                                 "NW4HBM:Pointer Error\n" #ptr_ "(=%p) is not valid pointer.", ptr_)
#endif

#ifndef NW4HBMAssertPointerValid
#define NW4HBMAssertPointerValid(ptr_)                                         \
    NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, POINTER_VALID_TEST(ptr_), \
                                 "NW4HBM:Pointer Error\n" #ptr_ "(=%p) is not valid pointer.", ptr_)
#endif

// MinimumValue
#ifndef NW4HBMAssertMinimumValue_Line
#define NW4HBMAssertMinimumValue_Line(var_, minValue_, line_)                                                          \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, minValue_ <= var_,                                                   \
                                 "NW4HBM:" #var_ " is out of bounds(%d)\n%d <= " #var_ " not satisfied.", (int)(var_), \
                                 (int)minValue_)
#endif

#ifndef NW4HBMAssertHeaderMinimumValue_Line
#define NW4HBMAssertHeaderMinimumValue_Line(var_, minValue_, line_)                                          \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, minValue_ <= var_,                                         \
                                 #var_ " is out of bounds(%d)\n%d <= " #var_ " not satisfied.", (int)(var_), \
                                 (int)(minValue_))
#endif

#ifndef NW4HBMAssertHeaderMinimumValue
#define NW4HBMAssertHeaderMinimumValue(var_, minValue_)                                                      \
    NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, minValue_ <= var_,                                      \
                                 #var_ " is out of bounds(%d)\n%d <= " #var_ " not satisfied.", (int)(var_), \
                                 (int)(minValue_))
#endif

// ClampedLValue
#ifndef NW4HBMAssertHeaderClampedLValue_Line
#define NW4HBMAssertHeaderClampedLValue_Line(var_, minValue_, maxValue_, line_)                                   \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, (var_) >= (minValue_) && (var_) < (maxValue_),                  \
                                 #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), \
                                 (int)(minValue_), (int)(maxValue_))
#endif

#ifndef NW4HBMAssertHeaderClampedLValue
#define NW4HBMAssertHeaderClampedLValue(var_, minValue_, maxValue_)                                               \
    NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, (var_) >= (minValue_) && (var_) < (maxValue_),               \
                                 #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), \
                                 (int)(minValue_), (int)(maxValue_))
#endif

// ClampedLRValue
#ifndef NW4HBMAssertHeaderClampedLRValue_Line
#define NW4HBMAssertHeaderClampedLRValue_Line(var_, minValue_, maxValue_, line_)                                   \
    NW4HBMAssertMessage_FileLine(__FILE__, line_, (var_) >= (minValue_) && (var_) <= (maxValue_),                  \
                                 #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), \
                                 (int)(minValue_), (int)(maxValue_))
#endif

#ifndef NW4HBMAssertHeaderClampedLRValue
#define NW4HBMAssertHeaderClampedLRValue(var_, minValue_, maxValue_)                                               \
    NW4HBMAssertMessage_FileLine(__FILE__, __LINE__, (var_) >= (minValue_) && (var_) <= (maxValue_),               \
                                 #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), \
                                 (int)(minValue_), (int)(maxValue_))
#endif

/*******************************************************************************
 * Strings, for deadstripping
 */

/* Main asserts */

#ifndef NW4HBMAssert_String
#define NW4HBMAssert_String(expr_) "NW4HBM:Failed assertion " #expr_
#endif

/* Extended asserts */

#ifndef NW4HBMAssertPointerNonnull_String
#define NW4HBMAssertPointerNonnull_String(ptr_) "NW4HBM:Pointer must not be NULL (" #ptr_ ")"
#endif
#ifndef NW4HBMAssertPointerValid_String
#define NW4HBMAssertPointerValid_String(ptr_) "NW4HBM:Pointer Error\n" #ptr_ "(=%p) is not valid pointer."
#endif
#ifndef NW4HBMAssertHeaderClampedLValue_String
#define NW4HBMAssertHeaderClampedLValue_String(var_) #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied."
#endif

#ifndef NW4HBMAssertHeaderClampedLRValue_String
#define NW4HBMAssertHeaderClampedLRValue_String(var_) \
    #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied."
#endif

#ifndef NW4HBMAssertAligned_String
#define NW4HBMAssertAligned_String(val_, align_) \
    "NW4HBM:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary."
#endif

namespace nw4hbm {
namespace db {

extern void Panic(char const* file, int line, char const* msg, ...);
extern void Warning(char const* file, int line, char const* msg, ...);

} // NAMESPACE db
} // NAMESPACE nw4hbm

#endif
