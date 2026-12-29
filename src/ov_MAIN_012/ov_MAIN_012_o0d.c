#include "common.h"
#include "ov_MAIN_012.h"
#include "../shared/ov/func_80144B9C.h"

/* this overlay has no header tables: engData_8017EBBC is empty here, so the handler table after it, engData_8017EBC0, stands at the same address (0x8017E338) */
#define engData_8017EBBC ((HDR **)engData_8017EBC0)
#include "../shared/ov/func_801457A4.h"
#undef engData_8017EBBC
