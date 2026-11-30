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

// Function: sub_001DAB50
// Address: 0x1dab50 - 0x1dabc0
void sub_001DAB50_0x1dab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAB50_0x1dab50");
#endif

    switch (ctx->pc) {
        case 0x1dab68u: goto label_1dab68;
        case 0x1dab74u: goto label_1dab74;
        case 0x1dab80u: goto label_1dab80;
        case 0x1dab8cu: goto label_1dab8c;
        case 0x1dab98u: goto label_1dab98;
        case 0x1daba8u: goto label_1daba8;
        default: break;
    }

    ctx->pc = 0x1dab50u;

    // 0x1dab50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dab54: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1dab54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1dab58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dab5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dab5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dab60: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DAB60u;
    SET_GPR_U32(ctx, 31, 0x1DAB68u);
    ctx->pc = 0x1DAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB60u;
    // 0x1dab64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DAB60u, 0x1DAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB68u;
label_1dab68:
    // 0x1dab68: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1dab68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1dab6c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DAB6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAB74u);
    ctx->pc = 0x1DAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB6Cu;
    // 0x1dab70: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DAB6Cu, 0x1DAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB74u;
label_1dab74:
    // 0x1dab74: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1dab74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1dab78: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DAB78u;
    SET_GPR_U32(ctx, 31, 0x1DAB80u);
    ctx->pc = 0x1DAB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB78u;
    // 0x1dab7c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DAB78u, 0x1DAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB80u;
label_1dab80:
    // 0x1dab80: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1dab80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1dab84: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DAB84u;
    SET_GPR_U32(ctx, 31, 0x1DAB8Cu);
    ctx->pc = 0x1DAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB84u;
    // 0x1dab88: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DAB84u, 0x1DAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB8Cu;
label_1dab8c:
    // 0x1dab8c: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1dab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1dab90: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DAB90u;
    SET_GPR_U32(ctx, 31, 0x1DAB98u);
    ctx->pc = 0x1DAB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB90u;
    // 0x1dab94: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DAB90u, 0x1DAB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB98u;
label_1dab98:
    // 0x1dab98: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dab98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dab9c: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x1dab9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x1daba0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DABA0u;
    SET_GPR_U32(ctx, 31, 0x1DABA8u);
    ctx->pc = 0x1DABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DABA0u;
    // 0x1daba4: 0x2484abc0  addiu       $a0, $a0, -0x5440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DABA0u, 0x1DABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABA8u;
label_1daba8:
    // 0x1daba8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1daba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dabac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dabacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dabb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dabb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dabb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DABB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABB4u;
        // 0x1dabb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DABB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DABBCu;
    // 0x1dabbc: 0x0  nop
    ctx->pc = 0x1dabbcu;
    // NOP
    ctx->pc = 0x1dabc0u;
}
