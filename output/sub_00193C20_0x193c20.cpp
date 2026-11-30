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

// Function: sub_00193C20
// Address: 0x193c20 - 0x193cc0
void sub_00193C20_0x193c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193C20_0x193c20");
#endif

    switch (ctx->pc) {
        case 0x193c38u: goto label_193c38;
        case 0x193c44u: goto label_193c44;
        case 0x193c54u: goto label_193c54;
        case 0x193c5cu: goto label_193c5c;
        case 0x193c78u: goto label_193c78;
        case 0x193c84u: goto label_193c84;
        case 0x193c90u: goto label_193c90;
        case 0x193ca4u: goto label_193ca4;
        default: break;
    }

    ctx->pc = 0x193c20u;

    // 0x193c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x193c24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x193c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x193c28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x193c2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c30: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x193C30u;
    SET_GPR_U32(ctx, 31, 0x193C38u);
    ctx->pc = 0x193C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C30u;
    // 0x193c34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x193C30u, 0x193C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C38u;
label_193c38:
    // 0x193c38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c3c: 0xc047600  jal         func_11D800
    ctx->pc = 0x193C3Cu;
    SET_GPR_U32(ctx, 31, 0x193C44u);
    ctx->pc = 0x193C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C3Cu;
    // 0x193c40: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x193C3Cu, 0x193C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C44u;
label_193c44:
    // 0x193c44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c48: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x193c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x193c4c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x193C4Cu;
    SET_GPR_U32(ctx, 31, 0x193C54u);
    ctx->pc = 0x193C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C4Cu;
    // 0x193c50: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x193C4Cu, 0x193C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C54u;
label_193c54:
    // 0x193c54: 0xc046650  jal         func_119940
    ctx->pc = 0x193C54u;
    SET_GPR_U32(ctx, 31, 0x193C5Cu);
    ctx->pc = 0x193C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C54u;
    // 0x193c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x193C54u, 0x193C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C5Cu;
label_193c5c:
    // 0x193c5c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x193c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x193c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193c68: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x193c68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x193c6c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x193c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x193c70: 0xc047618  jal         func_11D860
    ctx->pc = 0x193C70u;
    SET_GPR_U32(ctx, 31, 0x193C78u);
    ctx->pc = 0x193C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C70u;
    // 0x193c74: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x193C70u, 0x193C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C78u;
label_193c78:
    // 0x193c78: 0x2625142c  addiu       $a1, $s1, 0x142C
    ctx->pc = 0x193c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5164));
    // 0x193c7c: 0xc067464  jal         func_19D190
    ctx->pc = 0x193C7Cu;
    SET_GPR_U32(ctx, 31, 0x193C84u);
    ctx->pc = 0x193C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C7Cu;
    // 0x193c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D190u, 0x193C7Cu, 0x193C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C84u;
label_193c84:
    // 0x193c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c88: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x193C88u;
    SET_GPR_U32(ctx, 31, 0x193C90u);
    ctx->pc = 0x193C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C88u;
    // 0x193c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x193C88u, 0x193C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C90u;
label_193c90:
    // 0x193c90: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x193c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x193c94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x193c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c9c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x193C9Cu;
    SET_GPR_U32(ctx, 31, 0x193CA4u);
    ctx->pc = 0x193CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C9Cu;
    // 0x193ca0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x193C9Cu, 0x193CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CA4u;
label_193ca4:
    // 0x193ca4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ca8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x193ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193cac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193cb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x193cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x193CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CB4u;
        // 0x193cb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193CBCu;
    // 0x193cbc: 0x0  nop
    ctx->pc = 0x193cbcu;
    // NOP
    ctx->pc = 0x193cc0u;
}
