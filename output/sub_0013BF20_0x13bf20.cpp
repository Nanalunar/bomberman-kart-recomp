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

// Function: sub_0013BF20
// Address: 0x13bf20 - 0x13c040
void sub_0013BF20_0x13bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BF20_0x13bf20");
#endif

    switch (ctx->pc) {
        case 0x13bf60u: goto label_13bf60;
        case 0x13bf6cu: goto label_13bf6c;
        case 0x13bf8cu: goto label_13bf8c;
        case 0x13bfc0u: goto label_13bfc0;
        case 0x13bfe0u: goto label_13bfe0;
        case 0x13c008u: goto label_13c008;
        case 0x13c01cu: goto label_13c01c;
        default: break;
    }

    ctx->pc = 0x13bf20u;

    // 0x13bf20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13bf24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13bf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13bf28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13bf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13bf2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13bf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13bf30: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x13bf30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13bf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13bf38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13bf3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13bf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13bf40: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x13bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x13bf44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13BF44u;
    {
        const bool branch_taken_0x13bf44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF44u;
        // 0x13bf48: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf44) {
            ctx->pc = 0x13BF60u;
            goto label_13bf60;
        }
    }
    ctx->pc = 0x13BF4Cu;
    // 0x13bf4c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x13bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x13bf50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13BF50u;
    {
        const bool branch_taken_0x13bf50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF50u;
        // 0x13bf54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf50) {
            ctx->pc = 0x13BF64u;
            goto label_13bf64;
        }
    }
    ctx->pc = 0x13BF58u;
    // 0x13bf58: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x13BF58u;
    {
        const bool branch_taken_0x13bf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF58u;
        // 0x13bf5c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf58) {
            ctx->pc = 0x13C020u;
            goto label_13c020;
        }
    }
    ctx->pc = 0x13BF60u;
label_13bf60:
    // 0x13bf60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13bf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_13bf64:
    // 0x13bf64: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x13BF64u;
    SET_GPR_U32(ctx, 31, 0x13BF6Cu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x13BF64u, 0x13BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF6Cu;
label_13bf6c:
    // 0x13bf6c: 0x8e680020  lw          $t0, 0x20($s3)
    ctx->pc = 0x13bf6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x13bf70: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13BF70u;
    {
        const bool branch_taken_0x13bf70 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF70u;
        // 0x13bf74: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf70) {
            ctx->pc = 0x13BF90u;
            goto label_13bf90;
        }
    }
    ctx->pc = 0x13BF78u;
    // 0x13bf78: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x13bf78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x13bf7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13bf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf80: 0x266600f8  addiu       $a2, $s3, 0xF8
    ctx->pc = 0x13bf80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x13bf84: 0xc050b84  jal         func_142E10
    ctx->pc = 0x13BF84u;
    SET_GPR_U32(ctx, 31, 0x13BF8Cu);
    ctx->pc = 0x13BF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF84u;
    // 0x13bf88: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x13BF84u, 0x13BF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF8Cu;
label_13bf8c:
    // 0x13bf8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x13bf8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bf90:
    // 0x13bf90: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13bf94: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x13bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x13bf98: 0xa3a2006b  sb          $v0, 0x6B($sp)
    ctx->pc = 0x13bf98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 107), (uint8_t)GPR_U32(ctx, 2));
    // 0x13bf9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13bf9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfa0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13bfa4: 0xa3a30068  sb          $v1, 0x68($sp)
    ctx->pc = 0x13bfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 3));
    // 0x13bfa8: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x13bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x13bfac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13bfacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfb0: 0xa3a30069  sb          $v1, 0x69($sp)
    ctx->pc = 0x13bfb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 105), (uint8_t)GPR_U32(ctx, 3));
    // 0x13bfb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13bfb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfb8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13BFB8u;
    {
        const bool branch_taken_0x13bfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BFB8u;
        // 0x13bfbc: 0xa3a3006a  sb          $v1, 0x6A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 106), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bfb8) {
            ctx->pc = 0x13BFF0u;
            goto label_13bff0;
        }
    }
    ctx->pc = 0x13BFC0u;
label_13bfc0:
    // 0x13bfc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13bfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfc4: 0x24450038  addiu       $a1, $v0, 0x38
    ctx->pc = 0x13bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x13bfc8: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x13bfc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x13bfcc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x13bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13bfd0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13bfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13bfd4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x13bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x13bfd8: 0xc050adc  jal         func_142B70
    ctx->pc = 0x13BFD8u;
    SET_GPR_U32(ctx, 31, 0x13BFE0u);
    ctx->pc = 0x13BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BFD8u;
    // 0x13bfdc: 0x24460038  addiu       $a2, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x13BFD8u, 0x13BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BFE0u;
label_13bfe0:
    // 0x13bfe0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x13bfe0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfe4: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x13bfe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x13bfe8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x13bfe8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x13bfec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13bfecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13bff0:
    // 0x13bff0: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x13bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x13bff4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x13bff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13bff8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x13BFF8u;
    {
        const bool branch_taken_0x13bff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BFF8u;
        // 0x13bffc: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bff8) {
            ctx->pc = 0x13BFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bfc0;
        }
    }
    ctx->pc = 0x13C000u;
    // 0x13c000: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x13C000u;
    SET_GPR_U32(ctx, 31, 0x13C008u);
    ctx->pc = 0x13C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C000u;
    // 0x13c004: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x13C000u, 0x13C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C008u;
label_13c008:
    // 0x13c008: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x13c008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c00c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13c00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c010: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13c010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c014: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x13C014u;
    SET_GPR_U32(ctx, 31, 0x13C01Cu);
    ctx->pc = 0x13C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C014u;
    // 0x13c018: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x13C014u, 0x13C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C01Cu;
label_13c01c:
    // 0x13c01c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x13c01cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_13c020:
    // 0x13c020: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13c020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13c024: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13c024u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c028: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13c028u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c02c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13c02cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13c030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c034: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13c034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c038: 0x3e00008  jr          $ra
    ctx->pc = 0x13C038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C038u;
        // 0x13c03c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C040u;
}
