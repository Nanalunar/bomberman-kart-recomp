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

// Function: sub_001A4640
// Address: 0x1a4640 - 0x1a46f0
void sub_001A4640_0x1a4640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4640_0x1a4640");
#endif

    switch (ctx->pc) {
        case 0x1a4670u: goto label_1a4670;
        case 0x1a468cu: goto label_1a468c;
        default: break;
    }

    ctx->pc = 0x1a4640u;

    // 0x1a4640: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a4640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a4644: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1a4644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1a4648: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a4648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a464c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a464cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4650: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a4650u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4654: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a465c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a465cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4664: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a4664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4668: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4668u;
    {
        const bool branch_taken_0x1a4668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4668u;
        // 0x1a466c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4668) {
            ctx->pc = 0x1A46ACu;
            goto label_1a46ac;
        }
    }
    ctx->pc = 0x1A4670u;
label_1a4670:
    // 0x1a4670: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a4670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a4674: 0x24931414  addiu       $s3, $a0, 0x1414
    ctx->pc = 0x1a4674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 5140));
    // 0x1a4678: 0x94841414  lhu         $a0, 0x1414($a0)
    ctx->pc = 0x1a4678u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 5140)));
    // 0x1a467c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A467Cu;
    {
        const bool branch_taken_0x1a467c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A467Cu;
        // 0x1a4680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a467c) {
            ctx->pc = 0x1A4698u;
            goto label_1a4698;
        }
    }
    ctx->pc = 0x1A4684u;
    // 0x1a4684: 0xc068e14  jal         func_1A3850
    ctx->pc = 0x1A4684u;
    SET_GPR_U32(ctx, 31, 0x1A468Cu);
    ctx->pc = 0x1A3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3850u, 0x1A4684u, 0x1A468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A468Cu;
label_1a468c:
    // 0x1a468c: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x1a468cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a4690: 0xac6013d8  sw          $zero, 0x13D8($v1)
    ctx->pc = 0x1a4690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 5080), GPR_U32(ctx, 0));
    // 0x1a4694: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x1a4694u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
label_1a4698:
    // 0x1a4698: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a4698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a469c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1a469cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a46a0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1a46a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1a46a4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1a46a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1a46a8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a46a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a46ac:
    // 0x1a46ac: 0x0  nop
    ctx->pc = 0x1a46acu;
    // NOP
    // 0x1a46b0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1a46b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a46b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a46b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a46b8: 0x2863000f  slti        $v1, $v1, 0xF
    ctx->pc = 0x1a46b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a46bc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A46BCu;
    {
        const bool branch_taken_0x1a46bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46BCu;
        // 0x1a46c0: 0x2912021  addu        $a0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a46bc) {
            ctx->pc = 0x1A4670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4670;
        }
    }
    ctx->pc = 0x1A46C4u;
    // 0x1a46c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1a46c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a46c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a46c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a46cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a46ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a46d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a46d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a46d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a46d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a46d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a46d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a46dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A46DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A46DCu;
        // 0x1a46e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A46DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A46E4u;
    // 0x1a46e4: 0x0  nop
    ctx->pc = 0x1a46e4u;
    // NOP
    // 0x1a46e8: 0x0  nop
    ctx->pc = 0x1a46e8u;
    // NOP
    // 0x1a46ec: 0x0  nop
    ctx->pc = 0x1a46ecu;
    // NOP
    ctx->pc = 0x1a46f0u;
}
