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

// Function: sub_001E8A90
// Address: 0x1e8a90 - 0x1e8b00
void sub_001E8A90_0x1e8a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8A90_0x1e8a90");
#endif

    switch (ctx->pc) {
        case 0x1e8aa8u: goto label_1e8aa8;
        case 0x1e8abcu: goto label_1e8abc;
        case 0x1e8ac4u: goto label_1e8ac4;
        case 0x1e8accu: goto label_1e8acc;
        case 0x1e8ad4u: goto label_1e8ad4;
        case 0x1e8adcu: goto label_1e8adc;
        case 0x1e8ae8u: goto label_1e8ae8;
        default: break;
    }

    ctx->pc = 0x1e8a90u;

    // 0x1e8a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8a94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8a98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e8a9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e8a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8aa0: 0xc051f84  jal         func_147E10
    ctx->pc = 0x1E8AA0u;
    SET_GPR_U32(ctx, 31, 0x1E8AA8u);
    ctx->pc = 0x1E8AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AA0u;
    // 0x1e8aa4: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147E10u, 0x1E8AA0u, 0x1E8AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AA8u;
label_1e8aa8:
    // 0x1e8aa8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E8AA8u;
    {
        const bool branch_taken_0x1e8aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8AA8u;
        // 0x1e8aac: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8aa8) {
            ctx->pc = 0x1E8AD4u;
            goto label_1e8ad4;
        }
    }
    ctx->pc = 0x1E8AB0u;
    // 0x1e8ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ab4: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1E8AB4u;
    SET_GPR_U32(ctx, 31, 0x1E8ABCu);
    ctx->pc = 0x1E8AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AB4u;
    // 0x1e8ab8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1E8AB4u, 0x1E8ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8ABCu;
label_1e8abc:
    // 0x1e8abc: 0xc068354  jal         func_1A0D50
    ctx->pc = 0x1E8ABCu;
    SET_GPR_U32(ctx, 31, 0x1E8AC4u);
    ctx->pc = 0x1A0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D50u, 0x1E8ABCu, 0x1E8AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AC4u;
label_1e8ac4:
    // 0x1e8ac4: 0xc051f34  jal         func_147CD0
    ctx->pc = 0x1E8AC4u;
    SET_GPR_U32(ctx, 31, 0x1E8ACCu);
    ctx->pc = 0x1E8AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AC4u;
    // 0x1e8ac8: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147CD0u, 0x1E8AC4u, 0x1E8ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8ACCu;
label_1e8acc:
    // 0x1e8acc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8ACCu;
    {
        const bool branch_taken_0x1e8acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8ACCu;
        // 0x1e8ad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8acc) {
            ctx->pc = 0x1E8AECu;
            goto label_1e8aec;
        }
    }
    ctx->pc = 0x1E8AD4u;
label_1e8ad4:
    // 0x1e8ad4: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x1E8AD4u;
    SET_GPR_U32(ctx, 31, 0x1E8ADCu);
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x1E8AD4u, 0x1E8ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8ADCu;
label_1e8adc:
    // 0x1e8adc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1e8adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8ae0: 0xc051008  jal         func_144020
    ctx->pc = 0x1E8AE0u;
    SET_GPR_U32(ctx, 31, 0x1E8AE8u);
    ctx->pc = 0x1E8AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AE0u;
    // 0x1e8ae4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1E8AE0u, 0x1E8AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AE8u;
label_1e8ae8:
    // 0x1e8ae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e8ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8aec:
    // 0x1e8aec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8af0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8af4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8AF4u;
        // 0x1e8af8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8AFCu;
    // 0x1e8afc: 0x0  nop
    ctx->pc = 0x1e8afcu;
    // NOP
    ctx->pc = 0x1e8b00u;
}
