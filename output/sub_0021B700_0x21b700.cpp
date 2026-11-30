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

// Function: sub_0021B700
// Address: 0x21b700 - 0x21b880
void sub_0021B700_0x21b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B700_0x21b700");
#endif

    switch (ctx->pc) {
        case 0x21b718u: goto label_21b718;
        case 0x21b724u: goto label_21b724;
        case 0x21b7a8u: goto label_21b7a8;
        default: break;
    }

    ctx->pc = 0x21b700u;

    // 0x21b700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b70c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21b70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b710: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x21B710u;
    {
        const bool branch_taken_0x21b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b710) {
            ctx->pc = 0x21B788u;
            goto label_21b788;
        }
    }
    ctx->pc = 0x21B718u;
label_21b718:
    // 0x21b718: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b71c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21B71Cu;
    {
        const bool branch_taken_0x21b71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b71c) {
            ctx->pc = 0x21B768u;
            goto label_21b768;
        }
    }
    ctx->pc = 0x21B724u;
label_21b724:
    // 0x21b724: 0x0  nop
    ctx->pc = 0x21b724u;
    // NOP
    // 0x21b728: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x21b728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b72c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21b72cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21b730: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21b730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21b734: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b738: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21b738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b73c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21b73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21b740: 0x24630fb0  addiu       $v1, $v1, 0xFB0
    ctx->pc = 0x21b740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4016));
    // 0x21b744: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21b744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b748: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b74c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b74cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b750: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21b750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b754: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b758: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x21b758u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b75c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21b760: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21b760u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b764: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21b764u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21b768:
    // 0x21b768: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b76c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b76cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b770: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x21b770u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21b774: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x21B774u;
    {
        const bool branch_taken_0x21b774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b774) {
            ctx->pc = 0x21B724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b724;
        }
    }
    ctx->pc = 0x21B77Cu;
    // 0x21b77c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x21b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21b780: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x21b780u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b784: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21b784u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21b788:
    // 0x21b788: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21b788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b78c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b78cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b790: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x21b790u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21b794: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x21B794u;
    {
        const bool branch_taken_0x21b794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b794) {
            ctx->pc = 0x21B718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b718;
        }
    }
    ctx->pc = 0x21B79Cu;
    // 0x21b79c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21b79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b7a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21B7A0u;
    {
        const bool branch_taken_0x21b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b7a0) {
            ctx->pc = 0x21B7F4u;
            goto label_21b7f4;
        }
    }
    ctx->pc = 0x21B7A8u;
label_21b7a8:
    // 0x21b7a8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x21b7a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b7ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21b7acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21b7b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21b7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21b7b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b7b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21b7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21b7bc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21b7c0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21b7c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b7c8: 0x9063005e  lbu         $v1, 0x5E($v1)
    ctx->pc = 0x21b7c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x21b7cc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x21b7ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21b7d0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21b7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b7d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b7d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b7d8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21b7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b7dc: 0x278394f0  addiu       $v1, $gp, -0x6B10
    ctx->pc = 0x21b7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21b7e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b7e4: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x21b7e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x21b7e8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x21b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21b7ec: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x21b7ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b7f0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21b7f0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21b7f4:
    // 0x21b7f4: 0x0  nop
    ctx->pc = 0x21b7f4u;
    // NOP
    // 0x21b7f8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21b7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b7fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b7fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b800: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x21b800u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21b804: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x21B804u;
    {
        const bool branch_taken_0x21b804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b804) {
            ctx->pc = 0x21B7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b7a8;
        }
    }
    ctx->pc = 0x21B80Cu;
    // 0x21b80c: 0x878394ec  lh          $v1, -0x6B14($gp)
    ctx->pc = 0x21b80cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21b810: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b818: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21b818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b81c: 0x278394f0  addiu       $v1, $gp, -0x6B10
    ctx->pc = 0x21b81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21b820: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b824: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21b824u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b828: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b82c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b82cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b830: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21B830u;
    {
        const bool branch_taken_0x21b830 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x21b830) {
            ctx->pc = 0x21B85Cu;
            goto label_21b85c;
        }
    }
    ctx->pc = 0x21B838u;
    // 0x21b838: 0x878394ec  lh          $v1, -0x6B14($gp)
    ctx->pc = 0x21b838u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21b83c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b840: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b840u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b844: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21b844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b848: 0x278394f0  addiu       $v1, $gp, -0x6B10
    ctx->pc = 0x21b848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21b84c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b850: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x21b850u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b854: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21b854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21b858: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x21b858u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_21b85c:
    // 0x21b85c: 0xa78094e8  sh          $zero, -0x6B18($gp)
    ctx->pc = 0x21b85cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939880), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b868: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b86c: 0x3e00008  jr          $ra
    ctx->pc = 0x21B86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B874u;
    // 0x21b874: 0x0  nop
    ctx->pc = 0x21b874u;
    // NOP
    // 0x21b878: 0x0  nop
    ctx->pc = 0x21b878u;
    // NOP
    // 0x21b87c: 0x0  nop
    ctx->pc = 0x21b87cu;
    // NOP
    ctx->pc = 0x21b880u;
}
