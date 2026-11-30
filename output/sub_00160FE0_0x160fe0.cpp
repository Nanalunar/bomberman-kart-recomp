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

// Function: sub_00160FE0
// Address: 0x160fe0 - 0x161020
void sub_00160FE0_0x160fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160FE0_0x160fe0");
#endif

    switch (ctx->pc) {
        case 0x161004u: goto label_161004;
        default: break;
    }

    ctx->pc = 0x160fe0u;

    // 0x160fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160fe4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160fe8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160fec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x160fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x160ff0: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x160ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x160ff4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x160FF4u;
    {
        const bool branch_taken_0x160ff4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x160FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FF4u;
        // 0x160ff8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ff4) {
            ctx->pc = 0x161004u;
            goto label_161004;
        }
    }
    ctx->pc = 0x160FFCu;
    // 0x160ffc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160FFCu;
    SET_GPR_U32(ctx, 31, 0x161004u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160FFCu, 0x161004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161004u;
label_161004:
    // 0x161004: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x161004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x161008: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x161008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16100c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x16100cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x161010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161018: 0x3e00008  jr          $ra
    ctx->pc = 0x161018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161018u;
        // 0x16101c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161020u;
}
