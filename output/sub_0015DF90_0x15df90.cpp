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

// Function: sub_0015DF90
// Address: 0x15df90 - 0x15e0e0
void sub_0015DF90_0x15df90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DF90_0x15df90");
#endif

    switch (ctx->pc) {
        case 0x15dfd0u: goto label_15dfd0;
        case 0x15e060u: goto label_15e060;
        case 0x15e0c0u: goto label_15e0c0;
        default: break;
    }

    ctx->pc = 0x15df90u;

    // 0x15df90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15df90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x15df94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15df94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15df98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15df98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15df9c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15dfa0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x15dfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x15dfa4: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x15dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x15dfa8: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x15dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x15dfac: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x15dfacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x15dfb0: 0x8f909160  lw          $s0, -0x6EA0($gp)
    ctx->pc = 0x15dfb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    // 0x15dfb4: 0x8f839158  lw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15dfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    // 0x15dfb8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15dfbc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DFBCu;
    {
        const bool branch_taken_0x15dfbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15dfbc) {
            ctx->pc = 0x15DFD0u;
            goto label_15dfd0;
        }
    }
    ctx->pc = 0x15DFC4u;
    // 0x15dfc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15dfc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dfc8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x15DFC8u;
    {
        const bool branch_taken_0x15dfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dfc8) {
            ctx->pc = 0x15E0C4u;
            goto label_15e0c4;
        }
    }
    ctx->pc = 0x15DFD0u;
label_15dfd0:
    // 0x15dfd0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dfd4: 0xa4400020  sh          $zero, 0x20($v0)
    ctx->pc = 0x15dfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x15dfd8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dfdc: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x15dfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x15dfe0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dfe4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x15dfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x15dfe8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dfec: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x15dfecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x15dff0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15dff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15dff4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dff8: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x15dff8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x15dffc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e000: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x15e000u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x15e004: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e008: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e00c: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x15e00cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x15e010: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x15e010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15e014: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x15e014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x15e018: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e01c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x15e01cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x15e020: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e024: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x15e024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x15e028: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x15e028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15e02c: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x15e02cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x15e030: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e034: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x15e034u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x15e038: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15e038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e03c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e040: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x15e040u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x15e044: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15e044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15e048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e04c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x15e04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e050: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x15e050u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e054: 0x24470020  addiu       $a3, $v0, 0x20
    ctx->pc = 0x15e054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x15e058: 0xc0576b0  jal         func_15DAC0
    ctx->pc = 0x15E058u;
    SET_GPR_U32(ctx, 31, 0x15E060u);
    ctx->pc = 0x15DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DAC0u, 0x15E058u, 0x15E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E060u;
label_15e060:
    // 0x15e060: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x15e060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e064: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e068: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e06c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e070: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15e070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15e074: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15e074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15e078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e07c: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x15e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
    // 0x15e080: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x15e080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15e084: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e088: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e08c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e090: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15e090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15e094: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15e094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15e098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15e098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e09c: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x15e09cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x15e0a0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15e0a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15e0a8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15e0ac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15e0b0: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15e0b4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15e0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15e0b8: 0xc05727c  jal         func_15C9F0
    ctx->pc = 0x15E0B8u;
    SET_GPR_U32(ctx, 31, 0x15E0C0u);
    ctx->pc = 0x15C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9F0u, 0x15E0B8u, 0x15E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E0C0u;
label_15e0c0:
    // 0x15e0c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15e0c4:
    // 0x15e0c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15e0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e0c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e0cc: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x15e0ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x15e0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E0D8u;
    // 0x15e0d8: 0x0  nop
    ctx->pc = 0x15e0d8u;
    // NOP
    // 0x15e0dc: 0x0  nop
    ctx->pc = 0x15e0dcu;
    // NOP
    ctx->pc = 0x15e0e0u;
}
