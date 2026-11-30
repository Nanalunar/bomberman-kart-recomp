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

// Function: sub_00182FC0
// Address: 0x182fc0 - 0x183008
void sub_00182FC0_0x182fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182FC0_0x182fc0");
#endif

    switch (ctx->pc) {
        case 0x182ff0u: goto label_182ff0;
        default: break;
    }

    ctx->pc = 0x182fc0u;

    // 0x182fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x182fc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x182fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x182fc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x182fcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182fd0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x182fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182fd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182fd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182fdc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x182fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182fe0: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x182fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182fe4: 0x264502e0  addiu       $a1, $s2, 0x2E0
    ctx->pc = 0x182fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 736));
    // 0x182fe8: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x182FE8u;
    SET_GPR_U32(ctx, 31, 0x182FF0u);
    ctx->pc = 0x182FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182FE8u;
    // 0x182fec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x182FE8u, 0x182FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182FF0u;
label_182ff0:
    // 0x182ff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x182ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182ff4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x182FF4u;
    {
        const bool branch_taken_0x182ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x182ff4) {
            ctx->pc = 0x183010u;
            return;
        }
    }
    ctx->pc = 0x182FFCu;
    // 0x182ffc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x182ffcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183000: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x183000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x183004: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x183004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->pc = 0x183008u;
}
