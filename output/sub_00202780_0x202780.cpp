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

// Function: sub_00202780
// Address: 0x202780 - 0x2027c0
void sub_00202780_0x202780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202780_0x202780");
#endif

    switch (ctx->pc) {
        case 0x2027a4u: goto label_2027a4;
        default: break;
    }

    ctx->pc = 0x202780u;

    // 0x202780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x202784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x202784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x202788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20278c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20278cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x202790: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x202790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x202794: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x202794u;
    {
        const bool branch_taken_0x202794 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x202798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202794u;
        // 0x202798: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202794) {
            ctx->pc = 0x2027A4u;
            goto label_2027a4;
        }
    }
    ctx->pc = 0x20279Cu;
    // 0x20279c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x20279Cu;
    SET_GPR_U32(ctx, 31, 0x2027A4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x20279Cu, 0x2027A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2027A4u;
label_2027a4:
    // 0x2027a4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2027a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2027a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2027a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2027ac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2027acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2027b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2027b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2027b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2027b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2027b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2027B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2027BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2027B8u;
        // 0x2027bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2027B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2027C0u;
}
