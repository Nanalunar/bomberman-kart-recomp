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

// Function: sub_00151E80
// Address: 0x151e80 - 0x151f30
void sub_00151E80_0x151e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151E80_0x151e80");
#endif

    switch (ctx->pc) {
        case 0x151e98u: goto label_151e98;
        case 0x151ea4u: goto label_151ea4;
        case 0x151eb4u: goto label_151eb4;
        case 0x151ebcu: goto label_151ebc;
        case 0x151ed8u: goto label_151ed8;
        case 0x151ef0u: goto label_151ef0;
        case 0x151efcu: goto label_151efc;
        case 0x151f10u: goto label_151f10;
        default: break;
    }

    ctx->pc = 0x151e80u;

    // 0x151e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x151e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x151e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151e8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x151e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e90: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x151E90u;
    SET_GPR_U32(ctx, 31, 0x151E98u);
    ctx->pc = 0x151E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E90u;
    // 0x151e94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x151E90u, 0x151E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E98u;
label_151e98:
    // 0x151e98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e9c: 0xc047600  jal         func_11D800
    ctx->pc = 0x151E9Cu;
    SET_GPR_U32(ctx, 31, 0x151EA4u);
    ctx->pc = 0x151EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E9Cu;
    // 0x151ea0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x151E9Cu, 0x151EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EA4u;
label_151ea4:
    // 0x151ea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ea8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x151ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x151eac: 0xc04760c  jal         func_11D830
    ctx->pc = 0x151EACu;
    SET_GPR_U32(ctx, 31, 0x151EB4u);
    ctx->pc = 0x151EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EACu;
    // 0x151eb0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x151EACu, 0x151EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EB4u;
label_151eb4:
    // 0x151eb4: 0xc046650  jal         func_119940
    ctx->pc = 0x151EB4u;
    SET_GPR_U32(ctx, 31, 0x151EBCu);
    ctx->pc = 0x151EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EB4u;
    // 0x151eb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x151EB4u, 0x151EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EBCu;
label_151ebc:
    // 0x151ebc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x151ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151ec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151ec8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x151ec8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x151ecc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151ed0: 0xc047618  jal         func_11D860
    ctx->pc = 0x151ED0u;
    SET_GPR_U32(ctx, 31, 0x151ED8u);
    ctx->pc = 0x151ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151ED0u;
    // 0x151ed4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x151ED0u, 0x151ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151ED8u;
label_151ed8:
    // 0x151ed8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x151ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x151edc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ee0: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x151ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x151ee4: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x151ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x151ee8: 0xc050d50  jal         func_143540
    ctx->pc = 0x151EE8u;
    SET_GPR_U32(ctx, 31, 0x151EF0u);
    ctx->pc = 0x151EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EE8u;
    // 0x151eec: 0x26270318  addiu       $a3, $s1, 0x318 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x151EE8u, 0x151EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EF0u;
label_151ef0:
    // 0x151ef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x151ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ef4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x151EF4u;
    SET_GPR_U32(ctx, 31, 0x151EFCu);
    ctx->pc = 0x151EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EF4u;
    // 0x151ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x151EF4u, 0x151EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EFCu;
label_151efc:
    // 0x151efc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x151efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x151f00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x151f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x151f04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x151f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151f08: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x151F08u;
    SET_GPR_U32(ctx, 31, 0x151F10u);
    ctx->pc = 0x151F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151F08u;
    // 0x151f0c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x151F08u, 0x151F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151F10u;
label_151f10:
    // 0x151f10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x151f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151f14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x151f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151f18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151f1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151f20: 0x3e00008  jr          $ra
    ctx->pc = 0x151F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F20u;
        // 0x151f24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151F28u;
    // 0x151f28: 0x0  nop
    ctx->pc = 0x151f28u;
    // NOP
    // 0x151f2c: 0x0  nop
    ctx->pc = 0x151f2cu;
    // NOP
    ctx->pc = 0x151f30u;
}
