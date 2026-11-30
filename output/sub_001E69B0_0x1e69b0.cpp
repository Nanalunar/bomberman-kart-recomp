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

// Function: sub_001E69B0
// Address: 0x1e69b0 - 0x1e6a50
void sub_001E69B0_0x1e69b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E69B0_0x1e69b0");
#endif

    switch (ctx->pc) {
        case 0x1e69dcu: goto label_1e69dc;
        case 0x1e6a20u: goto label_1e6a20;
        case 0x1e6a2cu: goto label_1e6a2c;
        case 0x1e6a38u: goto label_1e6a38;
        case 0x1e6a40u: goto label_1e6a40;
        default: break;
    }

    ctx->pc = 0x1e69b0u;

    // 0x1e69b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e69b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e69b4: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e69b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e69b8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e69b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e69bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e69bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e69c0: 0x248469a0  addiu       $a0, $a0, 0x69A0
    ctx->pc = 0x1e69c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27040));
    // 0x1e69c4: 0x24a56700  addiu       $a1, $a1, 0x6700
    ctx->pc = 0x1e69c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26368));
    // 0x1e69c8: 0x240611d4  addiu       $a2, $zero, 0x11D4
    ctx->pc = 0x1e69c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4564));
    // 0x1e69cc: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1e69ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e69d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e69d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e69d4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1E69D4u;
    SET_GPR_U32(ctx, 31, 0x1E69DCu);
    ctx->pc = 0x1E69D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E69D4u;
    // 0x1e69d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1E69D4u, 0x1E69DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69DCu;
label_1e69dc:
    // 0x1e69dc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E69DCu;
    {
        const bool branch_taken_0x1e69dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e69dc) {
            ctx->pc = 0x1E6A40u;
            goto label_1e6a40;
        }
    }
    ctx->pc = 0x1E69E4u;
    // 0x1e69e4: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x1e69e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x1e69e8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e69e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e69ec: 0xac401060  sw          $zero, 0x1060($v0)
    ctx->pc = 0x1e69ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4192), GPR_U32(ctx, 0));
    // 0x1e69f0: 0xac401064  sw          $zero, 0x1064($v0)
    ctx->pc = 0x1e69f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4196), GPR_U32(ctx, 0));
    // 0x1e69f4: 0x8c23c4b8  lw          $v1, -0x3B48($at)
    ctx->pc = 0x1e69f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26C4B8u));
    // 0x1e69f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e69f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e69fc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e69fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e6a00: 0x8c23c4bc  lw          $v1, -0x3B44($at)
    ctx->pc = 0x1e6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26C4BCu));
    // 0x1e6a04: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1e6a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1e6a08: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e6a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e6a0c: 0x8c23c4c0  lw          $v1, -0x3B40($at)
    ctx->pc = 0x1e6a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26C4C0u));
    // 0x1e6a10: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1e6a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1e6a14: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e6a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e6a18: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1E6A18u;
    SET_GPR_U32(ctx, 31, 0x1E6A20u);
    ctx->pc = 0x1E6A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A18u;
    // 0x1e6a1c: 0x8c24c4b8  lw          $a0, -0x3B48($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1E6A18u, 0x1E6A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A20u;
label_1e6a20:
    // 0x1e6a20: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e6a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e6a24: 0xc059914  jal         func_166450
    ctx->pc = 0x1E6A24u;
    SET_GPR_U32(ctx, 31, 0x1E6A2Cu);
    ctx->pc = 0x1E6A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A24u;
    // 0x1e6a28: 0x8c24c4bc  lw          $a0, -0x3B44($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E6A24u, 0x1E6A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A2Cu;
label_1e6a2c:
    // 0x1e6a2c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e6a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e6a30: 0xc059914  jal         func_166450
    ctx->pc = 0x1E6A30u;
    SET_GPR_U32(ctx, 31, 0x1E6A38u);
    ctx->pc = 0x1E6A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A30u;
    // 0x1e6a34: 0x8c24c4c0  lw          $a0, -0x3B40($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E6A30u, 0x1E6A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A38u;
label_1e6a38:
    // 0x1e6a38: 0xc059914  jal         func_166450
    ctx->pc = 0x1E6A38u;
    SET_GPR_U32(ctx, 31, 0x1E6A40u);
    ctx->pc = 0x1E6A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A38u;
    // 0x1e6a3c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E6A38u, 0x1E6A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A40u;
label_1e6a40:
    // 0x1e6a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6a44: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A44u;
        // 0x1e6a48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6A4Cu;
    // 0x1e6a4c: 0x0  nop
    ctx->pc = 0x1e6a4cu;
    // NOP
    ctx->pc = 0x1e6a50u;
}
