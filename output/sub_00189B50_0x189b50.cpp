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

// Function: sub_00189B50
// Address: 0x189b50 - 0x189bb0
void sub_00189B50_0x189b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189B50_0x189b50");
#endif

    switch (ctx->pc) {
        case 0x189b64u: goto label_189b64;
        case 0x189b6cu: goto label_189b6c;
        case 0x189b8cu: goto label_189b8c;
        default: break;
    }

    ctx->pc = 0x189b50u;

    // 0x189b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x189b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x189b54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x189b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x189b58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189b5c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x189B5Cu;
    SET_GPR_U32(ctx, 31, 0x189B64u);
    ctx->pc = 0x189B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B5Cu;
    // 0x189b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x189B5Cu, 0x189B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B64u;
label_189b64:
    // 0x189b64: 0xc051a98  jal         func_146A60
    ctx->pc = 0x189B64u;
    SET_GPR_U32(ctx, 31, 0x189B6Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x189B64u, 0x189B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B6Cu;
label_189b6c:
    // 0x189b6c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x189b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x189b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x189b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189b74: 0x248497e0  addiu       $a0, $a0, -0x6820
    ctx->pc = 0x189b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940640));
    // 0x189b78: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x189b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x189b7c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x189b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x189b80: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x189b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189b84: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x189B84u;
    SET_GPR_U32(ctx, 31, 0x189B8Cu);
    ctx->pc = 0x189B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B84u;
    // 0x189b88: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x189B84u, 0x189B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B8Cu;
label_189b8c:
    // 0x189b8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x189B8Cu;
    {
        const bool branch_taken_0x189b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x189b8c) {
            ctx->pc = 0x189BA0u;
            goto label_189ba0;
        }
    }
    ctx->pc = 0x189B94u;
    // 0x189b94: 0x7a030000  lq          $v1, 0x0($s0)
    ctx->pc = 0x189b94u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x189b98: 0x7c430000  sq          $v1, 0x0($v0)
    ctx->pc = 0x189b98u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 3));
    // 0x189b9c: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x189b9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
label_189ba0:
    // 0x189ba0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x189ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189ba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x189BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BA8u;
        // 0x189bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189BB0u;
}
