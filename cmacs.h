/*
Permission to use, copy, modify, and/or distribute this software for
any purpose with or without fee is hereby granted.

THE SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL WARRANTIES
WITH REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF
MERCHANTABILITY AND FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR
ANY SPECIAL, DIRECT, INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES
WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR PROFITS, WHETHER IN AN
ACTION OF CONTRACT, NEGLIGENCE OR OTHER TORTIOUS ACTION, ARISING OUT OF
OR IN CONNECTION WITH THE USE OR PERFORMANCE OF THIS SOFTWARE.
*/

#ifndef _DEFAULT_SOURCE
#define _DEFAULT_SOURCE 1
#endif
#ifndef _GNU_SOURCE
#define _GNU_SOURCE 1
#endif
#ifndef _BSD_SOURCE
#define _BSD_SOURCE 1
#endif
#ifndef _NETBSD_SOURCE
#define _NETBSD_SOURCE 1
#endif
#ifndef _OPENBSD_SOURCE
#define _OPENBSD_SOURCE 1
#endif
#ifndef _DARWIN_C_SOURCE
#define _DARWIN_C_SOURCE 1
#endif
#ifndef _ALL_SOURCE
#define _ALL_SOURCE 1
#endif
#ifndef _TANDEM_SOURCE
#define _TANDEM_SOURCE 1
#endif

#define _P_UNIX_ 1
#define _P_WINDOWS_ 32
#define _P_UNKNOWN_ -1

#if (__STDC_HOSTED__ + 0) == 0

/* C89 */
#include <float.h>
#include <limits.h>
#include <stdarg.h>
#include <stddef.h>

/* C99 */
/* #include <iso646.h> */
#include <stdbool.h>
#include <stdint.h>

/* C11 */
#include <stdalign.h>
#include <stdnoreturn.h>

#ifndef _P_PLATFORM_
#define _P_PLATFORM_ -1
#endif

#else

/* C89 */
#include <assert.h>
#include <ctype.h>
#include <errno.h>
#include <float.h>
#include <limits.h>
#include <locale.h>
#include <math.h>
#include <setjmp.h>
#include <signal.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* C99 */
#include <complex.h>
#include <fenv.h>
#include <inttypes.h>
/* #include <iso646.h> */
#include <stdbool.h>
#include <stdint.h>
#include <tgmath.h>
#include <wchar.h>
#include <wctype.h>

/* C11 */
#include <stdalign.h>
/* #include <stdatomic.h> */
#include <stdnoreturn.h>
/* #include <threads.h> */
/* #include <uchar.h> */

/* platform-specific extensions */
#if defined __unix__ || defined __APPLE__ || defined __linux__
#define _P_PLATFORM_ 1
#include <unistd.h>
#include <sched.h>
#include <sys/types.h>
#include <sys/random.h>
#elif defined _WIN32
#define _P_PLATFORM_ 32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#define NOINTERFACE
#include <windows.h>
#include <bcrypt.h>
#else
#define _P_PLATFORM_ -1
#endif

#endif /* __STDC_HOSTED__ */

#ifdef __has_builtin
#define hasbuiltin$(x) __has_builtin (x)
#else
#define hasbuiltin$(x) 0
#endif
#ifdef __has_attribute
#define hasattr$(x) __has_attribute (x)
#else
#define hasattr$(x) 0
#endif
#ifdef __has_c_attribute
#define hascattr$(x) __has_c_attribute (x)
#else
#define hascattr$(x) 0
#endif
#ifdef __has_include
#define hasinclude$(x) __has_include (x)
#else
#define hasinclude$(x) 0
#endif
#ifdef __has_feature
#define hasfeat$(x) __has_feature (x)
#else
#define hasfeat$(x) 0
#endif
#ifdef __has_extension
#define hasext$(x) __has_extension (x)
#else
#define hasext$(x) hasfeat$ (x)
#endif

#define asm __asm__
#define null NULL
#define n1ll ((void *)-1)
#define auto __auto_type
#define generic _Generic
#define atomic _Atomic

typedef uint8_t byte;
typedef uintptr_t word;

typedef int8_t i8;
typedef uint8_t u8;
typedef int16_t i16;
typedef uint16_t u16;
typedef int32_t i32;
typedef uint32_t u32;
typedef int64_t i64;
typedef uint64_t u64;
#if (__SIZEOF_INT128__ + 0) == 16
#define _P_INT128_ 16
#define _P_UINT128_ 16
typedef __int128_t i128;
typedef __uint128_t u128;
#else
typedef intmax_t i128;
typedef uintmax_t u128;
#endif
typedef intptr_t iptr;
typedef uintptr_t uptr;
typedef ptrdiff_t isz;
typedef size_t usz;

typedef uint_least8_t c8;
typedef uint_least16_t c16;
typedef uint_least32_t c32;

typedef double real;
#ifdef __FLT16_MAX__
#define _P_FLOAT16_ 2
typedef _Float16 f16;
#else
typedef float f16;
#endif
typedef float f32;
typedef double f64;
#if (__SIZEOF_FLOAT128__ + 0) == 16
#define _P_FLOAT128_ 16
typedef __float128 f128;
#else
typedef long double f128;
#endif

typedef long long isto;
typedef unsigned long long usto;
typedef long double fsto;

#define todo$(...) static_assert (0 __VA_OPT__ (, ) __VA_ARGS__)

#define macro$(name) _P_##name##_
#define static$(name) _S_##name##_
#define const$(name) _C_##name##_

#define _C_p2_ UINT64_C (3)
#define _C_p3_ UINT64_C (7)
#define _C_p4_ UINT64_C (13)
#define _C_p5_ UINT64_C (31)
#define _C_p6_ UINT64_C (61)
#define _C_p7_ UINT64_C (127)
#define _C_p8_ UINT64_C (251)
#define _C_p9_ UINT64_C (509)
#define _C_p10_ UINT64_C (1021)
#define _C_p11_ UINT64_C (2039)
#define _C_p12_ UINT64_C (4093)
#define _C_p13_ UINT64_C (8191)
#define _C_p14_ UINT64_C (16381)
#define _C_p15_ UINT64_C (32749)
#define _C_p16_ UINT64_C (65521)
#define _C_p17_ UINT64_C (131071)
#define _C_p18_ UINT64_C (262139)
#define _C_p19_ UINT64_C (524287)
#define _C_p20_ UINT64_C (1048573)
#define _C_p21_ UINT64_C (2097143)
#define _C_p22_ UINT64_C (4194301)
#define _C_p23_ UINT64_C (8388593)
#define _C_p24_ UINT64_C (16777213)
#define _C_p25_ UINT64_C (33554393)
#define _C_p26_ UINT64_C (67108859)
#define _C_p27_ UINT64_C (134217689)
#define _C_p28_ UINT64_C (268435399)
#define _C_p29_ UINT64_C (536870909)
#define _C_p30_ UINT64_C (1073741789)
#define _C_p31_ UINT64_C (2147483647)
#define _C_p32_ UINT64_C (4294967291)
#define _C_p33_ UINT64_C (8589934583)
#define _C_p34_ UINT64_C (17179869143)
#define _C_p35_ UINT64_C (34359738337)
#define _C_p36_ UINT64_C (68719476731)
#define _C_p37_ UINT64_C (137438953447)
#define _C_p38_ UINT64_C (274877906899)
#define _C_p39_ UINT64_C (549755813881)
#define _C_p40_ UINT64_C (1099511627689)
#define _C_p41_ UINT64_C (2199023255531)
#define _C_p42_ UINT64_C (4398046511093)
#define _C_p43_ UINT64_C (8796093022151)
#define _C_p44_ UINT64_C (17592186044399)
#define _C_p45_ UINT64_C (35184372088777)
#define _C_p46_ UINT64_C (70368744177643)
#define _C_p47_ UINT64_C (140737488355213)
#define _C_p48_ UINT64_C (281474976710597)
#define _C_p49_ UINT64_C (562949953421231)
#define _C_p50_ UINT64_C (1125899906842597)
#define _C_p51_ UINT64_C (2251799813685119)
#define _C_p52_ UINT64_C (4503599627370449)
#define _C_p53_ UINT64_C (9007199254740881)
#define _C_p54_ UINT64_C (18014398509481951)
#define _C_p55_ UINT64_C (36028797018963913)
#define _C_p56_ UINT64_C (72057594037927931)
#define _C_p57_ UINT64_C (144115188075855859)
#define _C_p58_ UINT64_C (288230376151711717)
#define _C_p59_ UINT64_C (576460752303423433)
#define _C_p60_ UINT64_C (1152921504606846883)
#define _C_p61_ UINT64_C (2305843009213693951)
#define _C_p62_ UINT64_C (4611686018427387847)
#define _C_p63_ UINT64_C (9223372036854775783)
#define _C_p64_ UINT64_C (18446744073709551557)

#define _C_tp3_ UINT64_C (5)
#define _C_tp4_ UINT64_C (11)
#define _C_tp5_ UINT64_C (29)
#define _C_tp6_ UINT64_C (59)
#define _C_tp7_ UINT64_C (107)
#define _C_tp8_ UINT64_C (239)
#define _C_tp9_ UINT64_C (461)
#define _C_tp10_ UINT64_C (1019)
#define _C_tp11_ UINT64_C (2027)
#define _C_tp12_ UINT64_C (4091)
#define _C_tp13_ UINT64_C (8087)
#define _C_tp14_ UINT64_C (16361)
#define _C_tp15_ UINT64_C (32717)
#define _C_tp16_ UINT64_C (65519)
#define _C_tp17_ UINT64_C (131009)
#define _C_tp18_ UINT64_C (262109)
#define _C_tp19_ UINT64_C (524219)
#define _C_tp20_ UINT64_C (1048571)
#define _C_tp21_ UINT64_C (2097131)
#define _C_tp22_ UINT64_C (4193801)
#define _C_tp23_ UINT64_C (8388449)
#define _C_tp24_ UINT64_C (16777139)
#define _C_tp25_ UINT64_C (33554009)
#define _C_tp26_ UINT64_C (67108667)
#define _C_tp27_ UINT64_C (134217437)
#define _C_tp28_ UINT64_C (268435007)
#define _C_tp29_ UINT64_C (536870837)
#define _C_tp30_ UINT64_C (1073741717)
#define _C_tp31_ UINT64_C (2147482949)
#define _C_tp32_ UINT64_C (4294965839)
#define _C_tp33_ UINT64_C (8589934289)
#define _C_tp34_ UINT64_C (17179868807)
#define _C_tp35_ UINT64_C (34359737297)
#define _C_tp36_ UINT64_C (68719476389)
#define _C_tp37_ UINT64_C (137438953271)
#define _C_tp38_ UINT64_C (274877906627)
#define _C_tp39_ UINT64_C (549755813357)
#define _C_tp40_ UINT64_C (1099511626397)
#define _C_tp41_ UINT64_C (2199023255477)
#define _C_tp42_ UINT64_C (4398046509737)
#define _C_tp43_ UINT64_C (8796093021407)
#define _C_tp44_ UINT64_C (17592186044297)
#define _C_tp45_ UINT64_C (35184372088319)
#define _C_tp46_ UINT64_C (70368744176777)
#define _C_tp47_ UINT64_C (140737488353699)
#define _C_tp48_ UINT64_C (281474976710129)
#define _C_tp49_ UINT64_C (562949953419317)
#define _C_tp50_ UINT64_C (1125899906841971)
#define _C_tp51_ UINT64_C (2251799813684459)
#define _C_tp52_ UINT64_C (4503599627369861)
#define _C_tp53_ UINT64_C (9007199254738541)
#define _C_tp54_ UINT64_C (18014398509481727)
#define _C_tp55_ UINT64_C (36028797018963797)
#define _C_tp56_ UINT64_C (72057594037925807)
#define _C_tp57_ UINT64_C (144115188075854267)
#define _C_tp58_ UINT64_C (288230376151709777)
#define _C_tp59_ UINT64_C (576460752303422429)
#define _C_tp60_ UINT64_C (1152921504606845471)
#define _C_tp61_ UINT64_C (2305843009213692029)
#define _C_tp62_ UINT64_C (4611686018427386201)
#define _C_tp63_ UINT64_C (9223372036854774509)
#define _C_tp64_ UINT64_C (18446744073709550771)

#define _P_quote_(...) #__VA_ARGS__
#define quote$(...) _P_quote_ (__VA_ARGS__)

#define _P_cat_(c, d) c##d
#define cat$(c, d) _P_cat_ (c, d)

#define uniq$(c) cat$ (cat$ (_U_, __COUNTER__), _##c##_)

#define lparen$ (
#define rparen$ )
#define lbrace$ {
#define rbrace$ }

#define paren$(...) (__VA_ARGS__)

#define _NO__P_recur_
#define _P_recur_(...) _P_recur_ __VA_ARGS__
#define _P_unparen_helper_(...) _NO_##__VA_ARGS__
#define _P_unparen_(...) _P_unparen_helper_ (__VA_ARGS__)
#define unparen$(c) _P_unparen_ (_P_recur_ c)

#define nil$
#define discard$(...)
#define emit$(...) __VA_ARGS__

/* scan 1024 times */
#define scan$(...)                                                            \
  _P_scan_r_1_ (_P_scan_r_1_ (_P_scan_r_1_ (_P_scan_r_1_ (__VA_ARGS__))))
#define _P_scan_r_1_(...)                                                     \
  _P_scan_r_2_ (_P_scan_r_2_ (_P_scan_r_2_ (_P_scan_r_2_ (__VA_ARGS__))))
#define _P_scan_r_2_(...)                                                     \
  _P_scan_r_3_ (_P_scan_r_3_ (_P_scan_r_3_ (_P_scan_r_3_ (__VA_ARGS__))))
#define _P_scan_r_3_(...)                                                     \
  _P_scan_r_4_ (_P_scan_r_4_ (_P_scan_r_4_ (_P_scan_r_4_ (__VA_ARGS__))))
#define _P_scan_r_4_(...)                                                     \
  _P_scan_r_5_ (_P_scan_r_5_ (_P_scan_r_5_ (_P_scan_r_5_ (__VA_ARGS__))))
#define _P_scan_r_5_(...) __VA_ARGS__

#if (RECURSIVE_FOLD_MACRO + 0) == 0
#define _F1_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F2_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F2_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F3_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F3_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F4_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F4_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F5_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F5_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F6_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F6_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F7_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F7_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F8_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F8_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F9_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F9_(f, i, j, ...)                                                    \
  __VA_OPT__ (_F10_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F10_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F11_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F11_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F12_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F12_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F13_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F13_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F14_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F14_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F15_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F15_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F16_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F16_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F17_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F17_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F18_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F18_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F19_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F19_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F20_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F20_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F21_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F21_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F22_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F22_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F23_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F23_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F24_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F24_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F25_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F25_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F26_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F26_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F27_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F27_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F28_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F28_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F29_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F29_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F30_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F30_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F31_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F31_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F32_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F32_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F33_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F33_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F34_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F34_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F35_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F35_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F36_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F36_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F37_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F37_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F38_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F38_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F39_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F39_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F40_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F40_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F41_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F41_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F42_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F42_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F43_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F43_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F44_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F44_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F45_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F45_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F46_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F46_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F47_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F47_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F48_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F48_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F49_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F49_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F50_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F50_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F51_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F51_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F52_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F52_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F53_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F53_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F54_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F54_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F55_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F55_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F56_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F56_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F57_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F57_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F58_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F58_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F59_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F59_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F60_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F60_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F61_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F61_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F62_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F62_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F63_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F63_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F64_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F64_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F65_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F65_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F66_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F66_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F67_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F67_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F68_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F68_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F69_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F69_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F70_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F70_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F71_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F71_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F72_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F72_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F73_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F73_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F74_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F74_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F75_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F75_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F76_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F76_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F77_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F77_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F78_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F78_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F79_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F79_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F80_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F80_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F81_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F81_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F82_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F82_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F83_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F83_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F84_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F84_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F85_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F85_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F86_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F86_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F87_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F87_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F88_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F88_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F89_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F89_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F90_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F90_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F91_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F91_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F92_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F92_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F93_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F93_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F94_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F94_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F95_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F95_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F96_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F96_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F97_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F97_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F98_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F98_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F99_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F99_(f, i, j, ...)                                                   \
  __VA_OPT__ (_F100_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F100_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F101_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F101_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F102_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F102_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F103_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F103_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F104_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F104_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F105_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F105_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F106_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F106_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F107_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F107_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F108_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F108_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F109_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F109_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F110_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F110_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F111_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F111_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F112_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F112_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F113_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F113_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F114_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F114_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F115_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F115_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F116_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F116_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F117_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F117_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F118_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F118_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F119_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F119_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F120_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F120_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F121_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F121_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F122_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F122_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F123_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F123_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F124_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F124_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F125_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F125_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F126_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F126_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F127_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F127_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F128_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F128_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F129_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F129_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F130_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F130_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F131_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F131_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F132_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F132_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F133_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F133_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F134_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F134_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F135_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F135_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F136_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F136_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F137_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F137_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F138_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F138_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F139_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F139_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F140_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F140_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F141_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F141_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F142_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F142_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F143_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F143_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F144_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F144_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F145_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F145_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F146_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F146_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F147_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F147_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F148_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F148_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F149_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F149_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F150_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F150_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F151_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F151_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F152_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F152_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F153_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F153_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F154_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F154_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F155_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F155_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F156_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F156_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F157_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F157_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F158_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F158_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F159_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F159_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F160_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F160_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F161_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F161_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F162_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F162_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F163_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F163_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F164_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F164_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F165_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F165_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F166_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F166_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F167_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F167_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F168_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F168_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F169_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F169_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F170_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F170_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F171_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F171_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F172_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F172_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F173_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F173_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F174_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F174_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F175_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F175_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F176_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F176_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F177_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F177_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F178_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F178_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F179_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F179_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F180_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F180_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F181_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F181_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F182_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F182_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F183_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F183_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F184_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F184_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F185_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F185_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F186_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F186_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F187_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F187_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F188_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F188_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F189_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F189_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F190_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F190_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F191_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F191_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F192_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F192_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F193_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F193_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F194_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F194_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F195_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F195_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F196_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F196_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F197_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F197_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F198_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F198_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F199_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F199_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F200_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F200_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F201_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F201_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F202_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F202_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F203_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F203_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F204_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F204_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F205_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F205_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F206_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F206_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F207_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F207_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F208_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F208_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F209_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F209_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F210_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F210_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F211_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F211_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F212_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F212_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F213_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F213_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F214_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F214_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F215_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F215_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F216_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F216_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F217_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F217_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F218_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F218_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F219_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F219_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F220_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F220_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F221_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F221_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F222_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F222_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F223_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F223_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F224_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F224_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F225_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F225_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F226_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F226_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F227_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F227_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F228_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F228_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F229_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F229_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F230_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F230_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F231_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F231_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F232_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F232_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F233_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F233_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F234_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F234_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F235_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F235_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F236_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F236_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F237_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F237_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F238_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F238_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F239_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F239_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F240_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F240_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F241_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F241_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F242_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F242_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F243_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F243_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F244_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F244_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F245_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F245_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F246_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F246_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F247_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F247_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F248_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F248_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F249_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F249_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F250_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F250_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F251_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F251_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F252_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F252_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F253_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F253_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F254_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F254_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F255_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F255_(f, i, j, ...)                                                  \
  __VA_OPT__ (_F256_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _F256_(f, i, j, ...)                                                  \
  __VA_OPT__ (f) (f (i, j) __VA_OPT__ (, ) __VA_ARGS__)
#define _P_fold_(f, i, j, ...)                                                \
  unparen$ (__VA_OPT__ (_F1_) (__VA_OPT__ (f, ) f (i, j) __VA_OPT__ (, )      \
                                   __VA_ARGS__))
#undef fold$
#define fold$(f, i, j, ...) _P_fold_ (f, i, j __VA_OPT__ (, ) __VA_ARGS__)
#else
#define _P_fold_(f, i, j, ...)                                                \
  __VA_OPT__ (_Q_fold_ lparen$ f, )                                           \
  f (i, j) __VA_OPT__ (, __VA_ARGS__ rparen$)
#define _Q_fold_(f, i, j, ...)                                                \
  __VA_OPT__ (_P_fold_ lparen$ f, )                                           \
  f (i, j) __VA_OPT__ (, __VA_ARGS__ rparen$)
#undef fold$
#define fold$(f, i, j, ...)                                                   \
  scan$ (_P_fold_ (f, i, j __VA_OPT__ (, ) __VA_ARGS__))
#endif /* RECURSIVE_FOLD_MACRO */

#define _P_car_(c, ...) c
#define car$(...) _P_car_ (__VA_ARGS__)
#define _P_cdr_(c, ...) __VA_ARGS__
#define cdr$(...) _P_cdr_ (__VA_ARGS__)
#define head$(c, ...) _P_car_ (c __VA_OPT__ (, ) __VA_ARGS__)
#define tail$(c, ...) fold$ (cdr$, , c __VA_OPT__ (, ) __VA_ARGS__)

#define when$(...) car$ (__VA_OPT__ (emit$, ) discard$)
#define unless$(...) car$ (__VA_OPT__ (discard$, ) emit$)

#define _P_typeof_helper_(i, j) 0 ? i : (__typeof__ (j)){ 0 }
#define _P_typeof_exprof_(a, ...)                                             \
  fold$ (_P_typeof_helper_, (__typeof__ (a)){ 0 }, __VA_ARGS__)
#define _P_typeof_(a, ...)                                                    \
  __typeof__ __VA_OPT__ (lparen$ _P_typeof_exprof_) (                         \
      a __VA_OPT__ (, ) __VA_ARGS__) __VA_OPT__ (rparen$)
#define typeof(a, ...) _P_typeof_ (a __VA_OPT__ (, ) __VA_ARGS__)

#define signedof(...) ((typeof (__VA_ARGS__))-1 < 0)

#define _P_signedwich_native_(...)                                            \
  _Generic (((void)0, (__VA_ARGS__)),                                         \
      char: choose$ (signedof (__VA_ARGS__), (unsigned char)(__VA_ARGS__),    \
                     (signed char)(__VA_ARGS__)),                             \
      signed char: (unsigned char)(__VA_ARGS__),                              \
      unsigned char: (signed char)(__VA_ARGS__),                              \
      signed short: (unsigned short)(__VA_ARGS__),                            \
      unsigned short: (signed short)(__VA_ARGS__),                            \
      signed int: (unsigned int)(__VA_ARGS__),                                \
      unsigned int: (signed int)(__VA_ARGS__),                                \
      signed long: (unsigned long)(__VA_ARGS__),                              \
      unsigned long: (signed long)(__VA_ARGS__),                              \
      signed long long: (unsigned long long)(__VA_ARGS__),                    \
      unsigned long long: (signed long long)(__VA_ARGS__),                    \
      default: (void)(__VA_ARGS__))
#if (_P_INT128_ + 0) == 16 && (_P_UINT128_ + 0) == 16
#define signedwich(...)                                                       \
  _Generic (((void)0, (__VA_ARGS__)),                                         \
      i128: (u128)(__VA_ARGS__),                                              \
      u128: (i128)(__VA_ARGS__),                                              \
      default: _P_signedwich_native_ (__VA_ARGS__))
#else
#define signedwich(...) _P_signedwich_native_ (__VA_ARGS__)
#endif
#define signed$(...)                                                          \
  choose$ (signedof (__VA_ARGS__), (__VA_ARGS__), signedwich (__VA_ARGS__))
#define unsigned$(...)                                                        \
  choose$ (signedof (__VA_ARGS__), signedwich (__VA_ARGS__), (__VA_ARGS__))

#define empty$(...) car$ (__VA_OPT__ (0, ) 1)

#define _P_count_helper_(i, j) i + !empty$ (j)
#define count$(...) (fold$ (_P_count_helper_, 0, __VA_ARGS__))

#ifndef offsetof
#define offsetof(type, mbr) ((uptr)(&(((type *)0)->mbr)))
#endif
#define container_of(ptr, type, mbr)                                          \
  ((type *)(((byte *)(ptr)) - offsetof (type, mbr)))

#define packetof(data, container)                                             \
  ((container *)((byte *)(data) - sizeof (container)))
#define dataof(packet) ((void *)((byte *)(packet) + sizeof (*(packet))))

#define _P_typewarn_helper_(x, y)                                             \
  ((void)sizeof ((__typeof__ (x) *)0 == (__typeof__ (y) *)0), y)
#define typewarn$(a_1, a_2, ...)                                              \
  ((void)fold$ (_P_typewarn_helper_, a_1, a_2 __VA_OPT__ (, ) __VA_ARGS__))

#define ice$(expr)                                                            \
  (sizeof (int) == sizeof (*(0 ? (void *)(((uptr)(expr)) * 0) : (int *)0)))

#define _P_ace_helper_(i, j) i &&ice$ (j)
#define ace$(expr, ...)                                                       \
  (fold$ (_P_ace_helper_, 1, expr __VA_OPT__ (, ) __VA_ARGS__))

#if defined __GNUC__ || defined __clang__ || hasbuiltin$(__builtin_choose_expr)
#define choose$(cond, expr_1, expr_2)                                         \
  __builtin_choose_expr (cond, expr_1, expr_2)
#else
#define choose$(cond, expr_1, expr_2)                                         \
  _Generic (0 ? (void *)(sizeof (union { long uniq$ (a)[1 + !(cond)]; })      \
                         - sizeof (long))                                     \
              : (int *)0,                                                     \
      int *: (expr_1),                                                        \
      default: (expr_2))
#endif

#define _P_umax_(u, v)                                                        \
  sizeof (union {                                                             \
    byte uniq$ (a)[u];                                                        \
    byte uniq$ (a)[v];                                                        \
  })
#define _P_umin_(u, v) (_P_umax_ (u, v) ^ (u) ^ (v))

#define umax$(u, ...) fold$ (_P_umax_, u, u __VA_OPT__ (, ) __VA_ARGS__)
#define umin$(u, ...) fold$ (_P_umin_, u, u __VA_OPT__ (, ) __VA_ARGS__)

#if defined __GNUC__ || defined __clang__ || hasbuiltin$(__builtin_expect)
#define likely(...) __builtin_expect (!!(__VA_ARGS__), 1)
#define unlikely(...) __builtin_expect (!!(__VA_ARGS__), 0)
#else
#define likely(...) (!!(__VA_ARGS__))
#define unlikely(...) (!!(__VA_ARGS__))
#endif

#if defined __GNUC__ || defined __clang__                                     \
    || hasbuiltin$(__builtin_types_compatible_p)
#define typematch$(type_1, type_2, expr_1, expr_2)                            \
  choose$ (__builtin_types_compatible_p (__typeof__ (type_1),                 \
                                         __typeof__ (type_2)),                \
           expr_1, expr_2)
#else
#define typematch$(type_1, type_2, expr_1, expr_2)                            \
  _Generic ((void (*) (__typeof__ (type_2) *))0,                              \
      void (*) (__typeof__ (type_1) *): (expr_1),                             \
      default: (expr_2))
#endif

#define countof(array)                                                        \
  typematch$ (array, &(array)[0], (void)0,                                    \
              sizeof (array) / sizeof ((array)[0]))

#if defined __GNUC__ || defined __clang__                                     \
    || hasbuiltin$(__builtin_classify_type)
#define ipe$(expr) (__builtin_classify_type (expr) == 5)
#else
#define ipe$(expr)                                                            \
  typematch$ ((expr) - (expr), ptrdiff_t,                                     \
              typematch$ ((expr) + 0ull, unsigned long long, 0, 1), 0)
#endif

#define _P_ape_helper_(i, j) i &&ipe$ (j)
#define ape$(expr, ...)                                                       \
  (fold$ (_P_ape_helper_, 1, expr __VA_OPT__ (, ) __VA_ARGS__))

#define unreachable$() __builtin_unreachable ()
#define unrch$ __builtin_unreachable ()
#define dense$ __attribute__ ((__packed__))
#define inline$ inline __attribute__ ((__always_inline__))
#define pure$ __attribute__ ((__const__))
#define unused$ __attribute__ ((__unused__))
#define defer$(fn) __attribute__ ((__cleanup__ (fn)))
#define weak$ __attribute__ ((__weak__))

#define _P_add_(i, j) i + (j)
#define _P_mul_(i, j) i *(j)
#define _P_xor_(i, j) i ^ (j)
#define _P_or_(i, j) i | (j)
#define _P_and_(i, j) i &(j)

#define _P_sum_(x, ...)                                                       \
  (car$ (__VA_OPT__ (fold$ (_P_add_, (x), __VA_ARGS__), ) x))
#define sum$(x, ...) _P_sum_ (x __VA_OPT__ (, ) __VA_ARGS__)
#define _P_prod_(x, ...)                                                      \
  (car$ (__VA_OPT__ (fold$ (_P_mul_, (x), __VA_ARGS__), ) x))
#define prod$(x, ...) _P_prod_ (x __VA_OPT__ (, ) __VA_ARGS__)

#define _P_reduce_helper_(r, a, i, reducer, first, ...)                       \
  ({                                                                          \
    typeof (first __VA_OPT__ (, ) __VA_ARGS__) r = first;                     \
    __typeof__ (r) a[] = { __VA_ARGS__ };                                     \
    for (usz i = 0; i < countof (a); ++i)                                     \
      {                                                                       \
        reducer (r, a[i]);                                                    \
      }                                                                       \
    r;                                                                        \
  })
#define reduce$(reducer, a_1, a_2, ...)                                       \
  _P_reduce_helper_ (uniq$ (r), uniq$ (a), uniq$ (i), reducer, a_1,           \
                     a_2 __VA_OPT__ (, ) __VA_ARGS__)

#define _P_add_reducer_(i, j) i += j
#define _P_mul_reducer_(i, j) i *= j
#define _P_xor_reducer_(i, j) i ^= j
#define _P_or_reducer_(i, j) i |= j
#define _P_and_reducer_(i, j) i &= j

#define _P_max_(i, j) (i) > (j) ? (i) : (j)
#define _P_max_reducer_(i, j)                                                 \
  do                                                                          \
    {                                                                         \
      if (i < j)                                                              \
        i = j;                                                                \
    }                                                                         \
  while (0)
#define _P_max_helper_(x, ...)                                                \
  car$ (__VA_OPT__ (                                                          \
      choose$ (ace$ (x, __VA_ARGS__), fold$ (_P_max_, x, __VA_ARGS__),        \
               reduce$ (_P_max_reducer_, x, __VA_ARGS__)), ) (x))
#define max(x, ...) _P_max_helper_ (x __VA_OPT__ (, ) __VA_ARGS__)

#define _P_min_(i, j) (i) < (j) ? (i) : (j)
#define _P_min_reducer_(i, j)                                                 \
  do                                                                          \
    {                                                                         \
      if (i > j)                                                              \
        i = j;                                                                \
    }                                                                         \
  while (0)
#define _P_min_helper_(x, ...)                                                \
  car$ (__VA_OPT__ (                                                          \
      choose$ (ace$ (x, __VA_ARGS__), fold$ (_P_min_, x, __VA_ARGS__),        \
               reduce$ (_P_min_reducer_, x, __VA_ARGS__)), ) (x))
#define min(x, ...) _P_min_helper_ (x __VA_OPT__ (, ) __VA_ARGS__)

#define _P_uadd_helper_(a, b, t, r, u, v)                                     \
  ({                                                                          \
    auto a = u;                                                               \
    auto b = v;                                                               \
    auto t = unsigned$ ((__typeof__ (a + b))a);                               \
    auto r = t + (__typeof__ (t))b;                                           \
    if (r < t)                                                                \
      r = -1;                                                                 \
    r;                                                                        \
  })
#define _P_uadd_(u, v)                                                        \
  _P_uadd_helper_ (uniq$ (a), uniq$ (b), uniq$ (t), uniq$ (r), u, v)

#define _P_uszsum_helper_(r, x, ...)                                          \
  ({                                                                          \
    auto r = fold$ (_P_uadd_, (usz)0, (x)__VA_OPT__ (, ) __VA_ARGS__);        \
    (usz) min (SIZE_MAX, r);                                                  \
  })
#define _P_uszsum_(x, ...)                                                    \
  _P_uszsum_helper_ (uniq$ (r), x __VA_OPT__ (, ) __VA_ARGS__)

#define _P_swap_helper_(ui, uj, t, i, j)                                      \
  ({                                                                          \
    auto ui = &(i);                                                           \
    auto uj = &(j);                                                           \
    auto t = *ui;                                                             \
    *ui = *uj;                                                                \
    *uj = t;                                                                  \
    t;                                                                        \
  })
#define swap(i, j) _P_swap_helper_ (uniq$ (ui), uniq$ (uj), uniq$ (t), i, j)

#define _P_lambda_helper_(fn, type, function) ({ type fn function fn; })
#define lambda(type, function) _P_lambda_helper_ (uniq$ (fn), type, function)

#define _P_with_helper_(u, d, ...)                                            \
  for (d, *u = (void *)&u; u; ({ __VA_ARGS__ __VA_OPT__ (;) u = null; }))
#define with$(decl, ...)                                                      \
  _P_with_helper_ (uniq$ (u), decl __VA_OPT__ (, ) __VA_ARGS__)

/******************************* smart pointer *******************************/

#define _P_move_helper_(p, r, ptr)                                            \
  ({                                                                          \
    auto p = &(ptr);                                                          \
    auto r = *p;                                                              \
    *p = choose$ (ipe$ (r), null, -1);                                        \
    r;                                                                        \
  })
#define move(ptr) _P_move_helper_ (uniq$ (p), uniq$ (r), ptr)

#define _P_smart_deinit_helper_(pp, instance, pp_finder)                      \
  ({                                                                          \
    auto pp = (void *(*)(void *))pp_finder (instance);                        \
    pp ? pp (instance) : (instance);                                          \
  })
#define _P_smart_deinit_(instance, pp_finder)                                 \
  _P_smart_deinit_helper_ (uniq$ (pp), instance, pp_finder)
#define _P_get_deinit_(instance) ((instance) ? *(void **)(instance) : null)

#if (__STDC_HOSTED__ + 0) == 0 && !defined SMART_POINTER_IMPL
#define SMART_POINTER_IMPL -1
#endif
#if (SMART_POINTER_IMPL + 0) == 0
#undef SMART_POINTER_IMPL
#define SMART_POINTER_IMPL 1

static inline void *
_S_free_ (void *_M_pinstance_)
{
  if (!_M_pinstance_ || !*(void **)_M_pinstance_)
    return _M_pinstance_;
  free (*(void **)_M_pinstance_);
  return _M_pinstance_;
}

static inline void *
_S_deinit_ (void *_M_instance_)
{
  if (!_M_instance_)
    return null;
  return _P_smart_deinit_ (_M_instance_, _P_get_deinit_);
}

static inline void *
_S_delete_ (void *_M_pinstance_)
{
  if (!_M_pinstance_ || !*(void **)_M_pinstance_)
    return _M_pinstance_;
  free (_S_deinit_ (*(void **)_M_pinstance_));
  return _M_pinstance_;
}

static inline void *
_S_revoke_ (void *_M_pinterface_)
{
  if (!_M_pinterface_ || !*(void **)_M_pinterface_)
    return _M_pinterface_;
  free (_S_delete_ (*(void **)_M_pinterface_));
  return _M_pinterface_;
}

static inline void *
_S_fclose_ (void *_M_pstream_)
{
  if (!_M_pstream_ || !*(FILE **)_M_pstream_)
    return _M_pstream_;
  fclose (*(FILE **)_M_pstream_);
  return _M_pstream_;
}

#if _P_PLATFORM_ == (_P_UNIX_ + 0)
static inline void *
_S_close_ (void *_M_pfd_)
{
  if (!_M_pfd_ || *(int *)_M_pfd_ < 0)
    return _M_pfd_;
  close (*(int *)_M_pfd_);
  return _M_pfd_;
}
#endif

#endif /* SMART_POINTER_IMPL */

#define smartptr defer$ (static$ (free))
#define autoinst defer$ (static$ (deinit))
#define smartinst defer$ (static$ (delete))
#define autointf defer$ (static$ (delete))
#define smartintf defer$ (static$ (revoke))
#define smartfs defer$ (static$ (fclose))
#define autofd defer$ (static$ (close))

#define deinit$(instance) static$ (deinit) (instance)
#define delete$(instance) free (deinit$ (instance))
#define $revoke(interface) static$ (delete) (interface)
#define revoke$(interface) free ($revoke (interface))
#define $eject(vtab)                                                          \
  packetof (static$ (deinit) (dataof (vtab)), __typeof__ (*(vtab)))
#define eject$(vtab) free ($eject (vtab))

/******************************* smart pointer *******************************/

#define _P_fail_abort_ptrcall_(uptr, call)                                    \
  ({                                                                          \
    auto uptr = call;                                                         \
    if (unlikely (!uptr))                                                     \
      abort ();                                                               \
    uptr;                                                                     \
  })
#define malloc$(...)                                                          \
  _P_fail_abort_ptrcall_ (                                                    \
      uniq$ (uptr), malloc (_P_uszsum_ ((usz)0 __VA_OPT__ (, ) __VA_ARGS__)))
#define calloc$(...)                                                          \
  _P_fail_abort_ptrcall_ (                                                    \
      uniq$ (uptr),                                                           \
      calloc (1, _P_uszsum_ ((usz)0 __VA_OPT__ (, ) __VA_ARGS__)))
#define _P_realloc_helper_(ret, up, us, ptr, ...)                             \
  ({                                                                          \
    auto up = ptr;                                                            \
    __typeof__ (up) ret;                                                      \
    usz us = _P_uszsum_ ((usz)0 __VA_OPT__ (, ) __VA_ARGS__);                 \
    if (us)                                                                   \
      ret = _P_fail_abort_ptrcall_ (uniq$ (uptr), realloc (up, us));          \
    else                                                                      \
      {                                                                       \
        free (up);                                                            \
        ret = null;                                                           \
      }                                                                       \
    ret;                                                                      \
  })
#define realloc$(ptr, ...)                                                    \
  _P_realloc_helper_ (uniq$ (ret), uniq$ (up), uniq$ (us),                    \
                      ptr __VA_OPT__ (, ) __VA_ARGS__)
#define alloca$(...) alloca (_P_uszsum_ ((usz)0 __VA_OPT__ (, ) __VA_ARGS__))

/******************************* pseudo class ********************************/

#define fn$(fn) _D_##fn##_
#define $fn(class, fn) static$ (class##___##fn)
#define mbr$(mbr) _M_##mbr##_

#define fx$(fn, ...) (*fn$ (fn)) (void *__VA_OPT__ (, ) __VA_ARGS__)
#define $fx(class, fn, ...)                                                   \
  $fn (class, fn) (struct class * this __VA_OPT__ (, ) __VA_ARGS__)

#define _P_call_helper_(p, offset, ptr, fp, ...)                              \
  ({                                                                          \
    auto p = ptr;                                                             \
    p->fp (offset (p) __VA_OPT__ (, ) __VA_ARGS__);                           \
  })
#define call$(instance, fp, ...)                                              \
  _P_call_helper_ (uniq$ (p), , instance, fp __VA_OPT__ (, ) __VA_ARGS__)

#define class$(name, ...)                                                     \
  struct name                                                                 \
  {                                                                           \
    alignas (max_align_t) struct name *(*fn$ (deinit)) (struct name *);       \
    __VA_OPT__ (struct __VA_ARGS__;)                                          \
  }

#define _P_new_helper_(ret, p, class, ...)                                    \
  ({                                                                          \
    struct class *ret = null;                                                 \
    void *p = malloc (                                                        \
        _P_uszsum_ (sizeof (struct class) __VA_OPT__ (, ) __VA_ARGS__));      \
    if (likely (p))                                                           \
      {                                                                       \
        ret = $fn (class, init) (p);                                          \
        if (!ret)                                                             \
          free (p);                                                           \
      }                                                                       \
    ret;                                                                      \
  })
#define new$(class, ...)                                                      \
  _P_new_helper_ (uniq$ (ret), uniq$ (p), class __VA_OPT__ (, ) __VA_ARGS__)

#define def$(var, class, ...)                                                 \
  smartinst struct class *var = new$ (class __VA_OPT__ (, ) __VA_ARGS__)

#define trait$(name, ...)                                                     \
  struct name                                                                 \
  {                                                                           \
    alignas (max_align_t) void *mbr$ (instance);                              \
    __VA_OPT__ (struct __VA_ARGS__;)                                          \
  }

#define invoke$(interface, fp, ...)                                           \
  _P_call_helper_ (uniq$ (p), *(void **), interface,                          \
                   fp __VA_OPT__ (, ) __VA_ARGS__)

#define inject$(vtab, fp, ...)                                                \
  _P_call_helper_ (uniq$ (p), dataof, vtab, fp __VA_OPT__ (, ) __VA_ARGS__)

/******************************* pseudo class ********************************/

/*********************************** math ************************************/

/* single line trick: while ((x) && (x %= y ^= x ^= y ^= x)); */
#define _P_gcd_helper_(i, j, r, x, y)                                         \
  ({                                                                          \
    auto i = x;                                                               \
    auto j = y;                                                               \
    while (j)                                                                 \
      {                                                                       \
        auto r = i % j;                                                       \
        i = j;                                                                \
        j = r;                                                                \
      }                                                                       \
    i;                                                                        \
  })
#define _P_gcd_(x, y) _P_gcd_helper_ (uniq$ (i), uniq$ (j), uniq$ (r), x, y)
#define _P_gcd_reducer_(x, y) x = _P_gcd_ (x, y)
#define _P_gcd_worker_(i, ...)                                                \
  car$ (__VA_OPT__ (reduce$ (_P_gcd_reducer_, i, __VA_ARGS__), ) (i))

#define gcd(i, ...) _P_gcd_worker_ (i __VA_OPT__ (, ) __VA_ARGS__)

#define _P_lcm_helper_(i, j, r, x, y)                                         \
  ({                                                                          \
    auto i = x;                                                               \
    auto j = y;                                                               \
    auto r = _P_gcd_ (i, j);                                                  \
    r ? (i / r) * j : 0;                                                      \
  })
#define _P_lcm_(x, y) _P_lcm_helper_ (uniq$ (i), uniq$ (j), uniq$ (r), x, y)
#define _P_lcm_reducer_(x, y) x = _P_lcm_ (x, y)
#define _P_lcm_worker_(i, ...)                                                \
  car$ (__VA_OPT__ (reduce$ (_P_lcm_reducer_, i, __VA_ARGS__), ) (i))
#define lcm(i, ...) _P_lcm_worker_ (i __VA_OPT__ (, ) __VA_ARGS__)

#define _P_abs_helper_(t, x)                                                  \
  ({                                                                          \
    auto t = x;                                                               \
    t < 0 ? -t : t;                                                           \
  })
#define _P_abs_(x) _P_abs_helper_ (uniq$ (t), x)
#define abs(x) choose$ (ice$ (x), (x) < 0 ? -(x) : (x), _P_abs_ (x))

#define _P_lowbit_helper_(t, x)                                               \
  ({                                                                          \
    auto t = x;                                                               \
    t & -t;                                                                   \
  })
#define _P_lowbit_(x) _P_lowbit_helper_ (uniq$ (t), x)
#define lowbit(x) choose$ (ice$ (x), (x) & -(x), _P_lowbit_ (x))

#define _P_qpow_helper_(b, res, e, base, exp, ...)                            \
  ({                                                                          \
    auto b = (base)__VA_OPT__ (% (__VA_ARGS__));                              \
    auto res = (__typeof__ (b)){ 1 };                                         \
    for (auto e = exp;;)                                                      \
      {                                                                       \
        /* branchless trick: */                                               \
        /* res = (res * (-(__typeof__ (b ^ 1))(e & 1) & (b ^ 1) ^ 1)) */      \
        if (e & 1)                                                            \
          res = (res * b) __VA_OPT__ (% (__VA_ARGS__));                       \
        if (!(e >>= 1))                                                       \
          break;                                                              \
        b = (b * b) __VA_OPT__ (% (__VA_ARGS__));                             \
      }                                                                       \
    res __VA_OPT__ (% (__VA_ARGS__));                                         \
  })
#define qpow(base, exp, ...)                                                  \
  _P_qpow_helper_ (uniq$ (b), uniq$ (res), uniq$ (e), base,                   \
                   exp __VA_OPT__ (, ) __VA_ARGS__)

#if (_P_HAS_CLZG_ + 0) == 0 && hasbuiltin$(__builtin_clzg)
#define _P_HAS_CLZG_ 1
#endif
#if (_P_HAS_POPCOUNTG_ + 0) == 0 && hasbuiltin$(__builtin_popcountg)
#define _P_HAS_POPCOUNTG_ 1
#endif

#define _P_bitprec_(v) ((usz)(sizeof (v) * CHAR_BIT))

#if (_P_HAS_CLZG_ + 0) == 1

#define _P_bitwidth_(v, n)                                                    \
  ({                                                                          \
    auto v = n;                                                               \
    (usz) (v ? _P_bitprec_ (v) - __builtin_clzg (unsigned$ (v), 0) : 0);      \
  })
#define bitwidth(n) _P_bitwidth_ (uniq$ (v), n)

#define _P_bitfloor_(v, n)                                                    \
  ({                                                                          \
    auto v = n;                                                               \
    (__typeof__ (v))(v > 0 ? (unsigned$ ((__typeof__ (v))1)                   \
                              << (_P_bitprec_ (v) - 1                         \
                                  - (usz)__builtin_clzg (unsigned$ (v), 0)))  \
                           : 0);                                              \
  })
#define bitfloor(n) _P_bitfloor_ (uniq$ (v), n)

#define _P_bitceil_(v, n)                                                     \
  ({                                                                          \
    auto v = n;                                                               \
    (__typeof__ (v))(v > 1                                                    \
                         ? (unsigned$ ((__typeof__ (v))1)                     \
                            << (_P_bitprec_ (v)                               \
                                - (usz)__builtin_clzg (                       \
                                    unsigned$ ((__typeof__ (v))(v - 1)), 0))) \
                         : 1);                                                \
  })
#define bitceil(n) _P_bitceil_ (uniq$ (v), n)

#else

#define _P_bitceil_(v, i, n)                                                  \
  ({                                                                          \
    auto v = n;                                                               \
    if (v > 1)                                                                \
      {                                                                       \
        --v;                                                                  \
        for (auto i = sizeof (v) << 2; i; i >>= 1)                            \
          v |= v >> i;                                                        \
        ++v;                                                                  \
      }                                                                       \
    else                                                                      \
      v = 1;                                                                  \
    v;                                                                        \
  })
#define bitceil(n) _P_bitceil_ (uniq$ (v), uniq$ (i), n)

#define _P_bitfloor_(v, i, n)                                                 \
  ({                                                                          \
    auto v = n;                                                               \
    if (v > 0)                                                                \
      {                                                                       \
        for (auto i = sizeof (v) << 2; i; i >>= 1)                            \
          v |= v >> i;                                                        \
        v -= v >> 1;                                                          \
      }                                                                       \
    else                                                                      \
      v = 0;                                                                  \
    v;                                                                        \
  })
#define bitfloor(n) _P_bitfloor_ (uniq$ (v), uniq$ (i), n)

#define _P_bitwidth_(v, i, w, n)                                              \
  ({                                                                          \
    auto v = unsigned$ (n);                                                   \
    usz w = v > 0;                                                            \
    if (w)                                                                    \
      for (auto i = sizeof (v) << 2; i; i >>= 1)                              \
        if (v >> i)                                                           \
          {                                                                   \
            v >>= i;                                                          \
            w += i;                                                           \
          }                                                                   \
    w;                                                                        \
  })
#define bitwidth(n) _P_bitwidth_ (uniq$ (v), uniq$ (i), uniq$ (w), n)

#endif /* _P_HAS_CLZG_ */

#if (_P_HAS_POPCOUNTG_ + 0) == 1

#define _P_popcount_(v, n)                                                    \
  ({                                                                          \
    auto v = n;                                                               \
    (usz) __builtin_popcountg (unsigned$ (v));                                \
  })
#define popcount(n) _P_popcount_ (uniq$ (v), n)

#else

#define _P_popcount_(v, c, n)                                                 \
  ({                                                                          \
    usz c = 0;                                                                \
    for (auto v = unsigned$ (n); v; v &= v - 1)                               \
      ++c;                                                                    \
    c;                                                                        \
  })
#define popcount(n) _P_popcount_ (uniq$ (v), uniq$ (c), n)

#endif /* _P_HAS_POPCOUNTG_ */

/*********************************** math ************************************/

/********************************** bitset ***********************************/

#define bitbyte$(array, index) (((byte *)(array))[(usz)(index) >> 3])
#define bitbit$(index) (1u << ((index) & (7u)))
#define _P_bitdo_helper_(i, op, array, index)                                 \
  ({                                                                          \
    auto i = (usz)(index);                                                    \
    bitbyte$ (array, i) op bitbit$ (i);                                       \
  })
#define bitdo$(op, array, index) _P_bitdo_helper_ (uniq$ (i), op, array, index)
#define bitget$(array, index) bitdo$ (&, array, index)
#define bitput$(array, index) bitdo$ (|=, array, index)
#define bitclear$(array, index) bitdo$ (&= ~, array, index)
#define bitflip$(array, index) bitdo$ (^=, array, index)

/********************************** bitset ***********************************/

/******************************* dynamic array *******************************/

#define _C_daexp_ 4
#define _C_dadyn_ 3
#define daexp$ _C_daexp_
#define dadyn$ _C_dadyn_

#define _C_dalb_ (daexp$ - dadyn$)
#define _C_daub_ (daexp$ + dadyn$)
#define dalb$ _C_dalb_
#define daub$ _C_daub_

#define _P_dynarr_helper_(uc, siz, us, r, capacity, size, page)               \
  ({                                                                          \
    auto uc = (usz)(capacity) / (page);                                       \
    auto siz = (usz)(size);                                                   \
    usz us = siz / (page);                                                    \
    usz r = uc;                                                               \
    if (us <= daub$)                                                          \
      r = daub$ + dadyn$ + 1;                                                 \
    else if (us >= uc || us <= uc / daub$ * dalb$)                            \
      r = us * daub$ / daexp$;                                                \
    max (siz, (page) * r);                                                    \
  })
#define dynarr$(capacity, size, ...)                                          \
  _P_dynarr_helper_ (uniq$ (uc), uniq$ (siz), uniq$ (us), uniq$ (r),          \
                     capacity, size, umax$ (2, __VA_ARGS__))

/******************************* dynamic array *******************************/

#ifndef _S_DESCRIPTOR_
#define _S_DESCRIPTOR_ 1
struct descriptor
{
  union
  {
    isto ident;
    usto uset;
    void *entry;
  };
  union
  {
    isto iset;
    usto attr;
    void *prop;
  };
};
#endif

/******************************* binary store ********************************/

#ifndef _S_BINSTORE_
#define _S_BINSTORE_ 1
typedef struct binstore
{
  usz capacity;
  usz size;
  byte store[0];
} bsto;
#endif

#define _P_rebin_helper_(this, ret, siz, ocap, ncap, athis, asize)            \
  ({                                                                          \
    auto this = (struct binstore *)(athis);                                   \
    struct binstore *ret;                                                     \
    auto siz = (usz)(asize);                                                  \
    do                                                                        \
      {                                                                       \
        if (siz == 0)                                                         \
          {                                                                   \
            free (this);                                                      \
            ret = null;                                                       \
            break;                                                            \
          }                                                                   \
        auto ocap = this ? this->capacity : 0;                                \
        auto ncap = dynarr$ (ocap, siz);                                      \
        if (ncap == ocap)                                                     \
          ret = this;                                                         \
        else if (unlikely (ncap > SIZE_MAX - sizeof (struct binstore)))       \
          ret = siz <= ocap ? this : null;                                    \
        else                                                                  \
          {                                                                   \
            ret = realloc (this, sizeof (struct binstore) + ncap);            \
            if (likely (ret))                                                 \
              ret->capacity = ncap;                                           \
            else if (siz <= ocap)                                             \
              ret = this;                                                     \
          }                                                                   \
      }                                                                       \
    while (0);                                                                \
    if (ret)                                                                  \
      ret->size = siz;                                                        \
    ret;                                                                      \
  })
#define _P_rebin_2_(athis, asize)                                             \
  _P_rebin_helper_ (uniq$ (this), uniq$ (ret), uniq$ (siz), uniq$ (ocap),     \
                    uniq$ (ncap), athis, asize)
#define _P_rebin_1_(a_1, ...)                                                 \
  choose$ (ipe$ (a_1), _P_rebin_2_ ((void *)(uptr)(a_1), 0),                  \
           _P_rebin_2_ (null, a_1))
#define _P_rebin_0_(...) _P_rebin_2_ (null, 4)
#define _P_rebin_va_(a_1, a_2, argc, ...) cat$ (_P_rebin_, argc##_) (a_1, a_2)
#define rebin$(...) _P_rebin_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)

#define _P_cstrbin_helper_(b, siz, cs, bin)                                   \
  ({                                                                          \
    auto b = (struct binstore *)(bin);                                        \
    auto siz = b ? b->size : 0;                                               \
    auto cs = siz + 1;                                                        \
    if (unlikely (siz > SIZE_MAX - sizeof (struct binstore) - 1))             \
      b = null;                                                               \
    else if (!b || b->capacity < cs)                                          \
      {                                                                       \
        b = realloc (b, sizeof (struct binstore) + cs);                       \
        if (likely (b))                                                       \
          {                                                                   \
            b->capacity = cs;                                                 \
            b->store[b->size = siz] = '\0';                                   \
          }                                                                   \
      }                                                                       \
    else                                                                      \
      b->store[siz] = '\0';                                                   \
    b;                                                                        \
  })
#define cstrbin$(bin)                                                         \
  _P_cstrbin_helper_ (uniq$ (b), uniq$ (siz), uniq$ (cs), bin)

/******************************* binary store ********************************/

/******************************** linked list ********************************/

#ifndef _S_BINOD_
#define _S_BINOD_ 1
struct binod
{
  union
  {
    struct
    {
      struct binod *prev;
      struct binod *next;
    };
    struct binod *link[2];
    struct
    {
      struct binod *left;
      struct binod *right;
    };
    struct binod *child[2];
  };
};
#endif /* _S_BINOD_ */

#define list$(cmd) _LS_##cmd##_

#define _P_LS_ins_helper_(unod, upre, unxt, nod, pre, nxt)                    \
  ({                                                                          \
    auto unod = nod;                                                          \
    auto upre = pre;                                                          \
    auto unxt = nxt;                                                          \
    unod->next = unxt;                                                        \
    unod->prev = upre;                                                        \
    unxt->prev = unod;                                                        \
    upre->next = unod;                                                        \
  })
#define _LS_ins_(node, prev, next)                                            \
  _P_LS_ins_helper_ (uniq$ (unod), uniq$ (upre), uniq$ (unxt), node, prev,    \
                     next)

#define _P_LS_rem_worker_(p, n)                                               \
  ({                                                                          \
    n->prev = p;                                                              \
    p->next = n;                                                              \
  })
#define _P_LS_rem_helper_(up, un, nd, node)                                   \
  ({                                                                          \
    auto nd = node;                                                           \
    auto up = nd->prev;                                                       \
    auto un = nd->next;                                                       \
    _P_LS_rem_worker_ (up, un);                                               \
  })
#define _LS_rem_(node)                                                        \
  _P_LS_rem_helper_ (uniq$ (up), uniq$ (un), uniq$ (nd), node)

/******************************** linked list ********************************/

/***************************** Xor Address PaiR ******************************/

typedef uptr xapr;
#define xapr$(cmd) _XAPR_##cmd##_
#define _XAPR_otr_(pair, nbr) ((xapr *)(*(xapr const *)(pair) ^ (xapr)(nbr)))
#define _P_XAPR_ins_helper_(upair, un_1, un_2, pair, n_1, n_2)                \
  ({                                                                          \
    auto upair = (xapr *)(pair);                                              \
    auto un_1 = (xapr *)(n_1);                                                \
    auto un_2 = (xapr *)(n_2);                                                \
    *upair = (xapr)un_1 ^ (xapr)un_2;                                         \
    *un_1 ^= (xapr)un_2 ^ (xapr)upair;                                        \
    *un_2 ^= (xapr)un_1 ^ (xapr)upair;                                        \
    upair;                                                                    \
  })
#define _XAPR_ins_(pair, n_1, n_2)                                            \
  _P_XAPR_ins_helper_ (uniq$ (upair), uniq$ (un_1), uniq$ (un_2), pair, n_1,  \
                       n_2)
#define _P_XAPR_rem_helper_(upair, unbr, uotr, pair, nbr)                     \
  ({                                                                          \
    auto upair = (xapr *)(pair);                                              \
    auto unbr = (xapr *)(nbr);                                                \
    auto uotr = xapr$ (otr) (upair, unbr);                                    \
    *unbr ^= (xapr)uotr ^ (xapr)upair;                                        \
    *uotr ^= (xapr)unbr ^ (xapr)upair;                                        \
    uotr;                                                                     \
  })
#define _XAPR_rem_(pair, nbr)                                                 \
  _P_XAPR_rem_helper_ (uniq$ (upair), uniq$ (unbr), uniq$ (uotr), pair, nbr)

/***************************** Xor Address PaiR ******************************/

/****************************** Xor linked LIST ******************************/

#define xlist$(cmd) _XLS_##cmd##_
#define _P_XLS_ins_helper_(uxpr, uprev, unext, ufirst, ulast, xpr, prev,      \
                           next, first, last)                                 \
  ({                                                                          \
    auto uxpr = (xapr *)(xpr);                                                \
    auto uprev = (xapr *)(prev);                                              \
    auto unext = (xapr *)(next);                                              \
    auto ufirst = first;                                                      \
    auto ulast = last;                                                        \
    if (uprev && unext)                                                       \
      xapr$ (ins) (uxpr, uprev, unext);                                       \
    else if (uprev)                                                           \
      *ulast = xapr$ (ins) (uxpr, *ufirst, *ulast);                           \
    else if (unext)                                                           \
      *ufirst = xapr$ (ins) (uxpr, *ufirst, *ulast);                          \
    else                                                                      \
      {                                                                       \
        *uxpr = 0;                                                            \
        *ufirst = *ulast = uxpr;                                              \
      }                                                                       \
    uxpr;                                                                     \
  })
#define _XLS_ins_(xpr, prev, next, first, last)                               \
  _P_XLS_ins_helper_ (uniq$ (uxpr), uniq$ (uprev), uniq$ (unext),             \
                      uniq$ (ufirst), uniq$ (ulast), xpr, prev, next, first,  \
                      last)
#define _P_XLS_rem_helper_(uxpr, unbr, ufirst, ulast, xpr, nbr, first, last)  \
  ({                                                                          \
    auto uxpr = (xapr *)(xpr);                                                \
    auto unbr = (xapr *)(nbr);                                                \
    auto ufirst = first;                                                      \
    auto ulast = last;                                                        \
    if (*ufirst == *ulast)                                                    \
      *ufirst = *ulast = null;                                                \
    else if (uxpr == *ufirst)                                                 \
      *ufirst = xapr$ (rem) (uxpr, *ulast);                                   \
    else if (uxpr == *ulast)                                                  \
      *ulast = xapr$ (rem) (uxpr, *ufirst);                                   \
    else                                                                      \
      xapr$ (rem) (uxpr, unbr);                                               \
    uxpr;                                                                     \
  })
#define _XLS_rem_(xpr, nbr, first, last)                                      \
  _P_XLS_rem_helper_ (uniq$ (uxpr), uniq$ (unbr), uniq$ (ufirst),             \
                      uniq$ (ulast), xpr, nbr, first, last)
#define _P_XLS_unshift_helper_(ufirst, xpr, first, last)                      \
  ({                                                                          \
    auto ufirst = first;                                                      \
    xlist$ (ins) (xpr, null, *ufirst, ufirst, last);                          \
  })
#define _XLS_unshift_(xpr, first, last)                                       \
  _P_XLS_unshift_helper_ (uniq$ (ufirst), xpr, first, last)
#define _P_XLS_shift_helper_(ufirst, ulast, first, last)                      \
  ({                                                                          \
    auto ufirst = first;                                                      \
    auto ulast = last;                                                        \
    xlist$ (rem) (*ufirst, *ulast, ufirst, ulast);                            \
  })
#define _XLS_shift_(first, last)                                              \
  _P_XLS_shift_helper_ (uniq$ (ufirst), uniq$ (ulast), first, last)
#define _P_XLS_push_helper_(ulast, xpr, first, last)                          \
  ({                                                                          \
    auto ulast = last;                                                        \
    xlist$ (ins) (xpr, *ulast, null, first, ulast);                           \
  })
#define _XLS_push_(xpr, first, last)                                          \
  _P_XLS_push_helper_ (uniq$ (ulast), xpr, first, last)
#define _P_XLS_pop_helper_(ufirst, ulast, first, last)                        \
  ({                                                                          \
    auto ufirst = first;                                                      \
    auto ulast = last;                                                        \
    xlist$ (rem) (*ulast, *ufirst, ufirst, ulast);                            \
  })
#define _XLS_pop_(first, last)                                                \
  _P_XLS_pop_helper_ (uniq$ (ufirst), uniq$ (ulast), first, last)
#define _P_XLS_cat_helper_(udf, udl, usf, usl, df, dl, sf, sl)                \
  ({                                                                          \
    auto udf = df;                                                            \
    auto udl = dl;                                                            \
    auto usf = sf;                                                            \
    auto usl = sl;                                                            \
    if (*usf)                                                                 \
      {                                                                       \
        if (*udf)                                                             \
          {                                                                   \
            *(xapr *)*udf ^= (xapr) * udl ^ (xapr) * usl;                     \
            *(xapr *)*udl ^= (xapr) * udf ^ (xapr) * usf;                     \
            *(xapr *)*usf ^= (xapr) * usl ^ (xapr) * udl;                     \
            *(xapr *)*usl ^= (xapr) * usf ^ (xapr) * udf;                     \
          }                                                                   \
        else                                                                  \
          *udf = *usf;                                                        \
        *udl = *usl;                                                          \
        *usf = *usl = null;                                                   \
      }                                                                       \
  })
#define _XLS_cat_(df, dl, sf, sl)                                             \
  _P_XLS_cat_helper_ (uniq$ (udf), uniq$ (udl), uniq$ (usf), uniq$ (usl), df, \
                      dl, sf, sl)

#define _P_xlsfor_helper_(i, var, f, zeroth, first, last)                     \
  for (xapr *i = (xapr *)(zeroth), *var = (xapr *)(first),                    \
            *f = var ? (xapr *)&f : null;                                     \
       f != (last); i = xapr$ (otr) (var, i), f = swap (var, i))
#define _P_xlsfor_4_(var, zeroth, first, last)                                \
  _P_xlsfor_helper_ (uniq$ (i), var, uniq$ (f), zeroth, first, last)
#define _P_xlsfor_3_(var, first, last, ...)                                   \
  _P_xlsfor_4_ (var, last, first, last)
#define _P_xlsfor_va_(a_1, a_2, a_3, a_4, argc, ...)                          \
  cat$ (_P_xlsfor_, argc##_) (a_1, a_2, a_3, a_4)
#define xlsfor$(var, xpr_1, xpr_2, ...)                                       \
  _P_xlsfor_va_ (var, xpr_1, xpr_2, __VA_ARGS__ __VA_OPT__ (, ) 4, 3)

#define _P_xlsfree_worker_(ufirst, ulast, i, first, last, ...)                \
  do                                                                          \
    {                                                                         \
      auto ufirst = first;                                                    \
      auto ulast = last;                                                      \
      for (xapr * i; (i = xlist$ (shift) (ufirst, ulast));)                   \
        {                                                                     \
          __VA_OPT__ (__VA_ARGS__ (i);)                                       \
          free (i);                                                           \
        }                                                                     \
    }                                                                         \
  while (0)
#define xlsfree$(first, last, ...)                                            \
  _P_xlsfree_worker_ (uniq$ (ufirst), uniq$ (ulast), uniq$ (i), first,        \
                      last __VA_OPT__ (, ) __VA_ARGS__)

/****************************** Xor linked LIST ******************************/

#define _P_memswap_helper_(up, uq, un, i, p, q, n)                            \
  do                                                                          \
    {                                                                         \
      byte *restrict up = (void *)(p);                                        \
      byte *restrict uq = (void *)(q);                                        \
      auto un = (usz)(n);                                                     \
      for (usz i = 0; i < un; ++i)                                            \
        swap (up[i], uq[i]);                                                  \
    }                                                                         \
  while (0)
#define memswap(p, q, n)                                                      \
  _P_memswap_helper_ (uniq$ (ud), uniq$ (us), uniq$ (un), uniq$ (i), p, q, n)

/********************************** a5hash ***********************************/

/* a5hash 64bit version */
/* The original source code is taken from */
/* https://github.com/avaneev/a5hash */

/*
Copyright (c) 2025 Aleksey Vaneev

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
*/

#define a5$(cmd) _A5_##cmd##_

#if (A5HASH_IMPL + 0) == 0
#undef A5HASH_IMPL
#define A5HASH_IMPL 1

static inline void
_A5_umul128_ (u64 _A5_u_, u64 _A5_v_, u64 *_A5_rl_, u64 *_A5_rh_)
{
#if (_P_INT128_ + 0) == 16
  u128 _A5_r_ = (u128)_A5_u_ * _A5_v_;
  *_A5_rl_ = (u64)_A5_r_;
  *_A5_rh_ = (u64)(_A5_r_ >> 64);
#else
  u32 _A5_u0_ = (u32)_A5_u_, _A5_v0_ = (u32)_A5_v_;
  u32 _A5_u1_ = (u32)(_A5_u_ >> 32), _A5_v1_ = (u32)(_A5_v_ >> 32);
  u64 _A5_w0_ = (u64)_A5_u0_ * _A5_v0_;
  u64 _A5_t_ = (u64)_A5_u1_ * _A5_v0_ + (u32)(_A5_w0_ >> 32);
  u64 _A5_w1_ = (u64)_A5_u0_ * _A5_v1_ + (u32)_A5_t_;
  *_A5_rl_ = _A5_u_ * _A5_v_;
  *_A5_rh_
      = (u64)_A5_u1_ * _A5_v1_ + (u32)(_A5_w1_ >> 32) + (u32)(_A5_t_ >> 32);
#endif
}

static inline u32
_A5_lu32_ (byte const *_A5_p_)
{
  u32 _A5_v_;
#if (__STDC_HOSTED__ + 0) == 0
  __builtin_memcpy
#else
  memcpy
#endif
      (&_A5_v_, _A5_p_, 4);
  return _A5_v_;
}

static inline u64
_A5_hash_ (void const *_A5_msg0_, usz _A5_len_, u64 _A5_seed_)
{
  byte const *_A5_msg_ = (byte const *)_A5_msg0_;
  u64 _A5_val01_ = UINT64_C (0x5555555555555555);
  u64 _A5_val10_ = UINT64_C (0xAAAAAAAAAAAAAAAA);
  u64 _A5_s1_ = UINT64_C (0x243F6A8885A308D3) ^ _A5_len_;
  u64 _A5_s2_ = UINT64_C (0x452821E638D01377) ^ _A5_len_;
  _A5_umul128_ (_A5_s2_ ^ (_A5_seed_ & _A5_val10_),
                _A5_s1_ ^ (_A5_seed_ & _A5_val01_), &_A5_s1_, &_A5_s2_);
  if (_A5_len_ > 16)
    {
      _A5_val01_ ^= _A5_s1_;
      _A5_val10_ ^= _A5_s2_;
      do
        {
          _A5_umul128_ ((u64)_A5_lu32_ (_A5_msg_) << 32
                            ^ _A5_lu32_ (_A5_msg_ + 4) ^ _A5_s1_,
                        (u64)_A5_lu32_ (_A5_msg_ + 8) << 32
                            ^ _A5_lu32_ (_A5_msg_ + 12) ^ _A5_s2_,
                        &_A5_s1_, &_A5_s2_);
          _A5_len_ -= 16;
          _A5_msg_ += 16;
          _A5_s1_ += _A5_val01_;
          _A5_s2_ += _A5_val10_;
        }
      while (_A5_len_ > 16);
    }
  if (_A5_len_ > 3)
    {
      byte const *const _A5_msg4_ = _A5_msg_ + _A5_len_ - 4;
      usz _A5_mo_ = _A5_len_ >> 3;
      _A5_s1_ ^= (u64)_A5_lu32_ (_A5_msg_) << 32 | _A5_lu32_ (_A5_msg4_);
      _A5_s2_ ^= (u64)_A5_lu32_ (_A5_msg_ + _A5_mo_ * 4) << 32
                 | _A5_lu32_ (_A5_msg4_ - _A5_mo_ * 4);
    }
  else if (_A5_len_ != 0)
    {
      _A5_s1_ ^= _A5_msg_[0];
      if (_A5_len_ > 1)
        _A5_s1_ ^= (u64)_A5_msg_[1] << 8;
      if (_A5_len_ > 2)
        _A5_s1_ ^= (u64)_A5_msg_[2] << 16;
    }
  _A5_umul128_ (_A5_s1_, _A5_s2_, &_A5_s1_, &_A5_s2_);
  _A5_umul128_ (_A5_val01_ ^ _A5_s1_, _A5_s2_, &_A5_s1_, &_A5_s2_);
  return _A5_s1_ ^ _A5_s2_;
}

#endif /* A5HASH_IMPL */

/********************************** a5hash ***********************************/

#define _P_memhash_3_(memb, size, seed) _A5_hash_ (memb, size, seed)
#define _P_memhash_2_(memb, size, ...) _P_memhash_3_ (memb, size, 0)
#define _P_memhash_1_(memb, ...)                                              \
  _P_memhash_2_ (                                                             \
      memb, typematch$ ((memb), &(memb)[0], sizeof (*(memb)), sizeof (memb)))
#define _P_memhash_va_(a_1, a_2, a_3, argc, ...)                              \
  cat$ (_P_memhash_, argc##_) (a_1, a_2, a_3)
#define memhash(memb, ...)                                                    \
  _P_memhash_va_ (memb, __VA_ARGS__ __VA_OPT__ (, ) 3, 2, 1)

#define _P_strhash_helper_(ustr, str, seed)                                   \
  ({                                                                          \
    auto ustr = (char const *)(str);                                          \
    _A5_hash_ (ustr, strlen (ustr), seed);                                    \
  })
#define _P_strhash_2_(str, seed) _P_strhash_helper_ (uniq$ (ustr), str, seed)
#define _P_strhash_1_(str, ...) _P_strhash_2_ (str, 0)
#define _P_strhash_va_(a_1, a_2, argc, ...)                                   \
  cat$ (_P_strhash_, argc##_) (a_1, a_2)
#define strhash(str, ...)                                                     \
  _P_strhash_va_ (str, __VA_ARGS__ __VA_OPT__ (, ) 2, 1)

#define _P_stpscpy_helper_(r, ud, us, ue, i, d, s, e)                         \
  ({                                                                          \
    char *r = null;                                                           \
    char *restrict ud = (void *)(d);                                          \
    char const *restrict us = (void const *)(s);                              \
    char const *ue = (void const *)(e);                                       \
    usz i;                                                                    \
    if (ud && ud < ue)                                                        \
      {                                                                       \
        if (!us)                                                              \
          us = "";                                                            \
        for (i = 0; ud + i < ue; ++i)                                         \
          {                                                                   \
            ud[i] = us[i];                                                    \
            if (us[i] == '\0')                                                \
              break;                                                          \
          }                                                                   \
        if (ud + i == ue)                                                     \
          ud[--i] = '\0';                                                     \
        else                                                                  \
          r = ud + i;                                                         \
      }                                                                       \
    r;                                                                        \
  })
#define stpscpy(dst, src, dend)                                               \
  _P_stpscpy_helper_ (uniq$ (r), uniq$ (ud), uniq$ (us), uniq$ (ue),          \
                      uniq$ (i), dst, src, dend)

/******************************** d-ary heap *********************************/

#define heap$(cmd) _HP_##cmd##_

#define _P_HP_siftup_helper_(base, width, d, i, j, _base, _width, compar, _d, \
                             _i)                                              \
  do                                                                          \
    {                                                                         \
      auto base = (byte *)(_base);                                            \
      auto width = (usz)(_width);                                             \
      auto d = (usz)(_d);                                                     \
      auto i = (usz)(_i);                                                     \
      usz j;                                                                  \
      while (i                                                                \
             && compar (base + width * (j = (i - 1) / d), base + width * i)   \
                    > 0)                                                      \
        {                                                                     \
          memswap (base + width * j, base + width * i, width);                \
          i = j;                                                              \
        }                                                                     \
    }                                                                         \
  while (0)
#define _HP_siftup_(_base, _width, compar, _d, _i)                            \
  _P_HP_siftup_helper_ (uniq$ (base), uniq$ (width), uniq$ (d), uniq$ (i),    \
                        uniq$ (j), _base, _width, compar, _d, _i)

#define _P_HP_siftdown_helper_(base, nel, width, d, i, m, r, k, j, _base,     \
                               _nel, _width, compar, _d, _i)                  \
  do                                                                          \
    {                                                                         \
      auto base = (byte *)(_base);                                            \
      auto nel = (usz)(_nel);                                                 \
      auto width = (usz)(_width);                                             \
      auto d = (usz)(_d);                                                     \
      auto i = (usz)(_i);                                                     \
      if (nel < 2)                                                            \
        break;                                                                \
      usz m = (nel - 2) / d;                                                  \
      while (i <= m)                                                          \
        {                                                                     \
          usz r = i * d + 1;                                                  \
          usz k = nel - r < d ? nel : r + d;                                  \
          for (usz j = r + 1; j < k; ++j)                                     \
            if (compar (base + width * r, base + width * j) > 0)              \
              r = j;                                                          \
          if (compar (base + width * i, base + width * r) <= 0)               \
            break;                                                            \
          memswap (base + width * i, base + width * r, width);                \
          i = r;                                                              \
        }                                                                     \
    }                                                                         \
  while (0)
#define _HP_siftdown_(_base, _nel, _width, compar, _d, _i)                    \
  _P_HP_siftdown_helper_ (uniq$ (base), uniq$ (nel), uniq$ (width),           \
                          uniq$ (d), uniq$ (i), uniq$ (m), uniq$ (r),         \
                          uniq$ (k), uniq$ (j), _base, _nel, _width, compar,  \
                          _d, _i)

#define _P_HP_heapify_helper_(base, nel, width, d, i, _base, _nel, _width,    \
                              compar, _d)                                     \
  do                                                                          \
    {                                                                         \
      auto base = (byte *)(_base);                                            \
      auto nel = (usz)(_nel);                                                 \
      auto width = (usz)(_width);                                             \
      auto d = (usz)(_d);                                                     \
      if (nel < 2)                                                            \
        break;                                                                \
      usz i = (nel - 2) / d + 1;                                              \
      do                                                                      \
        _HP_siftdown_ (base, nel, width, compar, d, --i);                     \
      while (i);                                                              \
    }                                                                         \
  while (0)
#define _HP_heapify_(_base, _nel, _width, compar, _d)                         \
  _P_HP_heapify_helper_ (uniq$ (base), uniq$ (nel), uniq$ (width), uniq$ (d), \
                         uniq$ (i), _base, _nel, _width, compar, _d)

/******************************** d-ary heap *********************************/

#define bstnod$(name, sized, ...)                                             \
  struct name                                                                 \
  {                                                                           \
    union                                                                     \
    {                                                                         \
      struct                                                                  \
      {                                                                       \
        struct name *left;                                                    \
        struct name *right;                                                   \
      };                                                                      \
      struct name *child[2];                                                  \
    };                                                                        \
    struct name *parent;                                                      \
    usz size[sized];                                                          \
    __VA_OPT__ (struct __VA_ARGS__;)                                          \
  }

#ifndef _S_BSTNOD_
#define _S_BSTNOD_ 1
bstnod$ (bstnod, 1);
#endif

/******************************** splay tree *********************************/

#define bst$(cmd) _BST_##cmd##_

#define _P_BST_resiz_(u)                                                      \
  choose$ (sizeof ((u)->size), ({                                             \
             *((u)->size) = 1 + ((u)->left ? *((u)->left->size) : 0)          \
                            + ((u)->right ? *((u)->right->size) : 0);         \
           }),                                                                \
           (void)0)

#define _P_BST_zxg_helper_(u, v, w, c, au)                                    \
  ({                                                                          \
    auto u = au;                                                              \
    auto v = u->parent;                                                       \
    auto w = v->parent;                                                       \
    int c = u == v->right;                                                    \
    if (u->child[c ^ 1])                                                      \
      u->child[c ^ 1]->parent = v;                                            \
    v->child[c] = u->child[c ^ 1];                                            \
    v->parent = u;                                                            \
    u->child[c ^ 1] = v;                                                      \
    u->parent = w;                                                            \
    if (w)                                                                    \
      w->child[v == w->right] = u;                                            \
    _P_BST_resiz_ (v);                                                        \
    _P_BST_resiz_ (u);                                                        \
    u;                                                                        \
  })
#define _BST_zxg_(nd)                                                         \
  _P_BST_zxg_helper_ (uniq$ (u), uniq$ (v), uniq$ (w), uniq$ (c), nd)

#define _P_BST_splay_helper_(u, v, au)                                        \
  ({                                                                          \
    auto u = au;                                                              \
    for (__typeof__ (u) v; (v = u->parent); _BST_zxg_ (u))                    \
      if (v->parent)                                                          \
        _BST_zxg_ ((v == v->parent->right) == (u == v->right) ? v : u);       \
    u;                                                                        \
  })
#define _BST_splay_(nd) _P_BST_splay_helper_ (uniq$ (u), uniq$ (v), nd)

#define _P_BST_ins_helper_(u, par, cmp, cur, arot, au, compar)                \
  ({                                                                          \
    auto u = au;                                                              \
    __typeof__ (u) par = null;                                                \
    int cmp;                                                                  \
    for (auto cur = arot; cur; cur = cur->child[cmp < 0])                     \
      {                                                                       \
        cmp = compar (cur, u);                                                \
        par = cur;                                                            \
      }                                                                       \
    u->parent = par;                                                          \
    u->left = u->right = null;                                                \
    choose$ (sizeof (u->size), *(u->size) = 1, (void)0);                      \
    if (par)                                                                  \
      par->child[cmp < 0] = u;                                                \
    _BST_splay_ (u);                                                          \
  })
#define _BST_ins_(rot, nd, compar)                                            \
  _P_BST_ins_helper_ (uniq$ (u), uniq$ (par), uniq$ (cmp), uniq$ (cur), rot,  \
                      nd, compar)

#define _P_BST_rem_helper_(ret, u, p, l, r, au)                               \
  ({                                                                          \
    auto u = au;                                                              \
    __typeof__ (u) ret;                                                       \
    auto p = u->parent;                                                       \
    auto l = u->left;                                                         \
    auto r = u->right;                                                        \
    if (l)                                                                    \
      {                                                                       \
        l->parent = p;                                                        \
        if (p)                                                                \
          p->child[u == p->right] = l;                                        \
        for (u = l; u; u = u->right)                                          \
          p = u;                                                              \
      }                                                                       \
    if (r)                                                                    \
      r->parent = p;                                                          \
    if (p)                                                                    \
      {                                                                       \
        p->child[l || u == p->right] = r;                                     \
        _P_BST_resiz_ (p);                                                    \
        ret = _BST_splay_ (p);                                                \
      }                                                                       \
    else                                                                      \
      ret = r;                                                                \
    ret;                                                                      \
  })
#define _BST_rem_(nd)                                                         \
  _P_BST_rem_helper_ (uniq$ (ret), uniq$ (u), uniq$ (p), uniq$ (l),           \
                      uniq$ (r), nd)

/******************************** splay tree *********************************/

/******************************** hash table *********************************/

#ifndef _S_HTAB_
#define _S_HTAB_ 1
bstnod$ (hnod, 0, { word key; });
struct htab
{
  int (*mbr$ (compar)) (struct hnod const *, struct hnod const *);
  usz size;
  usz count;
  struct hnod *bucket[0];
};
#endif

#define htab$(cmd) _HTB_##cmd##_

#define _P_HTB_hashcmp_helper_(uk, vk, u, v)                                  \
  ({                                                                          \
    auto uk = (u)->key;                                                       \
    auto vk = (v)->key;                                                       \
    (uk > vk) - (uk < vk);                                                    \
  })
#define _P_HTB_hashcmp_(u, v)                                                 \
  _P_HTB_hashcmp_helper_ (uniq$ (uk), uniq$ (vk), u, v)

#define _P_HTB_search_helper_(this, nd, c, k, res, e, cur, arthis, arnd, arc) \
  ({                                                                          \
    auto this = (struct htab const *)(arthis);                                \
    auto nd = (struct hnod const *)(arnd);                                    \
    auto c = (int *)(arc);                                                    \
    auto k = nd->key & (this->size - 1);                                      \
    struct hnod *res = null;                                                  \
    int e = !!this->mbr$ (compar);                                            \
    for (auto cur = this->bucket[k]; cur; cur = cur->child[*c < 0])           \
      {                                                                       \
        res = cur;                                                            \
        if ((*c = (e ? this->mbr$ (compar) (cur, nd)                          \
                     : _P_HTB_hashcmp_ (cur, nd)))                            \
            == 0)                                                             \
          break;                                                              \
      }                                                                       \
    res;                                                                      \
  })
#define _P_HTB_search_(instance, nod, cmp)                                    \
  _P_HTB_search_helper_ (uniq$ (this), uniq$ (nd), uniq$ (c), uniq$ (k),      \
                         uniq$ (res), uniq$ (e), uniq$ (cur), instance, nod,  \
                         cmp)

#define _P_HTB_ins_helper_(this, nd, k, cmp, res, arthis, arnd)               \
  ({                                                                          \
    auto this = (struct htab *)(arthis);                                      \
    auto nd = (struct hnod *)(arnd);                                          \
    do                                                                        \
      {                                                                       \
        auto k = nd->key & (this->size - 1);                                  \
        int cmp;                                                              \
        struct hnod *res = _P_HTB_search_ (this, nd, &cmp);                   \
        if (res && cmp == 0)                                                  \
          {                                                                   \
            this->bucket[k] = bst$ (splay) (res);                             \
            break;                                                            \
          }                                                                   \
        if (this->mbr$ (compar))                                              \
          this->bucket[k] = bst$ (ins) (res, nd, this->mbr$ (compar));        \
        else                                                                  \
          this->bucket[k] = bst$ (ins) (res, nd, _P_HTB_hashcmp_);            \
        ++this->count;                                                        \
      }                                                                       \
    while (0);                                                                \
    this;                                                                     \
  })
#define _HTB_ins_(instance, nod)                                              \
  _P_HTB_ins_helper_ (uniq$ (this), uniq$ (nd), uniq$ (k), uniq$ (cmp),       \
                      uniq$ (res), instance, nod)

#define _P_HTB_resiz_worker_(ret, this, siz, comp, that, i, cur, arthis,      \
                             arsize, arcmp)                                   \
  ({                                                                          \
    struct htab *ret = null;                                                  \
    auto this = (struct htab *)(arthis);                                      \
    auto siz = (usz)(arsize);                                                 \
    auto comp = (int (*) (struct hnod const *, struct hnod const *)) (arcmp); \
    do                                                                        \
      {                                                                       \
        if (siz == 0)                                                         \
          {                                                                   \
            free (this);                                                      \
            break;                                                            \
          }                                                                   \
        siz = bitceil (                                                       \
            max (16, min (siz, (SIZE_MAX >> 1) / sizeof (struct hnod *))));   \
        if (this && siz == this->size && comp == this->mbr$ (compar))         \
          {                                                                   \
            ret = this;                                                       \
            break;                                                            \
          };                                                                  \
        struct htab *that = calloc (1, sizeof (struct htab)                   \
                                           + siz * sizeof (struct hnod *));   \
        if (unlikely (!that))                                                 \
          break;                                                              \
        that->mbr$ (compar) = comp;                                           \
        that->size = siz;                                                     \
        if (!this)                                                            \
          {                                                                   \
            ret = that;                                                       \
            break;                                                            \
          };                                                                  \
        for (usz i = 0; i < this->size && this->count > 0; ++i)               \
          {                                                                   \
            struct hnod *cur;                                                 \
            while ((cur = this->bucket[i]))                                   \
              {                                                               \
                this->bucket[i] = bst$ (rem) (cur);                           \
                --this->count;                                                \
                _HTB_ins_ (that, cur);                                        \
              }                                                               \
          }                                                                   \
        free (this);                                                          \
        ret = that;                                                           \
      }                                                                       \
    while (0);                                                                \
    ret;                                                                      \
  })
#define _P_HTB_resiz_(instance, size, compar)                                 \
  _P_HTB_resiz_worker_ (uniq$ (ret), uniq$ (this), uniq$ (siz), uniq$ (comp), \
                        uniq$ (that), uniq$ (i), uniq$ (cur), instance, size, \
                        compar)
#define _HTB__ _P_HTB_resiz_ (null, 16, null)
#define _P_HTB_resiz_helper_(i, instance, size, ...)                          \
  ({                                                                          \
    auto i = (struct htab *)(instance);                                       \
    _P_HTB_resiz_ (                                                           \
        i, size,                                                              \
        car$ (__VA_ARGS__ __VA_OPT__ (, ) i ? i->mbr$ (compar) : null));      \
  })
#define _HTB_resiz_(instance, size, ...)                                      \
  _P_HTB_resiz_helper_ (uniq$ (i), instance, size __VA_OPT__ (, ) __VA_ARGS__)

#define _P_HTB_rem_helper_(this, nd, k, arthis, arnd)                         \
  ({                                                                          \
    auto this = (struct htab *)(arthis);                                      \
    auto nd = (struct hnod *)(arnd);                                          \
    auto k = nd->key & (this->size - 1);                                      \
    this->bucket[k] = bst$ (rem) (nd);                                        \
    --this->count;                                                            \
    this;                                                                     \
  })
#define _HTB_rem_(instance, nod)                                              \
  _P_HTB_rem_helper_ (uniq$ (this), uniq$ (nd), uniq$ (k), instance, nod)

#define _P_HTB_find_helper_(ret, this, nd, k, cmp, res, arthis, arnd)         \
  ({                                                                          \
    struct hnod *ret = null;                                                  \
    auto this = (struct htab *)(arthis);                                      \
    auto nd = (struct hnod const *)(arnd);                                    \
    do                                                                        \
      {                                                                       \
        auto k = nd->key & (this->size - 1);                                  \
        int cmp;                                                              \
        struct hnod *res = _P_HTB_search_ (this, nd, &cmp);                   \
        if (res)                                                              \
          {                                                                   \
            this->bucket[k] = bst$ (splay) (res);                             \
            if (cmp == 0)                                                     \
              {                                                               \
                ret = this->bucket[k];                                        \
                break;                                                        \
              }                                                               \
          }                                                                   \
      }                                                                       \
    while (0);                                                                \
    ret;                                                                      \
  })
#define _HTB_find_(instance, nod)                                             \
  _P_HTB_find_helper_ (uniq$ (ret), uniq$ (this), uniq$ (nd), uniq$ (k),      \
                       uniq$ (cmp), uniq$ (res), instance, nod)

/******************************** hash table *********************************/

#define super$ _M_super_
#define result$ _M_result_

/**************************** stackless coroutine ****************************/

/* savedpc should be zeroed */
#define continuation$(name, ...)                                              \
  struct name                                                                 \
  {                                                                           \
    alignas (max_align_t) void *mbr$ (savedpc);                               \
    __VA_OPT__ (struct __VA_ARGS__;)                                          \
  }

#ifndef _S_COROSUPERBLK_
#define _S_COROSUPERBLK_ 1
struct corosuperblk
{
  alignas (max_align_t) void *savedpc;
  int (*bindedfp) (void *);
  void *caller;
  union
  {
    void *envp;
    iptr cookie;
    uptr domain;
  };
  byte schedex[0];
  union
  {
    void *srq;
    iptr ident;
    uptr lentry;
  };
  union
  {
    void *kont;
    iptr error;
    uptr mark;
  };
};
#endif

#define coroutine$(retype, name, ...)                                         \
  struct name                                                                 \
  {                                                                           \
    struct corosuperblk super$;                                               \
    __VA_OPT__ (struct __VA_ARGS__;)                                          \
    __typeof__ (*typematch$ (retype *, void *, (byte (*)[0])0,                \
                             (retype *)0)) result$;                           \
  }

#define $ (*_CONT_)
#define $$ (_CONT_->_M_super_)

#define _P_async_(nclone, ...)                                                \
  {                                                                           \
    static unused$ void const *const nclone = &&_COBASE_;                     \
    auto _CONT_ = __VA_ARGS__;                                                \
    if (*(void **)_CONT_ == null)                                             \
      *(void **)_CONT_ = &&_COBASE_;                                          \
    else if (*(void **)_CONT_ == n1ll)                                        \
      goto _CORESET_;                                                         \
    else                                                                      \
      goto **(void **)_CONT_;                                                 \
  _COBASE_:;
#define async$(...) _P_async_ (uniq$ (nclone), __VA_ARGS__)

#define _P_yield_(l, ...)                                                     \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = &&l;                                                 \
      return __VA_ARGS__;                                                     \
    l:;                                                                       \
    }                                                                         \
  while (0)
#define yield$(...) _P_yield_ (uniq$ (l) __VA_OPT__ (, ) __VA_ARGS__)

#define loop$(...)                                                            \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = null;                                                \
      return __VA_ARGS__;                                                     \
    }                                                                         \
  while (0)

#define return$(...)                                                          \
  _CORESET_:;                                                                 \
  *(void **)_CONT_ = n1ll;                                                    \
  return __VA_ARGS__;                                                         \
  }

#define unwind$(...) goto car$ (__VA_ARGS__ __VA_OPT__ (, ) _CORESET_)

#ifndef coalloc$
#define coalloc$ malloc
#endif
#ifndef cofree$
#define cofree$ free
#endif
#ifndef coreject$
#define _P_coreject_(k, f, kt)                                                \
  ({                                                                          \
    auto k = (struct corosuperblk *)(kt);                                     \
    auto f = k->bindedfp;                                                     \
    k->bindedfp = null;                                                       \
    if (!k->savedpc)                                                          \
      k->savedpc = n1ll;                                                      \
    f;                                                                        \
  })
#define coreject$(kont) _P_coreject_ (uniq$ (k), uniq$ (f), kont)
#endif
#ifndef coroot$
#define _P_coroot_(k, kt)                                                     \
  ({                                                                          \
    auto k = (struct corosuperblk const *)(kt);                               \
    !k->caller || (uptr)k - (uptr)k->caller < sizeof (struct corosuperblk);   \
  })
#define coroot$(kont) _P_coroot_ (uniq$ (k), kont)
#endif
#ifndef coack$
#define coack$(kont)                                                          \
  (((struct corosuperblk const *)(kont))->bindedfp ?: ($$.bindedfp = null))
#endif

#if (__STDC_HOSTED__ + 0) == 0 && !defined COROUTINE_IMPL
#define COROUTINE_IMPL -1
#endif
#if (COROUTINE_IMPL + 0) == 0
#undef COROUTINE_IMPL
#define COROUTINE_IMPL 1
static inline int
_S_cofree_ (void *_M_k_)
{
  cofree$ (_M_k_);
  return 0;
}
#endif

#ifndef transfer$
#define _P_transfer_link_helper_(k, i, j)                                     \
  ({                                                                          \
    auto k = (struct corosuperblk *)(i);                                      \
    k->kont = (void *)(j);                                                    \
  })
#define _P_transfer_link_(i, j) _P_transfer_link_helper_ (uniq$ (k), i, j)
#define _P_transfer_n_(...)                                                   \
  do                                                                          \
    {                                                                         \
      __VA_OPT__ (((struct corosuperblk *)(fold$ (_P_transfer_link_, _CONT_,  \
                                                  __VA_ARGS__)))              \
                      ->kont = null;)                                         \
      yield$ (ECHILD);                                                        \
      if ($$.bindedfp)                                                        \
        yield$ (0);                                                           \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
    }                                                                         \
  while (0)
#define _P_transfer_1_(...)                                                   \
  do                                                                          \
    {                                                                         \
      __VA_OPT__ ($$.kont = __VA_ARGS__;)                                     \
      yield$ (EINPROGRESS);                                                   \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
    }                                                                         \
  while (0)
#define _P_transfer_va_(a_1, ...)                                             \
  car$ (__VA_OPT__ (_P_transfer_n_, ) _P_transfer_1_) (a_1 __VA_OPT__ (, )    \
                                                           __VA_ARGS__)
#define transfer$(...)                                                        \
  car$ (__VA_OPT__ (_P_transfer_va_, ) _P_transfer_n_) (__VA_ARGS__)
#endif

#ifndef suspend$
#define suspend$(...)                                                         \
  do                                                                          \
    {                                                                         \
      yield$ (car$ (__VA_ARGS__ __VA_OPT__ (, ) 0));                          \
      __VA_OPT__ (if (!$$.bindedfp) goto _CORESET_;)                          \
    }                                                                         \
  while (0)
#endif

#define _P_coro_handle_result_(fn, ...)                                       \
  if (((struct corosuperblk *)$$.kont)->bindedfp)                             \
    {                                                                         \
      __VA_OPT__ (__VA_ARGS__ (((struct fn *)$$.kont)->result$);)             \
    }                                                                         \
  else                                                                        \
    $$.bindedfp = null

#ifndef await$
#define _P_await_(l, rc, fn, ...)                                             \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = &&l;                                                 \
    l:;                                                                       \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
      $$.kont = coalloc$ (sizeof (struct fn));                                \
      if (!$$.kont)                                                           \
        return ENOMEM;                                                        \
      memcpy ($$.kont,                                                        \
              &(struct fn){                                                   \
                  .super$ = { .bindedfp = fn, .caller = _CONT_ } __VA_OPT__ ( \
                      , lbrace$ __VA_ARGS__ rbrace$) },                       \
              sizeof (struct fn));                                            \
      yield$ (EINPROGRESS);                                                   \
      _P_coro_handle_result_ (fn, rc);                                        \
      cofree$ ($$.kont);                                                      \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
    }                                                                         \
  while (0)
#define await$(rc, fn, ...)                                                   \
  _P_await_ (uniq$ (l), rc, fn __VA_OPT__ (, ) __VA_ARGS__)
#endif

#ifndef detach$
#define _P_detach_(l, t, dummy, thunk, f, k, fn, ...)                         \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = &&l;                                                 \
    l:;                                                                       \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
      struct t                                                                \
      {                                                                       \
        void *dummy;                                                          \
        int (*thunk) (void *);                                                \
        struct fn f;                                                          \
      };                                                                      \
      auto k = (struct t *)coalloc$ (sizeof (struct t));                      \
      if (!k)                                                                 \
        return ENOMEM;                                                        \
      memcpy (                                                                \
          k,                                                                  \
          &(struct t){                                                        \
              .thunk = _S_cofree_,                                            \
              .f = { .super$ = { .bindedfp = fn, .caller = k } __VA_OPT__ (   \
                         , lbrace$ __VA_ARGS__ rbrace$) } },                  \
          sizeof (struct t));                                                 \
      $$.kont = &k->f;                                                        \
      yield$ (ECHILD);                                                        \
      if (!$$.bindedfp)                                                       \
        {                                                                     \
          cofree$ (container_of ($$.kont, struct t, f));                      \
          goto _CORESET_;                                                     \
        }                                                                     \
    }                                                                         \
  while (0)
#define detach$(fn, ...)                                                      \
  _P_detach_ (uniq$ (l), uniq$ (t), uniq$ (dummy), uniq$ (thunk), uniq$ (f),  \
              uniq$ (k), fn __VA_OPT__ (, ) __VA_ARGS__)
#endif

#ifndef batch$
#define _P_batch_pending_size_                                                \
  sizeof (union {                                                             \
    usz uniq$ (n);                                                            \
    max_align_t uniq$ (a);                                                    \
  })
#define _P_batch_rc_(rc, fn, ...) rc
#define _P_batch_fn_(rc, fn, ...) fn
#define _P_batch_va_args_(rc, fn, ...)                                        \
  __VA_OPT__ (, lbrace$ __VA_ARGS__ rbrace$)
#define _P_batch_kfsizeof_adder_(i, j)                                        \
  _P_uadd_ (i, sizeof (struct _P_batch_fn_ j))
#define _P_batch_kfsizeof_(...)                                               \
  fold$ (_P_batch_kfsizeof_adder_, (usz)0, __VA_ARGS__)
#define _P_batch_init_super_helper_(i, j)                                     \
  i;                                                                          \
  memcpy (*(void **)$$.kont,                                                  \
          &(struct _P_batch_fn_ j){                                           \
              .super$ = { .bindedfp = _P_batch_fn_ j,                         \
                          .caller = _CONT_,                                   \
                          .kont = &((struct _P_batch_fn_ j *)*(void **)       \
                                        $$.kont)[1] } _P_batch_va_args_ j },  \
          sizeof (struct _P_batch_fn_ j));                                    \
  $$.kont = &((struct corosuperblk *)*(void **)$$.kont)->kont
#define _P_batch_init_super_(...)                                             \
  fold$ (_P_batch_init_super_helper_, , __VA_ARGS__)
#define _P_batch_handle_result_helper_(i, j)                                  \
  i;                                                                          \
  _P_coro_handle_result_ (_P_batch_fn_ j, _P_batch_rc_ j);                    \
  $$.kont = &((struct _P_batch_fn_ j *)$$.kont)[1]
#define _P_batch_handle_result_(...)                                          \
  fold$ (_P_batch_handle_result_helper_, , __VA_ARGS__)
#define _P_batch_(l, k, ...)                                                  \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = &&l;                                                 \
    l:;                                                                       \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
      void *k = $$.kont = coalloc$ (_P_uadd_ (                                \
          _P_batch_pending_size_, _P_batch_kfsizeof_ (__VA_ARGS__)));         \
      if (!k)                                                                 \
        return ENOMEM;                                                        \
      *(usz *)k = count$ (__VA_ARGS__);                                       \
      k = (byte *)k + _P_batch_pending_size_;                                 \
      $$.kont = &k;                                                           \
      _P_batch_init_super_ (__VA_ARGS__);                                     \
      *(void **)$$.kont = null;                                               \
      $$.kont = k;                                                            \
      yield$ (ECHILD);                                                        \
      if (!$$.bindedfp)                                                       \
        {                                                                     \
          cofree$ ((byte *)$$.kont - _P_batch_pending_size_);                 \
          goto _CORESET_;                                                     \
        }                                                                     \
      do                                                                      \
        yield$ (0);                                                           \
      while (--*(usz *)((byte *)$$.kont - _P_batch_pending_size_));           \
      k = (byte *)$$.kont - _P_batch_pending_size_;                           \
      _P_batch_handle_result_ (__VA_ARGS__);                                  \
      cofree$ (k);                                                            \
      if (!$$.bindedfp)                                                       \
        goto _CORESET_;                                                       \
    }                                                                         \
  while (0)
#define batch$(...) __VA_OPT__ (_P_batch_ (uniq$ (l), uniq$ (k), __VA_ARGS__))
#endif /* batch$ */

#ifndef resolve$
#define _P_resolve_result_(...) __VA_OPT__ ($.result$ = __VA_ARGS__)
#define resolve$(r, ...)                                                      \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = n1ll;                                                \
      $$.kont = $$.caller;                                                    \
      _P_resolve_result_ (r);                                                 \
      __VA_ARGS__;                                                            \
      goto _CORESET_;                                                         \
    }                                                                         \
  while (0)
#endif
#ifndef reject$
#define reject$(...)                                                          \
  do                                                                          \
    {                                                                         \
      *(void **)_CONT_ = n1ll;                                                \
      $$.bindedfp = null;                                                     \
      $$.kont = $$.caller;                                                    \
      __VA_ARGS__;                                                            \
      goto _CORESET_;                                                         \
    }                                                                         \
  while (0)
#endif

#ifndef reset$
#define reset$(...)                                                           \
  _CORESET_:;                                                                 \
  *(void **)_CONT_ = n1ll;                                                    \
  $$.kont = $$.caller;                                                        \
  __VA_ARGS__;                                                                \
  return EINPROGRESS;                                                         \
  }
#endif

/**************************** stackless coroutine ****************************/

/************************************ I/O ************************************/

#if defined __clang__ || hasbuiltin$(__builtin_dump_struct)
#define putpacket(packet) __builtin_dump_struct (packet, printf)
#define putp(packet) putpacket (packet)
#endif

#if (_P_UNLOCKED_STDIO_ + 0) & 1 || _P_PLATFORM_ == (_P_UNIX_ + 0)            \
    || defined getchar_unlocked && defined getc_unlocked                      \
           && defined putchar_unlocked && defined putc_unlocked
#define _P_getchar_worker_ getchar_unlocked
#define _P_getc_worker_ getc_unlocked
#define _P_putchar_worker_ putchar_unlocked
#define _P_putc_worker_ putc_unlocked
#if (_P_UNLOCKED_STDIO_ + 0) & 2 || defined __linux__                         \
    || defined fgets_unlocked && defined fputs_unlocked
#undef _P_UNLOCKED_STDIO_
#define _P_UNLOCKED_STDIO_ 3
#define _P_fgets_worker_ fgets_unlocked
#define _P_fputs_worker_ fputs_unlocked
#else
#undef _P_UNLOCKED_STDIO_
#define _P_UNLOCKED_STDIO_ 1
#define _P_fgets_worker_ (fgets)
#define _P_fputs_worker_ (fputs)
#endif
#elif (_P_UNLOCKED_STDIO_ + 0) == 32 || _P_PLATFORM_ == (_P_WINDOWS_ + 0)
#undef _P_UNLOCKED_STDIO_
#define _P_UNLOCKED_STDIO_ 32
#define _P_getchar_worker_ _getchar_nolock
#define _P_getc_worker_ _getc_nolock
#define _P_putchar_worker_ _putchar_nolock
#define _P_putc_worker_ _putc_nolock
#define _P_fgets_worker_ (fgets)
#define _P_fputs_worker_ (fputs)
#else
#undef _P_UNLOCKED_STDIO_
#define _P_UNLOCKED_STDIO_ 0
#define _P_getchar_worker_ (getchar)
#define _P_getc_worker_ (getc)
#define _P_putchar_worker_ (putchar)
#define _P_putc_worker_ (putc)
#define _P_fgets_worker_ (fgets)
#define _P_fputs_worker_ (fputs)
#endif

#ifndef EOL
#define EOL 10
#endif

#define _P_getchar_1_(stream) _P_getc_worker_ (stream)
#define _P_getchar_0_(...) _P_getchar_worker_ ()
#define _P_getchar_va_(a_1, argc, ...) cat$ (_P_getchar_, argc##_) (a_1)
#undef getchar
#define getchar(...) _P_getchar_va_ (__VA_ARGS__ __VA_OPT__ (, ) 1, 0)
#undef getc
#define getc(...) _P_getchar_va_ (__VA_ARGS__ __VA_OPT__ (, ) 1, 0)

#define _P_putchar_2_(c, stream) _P_putc_worker_ (c, stream)
#define _P_putchar_1_(c, ...) _P_putchar_worker_ (c)
#define _P_putchar_0_(...) _P_putchar_worker_ (EOL)
#define _P_putchar_va_(a_1, a_2, argc, ...)                                   \
  cat$ (_P_putchar_, argc##_) (a_1, a_2)
#undef putchar
#define putchar(...) _P_putchar_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)
#undef putc
#define putc(...) _P_putchar_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)

#define _P_ungetc_2_(c, stream) ungetc (c, stream)
#define _P_ungetc_1_(c, ...) ungetc (c, stdin)
#define _P_ungetc_0_(...) ungetc (EOL, stdin)
#define _P_ungetc_va_(a_1, a_2, argc, ...)                                    \
  cat$ (_P_ungetc_, argc##_) (a_1, a_2)
#define ungetc(...) _P_ungetc_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)
#define ungetchar(...) ungetc (__VA_ARGS__)

#define _P_getc_delimited_helper_(c, r, i, delim, ...)                        \
  ({                                                                          \
    int c = getc (__VA_ARGS__);                                               \
    int r = c;                                                                \
    usz i = 0;                                                                \
    for (i = 0; (delim)[i]; ++i)                                              \
      if (c == (delim)[i])                                                    \
        {                                                                     \
          r = EOF;                                                            \
          break;                                                              \
        }                                                                     \
    for (i += !!(delim)[i]; (delim)[i]; ++i)                                  \
      {                                                                       \
        c = getc (__VA_ARGS__);                                               \
        if (c != (delim)[i])                                                  \
          {                                                                   \
            ungetc (c __VA_OPT__ (, ) __VA_ARGS__);                           \
            break;                                                            \
          }                                                                   \
      }                                                                       \
    r;                                                                        \
  })
#define _P_getc_delimited_(delim, ...)                                        \
  _P_getc_delimited_helper_ (uniq$ (c), uniq$ (r), uniq$ (i),                 \
                             delim __VA_OPT__ (, ) __VA_ARGS__)

#define _P_gets_3_(str, length, stream)                                       \
  _P_fgets_worker_ (str, (iptr)(length), stream)
#define _P_gets_2_(str, length, ...) _P_gets_3_ (str, length, stdin)
#define _P_gets_1_(str, ...) _P_gets_2_ (str, countof (str))
#define _P_gets_va_(a_1, a_2, a_3, argc, ...)                                 \
  cat$ (_P_gets_, argc##_) (a_1, a_2, a_3)
#define _P_getvs_helper_(ud, ups, sz, cap, str, ch, ncap, s, delimiter,       \
                         psize, stream)                                       \
  ({                                                                          \
    auto ud = (unsigned char const *)(delimiter);                             \
    auto ups = (usz *)(uptr)(psize);                                          \
    usz sz = 0, cap = dynarr$ (0, 2);                                         \
    char *str = malloc (cap);                                                 \
    while (str)                                                               \
      {                                                                       \
        int ch = _P_getc_delimited_ (ud, stream);                             \
        if (ch == EOF)                                                        \
          break;                                                              \
        usz ncap = dynarr$ (cap, sz + 2);                                     \
        char *s = ncap == cap ? str : realloc (str, cap = ncap);              \
        if (likely (s))                                                       \
          s[sz++] = ch;                                                       \
        else                                                                  \
          free (str);                                                         \
        str = s;                                                              \
      }                                                                       \
    if (likely (str))                                                         \
      {                                                                       \
        str[sz] = 0;                                                          \
        if (ups)                                                              \
          *ups = sz;                                                          \
      }                                                                       \
    str;                                                                      \
  })
#define _P_getvs_3_(delimiter, psize, stream)                                 \
  _P_getvs_helper_ (uniq$ (ud), uniq$ (ups), uniq$ (sz), uniq$ (cap),         \
                    uniq$ (str), uniq$ (ch), uniq$ (ncap), uniq$ (s),         \
                    delimiter, psize, stream)
#define _P_getvs_2_(delimiter, psize, ...)                                    \
  _P_getvs_3_ (delimiter, psize, stdin)
#define _P_getvs_1_(delimiter, ...) _P_getvs_2_ (delimiter, null)
#define _P_getvs_0_(...) _P_getvs_1_ ("\r\n")
#define _P_getvs_va_(a_1, a_2, a_3, argc, ...)                                \
  cat$ (_P_getvs_, argc##_) (a_1, a_2, a_3)
#define getvs(...) _P_getvs_va_ (__VA_ARGS__ __VA_OPT__ (, ) 3, 2, 1, 0)
#define getvstr(...) getvs (__VA_ARGS__)
#if defined __GNUC__ || defined __clang__ || hasbuiltin$(__builtin_constant_p)
#define _P_gets_n_(str, ...)                                                  \
  choose$ (__builtin_constant_p (str),                                        \
           getvs (str __VA_OPT__ (, ) __VA_ARGS__),                           \
           _P_gets_va_ (str, __VA_ARGS__ __VA_OPT__ (, ) 3, 2, 1))
#else
#define _P_gets_n_(...) _P_gets_va_ (__VA_ARGS__, 3, 2, 1)
#endif
#define gets(...) car$ (__VA_OPT__ (_P_gets_n_, ) getvs) (__VA_ARGS__)
#define getstr(...) gets (__VA_ARGS__)

#define _P_puts_2_(str, stream) _P_fputs_worker_ (str, stream)
#define _P_puts_1_(str, ...) _P_fputs_worker_ (str, stdout)
#define _P_puts_0_(...) puts ("")
#define _P_puts_va_(a_1, a_2, argc, ...) cat$ (_P_puts_, argc##_) (a_1, a_2)
#define puts(...) _P_puts_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)
#define putstr(...) puts (__VA_ARGS__)

#define _P_peekchar_helper_(c, ...)                                           \
  ({                                                                          \
    int c = getc (__VA_ARGS__);                                               \
    ungetc (c __VA_OPT__ (, ) __VA_ARGS__);                                   \
    c;                                                                        \
  })
#define peekchar(...)                                                         \
  _P_peekchar_helper_ (uniq$ (c) __VA_OPT__ (, ) __VA_ARGS__)
#define peekc(...) peekchar (__VA_ARGS__)

/* quick decimal integer I/O */

#define _P_getdec_helper_(j, s, ch, type, ...)                                \
  ({                                                                          \
    auto j = (type){ 0 };                                                     \
    bool s = false;                                                           \
    int ch = '+';                                                             \
    while (ch != EOF && !isdigit (ch))                                        \
      {                                                                       \
        s = ch == '-';                                                        \
        ch = getc (__VA_ARGS__);                                              \
      }                                                                       \
    while (isdigit (ch))                                                      \
      {                                                                       \
        j = j * 10 + ('0' - ch);                                              \
        ch = getc (__VA_ARGS__);                                              \
      }                                                                       \
    ungetc (ch __VA_OPT__ (, ) __VA_ARGS__);                                  \
    (__typeof__ (j))(!s ? -j : j);                                            \
  })
#define _P_getdec_2_(type, stream)                                            \
  _P_getdec_helper_ (uniq$ (j), uniq$ (s), uniq$ (ch), type, stream)
#define _P_getdec_1_(type, ...) _P_getdec_2_ (type, )
#define _P_getdec_0_(...) _P_getdec_1_ (int)
#define _P_getdec_va_(a_1, a_2, argc, ...)                                    \
  cat$ (_P_getdec_, argc##_) (a_1, a_2)
#define getdec(...) _P_getdec_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)
#define getd(...) getdec (__VA_ARGS__)

#define _P_putdec_helper_(j, s, sta, ptr, i, ...)                             \
  do                                                                          \
    {                                                                         \
      auto j = i;                                                             \
      bool s = !(j == 0 || j > 0); /* avoid -Wtype-limits on unsigned */      \
      char sta[(sizeof (j) * CHAR_BIT * 30103ull) / 100000ull + 1];           \
      char *ptr = sta;                                                        \
      do                                                                      \
        {                                                                     \
          *ptr++ = '0' + (j % 10) * (1 - ((!!s) << 1));                       \
          j /= 10;                                                            \
        }                                                                     \
      while (j);                                                              \
      if (s)                                                                  \
        putc ('-' __VA_OPT__ (, ) __VA_ARGS__);                               \
      while (ptr > sta)                                                       \
        putc (*--ptr __VA_OPT__ (, ) __VA_ARGS__);                            \
    }                                                                         \
  while (0)
#define putdec(i, ...)                                                        \
  _P_putdec_helper_ (uniq$ (j), uniq$ (s), uniq$ (sta), uniq$ (ptr),          \
                     i __VA_OPT__ (, ) __VA_ARGS__)
#define putd(i, ...) putdec (i __VA_OPT__ (, ) __VA_ARGS__)

#define getint(...) getdec (__VA_ARGS__)
#define geti(...) getd (__VA_ARGS__)
#define putint(i, ...) putdec (i __VA_OPT__ (, ) __VA_ARGS__)
#define puti(i, ...) putd (i __VA_OPT__ (, ) __VA_ARGS__)

#define _P_seekchar_helper_(uc, ch, c, stream)                                \
  ({                                                                          \
    int uc = choose$ (sizeof (c) <= sizeof (unsigned char),                   \
                      (unsigned char)(c), (int)(c));                          \
    int ch;                                                                   \
    do                                                                        \
      ch = getc (stream);                                                     \
    while (ch != uc && ch != EOF);                                            \
    ch;                                                                       \
  })
#define _P_seekchar_2_(c, stream)                                             \
  _P_seekchar_helper_ (uniq$ (uc), uniq$ (ch), c, stream)
#define _P_seekchar_1_(c, ...) _P_seekchar_2_ (c, )
#define _P_seekchar_0_(...) _P_seekchar_1_ (EOL)
#define _P_seekchar_va_(a_1, a_2, argc, ...)                                  \
  cat$ (_P_seekchar_, argc##_) (a_1, a_2)
#define seekchar(...) _P_seekchar_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)
#define seekc(...) seekchar (__VA_ARGS__)

#define _P_seekint_helper_(ui, j, i, ...)                                     \
  ({                                                                          \
    auto ui = i;                                                              \
    __typeof__ (ui) j;                                                        \
    do                                                                        \
      j = geti (__typeof__ (ui) __VA_OPT__ (, ) __VA_ARGS__);                 \
    while (j != ui && peekc (__VA_ARGS__) != EOF);                            \
    j;                                                                        \
  })
#define seekint(i, ...)                                                       \
  _P_seekint_helper_ (uniq$ (ui), uniq$ (j), i __VA_OPT__ (, ) __VA_ARGS__)
#define seeki(i, ...) seekint (i __VA_OPT__ (, ) __VA_ARGS__)

#define _P_cout_(a)                                                           \
  choose$ (ipe$ (a), ({ puts (choose$ (ipe$ (a), a, "")); }),                 \
           ({ puti (choose$ (ipe$ (a), 0, a)); }))
#define _P_cout_helper_(a, b)                                                 \
  a;                                                                          \
  putchar (' ');                                                              \
  _P_cout_ (b);
#define _P_cout_n_(a, ...)                                                    \
  do                                                                          \
    {                                                                         \
      __VA_OPT__ (fold$)                                                      \
      (__VA_OPT__ (_P_cout_helper_, ) _P_cout_ (a) __VA_OPT__ (, )            \
           __VA_ARGS__);                                                      \
    }                                                                         \
  while (0)
#define cout(...)                                                             \
  ({                                                                          \
    __VA_OPT__ (_P_cout_n_ (__VA_ARGS__));                                    \
    putchar ();                                                               \
  })

#define _P_cerr_(a)                                                           \
  choose$ (ipe$ (a), ({ puts (choose$ (ipe$ (a), a, ""), stderr); }),         \
           ({ puti (choose$ (ipe$ (a), 0, a), stderr); }))
#define _P_cerr_helper_(a, b)                                                 \
  a;                                                                          \
  putchar (' ', stderr);                                                      \
  _P_cerr_ (b);
#define _P_cerr_n_(a, ...)                                                    \
  do                                                                          \
    {                                                                         \
      __VA_OPT__ (fold$)                                                      \
      (__VA_OPT__ (_P_cerr_helper_, ) _P_cerr_ (a) __VA_OPT__ (, )            \
           __VA_ARGS__);                                                      \
    }                                                                         \
  while (0)
#define cerr(...)                                                             \
  ({                                                                          \
    __VA_OPT__ (_P_cerr_n_ (__VA_ARGS__));                                    \
    putchar (EOL, stderr);                                                    \
  })

/************************************ I/O ************************************/

/************************ Miller-Rabin primality test ************************/

#define _P_isprime_helper_(ui, res, u, t, tn, j, stn, v, s, i)                \
  ({                                                                          \
    auto ui = i;                                                              \
    bool res = true;                                                          \
    if (ui < 3 || ui % 2 == 0)                                                \
      res = ui == 2;                                                          \
    else if (ui % 3 == 0)                                                     \
      res = ui == 3;                                                          \
    else                                                                      \
      {                                                                       \
        auto u = ui - 1;                                                      \
        int t = 0;                                                            \
        while ((u & 1) == 0)                                                  \
          {                                                                   \
            u >>= 1;                                                          \
            ++t;                                                              \
          }                                                                   \
        static u32 const tn[]                                                 \
            = { 2ull,      325ull,     9375ull,      28178ull,                \
                450775ull, 9780504ull, 1795265022ull };                       \
        for (usz j = 0; j < countof (tn); ++j)                                \
          {                                                                   \
            auto stn = choose$ (sizeof (ui) < sizeof (u64), (u64)tn[j],       \
                                (u128)tn[j])                                  \
                       % ui;                                                  \
            if (stn == 0 || stn == 1 || stn == (__typeof__ (stn))(ui - 1))    \
              continue;                                                       \
            auto v = qpow (stn, u, ui);                                       \
            if (v == 1)                                                       \
              continue;                                                       \
            int s;                                                            \
            for (s = 0; s < t; ++s)                                           \
              {                                                               \
                if (v == (__typeof__ (v))(ui - 1))                            \
                  break;                                                      \
                v = v * v % ui;                                               \
              }                                                               \
            if (s == t)                                                       \
              {                                                               \
                res = false;                                                  \
                break;                                                        \
              }                                                               \
          }                                                                   \
      }                                                                       \
    res;                                                                      \
  })

#define isprime(i)                                                            \
  _P_isprime_helper_ (uniq$ (ui), uniq$ (res), uniq$ (u), uniq$ (t),          \
                      uniq$ (tn), uniq$ (j), uniq$ (stn), uniq$ (v),          \
                      uniq$ (s), i)

/************************ Miller-Rabin primality test ************************/

/********************************** entropy **********************************/

#define _P_timestamp_helper_(cid, ts)                                         \
  ({                                                                          \
    struct timespec ts;                                                       \
    clock_gettime (cid, &ts) ? 0ull : ts.tv_sec * 1000000000ull + ts.tv_nsec; \
  })
#define timestamp$(cid) _P_timestamp_helper_ (cid, uniq$ (ts))

#if (defined __GNUC__ || defined __clang__                                    \
     || hasbuiltin$(__builtin_ia32_rdtsc))                                    \
    && (defined __x86_64__ || defined __i386__)
#define cputick$() __builtin_ia32_rdtsc ()
#elif defined CLOCK_PROCESS_CPUTIME_ID
#define cputick$() timestamp$ (CLOCK_PROCESS_CPUTIME_ID)
#else
#define cputick$() clock ()
#endif

#if _P_PLATFORM_ == (_P_WINDOWS_ + 0)
#define _P_monotime_helper_(c, f)                                             \
  ({                                                                          \
    LARGE_INTEGER c = { .QuadPart = 0 };                                      \
    LARGE_INTEGER f = { .QuadPart = 0 };                                      \
    QueryPerformanceCounter (&c);                                             \
    QueryPerformanceFrequency (&f);                                           \
    f.QuadPart                                                                \
        ? (u64)c.QuadPart / f.QuadPart * 1000000000ull                        \
              + (u64)c.QuadPart % f.QuadPart * 1000000000ull / f.QuadPart     \
        : 0ull;                                                               \
  })
#define monotime$() _P_monotime_helper_ (uniq$ (c), uniq$ (f))
#elif defined CLOCK_MONOTONIC_RAW
#define monotime$() timestamp$ (CLOCK_MONOTONIC_RAW)
#elif defined CLOCK_MONOTONIC
#define monotime$() timestamp$ (CLOCK_MONOTONIC)
#else
#define monotime$() clock ()
#endif

#define _P_jitter_helper_(acc, i, tick, mono, mixer)                          \
  ({                                                                          \
    usto acc = 0;                                                             \
    for (int i = 0; i < 4; ++i)                                               \
      {                                                                       \
        usto mixer = i * i + 7;                                               \
        auto tick = cputick$ ();                                              \
        auto mono = monotime$ ();                                             \
        if (mono && ~mono)                                                    \
          do                                                                  \
            mixer = (mixer + mono) * 1182875791153753ull;                     \
          while (mono == monotime$ ());                                       \
        acc = (acc ^ mixer ^ (cputick$ () - tick)) * 1111111111111111111ull;  \
        acc ^= acc >> 33;                                                     \
      }                                                                       \
    acc;                                                                      \
  })
#define jitter$()                                                             \
  _P_jitter_helper_ (uniq$ (acc), uniq$ (i), uniq$ (tick), uniq$ (mono),      \
                     uniq$ (mixer))

#if (__STDC_HOSTED__ + 0) == 0 && !defined ENTROPY_IMPL
#define ENTROPY_IMPL -1
#endif
#if (ENTROPY_IMPL + 0) == 0
#undef ENTROPY_IMPL
#define ENTROPY_IMPL 1

static inline u64
_EN_prng_ ()
{
#ifdef _REENTRANT
  static __thread u64 _EN_ctr_ = __LINE__;
#else
  static u64 _EN_ctr_ = __LINE__;
#endif
  u64 _EN_pool_[8];
  _EN_pool_[0] = cputick$ ();
#if _P_PLATFORM_ == (_P_UNIX_ + 0)
  _EN_pool_[1] = getpid ();
#elif _P_PLATFORM_ == (_P_WINDOWS_ + 0)
  _EN_pool_[1] = GetCurrentProcessId ();
#else
  _EN_pool_[1] = 0;
#endif
  _EN_pool_[2] = (uptr)&_EN_pool_;
  _EN_pool_[3] = monotime$ ();
  _EN_pool_[4] = jitter$ ();
  _EN_pool_[5] = time (null);
  _EN_pool_[6] = (uptr)&_EN_prng_;
  _EN_pool_[7] = _EN_ctr_++;
  return memhash (_EN_pool_, sizeof (_EN_pool_), cputick$ ());
}

static inline int
_EN_csprng_ (void *_EN_buf_, usz _EN_len_)
{
#if _P_PLATFORM_ == (_P_UNIX_ + 0)
  usz _EN_i_ = 0;
  while (_EN_i_ < _EN_len_)
    {
      usz _EN_n_ = min (_EN_len_ - _EN_i_, 256);
      if (getentropy ((byte *)_EN_buf_ + _EN_i_, _EN_n_))
        goto _EN_urandom_;
      _EN_i_ += _EN_n_;
    }
  return 0;
_EN_urandom_:;
  FILE *_EN_f_ = fopen ("/dev/urandom", "rb");
  if (!_EN_f_)
    return -1;
  usz _EN_r_ = fread (_EN_buf_, 1, _EN_len_, _EN_f_);
  fclose (_EN_f_);
  return (_EN_r_ == _EN_len_) - 1;
#elif _P_PLATFORM_ == (_P_WINDOWS_ + 0)
  HMODULE _EN_bcrypt_ = LoadLibraryW (L"bcrypt.dll");
  if (!_EN_bcrypt_)
    return -1;
  auto _EN_BCryptGenRandom_ = (__typeof__ (&BCryptGenRandom))(void (*) (
      void))GetProcAddress (_EN_bcrypt_, "BCryptGenRandom");
  int _EN_ret_ = -1;
  if (_EN_BCryptGenRandom_)
    {
      usz _EN_i_ = 0;
      _EN_ret_ = 0;
      while (_EN_i_ < _EN_len_)
        {
          auto _EN_n_ = (ULONG)min (_EN_len_ - _EN_i_, ULONG_MAX);
          if (_EN_BCryptGenRandom_ (null, (byte *)_EN_buf_ + _EN_i_, _EN_n_,
                                    BCRYPT_USE_SYSTEM_PREFERRED_RNG))
            {
              _EN_ret_ = -1;
              break;
            }
          _EN_i_ += _EN_n_;
        }
    }
  FreeLibrary (_EN_bcrypt_);
  return _EN_ret_;
#else
  return -1;
#endif
}

static inline$ u64
_EN_entropy_ ()
{
  u64 _EN_v_;
  if (_EN_csprng_ (&_EN_v_, sizeof (_EN_v_)) == 0)
    return _EN_v_;
  return _EN_prng_ ();
}

#endif /* ENTROPY_IMPL */

#define _P_entropy_2_(memb, size) _EN_csprng_ (memb, size)
#define _P_entropy_1_(memb, ...)                                              \
  _EN_csprng_ (                                                               \
      memb, typematch$ ((memb), &(memb)[0], sizeof (*(memb)), sizeof (memb)))
#define _P_entropy_0_(...) _EN_entropy_ ()
#define _P_entropy_va_(a_1, a_2, argc, ...)                                   \
  cat$ (_P_entropy_, argc##_) (a_1, a_2)
#define entropy$(...) _P_entropy_va_ (__VA_ARGS__ __VA_OPT__ (, ) 2, 1, 0)

/********************************** entropy **********************************/

#if _P_PLATFORM_ == (_P_UNIX_ + 0)
#define nproc$() max (1, sysconf (_SC_NPROCESSORS_ONLN))
#elif _P_PLATFORM_ == (_P_WINDOWS_ + 0)
#define nproc$() max (1u, GetActiveProcessorCount (ALL_PROCESSOR_GROUPS))
#endif

/***************************** Mersenne Twister ******************************/

/* Mersenne Twister 64bit version */
/* The original source code is taken from */
/* https://www.math.sci.hiroshima-u.ac.jp/m-mat/MT/emt64.html */

/*
Copyright (C) 2004, Makoto Matsumoto and Takuji Nishimura,
All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are met:

1. Redistributions of source code must retain the above copyright notice,
   this list of conditions and the following disclaimer.

2. Redistributions in binary form must reproduce the above copyright notice,
   this list of conditions and the following disclaimer in the documentation
   and/or other materials provided with the distribution.

3. The names of its contributors may not be used to endorse or promote
   products derived from this software without specific prior written
   permission.

THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE
LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
POSSIBILITY OF SUCH DAMAGE.
*/

#define _P_mt_va_(name, ...) _MT_##name##_
#define mt$(...) _P_mt_va_ (__VA_ARGS__ __VA_OPT__ (, ) u64)

#define _MT_NN_ 312
#define _MT_MM_ 156
#define _MT_MATRIX_A_ UINT64_C (0xb5026f5aa96619e9)
#define _MT_UM_ UINT64_C (0xffffffff80000000)
#define _MT_LM_ UINT64_C (0x7fffffff)

#if (MERSENNE_TWISTER_64_IMPL + 0) == 0
#undef MERSENNE_TWISTER_64_IMPL
#define MERSENNE_TWISTER_64_IMPL 1

#ifdef _REENTRANT
static __thread u64 _MT_mt_[_MT_NN_];
static __thread int _MT_mti_ = _MT_NN_ + 1;
#else
static u64 _MT_mt_[_MT_NN_];
static int _MT_mti_ = _MT_NN_ + 1;
#endif

static inline void
_MT_srand_ (u64 _MT_seed_)
{
  _MT_mt_[0] = _MT_seed_;
  for (_MT_mti_ = 1; _MT_mti_ < _MT_NN_; ++_MT_mti_)
    _MT_mt_[_MT_mti_]
        = (UINT64_C (6364136223846793005)
               * (_MT_mt_[_MT_mti_ - 1] ^ (_MT_mt_[_MT_mti_ - 1] >> 62))
           + _MT_mti_);
}

static inline void
_MT_init_ (u64 const _MT_init_key_[], u64 _MT_key_length_)
{
  unsigned int _MT_i_, _MT_j_;
  u64 _MT_k_;
  _MT_srand_ (UINT64_C (19650218));
  _MT_i_ = 1;
  _MT_j_ = 0;
  _MT_k_ = (_MT_NN_ > _MT_key_length_ ? _MT_NN_ : _MT_key_length_);
  for (; _MT_k_; --_MT_k_)
    {
      _MT_mt_[_MT_i_] = (_MT_mt_[_MT_i_]
                         ^ ((_MT_mt_[_MT_i_ - 1] ^ (_MT_mt_[_MT_i_ - 1] >> 62))
                            * UINT64_C (3935559000370003845)))
                        + _MT_init_key_[_MT_j_] + _MT_j_;
      ++_MT_i_;
      ++_MT_j_;
      if (_MT_i_ >= _MT_NN_)
        {
          _MT_mt_[0] = _MT_mt_[_MT_NN_ - 1];
          _MT_i_ = 1;
        }
      if (_MT_j_ >= _MT_key_length_)
        _MT_j_ = 0;
    }
  for (_MT_k_ = _MT_NN_ - 1; _MT_k_; --_MT_k_)
    {
      _MT_mt_[_MT_i_] = (_MT_mt_[_MT_i_]
                         ^ ((_MT_mt_[_MT_i_ - 1] ^ (_MT_mt_[_MT_i_ - 1] >> 62))
                            * UINT64_C (2862933555777941757)))
                        - _MT_i_;
      ++_MT_i_;
      if (_MT_i_ >= _MT_NN_)
        {
          _MT_mt_[0] = _MT_mt_[_MT_NN_ - 1];
          _MT_i_ = 1;
        }
    }
  _MT_mt_[0] = UINT64_C (1) << 63;
}

static inline void
_MT_autoseed_ ()
{
#if (ENTROPY_IMPL + 0) > 0
  u64 _MT_key_[8];
  if (_EN_csprng_ (_MT_key_, sizeof (_MT_key_)))
    for (usz _MT_n_ = 0; _MT_n_ < countof (_MT_key_); ++_MT_n_)
      _MT_key_[_MT_n_] = _EN_prng_ ();
  _MT_init_ (_MT_key_, countof (_MT_key_));
#else
  _MT_srand_ (UINT64_C (5489));
#endif
}

static inline u64
_MT_rand_ ()
{
  int _MT_i_;
  u64 _MT_x_;
  static u64 const _MT_mag01_[2] = { UINT64_C (0), _MT_MATRIX_A_ };
  if (_MT_mti_ >= _MT_NN_)
    {
      if (_MT_mti_ == _MT_NN_ + 1)
        _MT_autoseed_ ();
      for (_MT_i_ = 0; _MT_i_ < _MT_NN_ - _MT_MM_; ++_MT_i_)
        {
          _MT_x_
              = (_MT_mt_[_MT_i_] & _MT_UM_) | (_MT_mt_[_MT_i_ + 1] & _MT_LM_);
          _MT_mt_[_MT_i_] = _MT_mt_[_MT_i_ + _MT_MM_] ^ (_MT_x_ >> 1)
                            ^ _MT_mag01_[(int)(_MT_x_ & UINT64_C (1))];
        }
      for (; _MT_i_ < _MT_NN_ - 1; ++_MT_i_)
        {
          _MT_x_
              = (_MT_mt_[_MT_i_] & _MT_UM_) | (_MT_mt_[_MT_i_ + 1] & _MT_LM_);
          _MT_mt_[_MT_i_] = _MT_mt_[_MT_i_ + (_MT_MM_ - _MT_NN_)]
                            ^ (_MT_x_ >> 1)
                            ^ _MT_mag01_[(int)(_MT_x_ & UINT64_C (1))];
        }
      _MT_x_ = (_MT_mt_[_MT_NN_ - 1] & _MT_UM_) | (_MT_mt_[0] & _MT_LM_);
      _MT_mt_[_MT_NN_ - 1] = _MT_mt_[_MT_MM_ - 1] ^ (_MT_x_ >> 1)
                             ^ _MT_mag01_[(int)(_MT_x_ & UINT64_C (1))];
      _MT_mti_ = 0;
    }
  _MT_x_ = _MT_mt_[_MT_mti_++];
  _MT_x_ ^= (_MT_x_ >> 29) & UINT64_C (0x5555555555555555);
  _MT_x_ ^= (_MT_x_ << 17) & UINT64_C (0x71d67fffeda60000);
  _MT_x_ ^= (_MT_x_ << 37) & UINT64_C (0xfff7eee000000000);
  _MT_x_ ^= (_MT_x_ >> 43);
  return _MT_x_;
}

#endif /* MERSENNE_TWISTER_64_IMPL */

#define _P_MT_seed_2_(a_1, a_2) _MT_init_ (a_1, a_2)
#define _P_MT_seed_1_(a_1, ...) _MT_srand_ (a_1)
#define _P_MT_seed_va_(a_1, a_2, argc, ...)                                   \
  cat$ (_P_MT_seed_, argc##_) (a_1, a_2)
#define _MT_seed_(sd, ...)                                                    \
  _P_MT_seed_va_ (sd, __VA_ARGS__ __VA_OPT__ (, ) 2, 1)

/* mt$ (u64) generates a random number on [0, 2 ** 64)-interval */
#define _MT_u64_ _MT_rand_ ()
/* mt$ (i64) generates a random number on [0, 2 ** 63)-interval */
#define _MT_i64_ ((i64)(_MT_rand_ () >> 1))
/* mt$ (real) generates a random number on [0, 1]-real-interval */
#define _MT_real_ ((_MT_rand_ () >> 11) * (1.0 / 9007199254740991.0))
/* mt$ (rea) generates a random number on [0, 1)-real-interval */
#define _MT_rea_ ((_MT_rand_ () >> 11) * (1.0 / 9007199254740992.0))
/* mt$ (eal) generates a random number on (0, 1]-real-interval */
#define _MT_eal_ (1.0 - (_MT_rand_ () >> 11) * (1.0 / 9007199254740992.0))
/* mt$ (ea) generates a random number on (0, 1)-real-interval */
#define _MT_ea_ (((_MT_rand_ () >> 12) + 0.5) * (1.0 / 4503599627370496.0))

#define _P_mt19937_1_(type)                                                   \
  _Generic ((__typeof__ (type)){ 0 },                                         \
      u64: _MT_u64_,                                                          \
      i64: _MT_i64_,                                                          \
      real: _MT_rea_,                                                         \
      default: (void)0)
#define _P_mt19937_0_(...) _P_mt19937_1_ (u64)
#define _P_mt19937_va_(a_1, argc, ...) cat$ (_P_mt19937_, argc##_) (a_1)
/* C++ style of mt19937 */
#define mt19937(...) _P_mt19937_va_ (__VA_ARGS__ __VA_OPT__ (, ) 1, 0)

/***************************** Mersenne Twister ******************************/
