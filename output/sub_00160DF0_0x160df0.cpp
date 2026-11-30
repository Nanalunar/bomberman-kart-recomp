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

// Function: sub_00160DF0
// Address: 0x160df0 - 0x160e70
void sub_00160DF0_0x160df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160DF0_0x160df0");
#endif

    switch (ctx->pc) {
        case 0x160e24u: goto label_160e24;
        case 0x160e50u: goto label_160e50;
        case 0x160e58u: goto label_160e58;
        default: break;
    }

    ctx->pc = 0x160df0u;

    // 0x160df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160df4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x160df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160df8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x160df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x160dfc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x160e04: 0x24840d60  addiu       $a0, $a0, 0xD60
    ctx->pc = 0x160e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3424));
    // 0x160e08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160e0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x160e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e10: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x160e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e18: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x160e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x160e1c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x160E1Cu;
    SET_GPR_U32(ctx, 31, 0x160E24u);
    ctx->pc = 0x160E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E1Cu;
    // 0x160e20: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x160E1Cu, 0x160E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E24u;
label_160e24:
    // 0x160e24: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x160E24u;
    {
        const bool branch_taken_0x160e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160e24) {
            ctx->pc = 0x160E58u;
            goto label_160e58;
        }
    }
    ctx->pc = 0x160E2Cu;
    // 0x160e2c: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x160e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x160e30: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x160e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x160e34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x160e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x160e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x160e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e44: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x160e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x160e48: 0xc04accc  jal         func_12B330
    ctx->pc = 0x160E48u;
    SET_GPR_U32(ctx, 31, 0x160E50u);
    ctx->pc = 0x160E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E48u;
    // 0x160e4c: 0xac500010  sw          $s0, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x160E48u, 0x160E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E50u;
label_160e50:
    // 0x160e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x160E50u;
    {
        const bool branch_taken_0x160e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E50u;
        // 0x160e54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e50) {
            ctx->pc = 0x160E5Cu;
            goto label_160e5c;
        }
    }
    ctx->pc = 0x160E58u;
label_160e58:
    // 0x160e58: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x160e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_160e5c:
    // 0x160e5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x160e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160e60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160e60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160e64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160e68: 0x3e00008  jr          $ra
    ctx->pc = 0x160E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E68u;
        // 0x160e6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160E70u;
}
