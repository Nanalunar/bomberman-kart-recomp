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

// Function: sub_001106E8
// Address: 0x1106e8 - 0x1107c0
void sub_001106E8_0x1106e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001106E8_0x1106e8");
#endif

    switch (ctx->pc) {
        case 0x110760u: goto label_110760;
        default: break;
    }

    ctx->pc = 0x1106e8u;

    // 0x1106e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1106e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1106ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1106ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1106f0: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x1106f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1106f4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x1106f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1106f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1106F8u;
    {
        const bool branch_taken_0x1106f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1106FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106F8u;
        // 0x1106fc: 0x8c880004  lw          $t0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1106f8) {
            ctx->pc = 0x110718u;
            goto label_110718;
        }
    }
    ctx->pc = 0x110700u;
    // 0x110700: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x110700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x110704: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x110704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x110708: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x110708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x11070c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11070Cu;
    {
        const bool branch_taken_0x11070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11070Cu;
        // 0x110710: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11070c) {
            ctx->pc = 0x110764u;
            goto label_110764;
        }
    }
    ctx->pc = 0x110714u;
    // 0x110714: 0x0  nop
    ctx->pc = 0x110714u;
    // NOP
label_110718:
    // 0x110718: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x110718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x11071c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x11071Cu;
    {
        const bool branch_taken_0x11071c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11071c) {
            ctx->pc = 0x110720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11071Cu;
            // 0x110720: 0x240707ff  addiu       $a3, $zero, 0x7FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110758u;
            goto label_110758;
        }
    }
    ctx->pc = 0x110724u;
    // 0x110724: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x110724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x110728: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x110728u;
    {
        const bool branch_taken_0x110728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110728) {
            ctx->pc = 0x11072Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110728u;
            // 0x11072c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110764u;
            goto label_110764;
        }
    }
    ctx->pc = 0x110730u;
    // 0x110730: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x110730u;
    {
        const bool branch_taken_0x110730 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x110730) {
            ctx->pc = 0x110764u;
            goto label_110764;
        }
    }
    ctx->pc = 0x110738u;
    // 0x110738: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x110738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11073c: 0x2882fc02  slti        $v0, $a0, -0x3FE
    ctx->pc = 0x11073cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x110740: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x110740u;
    {
        const bool branch_taken_0x110740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110740) {
            ctx->pc = 0x110744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110740u;
            // 0x110744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110764u;
            goto label_110764;
        }
    }
    ctx->pc = 0x110748u;
    // 0x110748: 0x28820400  slti        $v0, $a0, 0x400
    ctx->pc = 0x110748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x11074c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11074Cu;
    {
        const bool branch_taken_0x11074c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11074c) {
            ctx->pc = 0x110750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11074Cu;
            // 0x110750: 0x248703ff  addiu       $a3, $a0, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110760u;
            goto label_110760;
        }
    }
    ctx->pc = 0x110754u;
    // 0x110754: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x110754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_110758:
    // 0x110758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110758u;
    {
        const bool branch_taken_0x110758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110758u;
        // 0x11075c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110758) {
            ctx->pc = 0x110764u;
            goto label_110764;
        }
    }
    ctx->pc = 0x110760u;
label_110760:
    // 0x110760: 0x52a3a  dsrl        $a1, $a1, 8
    ctx->pc = 0x110760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
label_110764:
    // 0x110764: 0x3403fff0  ori         $v1, $zero, 0xFFF0
    ctx->pc = 0x110764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x110768: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x110768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x11076c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11076cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110770: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x110770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x110774: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x110774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x110778: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x110778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11077c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11077cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x110780: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x110780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x110784: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x110784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110788: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x110788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11078c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11078cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110790: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x110790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x110794: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x110794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110798: 0x30e307ff  andi        $v1, $a3, 0x7FF
    ctx->pc = 0x110798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x11079c: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11079cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1107a0: 0x31d3c  dsll32      $v1, $v1, 20
    ctx->pc = 0x1107a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 20));
    // 0x1107a4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1107a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1107a8: 0x4207a  dsrl        $a0, $a0, 1
    ctx->pc = 0x1107a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 1);
    // 0x1107ac: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x1107acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1107b0: 0x817fc  dsll32      $v0, $t0, 31
    ctx->pc = 0x1107b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 31));
    // 0x1107b4: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x1107b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1107b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1107B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1107BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1107B8u;
        // 0x1107bc: 0xc21025  or          $v0, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1107B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1107C0u;
}
