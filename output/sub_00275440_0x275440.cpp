#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00275440
// Address: 0x275440 - 0x275450
void sub_00275440_0x275440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275440_0x275440");
#endif

    ctx->pc = 0x275440u;

    // 0x275440: 0x656c6946  daddiu      $t4, $t3, 0x6946
    ctx->pc = 0x275440u;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26950);
    // 0x275444: 0x656d614e  daddiu      $t5, $t3, 0x614E
    ctx->pc = 0x275444u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24910);
    // 0x275448: 0x73253d  .word       0x0073253D                   # INVALID     $v1, $s3, 0x253D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275448u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x275448 raw=0x0073253D");
    // 0x27544c: 0x0  nop
    ctx->pc = 0x27544cu;
    // NOP
    ctx->pc = 0x275450u;
}
