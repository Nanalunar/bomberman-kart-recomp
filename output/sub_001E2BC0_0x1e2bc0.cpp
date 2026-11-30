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

// Function: sub_001E2BC0
// Address: 0x1e2bc0 - 0x1e2c80
void sub_001E2BC0_0x1e2bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2BC0_0x1e2bc0");
#endif

    switch (ctx->pc) {
        case 0x1e2be4u: goto label_1e2be4;
        case 0x1e2bf0u: goto label_1e2bf0;
        case 0x1e2c00u: goto label_1e2c00;
        case 0x1e2c08u: goto label_1e2c08;
        case 0x1e2c24u: goto label_1e2c24;
        case 0x1e2c3cu: goto label_1e2c3c;
        case 0x1e2c48u: goto label_1e2c48;
        case 0x1e2c5cu: goto label_1e2c5c;
        default: break;
    }

    ctx->pc = 0x1e2bc0u;

    // 0x1e2bc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e2bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e2bc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e2bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e2bc8: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x1e2bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1e2bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2bd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2bd4: 0xdf828508  ld          $v0, -0x7AF8($gp)
    ctx->pc = 0x1e2bd4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935816)));
    // 0x1e2bd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e2bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2bdc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1E2BDCu;
    SET_GPR_U32(ctx, 31, 0x1E2BE4u);
    ctx->pc = 0x1E2BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2BDCu;
    // 0x1e2be0: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1E2BDCu, 0x1E2BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2BE4u;
label_1e2be4:
    // 0x1e2be4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2be8: 0xc047600  jal         func_11D800
    ctx->pc = 0x1E2BE8u;
    SET_GPR_U32(ctx, 31, 0x1E2BF0u);
    ctx->pc = 0x1E2BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2BE8u;
    // 0x1e2bec: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1E2BE8u, 0x1E2BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2BF0u;
label_1e2bf0:
    // 0x1e2bf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2bf4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1e2bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1e2bf8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1E2BF8u;
    SET_GPR_U32(ctx, 31, 0x1E2C00u);
    ctx->pc = 0x1E2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2BF8u;
    // 0x1e2bfc: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1E2BF8u, 0x1E2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C00u;
label_1e2c00:
    // 0x1e2c00: 0xc046650  jal         func_119940
    ctx->pc = 0x1E2C00u;
    SET_GPR_U32(ctx, 31, 0x1E2C08u);
    ctx->pc = 0x1E2C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C00u;
    // 0x1e2c04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1E2C00u, 0x1E2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C08u;
label_1e2c08:
    // 0x1e2c08: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1e2c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2c0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e2c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2c14: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2c14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2c18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e2c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2c1c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1E2C1Cu;
    SET_GPR_U32(ctx, 31, 0x1E2C24u);
    ctx->pc = 0x1E2C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C1Cu;
    // 0x1e2c20: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1E2C1Cu, 0x1E2C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C24u;
label_1e2c24:
    // 0x1e2c24: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1e2c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1e2c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c2c: 0x26060620  addiu       $a2, $s0, 0x620
    ctx->pc = 0x1e2c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    // 0x1e2c30: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1e2c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1e2c34: 0xc050d50  jal         func_143540
    ctx->pc = 0x1E2C34u;
    SET_GPR_U32(ctx, 31, 0x1E2C3Cu);
    ctx->pc = 0x1E2C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C34u;
    // 0x1e2c38: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1E2C34u, 0x1E2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C3Cu;
label_1e2c3c:
    // 0x1e2c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e2c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c40: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E2C40u;
    SET_GPR_U32(ctx, 31, 0x1E2C48u);
    ctx->pc = 0x1E2C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C40u;
    // 0x1e2c44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E2C40u, 0x1E2C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C48u;
label_1e2c48:
    // 0x1e2c48: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e2c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e2c4c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e2c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e2c50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c54: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E2C54u;
    SET_GPR_U32(ctx, 31, 0x1E2C5Cu);
    ctx->pc = 0x1E2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2C54u;
    // 0x1e2c58: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E2C54u, 0x1E2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C5Cu;
label_1e2c5c:
    // 0x1e2c5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e2c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2c68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C6Cu;
        // 0x1e2c70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2C74u;
    // 0x1e2c74: 0x0  nop
    ctx->pc = 0x1e2c74u;
    // NOP
    // 0x1e2c78: 0x0  nop
    ctx->pc = 0x1e2c78u;
    // NOP
    // 0x1e2c7c: 0x0  nop
    ctx->pc = 0x1e2c7cu;
    // NOP
    ctx->pc = 0x1e2c80u;
}
