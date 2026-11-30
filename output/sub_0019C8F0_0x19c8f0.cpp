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

// Function: sub_0019C8F0
// Address: 0x19c8f0 - 0x19ca60
void sub_0019C8F0_0x19c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C8F0_0x19c8f0");
#endif

    switch (ctx->pc) {
        case 0x19c920u: goto label_19c920;
        case 0x19c930u: goto label_19c930;
        case 0x19c938u: goto label_19c938;
        case 0x19c940u: goto label_19c940;
        case 0x19c960u: goto label_19c960;
        case 0x19c988u: goto label_19c988;
        case 0x19c9c0u: goto label_19c9c0;
        case 0x19c9ccu: goto label_19c9cc;
        case 0x19c9d4u: goto label_19c9d4;
        case 0x19c9e8u: goto label_19c9e8;
        case 0x19ca00u: goto label_19ca00;
        case 0x19ca10u: goto label_19ca10;
        case 0x19ca40u: goto label_19ca40;
        default: break;
    }

    ctx->pc = 0x19c8f0u;

    // 0x19c8f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19c8f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19c8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19c8f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19c8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19c8fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19c900: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19c900u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c904: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19c908: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19c908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c90c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c910: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19c910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c914: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19c914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19c918: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C918u;
    SET_GPR_U32(ctx, 31, 0x19C920u);
    ctx->pc = 0x19C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C918u;
    // 0x19c91c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C918u, 0x19C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C920u;
label_19c920:
    // 0x19c920: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C920u;
    {
        const bool branch_taken_0x19c920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C920u;
        // 0x19c924: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c920) {
            ctx->pc = 0x19C938u;
            goto label_19c938;
        }
    }
    ctx->pc = 0x19C928u;
    // 0x19c928: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19C928u;
    SET_GPR_U32(ctx, 31, 0x19C930u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19C928u, 0x19C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C930u;
label_19c930:
    // 0x19c930: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x19C930u;
    {
        const bool branch_taken_0x19c930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C930u;
        // 0x19c934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c930) {
            ctx->pc = 0x19CA44u;
            goto label_19ca44;
        }
    }
    ctx->pc = 0x19C938u;
label_19c938:
    // 0x19c938: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19C938u;
    SET_GPR_U32(ctx, 31, 0x19C940u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19C938u, 0x19C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C940u;
label_19c940:
    // 0x19c940: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C940u;
    {
        const bool branch_taken_0x19c940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c940) {
            ctx->pc = 0x19C950u;
            goto label_19c950;
        }
    }
    ctx->pc = 0x19C948u;
    // 0x19c948: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x19c948u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c94c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x19c94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19c950:
    // 0x19c950: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x19C950u;
    {
        const bool branch_taken_0x19c950 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c950) {
            ctx->pc = 0x19C9B0u;
            goto label_19c9b0;
        }
    }
    ctx->pc = 0x19C958u;
    // 0x19c958: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19C958u;
    SET_GPR_U32(ctx, 31, 0x19C960u);
    ctx->pc = 0x19C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C958u;
    // 0x19c95c: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19C958u, 0x19C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C960u;
label_19c960:
    // 0x19c960: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x19c960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19c964: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x19c964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19c968: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C968u;
    {
        const bool branch_taken_0x19c968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c968) {
            ctx->pc = 0x19C980u;
            goto label_19c980;
        }
    }
    ctx->pc = 0x19C970u;
    // 0x19c970: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19c970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19c974: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19c974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c978: 0x2442c2c0  addiu       $v0, $v0, -0x3D40
    ctx->pc = 0x19c978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951616));
    // 0x19c97c: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19c97cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19c980:
    // 0x19c980: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19C980u;
    SET_GPR_U32(ctx, 31, 0x19C988u);
    ctx->pc = 0x19C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C980u;
    // 0x19c984: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19C980u, 0x19C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C988u;
label_19c988:
    // 0x19c988: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x19c988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19c98c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x19c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x19c990: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19c990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19c994: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19c994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19c998: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C998u;
    {
        const bool branch_taken_0x19c998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c998) {
            ctx->pc = 0x19C9B0u;
            goto label_19c9b0;
        }
    }
    ctx->pc = 0x19C9A0u;
    // 0x19c9a0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19c9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19c9a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19c9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c9a8: 0x2442b860  addiu       $v0, $v0, -0x47A0
    ctx->pc = 0x19c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948960));
    // 0x19c9ac: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19c9b0:
    // 0x19c9b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C9B0u;
    {
        const bool branch_taken_0x19c9b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9B0u;
        // 0x19c9b4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c9b0) {
            ctx->pc = 0x19C9D4u;
            goto label_19c9d4;
        }
    }
    ctx->pc = 0x19C9B8u;
    // 0x19c9b8: 0xc051008  jal         func_144020
    ctx->pc = 0x19C9B8u;
    SET_GPR_U32(ctx, 31, 0x19C9C0u);
    ctx->pc = 0x19C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9B8u;
    // 0x19c9bc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x19C9B8u, 0x19C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9C0u;
label_19c9c0:
    // 0x19c9c0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19c9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19c9c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19C9C4u;
    SET_GPR_U32(ctx, 31, 0x19C9CCu);
    ctx->pc = 0x19C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9C4u;
    // 0x19c9c8: 0x2484ca60  addiu       $a0, $a0, -0x35A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19C9C4u, 0x19C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9CCu;
label_19c9cc:
    // 0x19c9cc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19C9CCu;
    {
        const bool branch_taken_0x19c9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9CCu;
        // 0x19c9d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c9cc) {
            ctx->pc = 0x19CA44u;
            goto label_19ca44;
        }
    }
    ctx->pc = 0x19C9D4u;
label_19c9d4:
    // 0x19c9d4: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19C9D4u;
    {
        const bool branch_taken_0x19c9d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9D4u;
        // 0x19c9d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c9d4) {
            ctx->pc = 0x19CA38u;
            goto label_19ca38;
        }
    }
    ctx->pc = 0x19C9DCu;
    // 0x19c9dc: 0x865010b2  lh          $s0, 0x10B2($s2)
    ctx->pc = 0x19c9dcu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4274)));
    // 0x19c9e0: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C9E0u;
    SET_GPR_U32(ctx, 31, 0x19C9E8u);
    ctx->pc = 0x19C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9E0u;
    // 0x19c9e4: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C9E0u, 0x19C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9E8u;
label_19c9e8:
    // 0x19c9e8: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x19c9e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19c9ec: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x19c9ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x19c9f0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C9F0u;
    {
        const bool branch_taken_0x19c9f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c9f0) {
            ctx->pc = 0x19CA08u;
            goto label_19ca08;
        }
    }
    ctx->pc = 0x19C9F8u;
    // 0x19c9f8: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C9F8u;
    SET_GPR_U32(ctx, 31, 0x19CA00u);
    ctx->pc = 0x19C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9F8u;
    // 0x19c9fc: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C9F8u, 0x19CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA00u;
label_19ca00:
    // 0x19ca00: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x19ca00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19ca04: 0xa64210b2  sh          $v0, 0x10B2($s2)
    ctx->pc = 0x19ca04u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4274), (uint16_t)GPR_U32(ctx, 2));
label_19ca08:
    // 0x19ca08: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19CA08u;
    SET_GPR_U32(ctx, 31, 0x19CA10u);
    ctx->pc = 0x19CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA08u;
    // 0x19ca0c: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19CA08u, 0x19CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA10u;
label_19ca10:
    // 0x19ca10: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x19ca10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19ca14: 0xa64210b4  sh          $v0, 0x10B4($s2)
    ctx->pc = 0x19ca14u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4276), (uint16_t)GPR_U32(ctx, 2));
    // 0x19ca18: 0x864310b2  lh          $v1, 0x10B2($s2)
    ctx->pc = 0x19ca18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4274)));
    // 0x19ca1c: 0x864210b4  lh          $v0, 0x10B4($s2)
    ctx->pc = 0x19ca1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4276)));
    // 0x19ca20: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x19ca20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19ca24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CA24u;
    {
        const bool branch_taken_0x19ca24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ca24) {
            ctx->pc = 0x19CA34u;
            goto label_19ca34;
        }
    }
    ctx->pc = 0x19CA2Cu;
    // 0x19ca2c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19ca30: 0xa64210b4  sh          $v0, 0x10B4($s2)
    ctx->pc = 0x19ca30u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4276), (uint16_t)GPR_U32(ctx, 2));
label_19ca34:
    // 0x19ca34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19ca34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19ca38:
    // 0x19ca38: 0xc0672b0  jal         func_19CAC0
    ctx->pc = 0x19CA38u;
    SET_GPR_U32(ctx, 31, 0x19CA40u);
    ctx->pc = 0x19CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CAC0u, 0x19CA38u, 0x19CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA40u;
label_19ca40:
    // 0x19ca40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19ca40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ca44:
    // 0x19ca44: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19ca44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ca48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19ca48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ca4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19ca4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ca50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ca50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ca54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ca54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ca58: 0x3e00008  jr          $ra
    ctx->pc = 0x19CA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA58u;
        // 0x19ca5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CA60u;
}
