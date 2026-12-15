#define SP_IMPLEMENTATION
#include "sp.h"

// A translation unit that implements only a module still imports sp.h, which a
// DLL cannot do from itself; see lib-glob.c
#if defined(SP_WIN32)
  #include "sp/sp_glob.h"
#endif

#if defined(SP_SHARED_LIB)
  #define LINKAGE_API SP_EXTERN_C SP_EXPORT
#else
  #define LINKAGE_API SP_EXTERN_C
#endif

LINKAGE_API sp_rt_t* get_sp_rt_ptr() {
  return &sp_rt;
}
