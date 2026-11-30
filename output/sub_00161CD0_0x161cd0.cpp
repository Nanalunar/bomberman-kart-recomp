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

// Function: sub_00161CD0
// Address: 0x161cd0 - 0x162020
void sub_00161CD0_0x161cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161CD0_0x161cd0");
#endif

    switch (ctx->pc) {
        case 0x161cf8u: goto label_161cf8;
        case 0x161d00u: goto label_161d00;
        case 0x161d24u: goto label_161d24;
        case 0x161d30u: goto label_161d30;
        case 0x161d50u: goto label_161d50;
        case 0x161d58u: goto label_161d58;
        case 0x161d74u: goto label_161d74;
        case 0x161d88u: goto label_161d88;
        case 0x161da4u: goto label_161da4;
        case 0x161db0u: goto label_161db0;
        case 0x161dc0u: goto label_161dc0;
        case 0x161e48u: goto label_161e48;
        case 0x161e50u: goto label_161e50;
        case 0x161f28u: goto label_161f28;
        case 0x161f78u: goto label_161f78;
        case 0x161f8cu: goto label_161f8c;
        case 0x161ffcu: goto label_161ffc;
        default: break;
    }

    ctx->pc = 0x161cd0u;

    // 0x161cd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x161cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x161cd4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x161cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x161cd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x161cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x161cdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x161cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x161ce0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x161ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x161ce4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x161ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x161ce8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x161ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x161cec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x161cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x161cf0: 0xc046658  jal         func_119960
    ctx->pc = 0x161CF0u;
    SET_GPR_U32(ctx, 31, 0x161CF8u);
    ctx->pc = 0x161CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CF0u;
    // 0x161cf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x161CF0u, 0x161CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CF8u;
label_161cf8:
    // 0x161cf8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x161CF8u;
    SET_GPR_U32(ctx, 31, 0x161D00u);
    ctx->pc = 0x161CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CF8u;
    // 0x161cfc: 0x29100  sll         $s2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x161CF8u, 0x161D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D00u;
label_161d00:
    // 0x161d00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x161d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161d04: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x161D04u;
    {
        const bool branch_taken_0x161d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x161D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D04u;
        // 0x161d08: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d04) {
            ctx->pc = 0x161D18u;
            goto label_161d18;
        }
    }
    ctx->pc = 0x161D0Cu;
    // 0x161d0c: 0x92031d38  lbu         $v1, 0x1D38($s0)
    ctx->pc = 0x161d0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7480)));
    // 0x161d10: 0x106000ba  beqz        $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x161D10u;
    {
        const bool branch_taken_0x161d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x161d10) {
            ctx->pc = 0x161FFCu;
            goto label_161ffc;
        }
    }
    ctx->pc = 0x161D18u;
label_161d18:
    // 0x161d18: 0x24130090  addiu       $s3, $zero, 0x90
    ctx->pc = 0x161d18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x161d1c: 0x24140018  addiu       $s4, $zero, 0x18
    ctx->pc = 0x161d1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x161d20: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x161d20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_161d24:
    // 0x161d24: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x161d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x161d28: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x161D28u;
    SET_GPR_U32(ctx, 31, 0x161D30u);
    ctx->pc = 0x161D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D28u;
    // 0x161d2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x161D28u, 0x161D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D30u;
label_161d30:
    // 0x161d30: 0x2623fffa  addiu       $v1, $s1, -0x6
    ctx->pc = 0x161d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
    // 0x161d34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x161d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x161d38: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x161D38u;
    {
        const bool branch_taken_0x161d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x161D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D38u;
        // 0x161d3c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d38) {
            ctx->pc = 0x161D7Cu;
            goto label_161d7c;
        }
    }
    ctx->pc = 0x161D40u;
    // 0x161d40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161D40u;
    {
        const bool branch_taken_0x161d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x161d40) {
            ctx->pc = 0x161D50u;
            goto label_161d50;
        }
    }
    ctx->pc = 0x161D48u;
    // 0x161d48: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x161D48u;
    {
        const bool branch_taken_0x161d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161d48) {
            ctx->pc = 0x161DA4u;
            goto label_161da4;
        }
    }
    ctx->pc = 0x161D50u;
label_161d50:
    // 0x161d50: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x161D50u;
    SET_GPR_U32(ctx, 31, 0x161D58u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x161D50u, 0x161D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D58u;
label_161d58:
    // 0x161d58: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x161d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x161d5c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x161d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x161d60: 0x9022f138  lbu         $v0, -0xEC8($at)
    ctx->pc = 0x161d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963512)));
    // 0x161d64: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x161D64u;
    {
        const bool branch_taken_0x161d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D64u;
        // 0x161d68: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d64) {
            ctx->pc = 0x161DA4u;
            goto label_161da4;
        }
    }
    ctx->pc = 0x161D6Cu;
    // 0x161d6c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x161D6Cu;
    SET_GPR_U32(ctx, 31, 0x161D74u);
    ctx->pc = 0x161D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D6Cu;
    // 0x161d70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x161D6Cu, 0x161D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D74u;
label_161d74:
    // 0x161d74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x161D74u;
    {
        const bool branch_taken_0x161d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161d74) {
            ctx->pc = 0x161DA4u;
            goto label_161da4;
        }
    }
    ctx->pc = 0x161D7Cu;
label_161d7c:
    // 0x161d7c: 0x0  nop
    ctx->pc = 0x161d7cu;
    // NOP
    // 0x161d80: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x161D80u;
    SET_GPR_U32(ctx, 31, 0x161D88u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x161D80u, 0x161D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D88u;
label_161d88:
    // 0x161d88: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x161d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x161d8c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x161d8cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x161d90: 0x9022f139  lbu         $v0, -0xEC7($at)
    ctx->pc = 0x161d90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963513)));
    // 0x161d94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161D94u;
    {
        const bool branch_taken_0x161d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D94u;
        // 0x161d98: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d94) {
            ctx->pc = 0x161DA4u;
            goto label_161da4;
        }
    }
    ctx->pc = 0x161D9Cu;
    // 0x161d9c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x161D9Cu;
    SET_GPR_U32(ctx, 31, 0x161DA4u);
    ctx->pc = 0x161DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D9Cu;
    // 0x161da0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x161D9Cu, 0x161DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DA4u;
label_161da4:
    // 0x161da4: 0x0  nop
    ctx->pc = 0x161da4u;
    // NOP
    // 0x161da8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x161DA8u;
    SET_GPR_U32(ctx, 31, 0x161DB0u);
    ctx->pc = 0x161DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161DA8u;
    // 0x161dac: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x161DA8u, 0x161DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DB0u;
label_161db0:
    // 0x161db0: 0x2134021  addu        $t0, $s0, $s3
    ctx->pc = 0x161db0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x161db4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x161db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x161db8: 0x25061b94  addiu       $a2, $t0, 0x1B94
    ctx->pc = 0x161db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 7060));
    // 0x161dbc: 0x0  nop
    ctx->pc = 0x161dbcu;
    // NOP
label_161dc0:
    // 0x161dc0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x161dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161dc4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x161dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x161dc8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x161dc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x161dcc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x161dccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x161dd0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x161dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x161dd4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x161dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x161dd8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x161DD8u;
    {
        const bool branch_taken_0x161dd8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x161DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161DD8u;
        // 0x161ddc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161dd8) {
            ctx->pc = 0x161DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161dc0;
        }
    }
    ctx->pc = 0x161DE0u;
    // 0x161de0: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x161de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x161de4: 0x2154821  addu        $t1, $s0, $s5
    ctx->pc = 0x161de4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x161de8: 0x85061b96  lh          $a2, 0x1B96($t0)
    ctx->pc = 0x161de8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 7062)));
    // 0x161dec: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x161decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x161df0: 0x84471cec  lh          $a3, 0x1CEC($v0)
    ctx->pc = 0x161df0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7404)));
    // 0x161df4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x161df4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x161df8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x161df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x161dfc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x161dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x161e00: 0x26730018  addiu       $s3, $s3, 0x18
    ctx->pc = 0x161e00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x161e04: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x161e04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x161e08: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x161e08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x161e0c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x161e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x161e10: 0x2a22000d  slti        $v0, $s1, 0xD
    ctx->pc = 0x161e10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x161e14: 0xa5061b96  sh          $a2, 0x1B96($t0)
    ctx->pc = 0x161e14u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 7062), (uint16_t)GPR_U32(ctx, 6));
    // 0x161e18: 0xa1251c9c  sb          $a1, 0x1C9C($t1)
    ctx->pc = 0x161e18u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7324), (uint8_t)GPR_U32(ctx, 5));
    // 0x161e1c: 0xa1251c9d  sb          $a1, 0x1C9D($t1)
    ctx->pc = 0x161e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7325), (uint8_t)GPR_U32(ctx, 5));
    // 0x161e20: 0xa1251c9e  sb          $a1, 0x1C9E($t1)
    ctx->pc = 0x161e20u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7326), (uint8_t)GPR_U32(ctx, 5));
    // 0x161e24: 0xa1241c9f  sb          $a0, 0x1C9F($t1)
    ctx->pc = 0x161e24u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7327), (uint8_t)GPR_U32(ctx, 4));
    // 0x161e28: 0xad231ca0  sw          $v1, 0x1CA0($t1)
    ctx->pc = 0x161e28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 7328), GPR_U32(ctx, 3));
    // 0x161e2c: 0xa1251c9c  sb          $a1, 0x1C9C($t1)
    ctx->pc = 0x161e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7324), (uint8_t)GPR_U32(ctx, 5));
    // 0x161e30: 0xa1251c9d  sb          $a1, 0x1C9D($t1)
    ctx->pc = 0x161e30u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7325), (uint8_t)GPR_U32(ctx, 5));
    // 0x161e34: 0xa1251c9e  sb          $a1, 0x1C9E($t1)
    ctx->pc = 0x161e34u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7326), (uint8_t)GPR_U32(ctx, 5));
    // 0x161e38: 0xa1241c9f  sb          $a0, 0x1C9F($t1)
    ctx->pc = 0x161e38u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7327), (uint8_t)GPR_U32(ctx, 4));
    // 0x161e3c: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x161E3Cu;
    {
        const bool branch_taken_0x161e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E3Cu;
        // 0x161e40: 0xad231ca0  sw          $v1, 0x1CA0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 7328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e3c) {
            ctx->pc = 0x161D24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161d24;
        }
    }
    ctx->pc = 0x161E44u;
    // 0x161e44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x161e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161e48:
    // 0x161e48: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x161E48u;
    SET_GPR_U32(ctx, 31, 0x161E50u);
    ctx->pc = 0x161E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E48u;
    // 0x161e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x161E48u, 0x161E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E50u;
label_161e50:
    // 0x161e50: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x161e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x161e54: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x161E54u;
    {
        const bool branch_taken_0x161e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E54u;
        // 0x161e58: 0x2113021  addu        $a2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e54) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161E5Cu;
    // 0x161e5c: 0x90c21d38  lbu         $v0, 0x1D38($a2)
    ctx->pc = 0x161e5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7480)));
    // 0x161e60: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x161E60u;
    {
        const bool branch_taken_0x161e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161e60) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161E68u;
    // 0x161e68: 0x90c41d75  lbu         $a0, 0x1D75($a2)
    ctx->pc = 0x161e68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7541)));
    // 0x161e6c: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x161e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x161e70: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x161E70u;
    {
        const bool branch_taken_0x161e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x161E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E70u;
        // 0x161e74: 0x24c21d75  addiu       $v0, $a2, 0x1D75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7541));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e70) {
            ctx->pc = 0x161E84u;
            goto label_161e84;
        }
    }
    ctx->pc = 0x161E78u;
    // 0x161e78: 0x28810029  slti        $at, $a0, 0x29
    ctx->pc = 0x161e78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x161e7c: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x161E7Cu;
    {
        const bool branch_taken_0x161e7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x161e7c) {
            ctx->pc = 0x161EE0u;
            goto label_161ee0;
        }
    }
    ctx->pc = 0x161E84u;
label_161e84:
    // 0x161e84: 0x0  nop
    ctx->pc = 0x161e84u;
    // NOP
    // 0x161e88: 0x80c31d69  lb          $v1, 0x1D69($a2)
    ctx->pc = 0x161e88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7529)));
    // 0x161e8c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x161e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x161e90: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x161e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x161e94: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161e98: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161e9c: 0xa0651ccc  sb          $a1, 0x1CCC($v1)
    ctx->pc = 0x161e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7372), (uint8_t)GPR_U32(ctx, 5));
    // 0x161ea0: 0x80c31d69  lb          $v1, 0x1D69($a2)
    ctx->pc = 0x161ea0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7529)));
    // 0x161ea4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161ea8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161eac: 0xa0651ccd  sb          $a1, 0x1CCD($v1)
    ctx->pc = 0x161eacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7373), (uint8_t)GPR_U32(ctx, 5));
    // 0x161eb0: 0x80c31d69  lb          $v1, 0x1D69($a2)
    ctx->pc = 0x161eb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7529)));
    // 0x161eb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161eb8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161ebc: 0xa0651cce  sb          $a1, 0x1CCE($v1)
    ctx->pc = 0x161ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7374), (uint8_t)GPR_U32(ctx, 5));
    // 0x161ec0: 0x80c31d69  lb          $v1, 0x1D69($a2)
    ctx->pc = 0x161ec0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7529)));
    // 0x161ec4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161ec8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161ecc: 0xa0651ccf  sb          $a1, 0x1CCF($v1)
    ctx->pc = 0x161eccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7375), (uint8_t)GPR_U32(ctx, 5));
    // 0x161ed0: 0x80c31d69  lb          $v1, 0x1D69($a2)
    ctx->pc = 0x161ed0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7529)));
    // 0x161ed4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161ed8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161edc: 0xac641cd0  sw          $a0, 0x1CD0($v1)
    ctx->pc = 0x161edcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7376), GPR_U32(ctx, 4));
label_161ee0:
    // 0x161ee0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x161ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161ee4: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x161EE4u;
    {
        const bool branch_taken_0x161ee4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x161EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161EE4u;
        // 0x161ee8: 0x2861007f  slti        $at, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ee4) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161EECu;
    // 0x161eec: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x161EECu;
    {
        const bool branch_taken_0x161eec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161eec) {
            ctx->pc = 0x161EFCu;
            goto label_161efc;
        }
    }
    ctx->pc = 0x161EF4u;
    // 0x161ef4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x161ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x161ef8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x161ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_161efc:
    // 0x161efc: 0x0  nop
    ctx->pc = 0x161efcu;
    // NOP
    // 0x161f00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x161f00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x161f04: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x161f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x161f08: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x161F08u;
    {
        const bool branch_taken_0x161f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161f08) {
            ctx->pc = 0x161E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161e48;
        }
    }
    ctx->pc = 0x161F10u;
    // 0x161f10: 0x82031d9c  lb          $v1, 0x1D9C($s0)
    ctx->pc = 0x161f10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7580)));
    // 0x161f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161f18: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x161F18u;
    {
        const bool branch_taken_0x161f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x161F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F18u;
        // 0x161f1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f18) {
            ctx->pc = 0x161F78u;
            goto label_161f78;
        }
    }
    ctx->pc = 0x161F20u;
    // 0x161f20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161f28:
    // 0x161f28: 0x8e021c20  lw          $v0, 0x1C20($s0)
    ctx->pc = 0x161f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7200)));
    // 0x161f2c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x161f2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x161f30: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x161f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x161f34: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x161F34u;
    {
        const bool branch_taken_0x161f34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x161F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F34u;
        // 0x161f38: 0x2041821  addu        $v1, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f34) {
            ctx->pc = 0x161F48u;
            goto label_161f48;
        }
    }
    ctx->pc = 0x161F3Cu;
    // 0x161f3c: 0x8c621d04  lw          $v0, 0x1D04($v1)
    ctx->pc = 0x161f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7428)));
    // 0x161f40: 0x2442fd00  addiu       $v0, $v0, -0x300
    ctx->pc = 0x161f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966528));
    // 0x161f44: 0xac621d04  sw          $v0, 0x1D04($v1)
    ctx->pc = 0x161f44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7428), GPR_U32(ctx, 2));
label_161f48:
    // 0x161f48: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x161f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x161f4c: 0x24431d04  addiu       $v1, $v0, 0x1D04
    ctx->pc = 0x161f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7428));
    // 0x161f50: 0x8c421d04  lw          $v0, 0x1D04($v0)
    ctx->pc = 0x161f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7428)));
    // 0x161f54: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x161F54u;
    {
        const bool branch_taken_0x161f54 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x161f54) {
            ctx->pc = 0x161F60u;
            goto label_161f60;
        }
    }
    ctx->pc = 0x161F5Cu;
    // 0x161f5c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x161f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_161f60:
    // 0x161f60: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x161f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x161f64: 0x28a20007  slti        $v0, $a1, 0x7
    ctx->pc = 0x161f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x161f68: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x161F68u;
    {
        const bool branch_taken_0x161f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F68u;
        // 0x161f6c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f68) {
            ctx->pc = 0x161F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161f28;
        }
    }
    ctx->pc = 0x161F70u;
    // 0x161f70: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x161F70u;
    {
        const bool branch_taken_0x161f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161f70) {
            ctx->pc = 0x161FE0u;
            goto label_161fe0;
        }
    }
    ctx->pc = 0x161F78u;
label_161f78:
    // 0x161f78: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x161F78u;
    {
        const bool branch_taken_0x161f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x161F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F78u;
        // 0x161f7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f78) {
            ctx->pc = 0x161FE0u;
            goto label_161fe0;
        }
    }
    ctx->pc = 0x161F80u;
    // 0x161f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f84: 0x2402fc00  addiu       $v0, $zero, -0x400
    ctx->pc = 0x161f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x161f88: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x161f88u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_161f8c:
    // 0x161f8c: 0x8e021c20  lw          $v0, 0x1C20($s0)
    ctx->pc = 0x161f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7200)));
    // 0x161f90: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x161f90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x161f94: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x161f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x161f98: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x161F98u;
    {
        const bool branch_taken_0x161f98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x161F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F98u;
        // 0x161f9c: 0x2041821  addu        $v1, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f98) {
            ctx->pc = 0x161FACu;
            goto label_161fac;
        }
    }
    ctx->pc = 0x161FA0u;
    // 0x161fa0: 0x8c621d04  lw          $v0, 0x1D04($v1)
    ctx->pc = 0x161fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7428)));
    // 0x161fa4: 0x2442fc00  addiu       $v0, $v0, -0x400
    ctx->pc = 0x161fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x161fa8: 0xac621d04  sw          $v0, 0x1D04($v1)
    ctx->pc = 0x161fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7428), GPR_U32(ctx, 2));
label_161fac:
    // 0x161fac: 0x0  nop
    ctx->pc = 0x161facu;
    // NOP
    // 0x161fb0: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x161fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x161fb4: 0x24431d04  addiu       $v1, $v0, 0x1D04
    ctx->pc = 0x161fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7428));
    // 0x161fb8: 0x8c421d04  lw          $v0, 0x1D04($v0)
    ctx->pc = 0x161fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7428)));
    // 0x161fbc: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x161fbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x161fc0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x161FC0u;
    {
        const bool branch_taken_0x161fc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161fc0) {
            ctx->pc = 0x161FCCu;
            goto label_161fcc;
        }
    }
    ctx->pc = 0x161FC8u;
    // 0x161fc8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x161fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_161fcc:
    // 0x161fcc: 0x0  nop
    ctx->pc = 0x161fccu;
    // NOP
    // 0x161fd0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x161fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x161fd4: 0x28c20007  slti        $v0, $a2, 0x7
    ctx->pc = 0x161fd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x161fd8: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x161FD8u;
    {
        const bool branch_taken_0x161fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161FD8u;
        // 0x161fdc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161fd8) {
            ctx->pc = 0x161F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161f8c;
        }
    }
    ctx->pc = 0x161FE0u;
label_161fe0:
    // 0x161fe0: 0x8e021c20  lw          $v0, 0x1C20($s0)
    ctx->pc = 0x161fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7200)));
    // 0x161fe4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161fe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x161fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161fec: 0x248418d0  addiu       $a0, $a0, 0x18D0
    ctx->pc = 0x161fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6352));
    // 0x161ff0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x161ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161ff4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x161FF4u;
    SET_GPR_U32(ctx, 31, 0x161FFCu);
    ctx->pc = 0x161FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161FF4u;
    // 0x161ff8: 0xae021c20  sw          $v0, 0x1C20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x161FF4u, 0x161FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161FFCu;
label_161ffc:
    // 0x161ffc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x161ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162000: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x162000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162004: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x162004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x162008: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x162008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16200c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16200cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162018: 0x3e00008  jr          $ra
    ctx->pc = 0x162018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162018u;
        // 0x16201c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162020u;
}
