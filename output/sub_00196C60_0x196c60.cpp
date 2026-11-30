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

// Function: sub_00196C60
// Address: 0x196c60 - 0x196e10
void sub_00196C60_0x196c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196C60_0x196c60");
#endif

    switch (ctx->pc) {
        case 0x196c90u: goto label_196c90;
        case 0x196cb8u: goto label_196cb8;
        case 0x196cccu: goto label_196ccc;
        case 0x196cd8u: goto label_196cd8;
        case 0x196ce0u: goto label_196ce0;
        case 0x196cf0u: goto label_196cf0;
        case 0x196d28u: goto label_196d28;
        case 0x196d38u: goto label_196d38;
        case 0x196d4cu: goto label_196d4c;
        case 0x196d54u: goto label_196d54;
        case 0x196d64u: goto label_196d64;
        case 0x196d70u: goto label_196d70;
        case 0x196d78u: goto label_196d78;
        case 0x196d94u: goto label_196d94;
        case 0x196ddcu: goto label_196ddc;
        case 0x196de8u: goto label_196de8;
        default: break;
    }

    ctx->pc = 0x196c60u;

    // 0x196c60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x196c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x196c64: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x196c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x196c68: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x196c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x196c6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x196c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x196c70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x196c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x196c74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x196c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x196c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x196c7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x196c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x196c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x196c84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x196c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c88: 0xc050f84  jal         func_143E10
    ctx->pc = 0x196C88u;
    SET_GPR_U32(ctx, 31, 0x196C90u);
    ctx->pc = 0x196C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196C88u;
    // 0x196c8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x196C88u, 0x196C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196C90u;
label_196c90:
    // 0x196c90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196C90u;
    {
        const bool branch_taken_0x196c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196c90) {
            ctx->pc = 0x196CA0u;
            goto label_196ca0;
        }
    }
    ctx->pc = 0x196C98u;
    // 0x196c98: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x196c98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196c9c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x196c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_196ca0:
    // 0x196ca0: 0x16600016  bnez        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x196CA0u;
    {
        const bool branch_taken_0x196ca0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x196CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196CA0u;
        // 0x196ca4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ca0) {
            ctx->pc = 0x196CFCu;
            goto label_196cfc;
        }
    }
    ctx->pc = 0x196CA8u;
    // 0x196ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196cac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x196cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x196cb0: 0xc054060  jal         func_150180
    ctx->pc = 0x196CB0u;
    SET_GPR_U32(ctx, 31, 0x196CB8u);
    ctx->pc = 0x196CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196CB0u;
    // 0x196cb4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x196CB0u, 0x196CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196CB8u;
label_196cb8:
    // 0x196cb8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x196CB8u;
    {
        const bool branch_taken_0x196cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196CB8u;
        // 0x196cbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196cb8) {
            ctx->pc = 0x196CE0u;
            goto label_196ce0;
        }
    }
    ctx->pc = 0x196CC0u;
    // 0x196cc0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x196cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x196cc4: 0xc051008  jal         func_144020
    ctx->pc = 0x196CC4u;
    SET_GPR_U32(ctx, 31, 0x196CCCu);
    ctx->pc = 0x196CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196CC4u;
    // 0x196cc8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x196CC4u, 0x196CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196CCCu;
label_196ccc:
    // 0x196ccc: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196cd0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196CD0u;
    SET_GPR_U32(ctx, 31, 0x196CD8u);
    ctx->pc = 0x196CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196CD0u;
    // 0x196cd4: 0x24846e80  addiu       $a0, $a0, 0x6E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196CD0u, 0x196CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196CD8u;
label_196cd8:
    // 0x196cd8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x196CD8u;
    {
        const bool branch_taken_0x196cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196CD8u;
        // 0x196cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196cd8) {
            ctx->pc = 0x196DECu;
            goto label_196dec;
        }
    }
    ctx->pc = 0x196CE0u;
label_196ce0:
    // 0x196ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ce4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x196ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x196ce8: 0xc054060  jal         func_150180
    ctx->pc = 0x196CE8u;
    SET_GPR_U32(ctx, 31, 0x196CF0u);
    ctx->pc = 0x196CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196CE8u;
    // 0x196cec: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x196CE8u, 0x196CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196CF0u;
label_196cf0:
    // 0x196cf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x196CF0u;
    {
        const bool branch_taken_0x196cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196cf0) {
            ctx->pc = 0x196CFCu;
            goto label_196cfc;
        }
    }
    ctx->pc = 0x196CF8u;
    // 0x196cf8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x196cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_196cfc:
    // 0x196cfc: 0xa24006fc  sb          $zero, 0x6FC($s2)
    ctx->pc = 0x196cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1788), (uint8_t)GPR_U32(ctx, 0));
    // 0x196d00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x196d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196d04: 0x86430034  lh          $v1, 0x34($s2)
    ctx->pc = 0x196d04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x196d08: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x196D08u;
    {
        const bool branch_taken_0x196d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x196D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D08u;
        // 0x196d0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d08) {
            ctx->pc = 0x196D78u;
            goto label_196d78;
        }
    }
    ctx->pc = 0x196D10u;
    // 0x196d10: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x196D10u;
    {
        const bool branch_taken_0x196d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x196d10) {
            ctx->pc = 0x196D54u;
            goto label_196d54;
        }
    }
    ctx->pc = 0x196D18u;
    // 0x196d18: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x196D18u;
    {
        const bool branch_taken_0x196d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x196d18) {
            ctx->pc = 0x196D28u;
            goto label_196d28;
        }
    }
    ctx->pc = 0x196D20u;
    // 0x196d20: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x196D20u;
    {
        const bool branch_taken_0x196d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196d20) {
            ctx->pc = 0x196DACu;
            goto label_196dac;
        }
    }
    ctx->pc = 0x196D28u;
label_196d28:
    // 0x196d28: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x196D28u;
    {
        const bool branch_taken_0x196d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x196D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D28u;
        // 0x196d2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d28) {
            ctx->pc = 0x196DACu;
            goto label_196dac;
        }
    }
    ctx->pc = 0x196D30u;
    // 0x196d30: 0xc067c60  jal         func_19F180
    ctx->pc = 0x196D30u;
    SET_GPR_U32(ctx, 31, 0x196D38u);
    ctx->pc = 0x19F180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F180u, 0x196D30u, 0x196D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D38u;
label_196d38:
    // 0x196d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x196d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196d3c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196d40: 0x24846e10  addiu       $a0, $a0, 0x6E10
    ctx->pc = 0x196d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28176));
    // 0x196d44: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196D44u;
    SET_GPR_U32(ctx, 31, 0x196D4Cu);
    ctx->pc = 0x196D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D44u;
    // 0x196d48: 0xa24206fc  sb          $v0, 0x6FC($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1788), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196D44u, 0x196D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D4Cu;
label_196d4c:
    // 0x196d4c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x196D4Cu;
    {
        const bool branch_taken_0x196d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D4Cu;
        // 0x196d50: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d4c) {
            ctx->pc = 0x196DF0u;
            goto label_196df0;
        }
    }
    ctx->pc = 0x196D54u;
label_196d54:
    // 0x196d54: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x196D54u;
    {
        const bool branch_taken_0x196d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x196D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D54u;
        // 0x196d58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d54) {
            ctx->pc = 0x196DACu;
            goto label_196dac;
        }
    }
    ctx->pc = 0x196D5Cu;
    // 0x196d5c: 0xc067eec  jal         func_19FBB0
    ctx->pc = 0x196D5Cu;
    SET_GPR_U32(ctx, 31, 0x196D64u);
    ctx->pc = 0x19FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBB0u, 0x196D5Cu, 0x196D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D64u;
label_196d64:
    // 0x196d64: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196d68: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196D68u;
    SET_GPR_U32(ctx, 31, 0x196D70u);
    ctx->pc = 0x196D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D68u;
    // 0x196d6c: 0x24846e10  addiu       $a0, $a0, 0x6E10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196D68u, 0x196D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D70u;
label_196d70:
    // 0x196d70: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x196D70u;
    {
        const bool branch_taken_0x196d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196d70) {
            ctx->pc = 0x196DECu;
            goto label_196dec;
        }
    }
    ctx->pc = 0x196D78u;
label_196d78:
    // 0x196d78: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x196D78u;
    {
        const bool branch_taken_0x196d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x196d78) {
            ctx->pc = 0x196DACu;
            goto label_196dac;
        }
    }
    ctx->pc = 0x196D80u;
    // 0x196d80: 0x86420036  lh          $v0, 0x36($s2)
    ctx->pc = 0x196d80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x196d84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196D84u;
    {
        const bool branch_taken_0x196d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D84u;
        // 0x196d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d84) {
            ctx->pc = 0x196D94u;
            goto label_196d94;
        }
    }
    ctx->pc = 0x196D8Cu;
    // 0x196d8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x196D8Cu;
    {
        const bool branch_taken_0x196d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D8Cu;
        // 0x196d90: 0xa6400036  sh          $zero, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d8c) {
            ctx->pc = 0x196D98u;
            goto label_196d98;
        }
    }
    ctx->pc = 0x196D94u;
label_196d94:
    // 0x196d94: 0xa6420036  sh          $v0, 0x36($s2)
    ctx->pc = 0x196d94u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 2));
label_196d98:
    // 0x196d98: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x196d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x196d9c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x196d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x196da0: 0x82430036  lb          $v1, 0x36($s2)
    ctx->pc = 0x196da0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x196da4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x196da4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x196da8: 0xa023f1b4  sb          $v1, -0xE4C($at)
    ctx->pc = 0x196da8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963636), (uint8_t)GPR_U32(ctx, 3));
label_196dac:
    // 0x196dac: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x196DACu;
    {
        const bool branch_taken_0x196dac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x196DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196DACu;
        // 0x196db0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196dac) {
            ctx->pc = 0x196DE0u;
            goto label_196de0;
        }
    }
    ctx->pc = 0x196DB4u;
    // 0x196db4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x196db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196db8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x196db8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x196dbc: 0x26440034  addiu       $a0, $s2, 0x34
    ctx->pc = 0x196dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x196dc0: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x196dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x196dc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x196dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196dc8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x196dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196dcc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x196dccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196dd0: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x196dd0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196dd4: 0xc065948  jal         func_196520
    ctx->pc = 0x196DD4u;
    SET_GPR_U32(ctx, 31, 0x196DDCu);
    ctx->pc = 0x196DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196DD4u;
    // 0x196dd8: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x196DD4u, 0x196DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196DDCu;
label_196ddc:
    // 0x196ddc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x196ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_196de0:
    // 0x196de0: 0xc065bc8  jal         func_196F20
    ctx->pc = 0x196DE0u;
    SET_GPR_U32(ctx, 31, 0x196DE8u);
    ctx->pc = 0x196F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196F20u, 0x196DE0u, 0x196DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196DE8u;
label_196de8:
    // 0x196de8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x196de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196dec:
    // 0x196dec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x196decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_196df0:
    // 0x196df0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x196df0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196df4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x196df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196df8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x196df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196dfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x196dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196e00: 0x3e00008  jr          $ra
    ctx->pc = 0x196E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E00u;
        // 0x196e04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196E08u;
    // 0x196e08: 0x0  nop
    ctx->pc = 0x196e08u;
    // NOP
    // 0x196e0c: 0x0  nop
    ctx->pc = 0x196e0cu;
    // NOP
    ctx->pc = 0x196e10u;
}
