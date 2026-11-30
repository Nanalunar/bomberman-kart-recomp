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

// Function: sub_001E2C80
// Address: 0x1e2c80 - 0x1e2d30
void sub_001E2C80_0x1e2c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2C80_0x1e2c80");
#endif

    switch (ctx->pc) {
        case 0x1e2c98u: goto label_1e2c98;
        case 0x1e2ca4u: goto label_1e2ca4;
        case 0x1e2cb4u: goto label_1e2cb4;
        case 0x1e2cbcu: goto label_1e2cbc;
        case 0x1e2cd8u: goto label_1e2cd8;
        case 0x1e2cf0u: goto label_1e2cf0;
        case 0x1e2cfcu: goto label_1e2cfc;
        case 0x1e2d10u: goto label_1e2d10;
        default: break;
    }

    ctx->pc = 0x1e2c80u;

    // 0x1e2c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2c84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e2c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e2c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2c8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e2c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c90: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1E2C90u;
    SET_GPR_U32(ctx, 31, 0x1E2C98u);
    ctx->pc = 0x1E2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C90u;
    // 0x1e2c94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1E2C90u, 0x1E2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C98u;
label_1e2c98:
    // 0x1e2c98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c9c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1E2C9Cu;
    SET_GPR_U32(ctx, 31, 0x1E2CA4u);
    ctx->pc = 0x1E2CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C9Cu;
    // 0x1e2ca0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1E2C9Cu, 0x1E2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CA4u;
label_1e2ca4:
    // 0x1e2ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ca8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1e2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1e2cac: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1E2CACu;
    SET_GPR_U32(ctx, 31, 0x1E2CB4u);
    ctx->pc = 0x1E2CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CACu;
    // 0x1e2cb0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1E2CACu, 0x1E2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CB4u;
label_1e2cb4:
    // 0x1e2cb4: 0xc046650  jal         func_119940
    ctx->pc = 0x1E2CB4u;
    SET_GPR_U32(ctx, 31, 0x1E2CBCu);
    ctx->pc = 0x1E2CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CB4u;
    // 0x1e2cb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1E2CB4u, 0x1E2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CBCu;
label_1e2cbc:
    // 0x1e2cbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1e2cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2cc8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2cc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2ccc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e2cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2cd0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1E2CD0u;
    SET_GPR_U32(ctx, 31, 0x1E2CD8u);
    ctx->pc = 0x1E2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CD0u;
    // 0x1e2cd4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1E2CD0u, 0x1E2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CD8u;
label_1e2cd8:
    // 0x1e2cd8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1e2cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1e2cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ce0: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x1e2ce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1e2ce4: 0x26260020  addiu       $a2, $s1, 0x20
    ctx->pc = 0x1e2ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1e2ce8: 0xc050d50  jal         func_143540
    ctx->pc = 0x1E2CE8u;
    SET_GPR_U32(ctx, 31, 0x1E2CF0u);
    ctx->pc = 0x1E2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CE8u;
    // 0x1e2cec: 0x26270638  addiu       $a3, $s1, 0x638 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1E2CE8u, 0x1E2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CF0u;
label_1e2cf0:
    // 0x1e2cf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e2cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2cf4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E2CF4u;
    SET_GPR_U32(ctx, 31, 0x1E2CFCu);
    ctx->pc = 0x1E2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2CF4u;
    // 0x1e2cf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E2CF4u, 0x1E2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CFCu;
label_1e2cfc:
    // 0x1e2cfc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e2cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e2d00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e2d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e2d04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2d08: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E2D08u;
    SET_GPR_U32(ctx, 31, 0x1E2D10u);
    ctx->pc = 0x1E2D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2D08u;
    // 0x1e2d0c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E2D08u, 0x1E2D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2D10u;
label_1e2d10:
    // 0x1e2d10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e2d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2d14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2d18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2d1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2d20: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D20u;
        // 0x1e2d24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2D28u;
    // 0x1e2d28: 0x0  nop
    ctx->pc = 0x1e2d28u;
    // NOP
    // 0x1e2d2c: 0x0  nop
    ctx->pc = 0x1e2d2cu;
    // NOP
    ctx->pc = 0x1e2d30u;
}
