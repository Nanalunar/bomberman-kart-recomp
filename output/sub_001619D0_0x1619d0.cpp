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

// Function: sub_001619D0
// Address: 0x1619d0 - 0x161cd0
void sub_001619D0_0x1619d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001619D0_0x1619d0");
#endif

    switch (ctx->pc) {
        case 0x1619f8u: goto label_1619f8;
        case 0x161a00u: goto label_161a00;
        case 0x161a24u: goto label_161a24;
        case 0x161a30u: goto label_161a30;
        case 0x161a38u: goto label_161a38;
        case 0x161a60u: goto label_161a60;
        case 0x161a68u: goto label_161a68;
        case 0x161a78u: goto label_161a78;
        case 0x161aecu: goto label_161aec;
        case 0x161af4u: goto label_161af4;
        case 0x161bc8u: goto label_161bc8;
        case 0x161c18u: goto label_161c18;
        case 0x161c28u: goto label_161c28;
        case 0x161c40u: goto label_161c40;
        case 0x161cacu: goto label_161cac;
        default: break;
    }

    ctx->pc = 0x1619d0u;

    // 0x1619d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1619d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1619d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1619d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1619d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1619d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1619dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1619dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1619e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1619e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1619e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1619e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1619e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1619e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1619ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1619ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1619f0: 0xc046658  jal         func_119960
    ctx->pc = 0x1619F0u;
    SET_GPR_U32(ctx, 31, 0x1619F8u);
    ctx->pc = 0x1619F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619F0u;
    // 0x1619f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1619F0u, 0x1619F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619F8u;
label_1619f8:
    // 0x1619f8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1619F8u;
    SET_GPR_U32(ctx, 31, 0x161A00u);
    ctx->pc = 0x1619FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619F8u;
    // 0x1619fc: 0x29100  sll         $s2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1619F8u, 0x161A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A00u;
label_161a00:
    // 0x161a00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x161a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161a04: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x161A04u;
    {
        const bool branch_taken_0x161a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x161A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A04u;
        // 0x161a08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a04) {
            ctx->pc = 0x161A18u;
            goto label_161a18;
        }
    }
    ctx->pc = 0x161A0Cu;
    // 0x161a0c: 0x92031d38  lbu         $v1, 0x1D38($s0)
    ctx->pc = 0x161a0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7480)));
    // 0x161a10: 0x146000a6  bnez        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x161A10u;
    {
        const bool branch_taken_0x161a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x161a10) {
            ctx->pc = 0x161CACu;
            goto label_161cac;
        }
    }
    ctx->pc = 0x161A18u;
label_161a18:
    // 0x161a18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x161a18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161a1c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x161a1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161a20: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x161a20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161a24:
    // 0x161a24: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x161a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x161a28: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x161A28u;
    SET_GPR_U32(ctx, 31, 0x161A30u);
    ctx->pc = 0x161A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A28u;
    // 0x161a2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x161A28u, 0x161A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A30u;
label_161a30:
    // 0x161a30: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x161A30u;
    SET_GPR_U32(ctx, 31, 0x161A38u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x161A30u, 0x161A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A38u;
label_161a38:
    // 0x161a38: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x161a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x161a3c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x161a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x161a40: 0x9022f13a  lbu         $v0, -0xEC6($at)
    ctx->pc = 0x161a40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963514)));
    // 0x161a44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161A44u;
    {
        const bool branch_taken_0x161a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161a44) {
            ctx->pc = 0x161A60u;
            goto label_161a60;
        }
    }
    ctx->pc = 0x161A4Cu;
    // 0x161a4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x161a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x161a50: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161A50u;
    {
        const bool branch_taken_0x161a50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x161A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A50u;
        // 0x161a54: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a50) {
            ctx->pc = 0x161A60u;
            goto label_161a60;
        }
    }
    ctx->pc = 0x161A58u;
    // 0x161a58: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x161A58u;
    SET_GPR_U32(ctx, 31, 0x161A60u);
    ctx->pc = 0x161A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A58u;
    // 0x161a5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x161A58u, 0x161A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A60u;
label_161a60:
    // 0x161a60: 0xc050acc  jal         func_142B30
    ctx->pc = 0x161A60u;
    SET_GPR_U32(ctx, 31, 0x161A68u);
    ctx->pc = 0x161A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A60u;
    // 0x161a64: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x161A60u, 0x161A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A68u;
label_161a68:
    // 0x161a68: 0x2134021  addu        $t0, $s0, $s3
    ctx->pc = 0x161a68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x161a6c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x161a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x161a70: 0x25061b48  addiu       $a2, $t0, 0x1B48
    ctx->pc = 0x161a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 6984));
    // 0x161a74: 0x0  nop
    ctx->pc = 0x161a74u;
    // NOP
label_161a78:
    // 0x161a78: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x161a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161a7c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x161a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x161a80: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x161a80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x161a84: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x161a84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x161a88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x161a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x161a8c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x161a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x161a90: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x161A90u;
    {
        const bool branch_taken_0x161a90 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x161A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A90u;
        // 0x161a94: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a90) {
            ctx->pc = 0x161A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a78;
        }
    }
    ctx->pc = 0x161A98u;
    // 0x161a98: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x161a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x161a9c: 0x2154821  addu        $t1, $s0, $s5
    ctx->pc = 0x161a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x161aa0: 0x85061b4a  lh          $a2, 0x1B4A($t0)
    ctx->pc = 0x161aa0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6986)));
    // 0x161aa4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x161aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x161aa8: 0x84471c08  lh          $a3, 0x1C08($v0)
    ctx->pc = 0x161aa8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7176)));
    // 0x161aac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x161aacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x161ab0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x161ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x161ab4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x161ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x161ab8: 0x26730018  addiu       $s3, $s3, 0x18
    ctx->pc = 0x161ab8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x161abc: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x161abcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x161ac0: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x161ac0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x161ac4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x161ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x161ac8: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x161ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x161acc: 0xa5061b4a  sh          $a2, 0x1B4A($t0)
    ctx->pc = 0x161accu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 6986), (uint16_t)GPR_U32(ctx, 6));
    // 0x161ad0: 0xa1251bd8  sb          $a1, 0x1BD8($t1)
    ctx->pc = 0x161ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7128), (uint8_t)GPR_U32(ctx, 5));
    // 0x161ad4: 0xa1251bd9  sb          $a1, 0x1BD9($t1)
    ctx->pc = 0x161ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7129), (uint8_t)GPR_U32(ctx, 5));
    // 0x161ad8: 0xa1251bda  sb          $a1, 0x1BDA($t1)
    ctx->pc = 0x161ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7130), (uint8_t)GPR_U32(ctx, 5));
    // 0x161adc: 0xa1241bdb  sb          $a0, 0x1BDB($t1)
    ctx->pc = 0x161adcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7131), (uint8_t)GPR_U32(ctx, 4));
    // 0x161ae0: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x161AE0u;
    {
        const bool branch_taken_0x161ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AE0u;
        // 0x161ae4: 0xad231bdc  sw          $v1, 0x1BDC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 7132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ae0) {
            ctx->pc = 0x161A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a24;
        }
    }
    ctx->pc = 0x161AE8u;
    // 0x161ae8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x161ae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161aec:
    // 0x161aec: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x161AECu;
    SET_GPR_U32(ctx, 31, 0x161AF4u);
    ctx->pc = 0x161AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161AECu;
    // 0x161af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x161AECu, 0x161AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161AF4u;
label_161af4:
    // 0x161af4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x161af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x161af8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x161AF8u;
    {
        const bool branch_taken_0x161af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AF8u;
        // 0x161afc: 0x2113021  addu        $a2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161af8) {
            ctx->pc = 0x161B9Cu;
            goto label_161b9c;
        }
    }
    ctx->pc = 0x161B00u;
    // 0x161b00: 0x90c21d38  lbu         $v0, 0x1D38($a2)
    ctx->pc = 0x161b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7480)));
    // 0x161b04: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x161B04u;
    {
        const bool branch_taken_0x161b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161b04) {
            ctx->pc = 0x161B9Cu;
            goto label_161b9c;
        }
    }
    ctx->pc = 0x161B0Cu;
    // 0x161b0c: 0x90c41d5c  lbu         $a0, 0x1D5C($a2)
    ctx->pc = 0x161b0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7516)));
    // 0x161b10: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x161b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x161b14: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x161B14u;
    {
        const bool branch_taken_0x161b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x161B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B14u;
        // 0x161b18: 0x24c21d5c  addiu       $v0, $a2, 0x1D5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b14) {
            ctx->pc = 0x161B28u;
            goto label_161b28;
        }
    }
    ctx->pc = 0x161B1Cu;
    // 0x161b1c: 0x28810029  slti        $at, $a0, 0x29
    ctx->pc = 0x161b1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x161b20: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x161B20u;
    {
        const bool branch_taken_0x161b20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x161b20) {
            ctx->pc = 0x161B80u;
            goto label_161b80;
        }
    }
    ctx->pc = 0x161B28u;
label_161b28:
    // 0x161b28: 0x80c31d50  lb          $v1, 0x1D50($a2)
    ctx->pc = 0x161b28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7504)));
    // 0x161b2c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x161b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x161b30: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x161b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x161b34: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161b38: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161b3c: 0xa0651bd8  sb          $a1, 0x1BD8($v1)
    ctx->pc = 0x161b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7128), (uint8_t)GPR_U32(ctx, 5));
    // 0x161b40: 0x80c31d50  lb          $v1, 0x1D50($a2)
    ctx->pc = 0x161b40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7504)));
    // 0x161b44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161b48: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161b4c: 0xa0651bd9  sb          $a1, 0x1BD9($v1)
    ctx->pc = 0x161b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7129), (uint8_t)GPR_U32(ctx, 5));
    // 0x161b50: 0x80c31d50  lb          $v1, 0x1D50($a2)
    ctx->pc = 0x161b50u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7504)));
    // 0x161b54: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161b58: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161b5c: 0xa0651bda  sb          $a1, 0x1BDA($v1)
    ctx->pc = 0x161b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7130), (uint8_t)GPR_U32(ctx, 5));
    // 0x161b60: 0x80c31d50  lb          $v1, 0x1D50($a2)
    ctx->pc = 0x161b60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7504)));
    // 0x161b64: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161b68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161b6c: 0xa0651bdb  sb          $a1, 0x1BDB($v1)
    ctx->pc = 0x161b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7131), (uint8_t)GPR_U32(ctx, 5));
    // 0x161b70: 0x80c31d50  lb          $v1, 0x1D50($a2)
    ctx->pc = 0x161b70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7504)));
    // 0x161b74: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x161b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161b78: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x161b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x161b7c: 0xac641bdc  sw          $a0, 0x1BDC($v1)
    ctx->pc = 0x161b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7132), GPR_U32(ctx, 4));
label_161b80:
    // 0x161b80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x161b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161b84: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x161B84u;
    {
        const bool branch_taken_0x161b84 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x161B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B84u;
        // 0x161b88: 0x2861007f  slti        $at, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b84) {
            ctx->pc = 0x161B9Cu;
            goto label_161b9c;
        }
    }
    ctx->pc = 0x161B8Cu;
    // 0x161b8c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x161B8Cu;
    {
        const bool branch_taken_0x161b8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161b8c) {
            ctx->pc = 0x161B9Cu;
            goto label_161b9c;
        }
    }
    ctx->pc = 0x161B94u;
    // 0x161b94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x161b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x161b98: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x161b98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_161b9c:
    // 0x161b9c: 0x0  nop
    ctx->pc = 0x161b9cu;
    // NOP
    // 0x161ba0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x161ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x161ba4: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x161ba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x161ba8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x161BA8u;
    {
        const bool branch_taken_0x161ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161ba8) {
            ctx->pc = 0x161AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161aec;
        }
    }
    ctx->pc = 0x161BB0u;
    // 0x161bb0: 0x82031d9b  lb          $v1, 0x1D9B($s0)
    ctx->pc = 0x161bb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7579)));
    // 0x161bb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161bb8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x161BB8u;
    {
        const bool branch_taken_0x161bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x161BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BB8u;
        // 0x161bbc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161bb8) {
            ctx->pc = 0x161C18u;
            goto label_161c18;
        }
    }
    ctx->pc = 0x161BC0u;
    // 0x161bc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161bc8:
    // 0x161bc8: 0x8e021b44  lw          $v0, 0x1B44($s0)
    ctx->pc = 0x161bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6980)));
    // 0x161bcc: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x161bccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x161bd0: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x161bd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x161bd4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x161BD4u;
    {
        const bool branch_taken_0x161bd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x161BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BD4u;
        // 0x161bd8: 0x2041821  addu        $v1, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161bd4) {
            ctx->pc = 0x161BE8u;
            goto label_161be8;
        }
    }
    ctx->pc = 0x161BDCu;
    // 0x161bdc: 0x8c621c08  lw          $v0, 0x1C08($v1)
    ctx->pc = 0x161bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7176)));
    // 0x161be0: 0x2442fd00  addiu       $v0, $v0, -0x300
    ctx->pc = 0x161be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966528));
    // 0x161be4: 0xac621c08  sw          $v0, 0x1C08($v1)
    ctx->pc = 0x161be4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7176), GPR_U32(ctx, 2));
label_161be8:
    // 0x161be8: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x161be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x161bec: 0x24431c08  addiu       $v1, $v0, 0x1C08
    ctx->pc = 0x161becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7176));
    // 0x161bf0: 0x8c421c08  lw          $v0, 0x1C08($v0)
    ctx->pc = 0x161bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7176)));
    // 0x161bf4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x161BF4u;
    {
        const bool branch_taken_0x161bf4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x161bf4) {
            ctx->pc = 0x161C00u;
            goto label_161c00;
        }
    }
    ctx->pc = 0x161BFCu;
    // 0x161bfc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x161bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_161c00:
    // 0x161c00: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x161c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x161c04: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x161c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x161c08: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x161C08u;
    {
        const bool branch_taken_0x161c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C08u;
        // 0x161c0c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c08) {
            ctx->pc = 0x161BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161bc8;
        }
    }
    ctx->pc = 0x161C10u;
    // 0x161c10: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x161C10u;
    {
        const bool branch_taken_0x161c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161c10) {
            ctx->pc = 0x161C90u;
            goto label_161c90;
        }
    }
    ctx->pc = 0x161C18u;
label_161c18:
    // 0x161c18: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x161C18u;
    {
        const bool branch_taken_0x161c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161c18) {
            ctx->pc = 0x161C90u;
            goto label_161c90;
        }
    }
    ctx->pc = 0x161C20u;
    // 0x161c20: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x161C20u;
    SET_GPR_U32(ctx, 31, 0x161C28u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x161C20u, 0x161C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C28u;
label_161c28:
    // 0x161c28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x161c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161c2c: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x161C2Cu;
    {
        const bool branch_taken_0x161c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x161C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C2Cu;
        // 0x161c30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c2c) {
            ctx->pc = 0x161C90u;
            goto label_161c90;
        }
    }
    ctx->pc = 0x161C34u;
    // 0x161c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161c38: 0x2402fc00  addiu       $v0, $zero, -0x400
    ctx->pc = 0x161c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x161c3c: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x161c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_161c40:
    // 0x161c40: 0x8e021b44  lw          $v0, 0x1B44($s0)
    ctx->pc = 0x161c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6980)));
    // 0x161c44: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x161c44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x161c48: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x161c48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x161c4c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x161C4Cu;
    {
        const bool branch_taken_0x161c4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x161C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C4Cu;
        // 0x161c50: 0x2041821  addu        $v1, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c4c) {
            ctx->pc = 0x161C60u;
            goto label_161c60;
        }
    }
    ctx->pc = 0x161C54u;
    // 0x161c54: 0x8c621c08  lw          $v0, 0x1C08($v1)
    ctx->pc = 0x161c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7176)));
    // 0x161c58: 0x2442fc00  addiu       $v0, $v0, -0x400
    ctx->pc = 0x161c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x161c5c: 0xac621c08  sw          $v0, 0x1C08($v1)
    ctx->pc = 0x161c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7176), GPR_U32(ctx, 2));
label_161c60:
    // 0x161c60: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x161c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x161c64: 0x24431c08  addiu       $v1, $v0, 0x1C08
    ctx->pc = 0x161c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7176));
    // 0x161c68: 0x8c421c08  lw          $v0, 0x1C08($v0)
    ctx->pc = 0x161c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7176)));
    // 0x161c6c: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x161c6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x161c70: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x161C70u;
    {
        const bool branch_taken_0x161c70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x161c70) {
            ctx->pc = 0x161C7Cu;
            goto label_161c7c;
        }
    }
    ctx->pc = 0x161C78u;
    // 0x161c78: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x161c78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_161c7c:
    // 0x161c7c: 0x0  nop
    ctx->pc = 0x161c7cu;
    // NOP
    // 0x161c80: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x161c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x161c84: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x161c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x161c88: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x161C88u;
    {
        const bool branch_taken_0x161c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C88u;
        // 0x161c8c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c88) {
            ctx->pc = 0x161C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161c40;
        }
    }
    ctx->pc = 0x161C90u;
label_161c90:
    // 0x161c90: 0x8e021b44  lw          $v0, 0x1B44($s0)
    ctx->pc = 0x161c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6980)));
    // 0x161c94: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161c98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x161c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161c9c: 0x24841820  addiu       $a0, $a0, 0x1820
    ctx->pc = 0x161c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6176));
    // 0x161ca0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x161ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x161ca4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x161CA4u;
    SET_GPR_U32(ctx, 31, 0x161CACu);
    ctx->pc = 0x161CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CA4u;
    // 0x161ca8: 0xae021b44  sw          $v0, 0x1B44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x161CA4u, 0x161CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CACu;
label_161cac:
    // 0x161cac: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x161cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x161cb0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x161cb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x161cb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x161cb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x161cb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x161cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161cbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x161cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161cc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x161cc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161cc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x161CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CC8u;
        // 0x161ccc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161CD0u;
}
