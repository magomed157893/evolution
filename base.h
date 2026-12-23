#pragma once

// char
typedef unsigned char byte;

// short
typedef  unsigned short ushort;

// int
typedef unsigned int uint;

// long
typedef unsigned long ulong;

typedef long long          llong;
typedef unsigned long long ullong;

// float
// double

// ---

typedef signed char  int8;
typedef signed short int16;
typedef signed int   int32;
#if __SIZEOF_LONG__ == 8
typedef signed long int64;
#elif __SIZEOF_LONG_LONG__ == 8
typedef signed long long int64;
#endif

typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;
#if __SIZEOF_LONG__ == 8
typedef unsigned long uint64;
#elif __SIZEOF_LONG_LONG__ == 8
typedef unsigned long long uint64;
#endif

typedef int8  i8;
typedef int16 i16;
typedef int32 i32;
typedef int64 i64;

typedef uint8  u8;
typedef uint16 u16;
typedef uint32 u32;
typedef uint64 u64;

typedef float  float32;
typedef double float64;

typedef float32 fp32;
typedef float64 fp64;

// ---

typedef int64  ssize;
typedef int64  ptrdiff;
typedef uint64 size;
typedef uint64 uintptr;

typedef typeof(nullptr) Nullptr;

// ---

#if __SIZEOF_LONG__ == 8
#define I64(X) X##l
#define U64(X) X##ul
#elif __SIZEOF_LONG_LONG__ == 8
#define I64(X) X##ll
#define U64(X) X##ull
#endif
