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

// Function: sub_0012F190
// Address: 0x12f190 - 0x12f250
void sub_0012F190_0x12f190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F190_0x12f190");
#endif

    switch (ctx->pc) {
        case 0x12f1d0u: goto label_12f1d0;
        case 0x12f1e4u: goto label_12f1e4;
        case 0x12f210u: goto label_12f210;
        default: break;
    }

    ctx->pc = 0x12f190u;

    // 0x12f190: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12f190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12f194: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x12f194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x12f198: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12f198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12f19c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12f19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12f1a0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x12f1a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12f1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12f1a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12f1ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f1b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f1b4: 0x8c910b98  lw          $s1, 0xB98($a0)
    ctx->pc = 0x12f1b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2968)));
    // 0x12f1b8: 0x8c920ba0  lw          $s2, 0xBA0($a0)
    ctx->pc = 0x12f1b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x12f1bc: 0xac850b68  sw          $a1, 0xB68($a0)
    ctx->pc = 0x12f1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2920), GPR_U32(ctx, 5));
    // 0x12f1c0: 0x8c840b68  lw          $a0, 0xB68($a0)
    ctx->pc = 0x12f1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2920)));
    // 0x12f1c4: 0x8ea50b9c  lw          $a1, 0xB9C($s5)
    ctx->pc = 0x12f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2972)));
    // 0x12f1c8: 0xc045ce6  jal         func_117398
    ctx->pc = 0x12F1C8u;
    SET_GPR_U32(ctx, 31, 0x12F1D0u);
    ctx->pc = 0x12F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1C8u;
    // 0x12f1cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x12F1C8u, 0x12F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1D0u;
label_12f1d0:
    // 0x12f1d0: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x12f1d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x12f1d4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x12F1D4u;
    {
        const bool branch_taken_0x12f1d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F1D4u;
        // 0x12f1d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f1d4) {
            ctx->pc = 0x12F224u;
            goto label_12f224;
        }
    }
    ctx->pc = 0x12F1DCu;
    // 0x12f1dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12f1dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12f1e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f1e4:
    // 0x12f1e4: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x12f1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x12f1e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12f1ec: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x12f1ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12f1f0: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12F1F0u;
    {
        const bool branch_taken_0x12f1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12f1f0) {
            ctx->pc = 0x12F210u;
            goto label_12f210;
        }
    }
    ctx->pc = 0x12F1F8u;
    // 0x12f1f8: 0x8ea30b68  lw          $v1, 0xB68($s5)
    ctx->pc = 0x12f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x12f1fc: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x12f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x12f200: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x12f200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x12f204: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x12f204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12f208: 0xc046094  jal         func_118250
    ctx->pc = 0x12F208u;
    SET_GPR_U32(ctx, 31, 0x12F210u);
    ctx->pc = 0x12F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F208u;
    // 0x12f20c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x12F208u, 0x12F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F210u;
label_12f210:
    // 0x12f210: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12f210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12f214: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x12f214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x12f218: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x12f218u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x12f21c: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x12F21Cu;
    {
        const bool branch_taken_0x12f21c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F21Cu;
        // 0x12f220: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f21c) {
            ctx->pc = 0x12F1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f1e4;
        }
    }
    ctx->pc = 0x12F224u;
label_12f224:
    // 0x12f224: 0x0  nop
    ctx->pc = 0x12f224u;
    // NOP
    // 0x12f228: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x12f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12f22c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12f22cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12f230: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12f230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12f234: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12f234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f238: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12f238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f23c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f240: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f244: 0x3e00008  jr          $ra
    ctx->pc = 0x12F244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F244u;
        // 0x12f248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F24Cu;
    // 0x12f24c: 0x0  nop
    ctx->pc = 0x12f24cu;
    // NOP
    ctx->pc = 0x12f250u;
}
