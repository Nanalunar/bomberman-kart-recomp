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

// Function: sub_001BCBF0
// Address: 0x1bcbf0 - 0x1bcd10
void sub_001BCBF0_0x1bcbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCBF0_0x1bcbf0");
#endif

    switch (ctx->pc) {
        case 0x1bcc1cu: goto label_1bcc1c;
        case 0x1bcc44u: goto label_1bcc44;
        case 0x1bcc58u: goto label_1bcc58;
        case 0x1bcc70u: goto label_1bcc70;
        case 0x1bcc7cu: goto label_1bcc7c;
        case 0x1bcc98u: goto label_1bcc98;
        case 0x1bccc8u: goto label_1bccc8;
        case 0x1bccd0u: goto label_1bccd0;
        case 0x1bccecu: goto label_1bccec;
        default: break;
    }

    ctx->pc = 0x1bcbf0u;

    // 0x1bcbf0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1bcbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1bcbf4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bcbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bcbf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bcbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bcbfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bcbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bcc00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bcc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bcc04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bcc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bcc08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bcc08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc0c: 0x8ca60194  lw          $a2, 0x194($a1)
    ctx->pc = 0x1bcc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 404)));
    // 0x1bcc10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bcc10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc14: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1bcc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bcc18: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1bcc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1bcc1c:
    // 0x1bcc1c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1bcc1cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1bcc20: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1bcc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1bcc24: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1bcc24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1bcc28: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1bcc28u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1bcc2c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1bcc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1bcc30: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1bcc30u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1bcc34: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BCC34u;
    {
        const bool branch_taken_0x1bcc34 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1BCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC34u;
        // 0x1bcc38: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc34) {
            ctx->pc = 0x1BCC1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcc1c;
        }
    }
    ctx->pc = 0x1BCC3Cu;
    // 0x1bcc3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bcc3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bcc40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bcc44:
    // 0x1bcc44: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1bcc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1bcc48: 0x26060070  addiu       $a2, $s0, 0x70
    ctx->pc = 0x1bcc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bcc4c: 0x24440090  addiu       $a0, $v0, 0x90
    ctx->pc = 0x1bcc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1bcc50: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BCC50u;
    SET_GPR_U32(ctx, 31, 0x1BCC58u);
    ctx->pc = 0x1BCC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC50u;
    // 0x1bcc54: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BCC50u, 0x1BCC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC58u;
label_1bcc58:
    // 0x1bcc58: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1bcc58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bcc5c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1bcc5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bcc60: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BCC60u;
    {
        const bool branch_taken_0x1bcc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC60u;
        // 0x1bcc64: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc60) {
            ctx->pc = 0x1BCC44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcc44;
        }
    }
    ctx->pc = 0x1BCC68u;
    // 0x1bcc68: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BCC68u;
    SET_GPR_U32(ctx, 31, 0x1BCC70u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BCC68u, 0x1BCC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC70u;
label_1bcc70:
    // 0x1bcc70: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1bcc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1bcc74: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1BCC74u;
    SET_GPR_U32(ctx, 31, 0x1BCC7Cu);
    ctx->pc = 0x1BCC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC74u;
    // 0x1bcc78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1BCC74u, 0x1BCC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC7Cu;
label_1bcc7c:
    // 0x1bcc7c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1BCC7Cu;
    {
        const bool branch_taken_0x1bcc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcc7c) {
            ctx->pc = 0x1BCCF0u;
            goto label_1bccf0;
        }
    }
    ctx->pc = 0x1BCC84u;
    // 0x1bcc84: 0x86060058  lh          $a2, 0x58($s0)
    ctx->pc = 0x1bcc84u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1bcc88: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1bcc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bcc8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bcc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc90: 0xc045e42  jal         func_117908
    ctx->pc = 0x1BCC90u;
    SET_GPR_U32(ctx, 31, 0x1BCC98u);
    ctx->pc = 0x1BCC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC90u;
    // 0x1bcc94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1BCC90u, 0x1BCC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC98u;
label_1bcc98:
    // 0x1bcc98: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x1bcc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bcc9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bcc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bcca0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bcca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcca4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1bcca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bcca8: 0x26060094  addiu       $a2, $s0, 0x94
    ctx->pc = 0x1bcca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x1bccac: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1bccacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1bccb0: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x1bccb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bccb4: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1bccb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1bccb8: 0xc6000078  lwc1        $f0, 0x78($s0)
    ctx->pc = 0x1bccb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bccbc: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1bccbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1bccc0: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1BCCC0u;
    SET_GPR_U32(ctx, 31, 0x1BCCC8u);
    ctx->pc = 0x1BCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCC0u;
    // 0x1bccc4: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1BCCC0u, 0x1BCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCC8u;
label_1bccc8:
    // 0x1bccc8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BCCC8u;
    SET_GPR_U32(ctx, 31, 0x1BCCD0u);
    ctx->pc = 0x1BCCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCC8u;
    // 0x1bcccc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BCCC8u, 0x1BCCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCD0u;
label_1bccd0:
    // 0x1bccd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bccd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccd4: 0x26080094  addiu       $t0, $s0, 0x94
    ctx->pc = 0x1bccd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x1bccd8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1bccd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bccdc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1bccdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bcce0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bcce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcce4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1BCCE4u;
    SET_GPR_U32(ctx, 31, 0x1BCCECu);
    ctx->pc = 0x1BCCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCCE4u;
    // 0x1bcce8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1BCCE4u, 0x1BCCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCECu;
label_1bccec:
    // 0x1bccec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bccecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bccf0:
    // 0x1bccf0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bccf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bccf4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bccf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bccf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bccf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bccfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bccfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcd00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bcd00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcd04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bcd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcd08: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD08u;
        // 0x1bcd0c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCD10u;
}
