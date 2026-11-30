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

// Function: sub_0019BEA0
// Address: 0x19bea0 - 0x19bfd0
void sub_0019BEA0_0x19bea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BEA0_0x19bea0");
#endif

    switch (ctx->pc) {
        case 0x19bed0u: goto label_19bed0;
        case 0x19bee0u: goto label_19bee0;
        case 0x19bee8u: goto label_19bee8;
        case 0x19bef0u: goto label_19bef0;
        case 0x19bf10u: goto label_19bf10;
        case 0x19bf38u: goto label_19bf38;
        case 0x19bf70u: goto label_19bf70;
        case 0x19bf7cu: goto label_19bf7c;
        case 0x19bf84u: goto label_19bf84;
        case 0x19bf94u: goto label_19bf94;
        case 0x19bfa8u: goto label_19bfa8;
        default: break;
    }

    ctx->pc = 0x19bea0u;

    // 0x19bea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19bea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19bea4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19bea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19bea8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19beac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19beacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19beb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19beb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19beb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19beb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19beb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19beb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19bec0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19bec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bec4: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19bec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19bec8: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19BEC8u;
    SET_GPR_U32(ctx, 31, 0x19BED0u);
    ctx->pc = 0x19BECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BEC8u;
    // 0x19becc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19BEC8u, 0x19BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BED0u;
label_19bed0:
    // 0x19bed0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BED0u;
    {
        const bool branch_taken_0x19bed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BED0u;
        // 0x19bed4: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bed0) {
            ctx->pc = 0x19BEE8u;
            goto label_19bee8;
        }
    }
    ctx->pc = 0x19BED8u;
    // 0x19bed8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19BED8u;
    SET_GPR_U32(ctx, 31, 0x19BEE0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19BED8u, 0x19BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEE0u;
label_19bee0:
    // 0x19bee0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x19BEE0u;
    {
        const bool branch_taken_0x19bee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEE0u;
        // 0x19bee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bee0) {
            ctx->pc = 0x19BFACu;
            goto label_19bfac;
        }
    }
    ctx->pc = 0x19BEE8u;
label_19bee8:
    // 0x19bee8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19BEE8u;
    SET_GPR_U32(ctx, 31, 0x19BEF0u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19BEE8u, 0x19BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEF0u;
label_19bef0:
    // 0x19bef0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BEF0u;
    {
        const bool branch_taken_0x19bef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bef0) {
            ctx->pc = 0x19BF00u;
            goto label_19bf00;
        }
    }
    ctx->pc = 0x19BEF8u;
    // 0x19bef8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x19bef8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19befc: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x19befcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19bf00:
    // 0x19bf00: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x19BF00u;
    {
        const bool branch_taken_0x19bf00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bf00) {
            ctx->pc = 0x19BF60u;
            goto label_19bf60;
        }
    }
    ctx->pc = 0x19BF08u;
    // 0x19bf08: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19BF08u;
    SET_GPR_U32(ctx, 31, 0x19BF10u);
    ctx->pc = 0x19BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF08u;
    // 0x19bf0c: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19BF08u, 0x19BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF10u;
label_19bf10:
    // 0x19bf10: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x19bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19bf14: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x19bf14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19bf18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BF18u;
    {
        const bool branch_taken_0x19bf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf18) {
            ctx->pc = 0x19BF30u;
            goto label_19bf30;
        }
    }
    ctx->pc = 0x19BF20u;
    // 0x19bf20: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19bf24: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19bf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bf28: 0x2442b5c0  addiu       $v0, $v0, -0x4A40
    ctx->pc = 0x19bf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948288));
    // 0x19bf2c: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19bf30:
    // 0x19bf30: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19BF30u;
    SET_GPR_U32(ctx, 31, 0x19BF38u);
    ctx->pc = 0x19BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF30u;
    // 0x19bf34: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19BF30u, 0x19BF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF38u;
label_19bf38:
    // 0x19bf38: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x19bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19bf3c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x19bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x19bf40: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19bf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19bf44: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19bf44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19bf48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BF48u;
    {
        const bool branch_taken_0x19bf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf48) {
            ctx->pc = 0x19BF60u;
            goto label_19bf60;
        }
    }
    ctx->pc = 0x19BF50u;
    // 0x19bf50: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19bf54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19bf54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bf58: 0x2442c2c0  addiu       $v0, $v0, -0x3D40
    ctx->pc = 0x19bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951616));
    // 0x19bf5c: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19bf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19bf60:
    // 0x19bf60: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BF60u;
    {
        const bool branch_taken_0x19bf60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF60u;
        // 0x19bf64: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf60) {
            ctx->pc = 0x19BF84u;
            goto label_19bf84;
        }
    }
    ctx->pc = 0x19BF68u;
    // 0x19bf68: 0xc051008  jal         func_144020
    ctx->pc = 0x19BF68u;
    SET_GPR_U32(ctx, 31, 0x19BF70u);
    ctx->pc = 0x19BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF68u;
    // 0x19bf6c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x19BF68u, 0x19BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF70u;
label_19bf70:
    // 0x19bf70: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19bf70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19bf74: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19BF74u;
    SET_GPR_U32(ctx, 31, 0x19BF7Cu);
    ctx->pc = 0x19BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF74u;
    // 0x19bf78: 0x2484bfd0  addiu       $a0, $a0, -0x4030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19BF74u, 0x19BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF7Cu;
label_19bf7c:
    // 0x19bf7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19BF7Cu;
    {
        const bool branch_taken_0x19bf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF7Cu;
        // 0x19bf80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf7c) {
            ctx->pc = 0x19BFACu;
            goto label_19bfac;
        }
    }
    ctx->pc = 0x19BF84u;
label_19bf84:
    // 0x19bf84: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19BF84u;
    {
        const bool branch_taken_0x19bf84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF84u;
        // 0x19bf88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf84) {
            ctx->pc = 0x19BFA0u;
            goto label_19bfa0;
        }
    }
    ctx->pc = 0x19BF8Cu;
    // 0x19bf8c: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19BF8Cu;
    SET_GPR_U32(ctx, 31, 0x19BF94u);
    ctx->pc = 0x19BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF8Cu;
    // 0x19bf90: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19BF8Cu, 0x19BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF94u;
label_19bf94:
    // 0x19bf94: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19bf94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19bf98: 0xa64210a8  sh          $v0, 0x10A8($s2)
    ctx->pc = 0x19bf98u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4264), (uint16_t)GPR_U32(ctx, 2));
    // 0x19bf9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bfa0:
    // 0x19bfa0: 0xc06700c  jal         func_19C030
    ctx->pc = 0x19BFA0u;
    SET_GPR_U32(ctx, 31, 0x19BFA8u);
    ctx->pc = 0x19C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C030u, 0x19BFA0u, 0x19BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFA8u;
label_19bfa8:
    // 0x19bfa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19bfa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bfac:
    // 0x19bfac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19bfacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19bfb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19bfb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19bfb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19bfb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bfb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19bfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bfbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19bfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19bfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x19BFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFC0u;
        // 0x19bfc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BFC8u;
    // 0x19bfc8: 0x0  nop
    ctx->pc = 0x19bfc8u;
    // NOP
    // 0x19bfcc: 0x0  nop
    ctx->pc = 0x19bfccu;
    // NOP
    ctx->pc = 0x19bfd0u;
}
