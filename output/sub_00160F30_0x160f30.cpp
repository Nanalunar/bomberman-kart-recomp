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

// Function: sub_00160F30
// Address: 0x160f30 - 0x160fe0
void sub_00160F30_0x160f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160F30_0x160f30");
#endif

    switch (ctx->pc) {
        case 0x160f68u: goto label_160f68;
        case 0x160f70u: goto label_160f70;
        case 0x160f7cu: goto label_160f7c;
        case 0x160f84u: goto label_160f84;
        case 0x160f94u: goto label_160f94;
        case 0x160fa0u: goto label_160fa0;
        case 0x160fa8u: goto label_160fa8;
        case 0x160fb8u: goto label_160fb8;
        case 0x160fccu: goto label_160fcc;
        default: break;
    }

    ctx->pc = 0x160f30u;

    // 0x160f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160f34: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x160f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x160f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160f3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160f40: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x160f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x160f44: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x160F44u;
    {
        const bool branch_taken_0x160f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x160F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F44u;
        // 0x160f48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f44) {
            ctx->pc = 0x160FCCu;
            goto label_160fcc;
        }
    }
    ctx->pc = 0x160F4Cu;
    // 0x160f4c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x160f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x160f50: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x160F50u;
    {
        const bool branch_taken_0x160f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x160F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F50u;
        // 0x160f54: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f50) {
            ctx->pc = 0x160F68u;
            goto label_160f68;
        }
    }
    ctx->pc = 0x160F58u;
    // 0x160f58: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160F58u;
    {
        const bool branch_taken_0x160f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x160f58) {
            ctx->pc = 0x160F68u;
            goto label_160f68;
        }
    }
    ctx->pc = 0x160F60u;
    // 0x160f60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x160F60u;
    {
        const bool branch_taken_0x160f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F60u;
        // 0x160f64: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f60) {
            ctx->pc = 0x160F84u;
            goto label_160f84;
        }
    }
    ctx->pc = 0x160F68u;
label_160f68:
    // 0x160f68: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x160F68u;
    SET_GPR_U32(ctx, 31, 0x160F70u);
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x160F68u, 0x160F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F70u;
label_160f70:
    // 0x160f70: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160f74: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x160F74u;
    SET_GPR_U32(ctx, 31, 0x160F7Cu);
    ctx->pc = 0x160F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F74u;
    // 0x160f78: 0x24841500  addiu       $a0, $a0, 0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x160F74u, 0x160F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F7Cu;
label_160f7c:
    // 0x160f7c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x160F7Cu;
    {
        const bool branch_taken_0x160f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F7Cu;
        // 0x160f80: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f7c) {
            ctx->pc = 0x160FD0u;
            goto label_160fd0;
        }
    }
    ctx->pc = 0x160F84u;
label_160f84:
    // 0x160f84: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x160F84u;
    {
        const bool branch_taken_0x160f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x160F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F84u;
        // 0x160f88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f84) {
            ctx->pc = 0x160FA8u;
            goto label_160fa8;
        }
    }
    ctx->pc = 0x160F8Cu;
    // 0x160f8c: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x160F8Cu;
    SET_GPR_U32(ctx, 31, 0x160F94u);
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x160F8Cu, 0x160F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F94u;
label_160f94:
    // 0x160f94: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160f98: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x160F98u;
    SET_GPR_U32(ctx, 31, 0x160FA0u);
    ctx->pc = 0x160F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F98u;
    // 0x160f9c: 0x24841500  addiu       $a0, $a0, 0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x160F98u, 0x160FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160FA0u;
label_160fa0:
    // 0x160fa0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x160FA0u;
    {
        const bool branch_taken_0x160fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160fa0) {
            ctx->pc = 0x160FCCu;
            goto label_160fcc;
        }
    }
    ctx->pc = 0x160FA8u;
label_160fa8:
    // 0x160fa8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x160FA8u;
    {
        const bool branch_taken_0x160fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x160FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FA8u;
        // 0x160fac: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160fa8) {
            ctx->pc = 0x160FBCu;
            goto label_160fbc;
        }
    }
    ctx->pc = 0x160FB0u;
    // 0x160fb0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160FB0u;
    SET_GPR_U32(ctx, 31, 0x160FB8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160FB0u, 0x160FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160FB8u;
label_160fb8:
    // 0x160fb8: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x160fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_160fbc:
    // 0x160fbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160fc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160fc4: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x160FC4u;
    SET_GPR_U32(ctx, 31, 0x160FCCu);
    ctx->pc = 0x160FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160FC4u;
    // 0x160fc8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x160FC4u, 0x160FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160FCCu;
label_160fcc:
    // 0x160fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160fd0:
    // 0x160fd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x160FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160FD4u;
        // 0x160fd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160FDCu;
    // 0x160fdc: 0x0  nop
    ctx->pc = 0x160fdcu;
    // NOP
    ctx->pc = 0x160fe0u;
}
