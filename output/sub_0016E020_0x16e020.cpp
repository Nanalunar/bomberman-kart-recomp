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

// Function: sub_0016E020
// Address: 0x16e020 - 0x16e100
void sub_0016E020_0x16e020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E020_0x16e020");
#endif

    switch (ctx->pc) {
        case 0x16e068u: goto label_16e068;
        case 0x16e078u: goto label_16e078;
        case 0x16e080u: goto label_16e080;
        case 0x16e088u: goto label_16e088;
        case 0x16e0dcu: goto label_16e0dc;
        default: break;
    }

    ctx->pc = 0x16e020u;

    // 0x16e020: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16e020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x16e024: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x16e024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x16e028: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16e028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16e02c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16e02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16e030: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x16e030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e034: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16e034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16e038: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16e038u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e03c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16e040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16e040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e044: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e048: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16e048u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16e04c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e050: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16e050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e054: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x16e054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16e058: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x16e058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e05c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x16e05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e060: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E060u;
    SET_GPR_U32(ctx, 31, 0x16E068u);
    ctx->pc = 0x16E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E060u;
    // 0x16e064: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E060u, 0x16E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E068u;
label_16e068:
    // 0x16e068: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x16e068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16e06c: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x16e06cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16e070: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16E070u;
    SET_GPR_U32(ctx, 31, 0x16E078u);
    ctx->pc = 0x16E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E070u;
    // 0x16e074: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16E070u, 0x16E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E078u;
label_16e078:
    // 0x16e078: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16E078u;
    SET_GPR_U32(ctx, 31, 0x16E080u);
    ctx->pc = 0x16E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E078u;
    // 0x16e07c: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16E078u, 0x16E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E080u;
label_16e080:
    // 0x16e080: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x16e080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x16e084: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16e084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16e088:
    // 0x16e088: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16e088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e08c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16e08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16e090: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16e090u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16e094: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16e094u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16e098: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16e098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16e09c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16e09cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e0a0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16E0A0u;
    {
        const bool branch_taken_0x16e0a0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0A0u;
        // 0x16e0a4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e0a0) {
            ctx->pc = 0x16E088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e088;
        }
    }
    ctx->pc = 0x16E0A8u;
    // 0x16e0a8: 0x87a70072  lh          $a3, 0x72($sp)
    ctx->pc = 0x16e0a8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 114)));
    // 0x16e0ac: 0x134100  sll         $t0, $s3, 4
    ctx->pc = 0x16e0acu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x16e0b0: 0x87a20074  lh          $v0, 0x74($sp)
    ctx->pc = 0x16e0b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x16e0b4: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x16e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x16e0b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16e0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e0bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16e0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e0c0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x16e0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x16e0c4: 0xa7b10086  sh          $s1, 0x86($sp)
    ctx->pc = 0x16e0c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 17));
    // 0x16e0c8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x16e0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x16e0cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e0d0: 0xa7a70072  sh          $a3, 0x72($sp)
    ctx->pc = 0x16e0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x16e0d4: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16E0D4u;
    SET_GPR_U32(ctx, 31, 0x16E0DCu);
    ctx->pc = 0x16E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E0D4u;
    // 0x16e0d8: 0xa7a20074  sh          $v0, 0x74($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 116), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16E0D4u, 0x16E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E0DCu;
label_16e0dc:
    // 0x16e0dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x16e0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e0e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16e0e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e0e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16e0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e0e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16e0e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e0ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e0ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e0f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e0f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x16E0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0F8u;
        // 0x16e0fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E100u;
}
