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

// Function: sub_001F03A0
// Address: 0x1f03a0 - 0x1f0440
void sub_001F03A0_0x1f03a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F03A0_0x1f03a0");
#endif

    switch (ctx->pc) {
        case 0x1f03ccu: goto label_1f03cc;
        case 0x1f03e4u: goto label_1f03e4;
        case 0x1f03f8u: goto label_1f03f8;
        case 0x1f0414u: goto label_1f0414;
        default: break;
    }

    ctx->pc = 0x1f03a0u;

    // 0x1f03a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f03a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f03a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f03a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f03a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f03a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f03ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f03acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f03b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f03b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f03b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f03b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f03b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f03b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f03bc: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1f03bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1f03c0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1f03c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f03c4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F03C4u;
    SET_GPR_U32(ctx, 31, 0x1F03CCu);
    ctx->pc = 0x1F03C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03C4u;
    // 0x1f03c8: 0x112100  sll         $a0, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F03C4u, 0x1F03CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03CCu;
label_1f03cc:
    // 0x1f03cc: 0xae4202ec  sw          $v0, 0x2EC($s2)
    ctx->pc = 0x1f03ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 748), GPR_U32(ctx, 2));
    // 0x1f03d0: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1f03d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f03d4: 0x8e5202ec  lw          $s2, 0x2EC($s2)
    ctx->pc = 0x1f03d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
    // 0x1f03d8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1F03D8u;
    {
        const bool branch_taken_0x1f03d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F03D8u;
        // 0x1f03dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f03d8) {
            ctx->pc = 0x1F0408u;
            goto label_1f0408;
        }
    }
    ctx->pc = 0x1F03E0u;
    // 0x1f03e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f03e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f03e4:
    // 0x1f03e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f03e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f03e8: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x1f03e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1f03ec: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1f03ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1f03f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F03F0u;
    SET_GPR_U32(ctx, 31, 0x1F03F8u);
    ctx->pc = 0x1F03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03F0u;
    // 0x1f03f4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F03F0u, 0x1F03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03F8u;
label_1f03f8:
    // 0x1f03f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f03f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f03fc: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1f03fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f0400: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F0400u;
    {
        const bool branch_taken_0x1f0400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0400u;
        // 0x1f0404: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0400) {
            ctx->pc = 0x1F03E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f03e4;
        }
    }
    ctx->pc = 0x1F0408u;
label_1f0408:
    // 0x1f0408: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f0408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f040c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F040Cu;
    SET_GPR_U32(ctx, 31, 0x1F0414u);
    ctx->pc = 0x1F0410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F040Cu;
    // 0x1f0410: 0x24840440  addiu       $a0, $a0, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F040Cu, 0x1F0414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0414u;
label_1f0414:
    // 0x1f0414: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f0414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0418: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f0418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f041c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f041cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0420: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f042c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F042Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F042Cu;
        // 0x1f0430: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F042Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0434u;
    // 0x1f0434: 0x0  nop
    ctx->pc = 0x1f0434u;
    // NOP
    // 0x1f0438: 0x0  nop
    ctx->pc = 0x1f0438u;
    // NOP
    // 0x1f043c: 0x0  nop
    ctx->pc = 0x1f043cu;
    // NOP
    ctx->pc = 0x1f0440u;
}
