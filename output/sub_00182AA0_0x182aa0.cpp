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

// Function: sub_00182AA0
// Address: 0x182aa0 - 0x182d00
void sub_00182AA0_0x182aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182AA0_0x182aa0");
#endif

    switch (ctx->pc) {
        case 0x182ac0u: goto label_182ac0;
        case 0x182ac8u: goto label_182ac8;
        case 0x182af0u: goto label_182af0;
        case 0x182b00u: goto label_182b00;
        case 0x182b10u: goto label_182b10;
        case 0x182b40u: goto label_182b40;
        case 0x182b48u: goto label_182b48;
        case 0x182b70u: goto label_182b70;
        case 0x182b78u: goto label_182b78;
        case 0x182ba0u: goto label_182ba0;
        case 0x182bb0u: goto label_182bb0;
        case 0x182bc0u: goto label_182bc0;
        case 0x182bf0u: goto label_182bf0;
        case 0x182bf8u: goto label_182bf8;
        case 0x182c20u: goto label_182c20;
        case 0x182c38u: goto label_182c38;
        case 0x182c40u: goto label_182c40;
        case 0x182c60u: goto label_182c60;
        case 0x182c78u: goto label_182c78;
        case 0x182c80u: goto label_182c80;
        case 0x182c90u: goto label_182c90;
        case 0x182ca0u: goto label_182ca0;
        case 0x182cd0u: goto label_182cd0;
        case 0x182ce8u: goto label_182ce8;
        case 0x182cf0u: goto label_182cf0;
        default: break;
    }

    ctx->pc = 0x182aa0u;

    // 0x182aa0: 0x8060a74  j           func_1829D0
    ctx->pc = 0x182AA0u;
    ctx->pc = 0x182AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182AA0u;
    // 0x182aa4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1829D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1829D0u, 0x182AA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182AA8u;
    // 0x182aa8: 0x0  nop
    ctx->pc = 0x182aa8u;
    // NOP
    // 0x182aac: 0x0  nop
    ctx->pc = 0x182aacu;
    // NOP
    // 0x182ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182ab8: 0xc059914  jal         func_166450
    ctx->pc = 0x182AB8u;
    SET_GPR_U32(ctx, 31, 0x182AC0u);
    ctx->pc = 0x182ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182AB8u;
    // 0x182abc: 0x3c040070  lui         $a0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)112 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x182AB8u, 0x182AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182AC0u;
label_182ac0:
    // 0x182ac0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x182AC0u;
    SET_GPR_U32(ctx, 31, 0x182AC8u);
    ctx->pc = 0x182AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182AC0u;
    // 0x182ac4: 0x3c040071  lui         $a0, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x182AC0u, 0x182AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182AC8u;
label_182ac8:
    // 0x182ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182acc: 0x3e00008  jr          $ra
    ctx->pc = 0x182ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182ACCu;
        // 0x182ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182AD4u;
    // 0x182ad4: 0x0  nop
    ctx->pc = 0x182ad4u;
    // NOP
    // 0x182ad8: 0x0  nop
    ctx->pc = 0x182ad8u;
    // NOP
    // 0x182adc: 0x0  nop
    ctx->pc = 0x182adcu;
    // NOP
    // 0x182ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182ae8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x182AE8u;
    SET_GPR_U32(ctx, 31, 0x182AF0u);
    ctx->pc = 0x182AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182AE8u;
    // 0x182aec: 0x3c040070  lui         $a0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)112 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x182AE8u, 0x182AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182AF0u;
label_182af0:
    // 0x182af0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x182AF0u;
    {
        const bool branch_taken_0x182af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182AF0u;
        // 0x182af4: 0x3c040071  lui         $a0, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182af0) {
            ctx->pc = 0x182B08u;
            goto label_182b08;
        }
    }
    ctx->pc = 0x182AF8u;
    // 0x182af8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x182AF8u;
    SET_GPR_U32(ctx, 31, 0x182B00u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x182AF8u, 0x182B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182B00u;
label_182b00:
    // 0x182b00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182B00u;
    {
        const bool branch_taken_0x182b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182b00) {
            ctx->pc = 0x182B10u;
            goto label_182b10;
        }
    }
    ctx->pc = 0x182B08u;
label_182b08:
    // 0x182b08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x182B08u;
    {
        const bool branch_taken_0x182b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B08u;
        // 0x182b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182b08) {
            ctx->pc = 0x182B14u;
            goto label_182b14;
        }
    }
    ctx->pc = 0x182B10u;
label_182b10:
    // 0x182b10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182b14:
    // 0x182b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182b18: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182b1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x182b1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x182b20: 0x3e00008  jr          $ra
    ctx->pc = 0x182B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B20u;
        // 0x182b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182B28u;
    // 0x182b28: 0x0  nop
    ctx->pc = 0x182b28u;
    // NOP
    // 0x182b2c: 0x0  nop
    ctx->pc = 0x182b2cu;
    // NOP
    // 0x182b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182b38: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x182B38u;
    SET_GPR_U32(ctx, 31, 0x182B40u);
    ctx->pc = 0x182B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182B38u;
    // 0x182b3c: 0x3c040070  lui         $a0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)112 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x182B38u, 0x182B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182B40u;
label_182b40:
    // 0x182b40: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x182B40u;
    SET_GPR_U32(ctx, 31, 0x182B48u);
    ctx->pc = 0x182B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182B40u;
    // 0x182b44: 0x3c040071  lui         $a0, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x182B40u, 0x182B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182B48u;
label_182b48:
    // 0x182b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x182B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B4Cu;
        // 0x182b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182B54u;
    // 0x182b54: 0x0  nop
    ctx->pc = 0x182b54u;
    // NOP
    // 0x182b58: 0x0  nop
    ctx->pc = 0x182b58u;
    // NOP
    // 0x182b5c: 0x0  nop
    ctx->pc = 0x182b5cu;
    // NOP
    // 0x182b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182b68: 0xc059914  jal         func_166450
    ctx->pc = 0x182B68u;
    SET_GPR_U32(ctx, 31, 0x182B70u);
    ctx->pc = 0x182B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182B68u;
    // 0x182b6c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x182B68u, 0x182B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182B70u;
label_182b70:
    // 0x182b70: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x182B70u;
    SET_GPR_U32(ctx, 31, 0x182B78u);
    ctx->pc = 0x182B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182B70u;
    // 0x182b74: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x182B70u, 0x182B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182B78u;
label_182b78:
    // 0x182b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x182B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B7Cu;
        // 0x182b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182B84u;
    // 0x182b84: 0x0  nop
    ctx->pc = 0x182b84u;
    // NOP
    // 0x182b88: 0x0  nop
    ctx->pc = 0x182b88u;
    // NOP
    // 0x182b8c: 0x0  nop
    ctx->pc = 0x182b8cu;
    // NOP
    // 0x182b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182b98: 0xc0599a4  jal         func_166690
    ctx->pc = 0x182B98u;
    SET_GPR_U32(ctx, 31, 0x182BA0u);
    ctx->pc = 0x182B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182B98u;
    // 0x182b9c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x182B98u, 0x182BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182BA0u;
label_182ba0:
    // 0x182ba0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x182BA0u;
    {
        const bool branch_taken_0x182ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BA0u;
        // 0x182ba4: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ba0) {
            ctx->pc = 0x182BB8u;
            goto label_182bb8;
        }
    }
    ctx->pc = 0x182BA8u;
    // 0x182ba8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x182BA8u;
    SET_GPR_U32(ctx, 31, 0x182BB0u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x182BA8u, 0x182BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182BB0u;
label_182bb0:
    // 0x182bb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182BB0u;
    {
        const bool branch_taken_0x182bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182bb0) {
            ctx->pc = 0x182BC0u;
            goto label_182bc0;
        }
    }
    ctx->pc = 0x182BB8u;
label_182bb8:
    // 0x182bb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x182BB8u;
    {
        const bool branch_taken_0x182bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BB8u;
        // 0x182bbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182bb8) {
            ctx->pc = 0x182BC4u;
            goto label_182bc4;
        }
    }
    ctx->pc = 0x182BC0u;
label_182bc0:
    // 0x182bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182bc4:
    // 0x182bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182bc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182bcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x182bccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x182bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x182BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BD0u;
        // 0x182bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182BD8u;
    // 0x182bd8: 0x0  nop
    ctx->pc = 0x182bd8u;
    // NOP
    // 0x182bdc: 0x0  nop
    ctx->pc = 0x182bdcu;
    // NOP
    // 0x182be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182be8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x182BE8u;
    SET_GPR_U32(ctx, 31, 0x182BF0u);
    ctx->pc = 0x182BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182BE8u;
    // 0x182bec: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x182BE8u, 0x182BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182BF0u;
label_182bf0:
    // 0x182bf0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x182BF0u;
    SET_GPR_U32(ctx, 31, 0x182BF8u);
    ctx->pc = 0x182BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182BF0u;
    // 0x182bf4: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x182BF0u, 0x182BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182BF8u;
label_182bf8:
    // 0x182bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x182BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BFCu;
        // 0x182c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182C04u;
    // 0x182c04: 0x0  nop
    ctx->pc = 0x182c04u;
    // NOP
    // 0x182c08: 0x0  nop
    ctx->pc = 0x182c08u;
    // NOP
    // 0x182c0c: 0x0  nop
    ctx->pc = 0x182c0cu;
    // NOP
    // 0x182c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182c18: 0xc060b40  jal         func_182D00
    ctx->pc = 0x182C18u;
    SET_GPR_U32(ctx, 31, 0x182C20u);
    ctx->pc = 0x182D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182D00u, 0x182C18u, 0x182C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C20u;
label_182c20:
    // 0x182c20: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x182c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182c24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182c24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182c28: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x182C28u;
    {
        const bool branch_taken_0x182c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x182C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C28u;
        // 0x182c2c: 0x3c04005a  lui         $a0, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c28) {
            ctx->pc = 0x182C40u;
            goto label_182c40;
        }
    }
    ctx->pc = 0x182C30u;
    // 0x182c30: 0xc059914  jal         func_166450
    ctx->pc = 0x182C30u;
    SET_GPR_U32(ctx, 31, 0x182C38u);
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x182C30u, 0x182C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C38u;
label_182c38:
    // 0x182c38: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x182C38u;
    SET_GPR_U32(ctx, 31, 0x182C40u);
    ctx->pc = 0x182C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182C38u;
    // 0x182c3c: 0x3c04005b  lui         $a0, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)91 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x182C38u, 0x182C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C40u;
label_182c40:
    // 0x182c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182c44: 0x3e00008  jr          $ra
    ctx->pc = 0x182C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C44u;
        // 0x182c48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182C4Cu;
    // 0x182c4c: 0x0  nop
    ctx->pc = 0x182c4cu;
    // NOP
    // 0x182c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182c58: 0xc060b40  jal         func_182D00
    ctx->pc = 0x182C58u;
    SET_GPR_U32(ctx, 31, 0x182C60u);
    ctx->pc = 0x182D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182D00u, 0x182C58u, 0x182C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C60u;
label_182c60:
    // 0x182c60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182c64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x182c64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x182c68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182C68u;
    {
        const bool branch_taken_0x182c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C68u;
        // 0x182c6c: 0x3c04005a  lui         $a0, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c68) {
            ctx->pc = 0x182C78u;
            goto label_182c78;
        }
    }
    ctx->pc = 0x182C70u;
    // 0x182c70: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x182C70u;
    {
        const bool branch_taken_0x182c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C70u;
        // 0x182c74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c70) {
            ctx->pc = 0x182CACu;
            goto label_182cac;
        }
    }
    ctx->pc = 0x182C78u;
label_182c78:
    // 0x182c78: 0xc0599a4  jal         func_166690
    ctx->pc = 0x182C78u;
    SET_GPR_U32(ctx, 31, 0x182C80u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x182C78u, 0x182C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C80u;
label_182c80:
    // 0x182c80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x182C80u;
    {
        const bool branch_taken_0x182c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C80u;
        // 0x182c84: 0x3c04005b  lui         $a0, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)91 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c80) {
            ctx->pc = 0x182C98u;
            goto label_182c98;
        }
    }
    ctx->pc = 0x182C88u;
    // 0x182c88: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x182C88u;
    SET_GPR_U32(ctx, 31, 0x182C90u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x182C88u, 0x182C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C90u;
label_182c90:
    // 0x182c90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182C90u;
    {
        const bool branch_taken_0x182c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182c90) {
            ctx->pc = 0x182CA0u;
            goto label_182ca0;
        }
    }
    ctx->pc = 0x182C98u;
label_182c98:
    // 0x182c98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x182C98u;
    {
        const bool branch_taken_0x182c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C98u;
        // 0x182c9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c98) {
            ctx->pc = 0x182CA4u;
            goto label_182ca4;
        }
    }
    ctx->pc = 0x182CA0u;
label_182ca0:
    // 0x182ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182ca4:
    // 0x182ca4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182ca8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x182ca8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_182cac:
    // 0x182cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x182CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CB0u;
        // 0x182cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182CB8u;
    // 0x182cb8: 0x0  nop
    ctx->pc = 0x182cb8u;
    // NOP
    // 0x182cbc: 0x0  nop
    ctx->pc = 0x182cbcu;
    // NOP
    // 0x182cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x182cc8: 0xc060b40  jal         func_182D00
    ctx->pc = 0x182CC8u;
    SET_GPR_U32(ctx, 31, 0x182CD0u);
    ctx->pc = 0x182D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182D00u, 0x182CC8u, 0x182CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CD0u;
label_182cd0:
    // 0x182cd0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x182cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182cd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182cd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182cd8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x182CD8u;
    {
        const bool branch_taken_0x182cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x182CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CD8u;
        // 0x182cdc: 0x3c04005a  lui         $a0, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182cd8) {
            ctx->pc = 0x182CF0u;
            goto label_182cf0;
        }
    }
    ctx->pc = 0x182CE0u;
    // 0x182ce0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x182CE0u;
    SET_GPR_U32(ctx, 31, 0x182CE8u);
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x182CE0u, 0x182CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CE8u;
label_182ce8:
    // 0x182ce8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x182CE8u;
    SET_GPR_U32(ctx, 31, 0x182CF0u);
    ctx->pc = 0x182CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182CE8u;
    // 0x182cec: 0x3c04005b  lui         $a0, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)91 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x182CE8u, 0x182CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CF0u;
label_182cf0:
    // 0x182cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x182CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CF4u;
        // 0x182cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182CFCu;
    // 0x182cfc: 0x0  nop
    ctx->pc = 0x182cfcu;
    // NOP
    ctx->pc = 0x182d00u;
}
