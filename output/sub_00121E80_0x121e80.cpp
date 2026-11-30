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

// Function: sub_00121E80
// Address: 0x121e80 - 0x121ed0
void sub_00121E80_0x121e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121E80_0x121e80");
#endif

    switch (ctx->pc) {
        case 0x121e94u: goto label_121e94;
        case 0x121ea8u: goto label_121ea8;
        case 0x121eb4u: goto label_121eb4;
        default: break;
    }

    ctx->pc = 0x121e80u;

    // 0x121e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x121e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x121e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x121e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121e8c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x121E8Cu;
    SET_GPR_U32(ctx, 31, 0x121E94u);
    ctx->pc = 0x121E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121E8Cu;
    // 0x121e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x121E8Cu, 0x121E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E94u;
label_121e94:
    // 0x121e94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121e98: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x121E98u;
    {
        const bool branch_taken_0x121e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E98u;
        // 0x121e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e98) {
            ctx->pc = 0x121EB4u;
            goto label_121eb4;
        }
    }
    ctx->pc = 0x121EA0u;
    // 0x121ea0: 0xc0487b4  jal         func_121ED0
    ctx->pc = 0x121EA0u;
    SET_GPR_U32(ctx, 31, 0x121EA8u);
    ctx->pc = 0x121ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121ED0u, 0x121EA0u, 0x121EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121EA8u;
label_121ea8:
    // 0x121ea8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x121eac: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x121EACu;
    SET_GPR_U32(ctx, 31, 0x121EB4u);
    ctx->pc = 0x121EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121EACu;
    // 0x121eb0: 0x24841e50  addiu       $a0, $a0, 0x1E50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121EACu, 0x121EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121EB4u;
label_121eb4:
    // 0x121eb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121eb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x121EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121EBCu;
        // 0x121ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121EC4u;
    // 0x121ec4: 0x0  nop
    ctx->pc = 0x121ec4u;
    // NOP
    // 0x121ec8: 0x0  nop
    ctx->pc = 0x121ec8u;
    // NOP
    // 0x121ecc: 0x0  nop
    ctx->pc = 0x121eccu;
    // NOP
    ctx->pc = 0x121ed0u;
}
