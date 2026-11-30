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

// Function: sub_0024C840
// Address: 0x24c840 - 0x24c910
void sub_0024C840_0x24c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C840_0x24c840");
#endif

    switch (ctx->pc) {
        case 0x24c870u: goto label_24c870;
        case 0x24c8d0u: goto label_24c8d0;
        default: break;
    }

    ctx->pc = 0x24c840u;

    // 0x24c840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24c844: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24c848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24c84c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c850: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x24c850u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c854: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x24c854u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x24c858: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x24c858u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x24c85c: 0x26105220  addiu       $s0, $s0, 0x5220
    ctx->pc = 0x24c85cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21024));
    // 0x24c860: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24c860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c864: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24c864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c868: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x24C868u;
    {
        const bool branch_taken_0x24c868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c868) {
            ctx->pc = 0x24C8D8u;
            goto label_24c8d8;
        }
    }
    ctx->pc = 0x24C870u;
label_24c870:
    // 0x24c870: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x24c870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24c874: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24c874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24c878: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24C878u;
    {
        const bool branch_taken_0x24c878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c878) {
            ctx->pc = 0x24C8D0u;
            goto label_24c8d0;
        }
    }
    ctx->pc = 0x24C880u;
    // 0x24c880: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x24c880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x24c884: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24c884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24c888: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24c888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c88c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24c88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24c890: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24c890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24c894: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24C894u;
    {
        const bool branch_taken_0x24c894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c894) {
            ctx->pc = 0x24C8D0u;
            goto label_24c8d0;
        }
    }
    ctx->pc = 0x24C89Cu;
    // 0x24c89c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x24c89cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c8a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24c8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24c8a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24c8a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24c8a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x24c8a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x24c8ac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x24c8acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x24c8b0: 0xde020018  ld          $v0, 0x18($s0)
    ctx->pc = 0x24c8b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24c8b4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C8B4u;
    {
        const bool branch_taken_0x24c8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c8b4) {
            ctx->pc = 0x24C8D0u;
            goto label_24c8d0;
        }
    }
    ctx->pc = 0x24C8BCu;
    // 0x24c8bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c8c0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24c8c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24c8c4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24c8c4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x24c8c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24C8C8u;
    {
        const bool branch_taken_0x24c8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c8c8) {
            ctx->pc = 0x24C8E4u;
            goto label_24c8e4;
        }
    }
    ctx->pc = 0x24C8D0u;
label_24c8d0:
    // 0x24c8d0: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x24c8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x24c8d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24c8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_24c8d8:
    // 0x24c8d8: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x24c8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x24c8dc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x24C8DCu;
    {
        const bool branch_taken_0x24c8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c8dc) {
            ctx->pc = 0x24C870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c870;
        }
    }
    ctx->pc = 0x24C8E4u;
label_24c8e4:
    // 0x24c8e4: 0x0  nop
    ctx->pc = 0x24c8e4u;
    // NOP
    // 0x24c8e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24c8e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24c8ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c8f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c8f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c8f8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24c8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24c8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24C8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C904u;
    // 0x24c904: 0x0  nop
    ctx->pc = 0x24c904u;
    // NOP
    // 0x24c908: 0x0  nop
    ctx->pc = 0x24c908u;
    // NOP
    // 0x24c90c: 0x0  nop
    ctx->pc = 0x24c90cu;
    // NOP
    ctx->pc = 0x24c910u;
}
