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

// Function: sub_001E8A00
// Address: 0x1e8a00 - 0x1e8a60
void sub_001E8A00_0x1e8a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8A00_0x1e8a00");
#endif

    switch (ctx->pc) {
        case 0x1e8a18u: goto label_1e8a18;
        case 0x1e8a2cu: goto label_1e8a2c;
        case 0x1e8a34u: goto label_1e8a34;
        case 0x1e8a3cu: goto label_1e8a3c;
        case 0x1e8a48u: goto label_1e8a48;
        default: break;
    }

    ctx->pc = 0x1e8a00u;

    // 0x1e8a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8a08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e8a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e8a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a10: 0xc051f84  jal         func_147E10
    ctx->pc = 0x1E8A10u;
    SET_GPR_U32(ctx, 31, 0x1E8A18u);
    ctx->pc = 0x1E8A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A10u;
    // 0x1e8a14: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147E10u, 0x1E8A10u, 0x1E8A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A18u;
label_1e8a18:
    // 0x1e8a18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8A18u;
    {
        const bool branch_taken_0x1e8a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8a18) {
            ctx->pc = 0x1E8A3Cu;
            goto label_1e8a3c;
        }
    }
    ctx->pc = 0x1E8A20u;
    // 0x1e8a20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a24: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1E8A24u;
    SET_GPR_U32(ctx, 31, 0x1E8A2Cu);
    ctx->pc = 0x1E8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A24u;
    // 0x1e8a28: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1E8A24u, 0x1E8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A2Cu;
label_1e8a2c:
    // 0x1e8a2c: 0xc068354  jal         func_1A0D50
    ctx->pc = 0x1E8A2Cu;
    SET_GPR_U32(ctx, 31, 0x1E8A34u);
    ctx->pc = 0x1A0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D50u, 0x1E8A2Cu, 0x1E8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A34u;
label_1e8a34:
    // 0x1e8a34: 0xc051f34  jal         func_147CD0
    ctx->pc = 0x1E8A34u;
    SET_GPR_U32(ctx, 31, 0x1E8A3Cu);
    ctx->pc = 0x1E8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A34u;
    // 0x1e8a38: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147CD0u, 0x1E8A34u, 0x1E8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A3Cu;
label_1e8a3c:
    // 0x1e8a3c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e8a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e8a40: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1E8A40u;
    SET_GPR_U32(ctx, 31, 0x1E8A48u);
    ctx->pc = 0x1E8A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A40u;
    // 0x1e8a44: 0x248489c0  addiu       $a0, $a0, -0x7640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1E8A40u, 0x1E8A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A48u;
label_1e8a48:
    // 0x1e8a48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8a4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8a54: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A54u;
        // 0x1e8a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8A5Cu;
    // 0x1e8a5c: 0x0  nop
    ctx->pc = 0x1e8a5cu;
    // NOP
    ctx->pc = 0x1e8a60u;
}
