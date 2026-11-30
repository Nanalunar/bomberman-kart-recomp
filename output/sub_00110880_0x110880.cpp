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

// Function: sub_00110880
// Address: 0x110880 - 0x110ae0
void sub_00110880_0x110880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110880_0x110880");
#endif

    switch (ctx->pc) {
        case 0x1108d8u: goto label_1108d8;
        case 0x110928u: goto label_110928;
        case 0x110930u: goto label_110930;
        case 0x110978u: goto label_110978;
        case 0x1109a8u: goto label_1109a8;
        case 0x110a50u: goto label_110a50;
        case 0x110a88u: goto label_110a88;
        default: break;
    }

    ctx->pc = 0x110880u;

    // 0x110880: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x110880u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110884: 0x8d670000  lw          $a3, 0x0($t3)
    ctx->pc = 0x110884u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x110888: 0x2ce30002  sltiu       $v1, $a3, 0x2
    ctx->pc = 0x110888u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11088c: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x11088Cu;
    {
        const bool branch_taken_0x11088c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11088Cu;
        // 0x110890: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11088c) {
            ctx->pc = 0x110AD4u;
            goto label_110ad4;
        }
    }
    ctx->pc = 0x110894u;
    // 0x110894: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x110894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x110898: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x110898u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11089c: 0x1460008d  bnez        $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x11089Cu;
    {
        const bool branch_taken_0x11089c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1108A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11089Cu;
        // 0x1108a0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11089c) {
            ctx->pc = 0x110AD4u;
            goto label_110ad4;
        }
    }
    ctx->pc = 0x1108A4u;
    // 0x1108a4: 0x38e20004  xori        $v0, $a3, 0x4
    ctx->pc = 0x1108a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
    // 0x1108a8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1108A8u;
    {
        const bool branch_taken_0x1108a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1108ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108A8u;
        // 0x1108ac: 0x38830004  xori        $v1, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108a8) {
            ctx->pc = 0x1108D8u;
            goto label_1108d8;
        }
    }
    ctx->pc = 0x1108B0u;
    // 0x1108b0: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x1108b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x1108b4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1108B4u;
    {
        const bool branch_taken_0x1108b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1108b4) {
            ctx->pc = 0x110928u;
            goto label_110928;
        }
    }
    ctx->pc = 0x1108BCu;
    // 0x1108bc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1108bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1108c0: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x1108c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1108c4: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1108C4u;
    {
        const bool branch_taken_0x1108c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1108c4) {
            ctx->pc = 0x110928u;
            goto label_110928;
        }
    }
    ctx->pc = 0x1108CCu;
    // 0x1108cc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1108ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1108d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1108D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1108D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108D0u;
        // 0x1108d4: 0x24421d08  addiu       $v0, $v0, 0x1D08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1108D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1108D8u;
label_1108d8:
    // 0x1108d8: 0x1060007e  beqz        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x1108D8u;
    {
        const bool branch_taken_0x1108d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108D8u;
        // 0x1108dc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108d8) {
            ctx->pc = 0x110AD4u;
            goto label_110ad4;
        }
    }
    ctx->pc = 0x1108E0u;
    // 0x1108e0: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x1108e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x1108e4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1108E4u;
    {
        const bool branch_taken_0x1108e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1108E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108E4u;
        // 0x1108e8: 0x38e30002  xori        $v1, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108e4) {
            ctx->pc = 0x110930u;
            goto label_110930;
        }
    }
    ctx->pc = 0x1108ECu;
    // 0x1108ec: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x1108ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x1108f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1108F0u;
    {
        const bool branch_taken_0x1108f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1108f0) {
            ctx->pc = 0x110928u;
            goto label_110928;
        }
    }
    ctx->pc = 0x1108F8u;
    // 0x1108f8: 0xdd640000  ld          $a0, 0x0($t3)
    ctx->pc = 0x1108f8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1108fc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1108fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110900: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x110900u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x110904: 0xdd630008  ld          $v1, 0x8($t3)
    ctx->pc = 0x110904u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x110908: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x110908u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x11090c: 0xdd640010  ld          $a0, 0x10($t3)
    ctx->pc = 0x11090cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x110910: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x110910u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x110914: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x110914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x110918: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x110918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11091c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x11091cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x110920: 0x3e00008  jr          $ra
    ctx->pc = 0x110920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110920u;
        // 0x110924: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110928u;
label_110928:
    // 0x110928: 0x3e00008  jr          $ra
    ctx->pc = 0x110928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110928u;
        // 0x11092c: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110930u;
label_110930:
    // 0x110930: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x110930u;
    {
        const bool branch_taken_0x110930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110930u;
        // 0x110934: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110930) {
            ctx->pc = 0x110AD4u;
            goto label_110ad4;
        }
    }
    ctx->pc = 0x110938u;
    // 0x110938: 0x8d680008  lw          $t0, 0x8($t3)
    ctx->pc = 0x110938u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x11093c: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x11093cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x110940: 0xdd6a0010  ld          $t2, 0x10($t3)
    ctx->pc = 0x110940u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x110944: 0x1071023  subu        $v0, $t0, $a3
    ctx->pc = 0x110944u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x110948: 0x22023  negu        $a0, $v0
    ctx->pc = 0x110948u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11094c: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x11094cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x110950: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x110950u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x110954: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x110954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x110958: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x110958u;
    {
        const bool branch_taken_0x110958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110958u;
        // 0x11095c: 0xdca90010  ld          $t1, 0x10($a1) (Delay Slot)
        SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110958) {
            ctx->pc = 0x1109D0u;
            goto label_1109d0;
        }
    }
    ctx->pc = 0x110960u;
    // 0x110960: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x110960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x110964: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x110964u;
    {
        const bool branch_taken_0x110964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110964u;
        // 0x110968: 0x107102a  slt         $v0, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110964) {
            ctx->pc = 0x11099Cu;
            goto label_11099c;
        }
    }
    ctx->pc = 0x11096Cu;
    // 0x11096c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11096cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110970: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x110970u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x110974: 0x0  nop
    ctx->pc = 0x110974u;
    // NOP
label_110978:
    // 0x110978: 0x9187a  dsrl        $v1, $t1, 1
    ctx->pc = 0x110978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) >> 1);
    // 0x11097c: 0x1241024  and         $v0, $t1, $a0
    ctx->pc = 0x11097cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
    // 0x110980: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x110980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x110984: 0x0  nop
    ctx->pc = 0x110984u;
    // NOP
    // 0x110988: 0x0  nop
    ctx->pc = 0x110988u;
    // NOP
    // 0x11098c: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11098Cu;
    {
        const bool branch_taken_0x11098c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x110990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11098Cu;
        // 0x110990: 0x434825  or          $t1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11098c) {
            ctx->pc = 0x110978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110978;
        }
    }
    ctx->pc = 0x110994u;
    // 0x110994: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x110994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110998: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x110998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_11099c:
    // 0x11099c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x11099Cu;
    {
        const bool branch_taken_0x11099c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11099c) {
            ctx->pc = 0x1109A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11099Cu;
            // 0x1109a0: 0x8d640004  lw          $a0, 0x4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1109F0u;
            goto label_1109f0;
        }
    }
    ctx->pc = 0x1109A4u;
    // 0x1109a4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1109a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1109a8:
    // 0x1109a8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1109a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1109ac: 0xa107a  dsrl        $v0, $t2, 1
    ctx->pc = 0x1109acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) >> 1);
    // 0x1109b0: 0x14c1824  and         $v1, $t2, $t4
    ctx->pc = 0x1109b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
    // 0x1109b4: 0x107202a  slt         $a0, $t0, $a3
    ctx->pc = 0x1109b4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1109b8: 0x0  nop
    ctx->pc = 0x1109b8u;
    // NOP
    // 0x1109bc: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1109BCu;
    {
        const bool branch_taken_0x1109bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1109C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109BCu;
        // 0x1109c0: 0x625025  or          $t2, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109bc) {
            ctx->pc = 0x1109A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1109a8;
        }
    }
    ctx->pc = 0x1109C4u;
    // 0x1109c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1109C4u;
    {
        const bool branch_taken_0x1109c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109C4u;
        // 0x1109c8: 0x8d640004  lw          $a0, 0x4($t3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109c4) {
            ctx->pc = 0x1109F0u;
            goto label_1109f0;
        }
    }
    ctx->pc = 0x1109CCu;
    // 0x1109cc: 0x0  nop
    ctx->pc = 0x1109ccu;
    // NOP
label_1109d0:
    // 0x1109d0: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x1109d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1109d4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1109D4u;
    {
        const bool branch_taken_0x1109d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1109d4) {
            ctx->pc = 0x1109D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1109D4u;
            // 0x1109d8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1109E8u;
            goto label_1109e8;
        }
    }
    ctx->pc = 0x1109DCu;
    // 0x1109dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1109DCu;
    {
        const bool branch_taken_0x1109dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109DCu;
        // 0x1109e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109dc) {
            ctx->pc = 0x1109ECu;
            goto label_1109ec;
        }
    }
    ctx->pc = 0x1109E4u;
    // 0x1109e4: 0x0  nop
    ctx->pc = 0x1109e4u;
    // NOP
label_1109e8:
    // 0x1109e8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1109e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1109ec:
    // 0x1109ec: 0x8d640004  lw          $a0, 0x4($t3)
    ctx->pc = 0x1109ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_1109f0:
    // 0x1109f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1109f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1109f4: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1109F4u;
    {
        const bool branch_taken_0x1109f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1109F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109F4u;
        // 0x1109f8: 0x149102f  dsubu       $v0, $t2, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) - GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109f4) {
            ctx->pc = 0x110A88u;
            goto label_110a88;
        }
    }
    ctx->pc = 0x1109FCu;
    // 0x1109fc: 0x12a182f  dsubu       $v1, $t1, $t2
    ctx->pc = 0x1109fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) - GPR_U64(ctx, 10));
    // 0x110a00: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x110a00u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x110a04: 0x4620006  bltzl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x110A04u;
    {
        const bool branch_taken_0x110a04 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x110a04) {
            ctx->pc = 0x110A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110A04u;
            // 0x110a08: 0x3182f  dsubu       $v1, $zero, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110A20u;
            goto label_110a20;
        }
    }
    ctx->pc = 0x110A0Cu;
    // 0x110a0c: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x110a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x110a10: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x110a10u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x110a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x110A14u;
    {
        const bool branch_taken_0x110a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A14u;
        // 0x110a18: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a14) {
            ctx->pc = 0x110A30u;
            goto label_110a30;
        }
    }
    ctx->pc = 0x110A1Cu;
    // 0x110a1c: 0x0  nop
    ctx->pc = 0x110a1cu;
    // NOP
label_110a20:
    // 0x110a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x110a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110a24: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x110a24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x110a28: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x110a28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x110a2c: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x110a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
label_110a30:
    // 0x110a30: 0xdcc70010  ld          $a3, 0x10($a2)
    ctx->pc = 0x110a30u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x110a34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x110a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110a38: 0x21178  dsll        $v0, $v0, 5
    ctx->pc = 0x110a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 5);
    // 0x110a3c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x110a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x110a40: 0x64e3ffff  daddiu      $v1, $a3, -0x1
    ctx->pc = 0x110a40u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)4294967295);
    // 0x110a44: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x110a44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x110a48: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x110A48u;
    {
        const bool branch_taken_0x110a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110a48) {
            ctx->pc = 0x110A9Cu;
            goto label_110a9c;
        }
    }
    ctx->pc = 0x110A50u;
label_110a50:
    // 0x110a50: 0x72878  dsll        $a1, $a3, 1
    ctx->pc = 0x110a50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << 1);
    // 0x110a54: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x110a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x110a58: 0x64a3ffff  daddiu      $v1, $a1, -0x1
    ctx->pc = 0x110a58u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
    // 0x110a5c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x110a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110a60: 0x42178  dsll        $a0, $a0, 5
    ctx->pc = 0x110a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 5);
    // 0x110a64: 0x4213a  dsrl        $a0, $a0, 4
    ctx->pc = 0x110a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 4);
    // 0x110a68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x110a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x110a6c: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x110a6cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x110a70: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x110a70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x110a74: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x110a74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a78: 0x1080fff5  beqz        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x110A78u;
    {
        const bool branch_taken_0x110a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A78u;
        // 0x110a7c: 0xfcc50010  sd          $a1, 0x10($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a78) {
            ctx->pc = 0x110A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110a50;
        }
    }
    ctx->pc = 0x110A80u;
    // 0x110a80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x110A80u;
    {
        const bool branch_taken_0x110a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x110a80) {
            ctx->pc = 0x110A9Cu;
            goto label_110a9c;
        }
    }
    ctx->pc = 0x110A88u;
label_110a88:
    // 0x110a88: 0x149102d  daddu       $v0, $t2, $t1
    ctx->pc = 0x110a88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 9));
    // 0x110a8c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x110a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x110a90: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x110a90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x110a94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x110a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110a98: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x110a98u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
label_110a9c:
    // 0x110a9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x110a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110aa0: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x110aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x110aa4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x110aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x110aa8: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x110aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x110aac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x110AACu;
    {
        const bool branch_taken_0x110aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AACu;
        // 0x110ab0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110aac) {
            ctx->pc = 0x110AD0u;
            goto label_110ad0;
        }
    }
    ctx->pc = 0x110AB4u;
    // 0x110ab4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x110ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x110ab8: 0x7207a  dsrl        $a0, $a3, 1
    ctx->pc = 0x110ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) >> 1);
    // 0x110abc: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x110abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x110ac0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x110ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x110ac4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x110ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x110ac8: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x110ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x110acc: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x110accu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_110ad0:
    // 0x110ad0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x110ad0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_110ad4:
    // 0x110ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x110AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110ADCu;
    // 0x110adc: 0x0  nop
    ctx->pc = 0x110adcu;
    // NOP
    ctx->pc = 0x110ae0u;
}
