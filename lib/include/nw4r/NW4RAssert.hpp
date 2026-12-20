// clang-format off

/*******************************************************************************
 * anti-header guard
 */

#ifdef __MWERKS__
# pragma notonce
#endif

/*******************************************************************************
 * NW4RAssert/NW4RCheck base macros
 */

// <assert.h> behavior
#undef NW4RAssertMessage_FileLine
#undef NW4RCheckMessage_FileLine

#if defined(NW4R_ASSERT)
#ifndef NW4RAssertMessage_FileLine
# define NW4RAssertMessage_FileLine(file_, line_, expr_, ...)	((void)((expr_) || (::nw4r::db::Panic  (file_, line_, __VA_ARGS__), 0)))
#endif
#ifndef NW4RCheckMessage_FileLine
# define NW4RCheckMessage_FileLine(file_, line_, expr_, ...)	((void)((expr_) || (::nw4r::db::Warning(file_, line_, __VA_ARGS__), 0)))
#endif
#else
#ifndef NW4RAssertMessage_FileLine
# define NW4RAssertMessage_FileLine(file_, line_, expr_, ...)	((void)(0))
#endif
#ifndef NW4RCheckMessage_FileLine
# define NW4RCheckMessage_FileLine(file_, line_, expr_, ...)	((void)(0))
#endif
#endif // defined(NW4R_ASSERT)

/*******************************************************************************
 * Derived macros
 */

/* Main asserts */

// NW4RAssert family
#ifndef NW4RAssertMessage_File
#define NW4RAssertMessage_File(file_, expr_, ...)		NW4RAssertMessage_FileLine(  file_ , __LINE__, expr_, __VA_ARGS__)
#endif
#ifndef NW4RAssertMessage_Line
#define NW4RAssertMessage_Line(line_, expr_, ...)		NW4RAssertMessage_FileLine(__FILE__,   line_ , expr_, __VA_ARGS__)
#endif
#ifndef NW4RAssertMessage
#define NW4RAssertMessage(expr_, ...)					NW4RAssertMessage_FileLine(__FILE__, __LINE__, expr_, __VA_ARGS__)
#endif

#ifndef NW4RAssert_FileLine
#define NW4RAssert_FileLine(file_, line_, expr_)		NW4RAssertMessage_FileLine(  file_ ,   line_ , expr_, "NW4R:Failed assertion " #expr_)
#endif
#ifndef NW4RAssert_File
#define NW4RAssert_File(file_, expr_)					NW4RAssertMessage_FileLine(  file_ , __LINE__, expr_, "NW4R:Failed assertion " #expr_)
#endif
#ifndef NW4RAssert_Line
#define NW4RAssert_Line(line_, expr_)					NW4RAssertMessage_FileLine(__FILE__,   line_ , expr_, "NW4R:Failed assertion " #expr_)
#endif
#ifndef NW4RAssert
#define NW4RAssert(expr_)								NW4RAssertMessage_FileLine(__FILE__, __LINE__, expr_, "NW4R:Failed assertion " #expr_)
#endif

#ifndef NW4RAssertHeader_FileLine
#define NW4RAssertHeader_FileLine(file_, line_, expr_)	NW4RAssertMessage_FileLine(  file_ ,   line_ , expr_,      "Failed assertion " #expr_)
#endif
#ifndef NW4RAssertHeader_File
#define NW4RAssertHeader_File(file_, expr_)				NW4RAssertMessage_FileLine(  file_ , __LINE__, expr_,      "Failed assertion " #expr_)
#endif
#ifndef NW4RAssertHeader_Line
#define NW4RAssertHeader_Line(line_, expr_)				NW4RAssertMessage_FileLine(__FILE__,   line_ , expr_,      "Failed assertion " #expr_)
#endif
#ifndef NW4RAssertHeader
#define NW4RAssertHeader(expr_)							NW4RAssertMessage_FileLine(__FILE__, __LINE__, expr_,      "Failed assertion " #expr_)
#endif

// NW4RPanic family
#ifndef NW4RPanicMessage_FileLine
#define NW4RPanicMessage_FileLine(file_, line_, ...)	NW4RAssertMessage_FileLine(  file_ ,   line_ , false, __VA_ARGS__)
#endif
#ifndef NW4RPanicMessage_File
#define NW4RPanicMessage_File(file_, ...)				NW4RAssertMessage_FileLine(  file_ , __LINE__, false, __VA_ARGS__)
#endif
#ifndef NW4RPanicMessage_Line
#define NW4RPanicMessage_Line(line_, ...)				NW4RAssertMessage_FileLine(__FILE__,   line_ , false, __VA_ARGS__)
#endif
#ifndef NW4RPanicMessage
#define NW4RPanicMessage(...)							NW4RAssertMessage_FileLine(__FILE__, __LINE__, false, __VA_ARGS__)
#endif

#ifndef NW4RPanic_FileLine
#define NW4RPanic_FileLine(file_, line_)				NW4RAssert_FileLine(  file_ ,   line_ , false)
#endif
#ifndef NW4RPanic_File
#define NW4RPanic_File(file_)							NW4RAssert_FileLine(  file_ , __LINE__, false)
#endif
#ifndef NW4RPanic_Line
#define NW4RPanic_Line(line_)							NW4RAssert_FileLine(__FILE__,   line_ , false)
#endif
#ifndef NW4RPanic
#define NW4RPanic()										NW4RAssert_FileLine(__FILE__, __LINE__, false)
#endif

// NW4RCheck family
#ifndef NW4RCheckMessage_File
#define NW4RCheckMessage_File(file_, expr_, ...)		NW4RCheckMessage_FileLine(  file_ , __LINE__, expr_, __VA_ARGS__)
#endif
#ifndef NW4RCheckMessage_Line
#define NW4RCheckMessage_Line(line_, expr_, ...)		NW4RCheckMessage_FileLine(__FILE__,   line_ , expr_, __VA_ARGS__)
#endif
#ifndef NW4RCheckMessage
#define NW4RCheckMessage(expr_, ...)					NW4RCheckMessage_FileLine(__FILE__, __LINE__, expr_, __VA_ARGS__)
#endif

#ifndef NW4RCheck_FileLine
#define NW4RCheck_FileLine(file_, line_, expr_)			NW4RCheckMessage_FileLine(  file_ ,   line_ , expr_, "NW4R:Failed check " #expr_)
#endif
#ifndef NW4RCheck_File
#define NW4RCheck_File(file_, expr_)					NW4RCheckMessage_FileLine(  file_ , __LINE__, expr_, "NW4R:Failed check " #expr_)
#endif
#ifndef NW4RCheck_Line
#define NW4RCheck_Line(line_, expr_)					NW4RCheckMessage_FileLine(__FILE__,   line_ , expr_, "NW4R:Failed check " #expr_)
#endif
#ifndef NW4RCheck
#define NW4RCheck(expr_)								NW4RCheckMessage_FileLine(__FILE__, __LINE__, expr_, "NW4R:Failed check " #expr_)
#endif

#ifndef NW4RCheckHeader_FileLine
#define NW4RCheckHeader_FileLine(file_, line_, expr_)	NW4RCheckMessage_FileLine(  file_ ,   line_ , expr_,      "Failed check " #expr_)
#endif
#ifndef NW4RCheckHeader_File
#define NW4RCheckHeader_File(file_, expr_)				NW4RCheckMessage_FileLine(  file_ , __LINE__, expr_,      "Failed check " #expr_)
#endif
#ifndef NW4RCheckHeader_Line
#define NW4RCheckHeader_Line(line_, expr_)				NW4RCheckMessage_FileLine(__FILE__,   line_ , expr_,      "Failed check " #expr_)
#endif
#ifndef NW4RCheckHeader
#define NW4RCheckHeader(expr_)							NW4RCheckMessage_FileLine(__FILE__, __LINE__, expr_,      "Failed check " #expr_)
#endif

// NW4RWarning family
#ifndef NW4RWarningMessage_FileLine
#define NW4RWarningMessage_FileLine(file_, line_, ...)	NW4RCheckMessage_FileLine(  file_ ,   line_ , false, __VA_ARGS__)
#endif
#ifndef NW4RWarningMessage_File
#define NW4RWarningMessage_File(file_, ...)				NW4RCheckMessage_FileLine(  file_ , __LINE__, false, __VA_ARGS__)
#endif
#ifndef NW4RWarningMessage_Line
#define NW4RWarningMessage_Line(line_, ...)				NW4RCheckMessage_FileLine(__FILE__,   line_ , false, __VA_ARGS__)
#endif
#ifndef NW4RWarningMessage
#define NW4RWarningMessage(...)							NW4RCheckMessage_FileLine(__FILE__, __LINE__, false, __VA_ARGS__)
#endif

#ifndef NW4RWarning_FileLine
#define NW4RWarning_FileLine(file_, line_)				NW4RCheck_FileLine(  file_ ,   line_ , false)
#endif
#ifndef NW4RWarning_File
#define NW4RWarning_File(file_)							NW4RCheck_FileLine(  file_ , __LINE__, false)
#endif
#ifndef NW4RWarning_Line
#define NW4RWarning_Line(line_)							NW4RCheck_FileLine(__FILE__,   line_ , false)
#endif
#ifndef NW4RWarning
#define NW4RWarning()									NW4RCheck_FileLine(__FILE__, __LINE__, false)
#endif

/* Extended asserts */

// PointerNonnull
#ifndef NW4RAssertPointerNonnull_FileLine
#define NW4RAssertPointerNonnull_FileLine(file_, line_, ptr_)								NW4RAssertMessage_FileLine(  file_ ,   line_ , (ptr_) != 0, "NW4R:Pointer must not be NULL (" #ptr_ ")")
#endif
#ifndef NW4RAssertPointerNonnull_File
#define NW4RAssertPointerNonnull_File(file_, ptr_)											NW4RAssertMessage_FileLine(  file_ , __LINE__, (ptr_) != 0, "NW4R:Pointer must not be NULL (" #ptr_ ")")
#endif
#ifndef NW4RAssertPointerNonnull_Line
#define NW4RAssertPointerNonnull_Line(line_, ptr_)											NW4RAssertMessage_FileLine(__FILE__,   line_ , (ptr_) != 0, "NW4R:Pointer must not be NULL (" #ptr_ ")")
#endif
#ifndef NW4RAssertPointerNonnull
#define NW4RAssertPointerNonnull(ptr_)														NW4RAssertMessage_FileLine(__FILE__, __LINE__, (ptr_) != 0, "NW4R:Pointer must not be NULL (" #ptr_ ")")
#endif

#ifndef NW4RAssertHeaderPointerNonnull_FileLine
#define NW4RAssertHeaderPointerNonnull_FileLine(file_, line_, ptr_)							NW4RAssertMessage_FileLine(  file_ ,   line_ , (ptr_) != 0,      "Pointer must not be NULL (" #ptr_ ")")
#endif
#ifndef NW4RAssertHeaderPointerNonnull_File
#define NW4RAssertHeaderPointerNonnull_File(file_, ptr_)									NW4RAssertMessage_FileLine(  file_ , __LINE__, (ptr_) != 0,      "Pointer must not be NULL (" #ptr_ ")")
#endif
#ifndef NW4RAssertHeaderPointerNonnull_Line
#define NW4RAssertHeaderPointerNonnull_Line(line_, ptr_)									NW4RAssertMessage_FileLine(__FILE__,   line_ , (ptr_) != 0,      "Pointer must not be NULL (" #ptr_ ")")
#endif
#ifndef NW4RAssertHeaderPointerNonnull
#define NW4RAssertHeaderPointerNonnull(ptr_)												NW4RAssertMessage_FileLine(__FILE__, __LINE__, (ptr_) != 0,      "Pointer must not be NULL (" #ptr_ ")")
#endif

// Aligned
#ifndef NW4R_IS_ALIGNED_
#define NW4R_IS_ALIGNED_(x, align)	(((unsigned long)(x) & ((align) - 1)) == 0) // just redefine instead of pulling in <macros.h>
#endif

#ifndef NW4RAssertAligned_FileLine
#define NW4RAssertAligned_FileLine(file_, line_, val_, align_)								NW4RAssertMessage_FileLine(  file_ ,   line_ , NW4R_IS_ALIGNED_(val_, align_), "NW4R:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif
#ifndef NW4RAssertAligned_File
#define NW4RAssertAligned_File(file_, val_, align_)											NW4RAssertMessage_FileLine(  file_ , __LINE__, NW4R_IS_ALIGNED_(val_, align_), "NW4R:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif
#ifndef NW4RAssertAligned_Line
#define NW4RAssertAligned_Line(line_, val_, align_)											NW4RAssertMessage_FileLine(__FILE__,   line_ , NW4R_IS_ALIGNED_(val_, align_), "NW4R:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif
#ifndef NW4RAssertAligned
#define NW4RAssertAligned(val_, align_)														NW4RAssertMessage_FileLine(__FILE__, __LINE__, NW4R_IS_ALIGNED_(val_, align_), "NW4R:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif

#ifndef NW4RAssertHeaderAligned_FileLine
#define NW4RAssertHeaderAligned_FileLine(file_, line_, val_, align_)						NW4RAssertMessage_FileLine(  file_ ,   line_ , NW4R_IS_ALIGNED_(val_, align_),      "Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif
#ifndef NW4RAssertHeaderAligned_File
#define NW4RAssertHeaderAligned_File(file_, val_, align_)									NW4RAssertMessage_FileLine(  file_ , __LINE__, NW4R_IS_ALIGNED_(val_, align_),      "Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif
#ifndef NW4RAssertHeaderAligned_Line
#define NW4RAssertHeaderAligned_Line(line_, val_, align_)									NW4RAssertMessage_FileLine(__FILE__,   line_ , NW4R_IS_ALIGNED_(val_, align_),      "Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif
#ifndef NW4RAssertHeaderAligned
#define NW4RAssertHeaderAligned(val_, align_)												NW4RAssertMessage_FileLine(__FILE__, __LINE__, NW4R_IS_ALIGNED_(val_, align_),      "Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary.", val_)
#endif

// ClampedLValue
#ifndef NW4RAssertClampedLValue_FileLine
#define NW4RAssertClampedLValue_FileLine(file_, line_, var_, minValue_, maxValue_)			NW4RAssertMessage_FileLine(  file_ ,   line_ , (var_) >= (minValue_) && (var_) <  (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertClampedLValue_File
#define NW4RAssertClampedLValue_File(file_, var_, minValue_, maxValue_)						NW4RAssertMessage_FileLine(  file_ , __LINE__, (var_) >= (minValue_) && (var_) <  (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertClampedLValue_Line
#define NW4RAssertClampedLValue_Line(line_, var_, minValue_, maxValue_)						NW4RAssertMessage_FileLine(__FILE__,   line_ , (var_) >= (minValue_) && (var_) <  (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertClampedLValue
#define NW4RAssertClampedLValue(var_, minValue_, maxValue_)									NW4RAssertMessage_FileLine(__FILE__, __LINE__, (var_) >= (minValue_) && (var_) <  (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif

#ifndef NW4RAssertHeaderClampedLValue_FileLine
#define NW4RAssertHeaderClampedLValue_FileLine(file_, line_, var_, minValue_, maxValue_)	NW4RAssertMessage_FileLine(  file_ ,   line_ , (var_) >= (minValue_) && (var_) <  (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertHeaderClampedLValue_File
#define NW4RAssertHeaderClampedLValue_File(file_, var_, minValue_, maxValue_)				NW4RAssertMessage_FileLine(  file_ , __LINE__, (var_) >= (minValue_) && (var_) <  (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertHeaderClampedLValue_Line
#define NW4RAssertHeaderClampedLValue_Line(line_, var_, minValue_, maxValue_)				NW4RAssertMessage_FileLine(__FILE__,   line_ , (var_) >= (minValue_) && (var_) <  (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertHeaderClampedLValue
#define NW4RAssertHeaderClampedLValue(var_, minValue_, maxValue_)							NW4RAssertMessage_FileLine(__FILE__, __LINE__, (var_) >= (minValue_) && (var_) <  (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif

// ClampedLRValue
#ifndef NW4RAssertClampedLRValue_FileLine
#define NW4RAssertClampedLRValue_FileLine(file_, line_, var_, minValue_, maxValue_)			NW4RAssertMessage_FileLine(  file_ ,   line_ , (var_) >= (minValue_) && (var_) <= (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertClampedLRValue_File
#define NW4RAssertClampedLRValue_File(file_, var_, minValue_, maxValue_)					NW4RAssertMessage_FileLine(  file_ , __LINE__, (var_) >= (minValue_) && (var_) <= (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertClampedLRValue_Line
#define NW4RAssertClampedLRValue_Line(line_, var_, minValue_, maxValue_)					NW4RAssertMessage_FileLine(__FILE__,   line_ , (var_) >= (minValue_) && (var_) <= (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertClampedLRValue
#define NW4RAssertClampedLRValue(var_, minValue_, maxValue_)								NW4RAssertMessage_FileLine(__FILE__, __LINE__, (var_) >= (minValue_) && (var_) <= (maxValue_), "NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif

#ifndef NW4RAssertHeaderClampedLRValue_FileLine
#define NW4RAssertHeaderClampedLRValue_FileLine(file_, line_, var_, minValue_, maxValue_)	NW4RAssertMessage_FileLine(  file_ ,   line_ , (var_) >= (minValue_) && (var_) <= (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertHeaderClampedLRValue_File
#define NW4RAssertHeaderClampedLRValue_File(file_, var_, minValue_, maxValue_)				NW4RAssertMessage_FileLine(  file_ , __LINE__, (var_) >= (minValue_) && (var_) <= (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertHeaderClampedLRValue_Line
#define NW4RAssertHeaderClampedLRValue_Line(line_, var_, minValue_, maxValue_)				NW4RAssertMessage_FileLine(__FILE__,   line_ , (var_) >= (minValue_) && (var_) <= (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif
#ifndef NW4RAssertHeaderClampedLRValue
#define NW4RAssertHeaderClampedLRValue(var_, minValue_, maxValue_)							NW4RAssertMessage_FileLine(__FILE__, __LINE__, (var_) >= (minValue_) && (var_) <= (maxValue_),         #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied.", (int)(var_), (int)(minValue_), (int)(maxValue_))
#endif

/*******************************************************************************
 * Strings, for deadstripping
 */

/* Main asserts */

#ifndef NW4RAssert_String
#define NW4RAssert_String(expr_)						"NW4R:Failed assertion " #expr_
#endif
#ifndef NW4RAssertHeader_String
#define NW4RAssertHeader_String(expr_)					     "Failed assertion " #expr_
#endif

#ifndef NW4RCheck_String
#define NW4RCheck_String(expr_)							"NW4R:Failed check " #expr_
#endif
#ifndef NW4RCheckHeader_String
#define NW4RCheckHeader_String(expr_)					     "Failed check " #expr_
#endif

/* Extended asserts */

#ifndef NW4RAssertPointerNonnull_String
#define NW4RAssertPointerNonnull_String(ptr_)			"NW4R:Pointer must not be NULL (" #ptr_ ")"
#endif
#ifndef NW4RAssertHeaderPointerNonnull_String
#define NW4RAssertHeaderPointerNonnull_String(ptr_)		     "Pointer must not be NULL (" #ptr_ ")"
#endif

#ifndef NW4RAssertAligned_String
#define NW4RAssertAligned_String(val_, align_)			"NW4R:Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary."
#endif
#ifndef NW4RAssertHeaderAligned_String
#define NW4RAssertHeaderAligned_String(val_, align_)	     "Alignment Error(0x%x)\n" #val_ " must be aligned to " #align_ " bytes boundary."
#endif

#ifndef NW4RAssertClampedLValue_String
#define NW4RAssertClampedLValue_String(var_)			"NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied."
#endif
#ifndef NW4RAssertHeaderClampedLValue_String
#define NW4RAssertHeaderClampedLValue_String(var_)		        #var_ " is out of bounds(%d)\n%d <= " #var_ " < %d not satisfied."
#endif

#ifndef NW4RAssertClampedLRValue_String
#define NW4RAssertClampedLRValue_String(var_)			"NW4R:" #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied."
#endif
#ifndef NW4RAssertHeaderClampedLRValue_String
#define NW4RAssertHeaderClampedLRValue_String(var_)		        #var_ " is out of bounds(%d)\n%d <= " #var_ " <= %d not satisfied."
#endif

/*******************************************************************************
 * Declarations
 */

namespace nw4r { namespace db
{
	__attribute__((weak)) extern void Panic(char const *file, int line, char const *msg, ...);
	__attribute__((weak)) extern void Warning(char const *file, int line, char const *msg, ...);
}} // NAMESPACE nw4r::db

// clang-format on
