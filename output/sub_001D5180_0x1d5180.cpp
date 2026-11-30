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

// Function: sub_001D5180
// Address: 0x1d5180 - 0x1d51e0
void sub_001D5180_0x1d5180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5180_0x1d5180");
#endif

    switch (ctx->pc) {
        case 0x1d51a4u: goto label_1d51a4;
        case 0x1d51b0u: goto label_1d51b0;
        default: break;
    }

    ctx->pc = 0x1d5180u;

    // 0x1d5180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d5180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d5184: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d5184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d5188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d5188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d518c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d518cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5190: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d5190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5194: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5198: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d5198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d519c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D519Cu;
    {
        const bool branch_taken_0x1d519c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D51A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D519Cu;
        // 0x1d51a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d519c) {
            ctx->pc = 0x1D51B8u;
            goto label_1d51b8;
        }
    }
    ctx->pc = 0x1D51A4u;
label_1d51a4:
    // 0x1d51a4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1d51a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1d51a8: 0xc05c40c  jal         func_171030
    ctx->pc = 0x1D51A8u;
    SET_GPR_U32(ctx, 31, 0x1D51B0u);
    ctx->pc = 0x1D51ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D51A8u;
    // 0x1d51ac: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171030u, 0x1D51A8u, 0x1D51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D51B0u;
label_1d51b0:
    // 0x1d51b0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d51b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d51b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d51b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1d51b8:
    // 0x1d51b8: 0x8e4301c0  lw          $v1, 0x1C0($s2)
    ctx->pc = 0x1d51b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 448)));
    // 0x1d51bc: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1d51bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d51c0: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D51C0u;
    {
        const bool branch_taken_0x1d51c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d51c0) {
            ctx->pc = 0x1D51A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d51a4;
        }
    }
    ctx->pc = 0x1D51C8u;
    // 0x1d51c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d51c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d51cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d51ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d51d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d51d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d51d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d51d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d51d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D51D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51D8u;
        // 0x1d51dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D51D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D51E0u;
}
