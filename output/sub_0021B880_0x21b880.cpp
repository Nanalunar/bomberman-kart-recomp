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

// Function: sub_0021B880
// Address: 0x21b880 - 0x21b970
void sub_0021B880_0x21b880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B880_0x21b880");
#endif

    switch (ctx->pc) {
        case 0x21b8d0u: goto label_21b8d0;
        default: break;
    }

    ctx->pc = 0x21b880u;

    // 0x21b880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b884: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b888: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b88c: 0x8f8394e4  lw          $v1, -0x6B1C($gp)
    ctx->pc = 0x21b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939876)));
    // 0x21b890: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21b890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21b894: 0xaf8394e4  sw          $v1, -0x6B1C($gp)
    ctx->pc = 0x21b894u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939876), GPR_U32(ctx, 3));
    // 0x21b898: 0x8f8494e4  lw          $a0, -0x6B1C($gp)
    ctx->pc = 0x21b898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939876)));
    // 0x21b89c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x21b89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x21b8a0: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x21b8a0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21b8a4: 0x0  nop
    ctx->pc = 0x21b8a4u;
    // NOP
    // 0x21b8a8: 0x0  nop
    ctx->pc = 0x21b8a8u;
    // NOP
    // 0x21b8ac: 0x1810  mfhi        $v1
    ctx->pc = 0x21b8acu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21b8b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b8b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b8b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b8b8: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x21b8b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b8bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21b8bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x21b8c0: 0xa78094e0  sh          $zero, -0x6B20($gp)
    ctx->pc = 0x21b8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939872), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b8c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b8c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21B8C8u;
    {
        const bool branch_taken_0x21b8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b8c8) {
            ctx->pc = 0x21B924u;
            goto label_21b924;
        }
    }
    ctx->pc = 0x21B8D0u;
label_21b8d0:
    // 0x21b8d0: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x21b8d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b8d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x21b8d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21b8d8: 0x878394e0  lh          $v1, -0x6B20($gp)
    ctx->pc = 0x21b8d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939872)));
    // 0x21b8dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b8e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b8e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b8e4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b8e8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21b8ec: 0x2463ed90  addiu       $v1, $v1, -0x1270
    ctx->pc = 0x21b8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962576));
    // 0x21b8f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b8f4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21b8f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b8f8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b8fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b8fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b900: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x21b900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x21b904: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B904u;
    {
        const bool branch_taken_0x21b904 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b904) {
            ctx->pc = 0x21B918u;
            goto label_21b918;
        }
    }
    ctx->pc = 0x21B90Cu;
    // 0x21b90c: 0x878394e0  lh          $v1, -0x6B20($gp)
    ctx->pc = 0x21b90cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939872)));
    // 0x21b910: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21b910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21b914: 0xa78394e0  sh          $v1, -0x6B20($gp)
    ctx->pc = 0x21b914u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939872), (uint16_t)GPR_U32(ctx, 3));
label_21b918:
    // 0x21b918: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21b918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21b91c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21b91cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b920: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21b920u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21b924:
    // 0x21b924: 0x0  nop
    ctx->pc = 0x21b924u;
    // NOP
    // 0x21b928: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b92c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b92cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b930: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x21b930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x21b934: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x21B934u;
    {
        const bool branch_taken_0x21b934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b934) {
            ctx->pc = 0x21B8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b8d0;
        }
    }
    ctx->pc = 0x21B93Cu;
    // 0x21b93c: 0x8f8494e4  lw          $a0, -0x6B1C($gp)
    ctx->pc = 0x21b93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939876)));
    // 0x21b940: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x21b940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x21b944: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21b944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21b948: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21B948u;
    {
        const bool branch_taken_0x21b948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21b948) {
            ctx->pc = 0x21B954u;
            goto label_21b954;
        }
    }
    ctx->pc = 0x21B950u;
    // 0x21b950: 0xaf8094e4  sw          $zero, -0x6B1C($gp)
    ctx->pc = 0x21b950u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939876), GPR_U32(ctx, 0));
label_21b954:
    // 0x21b954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b95c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21b95cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21b960: 0x3e00008  jr          $ra
    ctx->pc = 0x21B960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B968u;
    // 0x21b968: 0x0  nop
    ctx->pc = 0x21b968u;
    // NOP
    // 0x21b96c: 0x0  nop
    ctx->pc = 0x21b96cu;
    // NOP
    ctx->pc = 0x21b970u;
}
