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

// Function: sub_00110F68
// Address: 0x110f68 - 0x111088
void sub_00110F68_0x110f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110F68_0x110f68");
#endif

    switch (ctx->pc) {
        case 0x110f90u: goto label_110f90;
        case 0x110fb0u: goto label_110fb0;
        case 0x110ff8u: goto label_110ff8;
        case 0x111068u: goto label_111068;
        case 0x111080u: goto label_111080;
        default: break;
    }

    ctx->pc = 0x110f68u;

    // 0x110f68: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x110f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x110f6c: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x110f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x110f70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110F70u;
    {
        const bool branch_taken_0x110f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110f70) {
            ctx->pc = 0x110F88u;
            goto label_110f88;
        }
    }
    ctx->pc = 0x110F78u;
    // 0x110f78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x110f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x110f7c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x110f7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x110f80: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x110F80u;
    {
        const bool branch_taken_0x110f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110f80) {
            ctx->pc = 0x110F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110F80u;
            // 0x110f84: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110F90u;
            goto label_110f90;
        }
    }
    ctx->pc = 0x110F88u;
label_110f88:
    // 0x110f88: 0x3e00008  jr          $ra
    ctx->pc = 0x110F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F88u;
        // 0x110f8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110F90u;
label_110f90:
    // 0x110f90: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x110F90u;
    {
        const bool branch_taken_0x110f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F90u;
        // 0x110f94: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f90) {
            ctx->pc = 0x110FB0u;
            goto label_110fb0;
        }
    }
    ctx->pc = 0x110F98u;
    // 0x110f98: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x110F98u;
    {
        const bool branch_taken_0x110f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110f98) {
            ctx->pc = 0x110F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110F98u;
            // 0x110f9c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111004u;
            goto label_111004;
        }
    }
    ctx->pc = 0x110FA0u;
    // 0x110fa0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x110fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x110fa4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x110fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x110fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x110FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FA8u;
        // 0x110fac: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110FB0u;
label_110fb0:
    // 0x110fb0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x110FB0u;
    {
        const bool branch_taken_0x110fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110fb0) {
            ctx->pc = 0x110FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110FB0u;
            // 0x110fb4: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110FD0u;
            goto label_110fd0;
        }
    }
    ctx->pc = 0x110FB8u;
    // 0x110fb8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x110fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x110fbc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110fc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x110fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x110FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FC4u;
        // 0x110fc8: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110FCCu;
    // 0x110fcc: 0x0  nop
    ctx->pc = 0x110fccu;
    // NOP
label_110fd0:
    // 0x110fd0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x110FD0u;
    {
        const bool branch_taken_0x110fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110fd0) {
            ctx->pc = 0x110FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110FD0u;
            // 0x110fd4: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110FF8u;
            goto label_110ff8;
        }
    }
    ctx->pc = 0x110FD8u;
    // 0x110fd8: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x110fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x110fdc: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x110FDCu;
    {
        const bool branch_taken_0x110fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FDCu;
        // 0x110fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110fdc) {
            ctx->pc = 0x111080u;
            goto label_111080;
        }
    }
    ctx->pc = 0x110FE4u;
    // 0x110fe4: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x110fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x110fe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x110fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110fec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x110fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x110FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FF0u;
        // 0x110ff4: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110FF8u;
label_110ff8:
    // 0x110ff8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x110FF8u;
    {
        const bool branch_taken_0x110ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110ff8) {
            ctx->pc = 0x110FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110FF8u;
            // 0x110ffc: 0x8c870004  lw          $a3, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111018u;
            goto label_111018;
        }
    }
    ctx->pc = 0x111000u;
    // 0x111000: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x111000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_111004:
    // 0x111004: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x111004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111008: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x111008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11100c: 0x3e00008  jr          $ra
    ctx->pc = 0x11100Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11100Cu;
        // 0x111010: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11100Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111014u;
    // 0x111014: 0x0  nop
    ctx->pc = 0x111014u;
    // NOP
label_111018:
    // 0x111018: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x111018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11101c: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11101Cu;
    {
        const bool branch_taken_0x11101c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x111020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11101Cu;
        // 0x111020: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11101c) {
            ctx->pc = 0x11105Cu;
            goto label_11105c;
        }
    }
    ctx->pc = 0x111024u;
    // 0x111024: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x111024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x111028: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x111028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11102c: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x11102cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x111030: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x111030u;
    {
        const bool branch_taken_0x111030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111030) {
            ctx->pc = 0x111034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111030u;
            // 0x111034: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11105Cu;
            goto label_11105c;
        }
    }
    ctx->pc = 0x111038u;
    // 0x111038: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x111038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11103c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11103Cu;
    {
        const bool branch_taken_0x11103c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11103Cu;
        // 0x111040: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11103c) {
            ctx->pc = 0x111074u;
            goto label_111074;
        }
    }
    ctx->pc = 0x111044u;
    // 0x111044: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x111044u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x111048: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x111048u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x11104c: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x11104cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x111050: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x111050u;
    {
        const bool branch_taken_0x111050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111050) {
            ctx->pc = 0x111054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111050u;
            // 0x111054: 0x64102b  sltu        $v0, $v1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x111068u;
            goto label_111068;
        }
    }
    ctx->pc = 0x111058u;
    // 0x111058: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x111058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11105c:
    // 0x11105c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x111060: 0x3e00008  jr          $ra
    ctx->pc = 0x111060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111060u;
        // 0x111064: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111068u;
label_111068:
    // 0x111068: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x111068u;
    {
        const bool branch_taken_0x111068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111068) {
            ctx->pc = 0x11106Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111068u;
            // 0x11106c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111080u;
            goto label_111080;
        }
    }
    ctx->pc = 0x111070u;
    // 0x111070: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x111070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_111074:
    // 0x111074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x111074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111078: 0x3e00008  jr          $ra
    ctx->pc = 0x111078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111078u;
        // 0x11107c: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111080u;
label_111080:
    // 0x111080: 0x3e00008  jr          $ra
    ctx->pc = 0x111080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111088u;
}
