#include "sp.h"
#include "sp/sp_glob.h"

SP_EXTERN_C sp_rt_t* get_sp_rt_ptr();

s32 main() {
  if (get_sp_rt_ptr() != &sp_rt) {
    SP_EXIT_FAILURE();
  }

  if (sp_rt.vt != &sp_sys_vtable_platform) {
    SP_EXIT_FAILURE();
  }

  if (sp_tm_now_epoch().s == 0) {
    SP_EXIT_FAILURE();
  }

  u32 len = 0;
  sp_str_for_it(sp_str_lit("abc"), it) {
    len++;
  }
  if (len != 3) {
    SP_EXIT_FAILURE();
  }

  sp_glob_t* glob = sp_glob_new(sp_mem_os_new(), "*.c");
  if (!glob || !sp_glob_match(glob, sp_str_lit("main.c"))) {
    SP_EXIT_FAILURE();
  }

  SP_EXIT_SUCCESS();
}
