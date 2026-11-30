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

// Function: sub_0016EA90
// Address: 0x16ea90 - 0x16eb90
void sub_0016EA90_0x16ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EA90_0x16ea90");
#endif

    switch (ctx->pc) {
        case 0x16eaecu: goto label_16eaec;
        case 0x16eafcu: goto label_16eafc;
        case 0x16eb04u: goto label_16eb04;
        case 0x16eb5cu: goto label_16eb5c;
        default: break;
    }

    ctx->pc = 0x16ea90u;

    // 0x16ea90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x16ea94: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x16ea94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x16ea98: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x16ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16ea9c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16ea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16eaa0: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x16eaa0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eaa4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16eaa8: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x16eaa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eaac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16eab0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x16eab0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eab4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16eab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16eab8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16eab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eabc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16eabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16eac0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16eac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eac4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16eac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16eac8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x16eac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eacc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16eaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16ead0: 0x8f9091e0  lw          $s0, -0x6E20($gp)
    ctx->pc = 0x16ead0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16ead4: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x16EAD4u;
    {
        const bool branch_taken_0x16ead4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EAD4u;
        // 0x16ead8: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ead4) {
            ctx->pc = 0x16EB40u;
            goto label_16eb40;
        }
    }
    ctx->pc = 0x16EADCu;
    // 0x16eadc: 0xa2c3c  dsll32      $a1, $t2, 16
    ctx->pc = 0x16eadcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 16));
    // 0x16eae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16eae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eae4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16EAE4u;
    SET_GPR_U32(ctx, 31, 0x16EAECu);
    ctx->pc = 0x16EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EAE4u;
    // 0x16eae8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16EAE4u, 0x16EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAECu;
label_16eaec:
    // 0x16eaec: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x16eaecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x16eaf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16eaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eaf4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16EAF4u;
    SET_GPR_U32(ctx, 31, 0x16EAFCu);
    ctx->pc = 0x16EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EAF4u;
    // 0x16eaf8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16EAF4u, 0x16EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAFCu;
label_16eafc:
    // 0x16eafc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16EAFCu;
    SET_GPR_U32(ctx, 31, 0x16EB04u);
    ctx->pc = 0x16EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EAFCu;
    // 0x16eb00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16EAFCu, 0x16EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB04u;
label_16eb04:
    // 0x16eb04: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x16eb04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16eb08: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x16eb08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16eb0c: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x16eb0cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x16eb10: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x16eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x16eb14: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x16eb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16eb18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16eb18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16eb1c: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x16eb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x16eb20: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x16eb20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16eb24: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x16eb24u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16eb28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16eb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16eb2c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x16eb2cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x16eb30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16eb30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16eb34: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x16eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x16eb38: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x16eb38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16eb3c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16eb3cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_16eb40:
    // 0x16eb40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x16eb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eb44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16eb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eb48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16eb48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eb4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x16eb4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eb50: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x16eb50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eb54: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16EB54u;
    SET_GPR_U32(ctx, 31, 0x16EB5Cu);
    ctx->pc = 0x16EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EB54u;
    // 0x16eb58: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16EB54u, 0x16EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB5Cu;
label_16eb5c:
    // 0x16eb5c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x16eb5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16eb60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x16eb60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16eb64: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16eb64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16eb68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16eb68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16eb6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16eb6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16eb70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16eb70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16eb74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16eb74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16eb78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16eb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16eb7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16eb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16eb80: 0x3e00008  jr          $ra
    ctx->pc = 0x16EB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB80u;
        // 0x16eb84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EB88u;
    // 0x16eb88: 0x0  nop
    ctx->pc = 0x16eb88u;
    // NOP
    // 0x16eb8c: 0x0  nop
    ctx->pc = 0x16eb8cu;
    // NOP
    ctx->pc = 0x16eb90u;
}
