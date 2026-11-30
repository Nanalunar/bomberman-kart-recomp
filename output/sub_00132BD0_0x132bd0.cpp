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

// Function: sub_00132BD0
// Address: 0x132bd0 - 0x132cb0
void sub_00132BD0_0x132bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132BD0_0x132bd0");
#endif

    switch (ctx->pc) {
        case 0x132bf4u: goto label_132bf4;
        case 0x132c00u: goto label_132c00;
        case 0x132c08u: goto label_132c08;
        case 0x132c10u: goto label_132c10;
        case 0x132c40u: goto label_132c40;
        case 0x132c48u: goto label_132c48;
        case 0x132c5cu: goto label_132c5c;
        case 0x132c6cu: goto label_132c6c;
        case 0x132c7cu: goto label_132c7c;
        case 0x132c8cu: goto label_132c8c;
        default: break;
    }

    ctx->pc = 0x132bd0u;

    // 0x132bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x132bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x132bd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x132bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x132bd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x132bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x132bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x132bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x132be0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132be4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x132be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132be8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x132be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x132bec: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x132BECu;
    SET_GPR_U32(ctx, 31, 0x132BF4u);
    ctx->pc = 0x132BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132BECu;
    // 0x132bf0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x132BECu, 0x132BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132BF4u;
label_132bf4:
    // 0x132bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x132bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132bf8: 0xc04c25c  jal         func_130970
    ctx->pc = 0x132BF8u;
    SET_GPR_U32(ctx, 31, 0x132C00u);
    ctx->pc = 0x132BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132BF8u;
    // 0x132bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130970u, 0x132BF8u, 0x132C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C00u;
label_132c00:
    // 0x132c00: 0xc04994c  jal         func_126530
    ctx->pc = 0x132C00u;
    SET_GPR_U32(ctx, 31, 0x132C08u);
    ctx->pc = 0x132C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C00u;
    // 0x132c04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x132C00u, 0x132C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C08u;
label_132c08:
    // 0x132c08: 0xc045b82  jal         func_116E08
    ctx->pc = 0x132C08u;
    SET_GPR_U32(ctx, 31, 0x132C10u);
    ctx->pc = 0x132C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C08u;
    // 0x132c0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x132C08u, 0x132C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C10u;
label_132c10:
    // 0x132c10: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x132c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x132c14: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x132c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x132c18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x132c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x132c1c: 0x0  nop
    ctx->pc = 0x132c1cu;
    // NOP
    // 0x132c20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x132c20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x132c24: 0x0  nop
    ctx->pc = 0x132c24u;
    // NOP
    // 0x132c28: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x132C28u;
    {
        const bool branch_taken_0x132c28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x132C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C28u;
        // 0x132c2c: 0x3c0240a0  lui         $v0, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132c28) {
            ctx->pc = 0x132C48u;
            goto label_132c48;
        }
    }
    ctx->pc = 0x132C30u;
    // 0x132c30: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x132c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x132c34: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x132c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x132c38: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x132C38u;
    SET_GPR_U32(ctx, 31, 0x132C40u);
    ctx->pc = 0x132C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C38u;
    // 0x132c3c: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x132C38u, 0x132C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C40u;
label_132c40:
    // 0x132c40: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x132C40u;
    {
        const bool branch_taken_0x132c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C40u;
        // 0x132c44: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132c40) {
            ctx->pc = 0x132C90u;
            goto label_132c90;
        }
    }
    ctx->pc = 0x132C48u;
label_132c48:
    // 0x132c48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x132c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132c4c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x132c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x132c50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x132c50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x132c54: 0xc04c4f0  jal         func_1313C0
    ctx->pc = 0x132C54u;
    SET_GPR_U32(ctx, 31, 0x132C5Cu);
    ctx->pc = 0x132C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C54u;
    // 0x132c58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1313C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1313C0u, 0x132C54u, 0x132C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C5Cu;
label_132c5c:
    // 0x132c5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x132c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132c60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132c64: 0xc04c384  jal         func_130E10
    ctx->pc = 0x132C64u;
    SET_GPR_U32(ctx, 31, 0x132C6Cu);
    ctx->pc = 0x132C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C64u;
    // 0x132c68: 0xae000ab8  sw          $zero, 0xAB8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E10u, 0x132C64u, 0x132C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C6Cu;
label_132c6c:
    // 0x132c6c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132c70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132c74: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132C74u;
    SET_GPR_U32(ctx, 31, 0x132C7Cu);
    ctx->pc = 0x132C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C74u;
    // 0x132c78: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132C74u, 0x132C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C7Cu;
label_132c7c:
    // 0x132c7c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132c80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132c84: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132C84u;
    SET_GPR_U32(ctx, 31, 0x132C8Cu);
    ctx->pc = 0x132C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C84u;
    // 0x132c88: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132C84u, 0x132C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C8Cu;
label_132c8c:
    // 0x132c8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x132c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_132c90:
    // 0x132c90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x132c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132c98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x132C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C9Cu;
        // 0x132ca0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132CA4u;
    // 0x132ca4: 0x0  nop
    ctx->pc = 0x132ca4u;
    // NOP
    // 0x132ca8: 0x0  nop
    ctx->pc = 0x132ca8u;
    // NOP
    // 0x132cac: 0x0  nop
    ctx->pc = 0x132cacu;
    // NOP
    ctx->pc = 0x132cb0u;
}
