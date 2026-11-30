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

// Function: sub_00154EF0
// Address: 0x154ef0 - 0x155b00
void sub_00154EF0_0x154ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154EF0_0x154ef0");
#endif

    switch (ctx->pc) {
        case 0x154f30u: goto label_154f30;
        case 0x154f3cu: goto label_154f3c;
        case 0x154f44u: goto label_154f44;
        case 0x154f60u: goto label_154f60;
        case 0x15500cu: goto label_15500c;
        case 0x15501cu: goto label_15501c;
        case 0x155024u: goto label_155024;
        case 0x155050u: goto label_155050;
        case 0x155060u: goto label_155060;
        case 0x15506cu: goto label_15506c;
        case 0x155074u: goto label_155074;
        case 0x155090u: goto label_155090;
        case 0x15512cu: goto label_15512c;
        case 0x155138u: goto label_155138;
        case 0x155140u: goto label_155140;
        case 0x155160u: goto label_155160;
        case 0x1551fcu: goto label_1551fc;
        case 0x155204u: goto label_155204;
        case 0x155220u: goto label_155220;
        case 0x1552c4u: goto label_1552c4;
        case 0x155308u: goto label_155308;
        case 0x155340u: goto label_155340;
        case 0x155354u: goto label_155354;
        case 0x15535cu: goto label_15535c;
        case 0x155378u: goto label_155378;
        case 0x155420u: goto label_155420;
        case 0x155460u: goto label_155460;
        case 0x155470u: goto label_155470;
        case 0x155484u: goto label_155484;
        case 0x15548cu: goto label_15548c;
        case 0x1554a8u: goto label_1554a8;
        case 0x15554cu: goto label_15554c;
        case 0x15558cu: goto label_15558c;
        case 0x155598u: goto label_155598;
        case 0x1555a4u: goto label_1555a4;
        case 0x1555acu: goto label_1555ac;
        case 0x1555c8u: goto label_1555c8;
        case 0x15566cu: goto label_15566c;
        case 0x155678u: goto label_155678;
        case 0x155680u: goto label_155680;
        case 0x15569cu: goto label_15569c;
        case 0x155704u: goto label_155704;
        case 0x1557e8u: goto label_1557e8;
        case 0x1557f4u: goto label_1557f4;
        case 0x1557fcu: goto label_1557fc;
        case 0x155818u: goto label_155818;
        case 0x155880u: goto label_155880;
        case 0x155938u: goto label_155938;
        case 0x155944u: goto label_155944;
        case 0x15594cu: goto label_15594c;
        case 0x15597cu: goto label_15597c;
        case 0x155a08u: goto label_155a08;
        case 0x155ac0u: goto label_155ac0;
        default: break;
    }

    ctx->pc = 0x154ef0u;

    // 0x154ef0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x154ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x154ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x154ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154ef8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x154ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x154efc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x154efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x154f00: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x154f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x154f04: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x154f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x154f08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x154f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x154f0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x154f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x154f10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x154f14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x154f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x154f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154f1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x154f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x154f20: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x154f20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x154f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x154f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154f28: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x154F28u;
    SET_GPR_U32(ctx, 31, 0x154F30u);
    ctx->pc = 0x154F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154F28u;
    // 0x154f2c: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x154F28u, 0x154F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154F30u;
label_154f30:
    // 0x154f30: 0x8e0515ac  lw          $a1, 0x15AC($s0)
    ctx->pc = 0x154f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154f34: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x154F34u;
    SET_GPR_U32(ctx, 31, 0x154F3Cu);
    ctx->pc = 0x154F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154F34u;
    // 0x154f38: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x154F34u, 0x154F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154F3Cu;
label_154f3c:
    // 0x154f3c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x154F3Cu;
    SET_GPR_U32(ctx, 31, 0x154F44u);
    ctx->pc = 0x154F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154F3Cu;
    // 0x154f40: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x154F3Cu, 0x154F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154F44u;
label_154f44:
    // 0x154f44: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x154f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154f48: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x154f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154f4c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x154f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x154f50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x154f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154f54: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x154f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154f58: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x154f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x154f5c: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x154f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_154f60:
    // 0x154f60: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x154f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x154f64: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x154f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x154f68: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x154f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x154f6c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x154f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x154f70: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x154f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x154f74: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x154f74u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x154f78: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x154F78u;
    {
        const bool branch_taken_0x154f78 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x154F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154F78u;
        // 0x154f7c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154f78) {
            ctx->pc = 0x154F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154f60;
        }
    }
    ctx->pc = 0x154F80u;
    // 0x154f80: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x154f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154f84: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x154f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154f88: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x154f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x154f8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x154f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154f90: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x154f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x154f94: 0xa0440618  sb          $a0, 0x618($v0)
    ctx->pc = 0x154f94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 4));
    // 0x154f98: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x154f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154f9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x154f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154fa0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x154fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x154fa4: 0xa0440619  sb          $a0, 0x619($v0)
    ctx->pc = 0x154fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 4));
    // 0x154fa8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x154fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154fac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x154facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154fb0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x154fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x154fb4: 0xa044061a  sb          $a0, 0x61A($v0)
    ctx->pc = 0x154fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 4));
    // 0x154fb8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x154fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154fbc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x154fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154fc0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x154fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x154fc4: 0xa044061b  sb          $a0, 0x61B($v0)
    ctx->pc = 0x154fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 4));
    // 0x154fc8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x154fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154fcc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x154fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x154fd0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x154fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x154fd4: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x154fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x154fd8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x154fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x154fdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x154fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x154fe0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x154fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x154fe4: 0x8e0215ac  lw          $v0, 0x15AC($s0)
    ctx->pc = 0x154fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154fe8: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x154fe8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x154fec: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x154FECu;
    {
        const bool branch_taken_0x154fec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x154FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154FECu;
        // 0x154ff0: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154fec) {
            ctx->pc = 0x155028u;
            goto label_155028;
        }
    }
    ctx->pc = 0x154FF4u;
    // 0x154ff4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x154ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x154ff8: 0x246339e0  addiu       $v1, $v1, 0x39E0
    ctx->pc = 0x154ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14816));
    // 0x154ffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155000: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x155000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155004: 0x400008  jr          $v0
    ctx->pc = 0x155004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15500Cu: goto label_15500c;
            case 0x15501Cu: goto label_15501c;
            case 0x155024u: goto label_155024;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155004u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15500Cu;
label_15500c:
    // 0x15500c: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x15500cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155010: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x155010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155014: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x155014u;
    {
        const bool branch_taken_0x155014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155014u;
        // 0x155018: 0x30520007  andi        $s2, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x155014) {
            ctx->pc = 0x155028u;
            goto label_155028;
        }
    }
    ctx->pc = 0x15501Cu;
label_15501c:
    // 0x15501c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15501Cu;
    {
        const bool branch_taken_0x15501c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15501Cu;
        // 0x155020: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15501c) {
            ctx->pc = 0x155028u;
            goto label_155028;
        }
    }
    ctx->pc = 0x155024u;
label_155024:
    // 0x155024: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x155024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_155028:
    // 0x155028: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x155028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15502c: 0x1222010c  beq         $s1, $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x15502Cu;
    {
        const bool branch_taken_0x15502c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x155030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15502Cu;
        // 0x155030: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15502c) {
            ctx->pc = 0x155460u;
            goto label_155460;
        }
    }
    ctx->pc = 0x155034u;
    // 0x155034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x155034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155038: 0x122200b3  beq         $s1, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x155038u;
    {
        const bool branch_taken_0x155038 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x15503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155038u;
        // 0x15503c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155038) {
            ctx->pc = 0x155308u;
            goto label_155308;
        }
    }
    ctx->pc = 0x155040u;
    // 0x155040: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x155040u;
    {
        const bool branch_taken_0x155040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x155044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155040u;
        // 0x155044: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155040) {
            ctx->pc = 0x155050u;
            goto label_155050;
        }
    }
    ctx->pc = 0x155048u;
    // 0x155048: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x155048u;
    {
        const bool branch_taken_0x155048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155048) {
            ctx->pc = 0x155588u;
            goto label_155588;
        }
    }
    ctx->pc = 0x155050u;
label_155050:
    // 0x155050: 0x8e140014  lw          $s4, 0x14($s0)
    ctx->pc = 0x155050u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155054: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155058: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x155058u;
    SET_GPR_U32(ctx, 31, 0x155060u);
    ctx->pc = 0x15505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155058u;
    // 0x15505c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x155058u, 0x155060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155060u;
label_155060:
    // 0x155060: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155064: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x155064u;
    SET_GPR_U32(ctx, 31, 0x15506Cu);
    ctx->pc = 0x155068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155064u;
    // 0x155068: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x155064u, 0x15506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15506Cu;
label_15506c:
    // 0x15506c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15506Cu;
    SET_GPR_U32(ctx, 31, 0x155074u);
    ctx->pc = 0x155070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15506Cu;
    // 0x155070: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15506Cu, 0x155074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155074u;
label_155074:
    // 0x155074: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x155074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155078: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15507c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15507cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155084: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x155084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155088: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x15508c: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x15508cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_155090:
    // 0x155090: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x155090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155094: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x155094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x155098: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x155098u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15509c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15509cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1550a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1550a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1550a4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1550a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1550a8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1550A8u;
    {
        const bool branch_taken_0x1550a8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1550ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1550A8u;
        // 0x1550ac: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1550a8) {
            ctx->pc = 0x155090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155090;
        }
    }
    ctx->pc = 0x1550B0u;
    // 0x1550b0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x1550b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1550b4: 0x32750001  andi        $s5, $s3, 0x1
    ctx->pc = 0x1550b4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1550b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1550b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1550bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1550bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1550c0: 0x55280b  movn        $a1, $v0, $s5
    ctx->pc = 0x1550c0u;
    if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x1550c4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1550c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1550c8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1550c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1550cc: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x1550ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x1550d0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1550d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1550d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1550d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1550d8: 0xa0470618  sb          $a3, 0x618($v0)
    ctx->pc = 0x1550d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 7));
    // 0x1550dc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1550dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1550e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1550e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1550e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1550e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1550e8: 0xa0470619  sb          $a3, 0x619($v0)
    ctx->pc = 0x1550e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 7));
    // 0x1550ec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1550ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1550f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1550f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1550f4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1550f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1550f8: 0xa047061a  sb          $a3, 0x61A($v0)
    ctx->pc = 0x1550f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 7));
    // 0x1550fc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1550fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155100: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155104: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155108: 0xa047061b  sb          $a3, 0x61B($v0)
    ctx->pc = 0x155108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 7));
    // 0x15510c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15510cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155110: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155114: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155118: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x155118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x15511c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15511cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155120: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155124: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x155124u;
    SET_GPR_U32(ctx, 31, 0x15512Cu);
    ctx->pc = 0x155128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155124u;
    // 0x155128: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x155124u, 0x15512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15512Cu;
label_15512c:
    // 0x15512c: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x15512cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155130: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x155130u;
    SET_GPR_U32(ctx, 31, 0x155138u);
    ctx->pc = 0x155134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155130u;
    // 0x155134: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x155130u, 0x155138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155138u;
label_155138:
    // 0x155138: 0xc050acc  jal         func_142B30
    ctx->pc = 0x155138u;
    SET_GPR_U32(ctx, 31, 0x155140u);
    ctx->pc = 0x15513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155138u;
    // 0x15513c: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x155138u, 0x155140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155140u;
label_155140:
    // 0x155140: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x155140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155144: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155148: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x155148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15514c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155150: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x155150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155154: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155158: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x155158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x15515c: 0x0  nop
    ctx->pc = 0x15515cu;
    // NOP
label_155160:
    // 0x155160: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x155160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155164: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x155164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x155168: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x155168u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15516c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15516cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x155170: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x155170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x155174: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x155174u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x155178: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x155178u;
    {
        const bool branch_taken_0x155178 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155178u;
        // 0x15517c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155178) {
            ctx->pc = 0x155160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155160;
        }
    }
    ctx->pc = 0x155180u;
    // 0x155180: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155184: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x155184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155188: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x155188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15518c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15518cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155190: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155194: 0xa0440618  sb          $a0, 0x618($v0)
    ctx->pc = 0x155194u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 4));
    // 0x155198: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15519c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15519cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1551a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1551a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1551a4: 0xa0440619  sb          $a0, 0x619($v0)
    ctx->pc = 0x1551a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 4));
    // 0x1551a8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1551a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1551ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1551acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1551b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1551b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1551b4: 0xa044061a  sb          $a0, 0x61A($v0)
    ctx->pc = 0x1551b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 4));
    // 0x1551b8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1551b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1551bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1551bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1551c0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1551c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1551c4: 0xa044061b  sb          $a0, 0x61B($v0)
    ctx->pc = 0x1551c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 4));
    // 0x1551c8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1551c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1551cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1551ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1551d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1551d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1551d4: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x1551d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x1551d8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1551d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1551dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1551dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1551e0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1551e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1551e4: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x1551e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x1551e8: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x1551e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1551ec: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1551ECu;
    {
        const bool branch_taken_0x1551ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1551F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1551ECu;
        // 0x1551f0: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1551ec) {
            ctx->pc = 0x1552A4u;
            goto label_1552a4;
        }
    }
    ctx->pc = 0x1551F4u;
    // 0x1551f4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1551F4u;
    SET_GPR_U32(ctx, 31, 0x1551FCu);
    ctx->pc = 0x1551F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1551F4u;
    // 0x1551f8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1551F4u, 0x1551FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1551FCu;
label_1551fc:
    // 0x1551fc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1551FCu;
    SET_GPR_U32(ctx, 31, 0x155204u);
    ctx->pc = 0x155200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1551FCu;
    // 0x155200: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1551FCu, 0x155204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155204u;
label_155204:
    // 0x155204: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x155204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155208: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15520c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15520cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155214: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x155214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155218: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x15521c: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x15521cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_155220:
    // 0x155220: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x155220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155224: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x155224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x155228: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x155228u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15522c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15522cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x155230: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x155230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x155234: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x155234u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x155238: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x155238u;
    {
        const bool branch_taken_0x155238 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155238u;
        // 0x15523c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155238) {
            ctx->pc = 0x155220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155220;
        }
    }
    ctx->pc = 0x155240u;
    // 0x155240: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155244: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x155244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155248: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x155248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15524c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15524cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155250: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155254: 0xa0440618  sb          $a0, 0x618($v0)
    ctx->pc = 0x155254u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 4));
    // 0x155258: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15525c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15525cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155260: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155264: 0xa0440619  sb          $a0, 0x619($v0)
    ctx->pc = 0x155264u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 4));
    // 0x155268: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15526c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15526cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155270: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155274: 0xa044061a  sb          $a0, 0x61A($v0)
    ctx->pc = 0x155274u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 4));
    // 0x155278: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15527c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15527cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155280: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155284: 0xa044061b  sb          $a0, 0x61B($v0)
    ctx->pc = 0x155284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 4));
    // 0x155288: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15528c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15528cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155290: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155294: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x155294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x155298: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15529c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1552a0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1552a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_1552a4:
    // 0x1552a4: 0x0  nop
    ctx->pc = 0x1552a4u;
    // NOP
    // 0x1552a8: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x1552a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x1552ac: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x1552acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1552b0: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x1552b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1552b4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1552b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1552b8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1552b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1552bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1552BCu;
    {
        const bool branch_taken_0x1552bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1552C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1552BCu;
        // 0x1552c0: 0x22240  sll         $a0, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1552bc) {
            ctx->pc = 0x1552E0u;
            goto label_1552e0;
        }
    }
    ctx->pc = 0x1552C4u;
label_1552c4:
    // 0x1552c4: 0x0  nop
    ctx->pc = 0x1552c4u;
    // NOP
    // 0x1552c8: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1552c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1552cc: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x1552ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1552d0: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x1552d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x1552d4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1552d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1552d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1552d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1552dc: 0xa462001a  sh          $v0, 0x1A($v1)
    ctx->pc = 0x1552dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
label_1552e0:
    // 0x1552e0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1552e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1552e4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1552e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1552e8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1552E8u;
    {
        const bool branch_taken_0x1552e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1552e8) {
            ctx->pc = 0x1552C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1552c4;
        }
    }
    ctx->pc = 0x1552F0u;
    // 0x1552f0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1552f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1552f4: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x1552f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1552f8: 0x1440ff55  bnez        $v0, . + 4 + (-0xAB << 2)
    ctx->pc = 0x1552F8u;
    {
        const bool branch_taken_0x1552f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1552f8) {
            ctx->pc = 0x155050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155050;
        }
    }
    ctx->pc = 0x155300u;
    // 0x155300: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x155300u;
    {
        const bool branch_taken_0x155300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155300) {
            ctx->pc = 0x155588u;
            goto label_155588;
        }
    }
    ctx->pc = 0x155308u;
label_155308:
    // 0x155308: 0x8e0315ac  lw          $v1, 0x15AC($s0)
    ctx->pc = 0x155308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x15530c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15530cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x155310: 0x2442d360  addiu       $v0, $v0, -0x2CA0
    ctx->pc = 0x155310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955872));
    // 0x155314: 0x8e0415a8  lw          $a0, 0x15A8($s0)
    ctx->pc = 0x155314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15531c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x15531cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155320: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x155320u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155324: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x155324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x155328: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x155328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15532c: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x15532Cu;
    {
        const bool branch_taken_0x15532c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x155330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15532Cu;
        // 0x155330: 0x8e140014  lw          $s4, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15532c) {
            ctx->pc = 0x1553FCu;
            goto label_1553fc;
        }
    }
    ctx->pc = 0x155334u;
    // 0x155334: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155338: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x155338u;
    SET_GPR_U32(ctx, 31, 0x155340u);
    ctx->pc = 0x15533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155338u;
    // 0x15533c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x155338u, 0x155340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155340u;
label_155340:
    // 0x155340: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x155340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155344: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155348: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x155348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15534c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15534Cu;
    SET_GPR_U32(ctx, 31, 0x155354u);
    ctx->pc = 0x155350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15534Cu;
    // 0x155350: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15534Cu, 0x155354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155354u;
label_155354:
    // 0x155354: 0xc050acc  jal         func_142B30
    ctx->pc = 0x155354u;
    SET_GPR_U32(ctx, 31, 0x15535Cu);
    ctx->pc = 0x155358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155354u;
    // 0x155358: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x155354u, 0x15535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15535Cu;
label_15535c:
    // 0x15535c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x15535cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155360: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155364: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x155364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155368: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15536c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15536cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155370: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155374: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x155374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_155378:
    // 0x155378: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x155378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15537c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15537cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x155380: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x155380u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x155384: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x155384u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x155388: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x155388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15538c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x15538cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x155390: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x155390u;
    {
        const bool branch_taken_0x155390 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x155394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155390u;
        // 0x155394: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155390) {
            ctx->pc = 0x155378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155378;
        }
    }
    ctx->pc = 0x155398u;
    // 0x155398: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15539c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15539cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1553a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1553a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1553a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1553a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1553a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1553a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1553ac: 0xa0440618  sb          $a0, 0x618($v0)
    ctx->pc = 0x1553acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 4));
    // 0x1553b0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1553b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1553b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1553b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1553b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1553b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1553bc: 0xa0440619  sb          $a0, 0x619($v0)
    ctx->pc = 0x1553bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 4));
    // 0x1553c0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1553c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1553c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1553c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1553c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1553c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1553cc: 0xa044061a  sb          $a0, 0x61A($v0)
    ctx->pc = 0x1553ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 4));
    // 0x1553d0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1553d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1553d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1553d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1553d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1553d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1553dc: 0xa044061b  sb          $a0, 0x61B($v0)
    ctx->pc = 0x1553dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 4));
    // 0x1553e0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1553e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1553e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1553e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1553e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1553e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1553ec: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x1553ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x1553f0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1553f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1553f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1553f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1553f8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1553f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_1553fc:
    // 0x1553fc: 0x0  nop
    ctx->pc = 0x1553fcu;
    // NOP
    // 0x155400: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x155400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x155404: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x155404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x155408: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x155408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x15540c: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15540cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155410: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155418: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x155418u;
    {
        const bool branch_taken_0x155418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155418u;
        // 0x15541c: 0x22240  sll         $a0, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155418) {
            ctx->pc = 0x155438u;
            goto label_155438;
        }
    }
    ctx->pc = 0x155420u;
label_155420:
    // 0x155420: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x155420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x155424: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x155424u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x155428: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x155428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x15542c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x15542cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x155430: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x155430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155434: 0xa462001a  sh          $v0, 0x1A($v1)
    ctx->pc = 0x155434u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
label_155438:
    // 0x155438: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15543c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x15543cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x155440: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x155440u;
    {
        const bool branch_taken_0x155440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155440) {
            ctx->pc = 0x155420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155420;
        }
    }
    ctx->pc = 0x155448u;
    // 0x155448: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x155448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x15544c: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x15544cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x155450: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x155450u;
    {
        const bool branch_taken_0x155450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155450) {
            ctx->pc = 0x155308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155308;
        }
    }
    ctx->pc = 0x155458u;
    // 0x155458: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x155458u;
    {
        const bool branch_taken_0x155458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155458) {
            ctx->pc = 0x155588u;
            goto label_155588;
        }
    }
    ctx->pc = 0x155460u;
label_155460:
    // 0x155460: 0x8e140014  lw          $s4, 0x14($s0)
    ctx->pc = 0x155460u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155464: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155468: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x155468u;
    SET_GPR_U32(ctx, 31, 0x155470u);
    ctx->pc = 0x15546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155468u;
    // 0x15546c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x155468u, 0x155470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155470u;
label_155470:
    // 0x155470: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x155470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155474: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155478: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x155478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15547c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15547Cu;
    SET_GPR_U32(ctx, 31, 0x155484u);
    ctx->pc = 0x155480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15547Cu;
    // 0x155480: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15547Cu, 0x155484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155484u;
label_155484:
    // 0x155484: 0xc050acc  jal         func_142B30
    ctx->pc = 0x155484u;
    SET_GPR_U32(ctx, 31, 0x15548Cu);
    ctx->pc = 0x155488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155484u;
    // 0x155488: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x155484u, 0x15548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15548Cu;
label_15548c:
    // 0x15548c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x15548cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155490: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155494: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x155494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155498: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15549c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15549cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1554a0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1554a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1554a4: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1554a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_1554a8:
    // 0x1554a8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1554a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1554ac: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1554acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1554b0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1554b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1554b4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1554b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1554b8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1554b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1554bc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1554bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1554c0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1554C0u;
    {
        const bool branch_taken_0x1554c0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1554C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1554C0u;
        // 0x1554c4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1554c0) {
            ctx->pc = 0x1554A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1554a8;
        }
    }
    ctx->pc = 0x1554C8u;
    // 0x1554c8: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x1554c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1554cc: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x1554ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1554d0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1554d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1554d4: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x1554d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x1554d8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1554d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1554dc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1554dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1554e0: 0x42a40  sll         $a1, $a0, 9
    ctx->pc = 0x1554e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 9));
    // 0x1554e4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1554e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1554e8: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x1554e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x1554ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1554ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1554f0: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x1554f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1554f4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1554f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1554f8: 0xa0820618  sb          $v0, 0x618($a0)
    ctx->pc = 0x1554f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1560), (uint8_t)GPR_U32(ctx, 2));
    // 0x1554fc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1554fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155500: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x155500u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155504: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x155504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x155508: 0xa0820619  sb          $v0, 0x619($a0)
    ctx->pc = 0x155508u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1561), (uint8_t)GPR_U32(ctx, 2));
    // 0x15550c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x15550cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155510: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x155510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155514: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x155514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x155518: 0xa082061a  sb          $v0, 0x61A($a0)
    ctx->pc = 0x155518u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1562), (uint8_t)GPR_U32(ctx, 2));
    // 0x15551c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x15551cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155520: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x155520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155524: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x155524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x155528: 0xa082061b  sb          $v0, 0x61B($a0)
    ctx->pc = 0x155528u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1563), (uint8_t)GPR_U32(ctx, 2));
    // 0x15552c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155530: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155534: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155538: 0xac46061c  sw          $a2, 0x61C($v0)
    ctx->pc = 0x155538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 6));
    // 0x15553c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15553cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155540: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155544: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x155544u;
    {
        const bool branch_taken_0x155544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155544u;
        // 0x155548: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155544) {
            ctx->pc = 0x155568u;
            goto label_155568;
        }
    }
    ctx->pc = 0x15554Cu;
label_15554c:
    // 0x15554c: 0x0  nop
    ctx->pc = 0x15554cu;
    // NOP
    // 0x155550: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x155550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155554: 0x8482001a  lh          $v0, 0x1A($a0)
    ctx->pc = 0x155554u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x155558: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x155558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x15555c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x15555cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x155560: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x155560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x155564: 0xa482001a  sh          $v0, 0x1A($a0)
    ctx->pc = 0x155564u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 2));
label_155568:
    // 0x155568: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15556c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x15556cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x155570: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x155570u;
    {
        const bool branch_taken_0x155570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155570) {
            ctx->pc = 0x15554Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15554c;
        }
    }
    ctx->pc = 0x155578u;
    // 0x155578: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x155578u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x15557c: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x15557cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x155580: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x155580u;
    {
        const bool branch_taken_0x155580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155580) {
            ctx->pc = 0x155460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155460;
        }
    }
    ctx->pc = 0x155588u;
label_155588:
    // 0x155588: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x155588u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15558c:
    // 0x15558c: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x15558cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155590: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x155590u;
    SET_GPR_U32(ctx, 31, 0x155598u);
    ctx->pc = 0x155594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155590u;
    // 0x155594: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x155590u, 0x155598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155598u;
label_155598:
    // 0x155598: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x15559c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15559Cu;
    SET_GPR_U32(ctx, 31, 0x1555A4u);
    ctx->pc = 0x1555A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15559Cu;
    // 0x1555a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15559Cu, 0x1555A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1555A4u;
label_1555a4:
    // 0x1555a4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1555A4u;
    SET_GPR_U32(ctx, 31, 0x1555ACu);
    ctx->pc = 0x1555A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1555A4u;
    // 0x1555a8: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1555A4u, 0x1555ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1555ACu;
label_1555ac:
    // 0x1555ac: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1555acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1555b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1555b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1555b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1555b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1555b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1555b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1555bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1555bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1555c0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1555c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1555c4: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1555c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_1555c8:
    // 0x1555c8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1555c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1555cc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1555ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1555d0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1555d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1555d4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1555d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1555d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1555d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1555dc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1555dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1555e0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1555E0u;
    {
        const bool branch_taken_0x1555e0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1555E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1555E0u;
        // 0x1555e4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1555e0) {
            ctx->pc = 0x1555C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1555c8;
        }
    }
    ctx->pc = 0x1555E8u;
    // 0x1555e8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1555e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1555ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1555ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1555f0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1555f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1555f4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1555f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1555f8: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x1555f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1555fc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1555fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155600: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155604: 0xa0650618  sb          $a1, 0x618($v1)
    ctx->pc = 0x155604u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1560), (uint8_t)GPR_U32(ctx, 5));
    // 0x155608: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x155608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15560c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15560cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155610: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155614: 0xa0650619  sb          $a1, 0x619($v1)
    ctx->pc = 0x155614u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1561), (uint8_t)GPR_U32(ctx, 5));
    // 0x155618: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x155618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15561c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15561cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155620: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155624: 0xa065061a  sb          $a1, 0x61A($v1)
    ctx->pc = 0x155624u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1562), (uint8_t)GPR_U32(ctx, 5));
    // 0x155628: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x155628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15562c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15562cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155630: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155634: 0xa065061b  sb          $a1, 0x61B($v1)
    ctx->pc = 0x155634u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1563), (uint8_t)GPR_U32(ctx, 5));
    // 0x155638: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x155638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15563c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15563cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155640: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x155640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x155644: 0xac64061c  sw          $a0, 0x61C($v1)
    ctx->pc = 0x155644u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1564), GPR_U32(ctx, 4));
    // 0x155648: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x155648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15564c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15564cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x155650: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x155650u;
    {
        const bool branch_taken_0x155650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x155654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155650u;
        // 0x155654: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155650) {
            ctx->pc = 0x15558Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15558c;
        }
    }
    ctx->pc = 0x155658u;
    // 0x155658: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x155658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x15565c: 0x18400053  blez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x15565Cu;
    {
        const bool branch_taken_0x15565c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x155660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15565Cu;
        // 0x155660: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15565c) {
            ctx->pc = 0x1557ACu;
            goto label_1557ac;
        }
    }
    ctx->pc = 0x155664u;
    // 0x155664: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x155664u;
    SET_GPR_U32(ctx, 31, 0x15566Cu);
    ctx->pc = 0x155668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155664u;
    // 0x155668: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x155664u, 0x15566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15566Cu;
label_15566c:
    // 0x15566c: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x15566cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x155670: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x155670u;
    SET_GPR_U32(ctx, 31, 0x155678u);
    ctx->pc = 0x155674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155670u;
    // 0x155674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x155670u, 0x155678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155678u;
label_155678:
    // 0x155678: 0xc050acc  jal         func_142B30
    ctx->pc = 0x155678u;
    SET_GPR_U32(ctx, 31, 0x155680u);
    ctx->pc = 0x15567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155678u;
    // 0x15567c: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x155678u, 0x155680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155680u;
label_155680:
    // 0x155680: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x155680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155684: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155688: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x155688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15568c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155690: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x155690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155694: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x155694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x155698: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x155698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_15569c:
    // 0x15569c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x15569cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1556a0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1556a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1556a4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1556a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1556a8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1556a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1556ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1556acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1556b0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1556b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1556b4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1556B4u;
    {
        const bool branch_taken_0x1556b4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1556B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1556B4u;
        // 0x1556b8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1556b4) {
            ctx->pc = 0x15569Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15569c;
        }
    }
    ctx->pc = 0x1556BCu;
    // 0x1556bc: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1556bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1556c0: 0x8e0315b0  lw          $v1, 0x15B0($s0)
    ctx->pc = 0x1556c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5552)));
    // 0x1556c4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1556c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1556c8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1556c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1556cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1556ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1556d0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1556d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1556d4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1556d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1556d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1556d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1556dc: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1556dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1556e0: 0x30421fff  andi        $v0, $v0, 0x1FFF
    ctx->pc = 0x1556e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8191);
    // 0x1556e4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1556e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1556e8: 0x0  nop
    ctx->pc = 0x1556e8u;
    // NOP
    // 0x1556ec: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1556ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1556f0: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1556f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1556f4: 0x0  nop
    ctx->pc = 0x1556f4u;
    // NOP
    // 0x1556f8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1556f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1556fc: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1556FCu;
    SET_GPR_U32(ctx, 31, 0x155704u);
    ctx->pc = 0x155700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1556FCu;
    // 0x155700: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1556FCu, 0x155704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155704u;
label_155704:
    // 0x155704: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x155704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155708: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x155708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x15570c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x15570cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x155710: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x155710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155714: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x155714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x155718: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x155718u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x15571c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x15571cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x155720: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x155720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x155724: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155728: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x155728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15572c: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x15572cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x155730: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x155730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155734: 0x0  nop
    ctx->pc = 0x155734u;
    // NOP
    // 0x155738: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x155738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x15573c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15573cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x155740: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x155740u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x155744: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x155744u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x155748: 0x0  nop
    ctx->pc = 0x155748u;
    // NOP
    // 0x15574c: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x15574cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x155750: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155754: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155758: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15575c: 0xa0440618  sb          $a0, 0x618($v0)
    ctx->pc = 0x15575cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 4));
    // 0x155760: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155764: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155768: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15576c: 0xa0440619  sb          $a0, 0x619($v0)
    ctx->pc = 0x15576cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 4));
    // 0x155770: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155774: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155778: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15577c: 0xa044061a  sb          $a0, 0x61A($v0)
    ctx->pc = 0x15577cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 4));
    // 0x155780: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155784: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155788: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15578c: 0xa044061b  sb          $a0, 0x61B($v0)
    ctx->pc = 0x15578cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 4));
    // 0x155790: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x155790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155794: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155798: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15579c: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x15579cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x1557a0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1557a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1557a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1557a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1557a8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1557a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_1557ac:
    // 0x1557ac: 0x8e0315ac  lw          $v1, 0x15AC($s0)
    ctx->pc = 0x1557acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x1557b0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1557b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1557b4: 0x2442d360  addiu       $v0, $v0, -0x2CA0
    ctx->pc = 0x1557b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955872));
    // 0x1557b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1557b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1557bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1557bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1557c0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1557c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1557c4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1557C4u;
    {
        const bool branch_taken_0x1557c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1557C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1557C4u;
        // 0x1557c8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1557c4) {
            ctx->pc = 0x15592Cu;
            goto label_15592c;
        }
    }
    ctx->pc = 0x1557CCu;
    // 0x1557cc: 0x8e0315a8  lw          $v1, 0x15A8($s0)
    ctx->pc = 0x1557ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x1557d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1557d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1557d4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1557d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1557d8: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x1557D8u;
    {
        const bool branch_taken_0x1557d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1557DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1557D8u;
        // 0x1557dc: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1557d8) {
            ctx->pc = 0x155928u;
            goto label_155928;
        }
    }
    ctx->pc = 0x1557E0u;
    // 0x1557e0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1557E0u;
    SET_GPR_U32(ctx, 31, 0x1557E8u);
    ctx->pc = 0x1557E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1557E0u;
    // 0x1557e4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1557E0u, 0x1557E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1557E8u;
label_1557e8:
    // 0x1557e8: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x1557e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x1557ec: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1557ECu;
    SET_GPR_U32(ctx, 31, 0x1557F4u);
    ctx->pc = 0x1557F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1557ECu;
    // 0x1557f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1557ECu, 0x1557F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1557F4u;
label_1557f4:
    // 0x1557f4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1557F4u;
    SET_GPR_U32(ctx, 31, 0x1557FCu);
    ctx->pc = 0x1557F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1557F4u;
    // 0x1557f8: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1557F4u, 0x1557FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1557FCu;
label_1557fc:
    // 0x1557fc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1557fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155800: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155804: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x155804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155808: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15580c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15580cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155810: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x155810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x155814: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x155814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_155818:
    // 0x155818: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x155818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15581c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15581cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x155820: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x155820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x155824: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x155824u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x155828: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x155828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15582c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x15582cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x155830: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x155830u;
    {
        const bool branch_taken_0x155830 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x155834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155830u;
        // 0x155834: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155830) {
            ctx->pc = 0x155818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155818;
        }
    }
    ctx->pc = 0x155838u;
    // 0x155838: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x155838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x15583c: 0x8e0315b0  lw          $v1, 0x15B0($s0)
    ctx->pc = 0x15583cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5552)));
    // 0x155840: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x155840u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x155844: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x155844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x155848: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x155848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15584c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x15584cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x155850: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x155850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x155854: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x155854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155858: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x155858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x15585c: 0x30421fff  andi        $v0, $v0, 0x1FFF
    ctx->pc = 0x15585cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8191);
    // 0x155860: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x155860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x155864: 0x0  nop
    ctx->pc = 0x155864u;
    // NOP
    // 0x155868: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x155868u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x15586c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x15586cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x155870: 0x0  nop
    ctx->pc = 0x155870u;
    // NOP
    // 0x155874: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x155874u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x155878: 0xc045c8c  jal         func_117230
    ctx->pc = 0x155878u;
    SET_GPR_U32(ctx, 31, 0x155880u);
    ctx->pc = 0x15587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155878u;
    // 0x15587c: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x155878u, 0x155880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155880u;
label_155880:
    // 0x155880: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x155880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155884: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x155884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x155888: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x155888u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15588c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15588cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155890: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x155890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x155894: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x155894u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x155898: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x155898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x15589c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15589cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1558a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1558a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558a4: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x1558a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1558a8: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x1558a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1558ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1558acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1558b0: 0x0  nop
    ctx->pc = 0x1558b0u;
    // NOP
    // 0x1558b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1558b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1558b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1558b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1558bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1558bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1558c0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1558c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1558c4: 0x0  nop
    ctx->pc = 0x1558c4u;
    // NOP
    // 0x1558c8: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x1558c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x1558cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1558ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1558d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1558d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1558d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1558d8: 0xa0440618  sb          $a0, 0x618($v0)
    ctx->pc = 0x1558d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 4));
    // 0x1558dc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1558dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1558e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1558e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1558e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1558e8: 0xa0440619  sb          $a0, 0x619($v0)
    ctx->pc = 0x1558e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1561), (uint8_t)GPR_U32(ctx, 4));
    // 0x1558ec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1558ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1558f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1558f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1558f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1558f8: 0xa044061a  sb          $a0, 0x61A($v0)
    ctx->pc = 0x1558f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1562), (uint8_t)GPR_U32(ctx, 4));
    // 0x1558fc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1558fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155900: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155904: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x155908: 0xa044061b  sb          $a0, 0x61B($v0)
    ctx->pc = 0x155908u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1563), (uint8_t)GPR_U32(ctx, 4));
    // 0x15590c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15590cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155910: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x155910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155914: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x155914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x155918: 0xac43061c  sw          $v1, 0x61C($v0)
    ctx->pc = 0x155918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1564), GPR_U32(ctx, 3));
    // 0x15591c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15591cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x155920: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155924: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x155924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_155928:
    // 0x155928: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x155928u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15592c:
    // 0x15592c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x15592cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155930: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x155930u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155934: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x155934u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_155938:
    // 0x155938: 0x26e50014  addiu       $a1, $s7, 0x14
    ctx->pc = 0x155938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 20));
    // 0x15593c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15593Cu;
    SET_GPR_U32(ctx, 31, 0x155944u);
    ctx->pc = 0x155940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15593Cu;
    // 0x155940: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15593Cu, 0x155944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155944u;
label_155944:
    // 0x155944: 0xc050acc  jal         func_142B30
    ctx->pc = 0x155944u;
    SET_GPR_U32(ctx, 31, 0x15594Cu);
    ctx->pc = 0x155948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155944u;
    // 0x155948: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x155944u, 0x15594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15594Cu;
label_15594c:
    // 0x15594c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x15594cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x155950: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x155950u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155954: 0x213a821  addu        $s5, $s0, $s3
    ctx->pc = 0x155954u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x155958: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x155958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x15595c: 0x26be0818  addiu       $fp, $s5, 0x818
    ctx->pc = 0x15595cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 2072));
    // 0x155960: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x155960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155964: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x155964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x155968: 0x16100b  movn        $v0, $zero, $s6
    ctx->pc = 0x155968u;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x15596c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15596cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x155970: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155974: 0xc050acc  jal         func_142B30
    ctx->pc = 0x155974u;
    SET_GPR_U32(ctx, 31, 0x15597Cu);
    ctx->pc = 0x155978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155974u;
    // 0x155978: 0xa6a20818  sh          $v0, 0x818($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 2072), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x155974u, 0x15597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15597Cu;
label_15597c:
    // 0x15597c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x15597cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x155980: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x155980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x155984: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x155984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x155988: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x155988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15598c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15598cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x155990: 0xa6a3081a  sh          $v1, 0x81A($s5)
    ctx->pc = 0x155990u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2074), (uint16_t)GPR_U32(ctx, 3));
    // 0x155994: 0xaea4081c  sw          $a0, 0x81C($s5)
    ctx->pc = 0x155994u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2076), GPR_U32(ctx, 4));
    // 0x155998: 0x87c30000  lh          $v1, 0x0($fp)
    ctx->pc = 0x155998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15599c: 0x24631000  addiu       $v1, $v1, 0x1000
    ctx->pc = 0x15599cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x1559a0: 0xa6a30820  sh          $v1, 0x820($s5)
    ctx->pc = 0x1559a0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2080), (uint16_t)GPR_U32(ctx, 3));
    // 0x1559a4: 0x86a3081a  lh          $v1, 0x81A($s5)
    ctx->pc = 0x1559a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2074)));
    // 0x1559a8: 0x24630a80  addiu       $v1, $v1, 0xA80
    ctx->pc = 0x1559a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2688));
    // 0x1559ac: 0xa6a30822  sh          $v1, 0x822($s5)
    ctx->pc = 0x1559acu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2082), (uint16_t)GPR_U32(ctx, 3));
    // 0x1559b0: 0x12220022  beq         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1559B0u;
    {
        const bool branch_taken_0x1559b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1559B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1559B0u;
        // 0x1559b4: 0xaea40824  sw          $a0, 0x824($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 2084), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1559b0) {
            ctx->pc = 0x155A3Cu;
            goto label_155a3c;
        }
    }
    ctx->pc = 0x1559B8u;
    // 0x1559b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1559b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1559bc: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1559BCu;
    {
        const bool branch_taken_0x1559bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1559bc) {
            ctx->pc = 0x155A08u;
            goto label_155a08;
        }
    }
    ctx->pc = 0x1559C4u;
    // 0x1559c4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1559C4u;
    {
        const bool branch_taken_0x1559c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1559c4) {
            ctx->pc = 0x1559D4u;
            goto label_1559d4;
        }
    }
    ctx->pc = 0x1559CCu;
    // 0x1559cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1559CCu;
    {
        const bool branch_taken_0x1559cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1559cc) {
            ctx->pc = 0x155A74u;
            goto label_155a74;
        }
    }
    ctx->pc = 0x1559D4u;
label_1559d4:
    // 0x1559d4: 0x0  nop
    ctx->pc = 0x1559d4u;
    // NOP
    // 0x1559d8: 0x161043  sra         $v0, $s6, 1
    ctx->pc = 0x1559d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 1));
    // 0x1559dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1559dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1559e0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1559e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1559e4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1559e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1559e8: 0x2463d390  addiu       $v1, $v1, -0x2C70
    ctx->pc = 0x1559e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955920));
    // 0x1559ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1559ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1559f0: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1559f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1559f4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1559f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1559f8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1559f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1559fc: 0xe4410858  swc1        $f1, 0x858($v0)
    ctx->pc = 0x1559fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2136), bits); }
    // 0x155a00: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x155A00u;
    {
        const bool branch_taken_0x155a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155A00u;
        // 0x155a04: 0xe440085c  swc1        $f0, 0x85C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x155a00) {
            ctx->pc = 0x155A74u;
            goto label_155a74;
        }
    }
    ctx->pc = 0x155A08u;
label_155a08:
    // 0x155a08: 0x8e0415a8  lw          $a0, 0x15A8($s0)
    ctx->pc = 0x155a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155a0c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x155a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x155a10: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x155a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x155a14: 0x2463d390  addiu       $v1, $v1, -0x2C70
    ctx->pc = 0x155a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955920));
    // 0x155a18: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x155a18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155a1c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x155a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x155a20: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x155a20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155a24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155a28: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x155a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x155a2c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x155a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x155a30: 0xe4410858  swc1        $f1, 0x858($v0)
    ctx->pc = 0x155a30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2136), bits); }
    // 0x155a34: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x155A34u;
    {
        const bool branch_taken_0x155a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155A34u;
        // 0x155a38: 0xe440085c  swc1        $f0, 0x85C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x155a34) {
            ctx->pc = 0x155A74u;
            goto label_155a74;
        }
    }
    ctx->pc = 0x155A3Cu;
label_155a3c:
    // 0x155a3c: 0x0  nop
    ctx->pc = 0x155a3cu;
    // NOP
    // 0x155a40: 0x8e0415a8  lw          $a0, 0x15A8($s0)
    ctx->pc = 0x155a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155a44: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x155a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x155a48: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x155a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x155a4c: 0x2463d390  addiu       $v1, $v1, -0x2C70
    ctx->pc = 0x155a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955920));
    // 0x155a50: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x155a50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x155a54: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x155a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x155a58: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x155a58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x155a5c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x155a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155a64: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x155a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x155a68: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x155a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x155a6c: 0xe4410858  swc1        $f1, 0x858($v0)
    ctx->pc = 0x155a6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2136), bits); }
    // 0x155a70: 0xe440085c  swc1        $f0, 0x85C($v0)
    ctx->pc = 0x155a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2140), bits); }
label_155a74:
    // 0x155a74: 0x0  nop
    ctx->pc = 0x155a74u;
    // NOP
    // 0x155a78: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x155a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x155a7c: 0x90830858  lbu         $v1, 0x858($a0)
    ctx->pc = 0x155a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2136)));
    // 0x155a80: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x155a80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x155a84: 0x2ac20002  slti        $v0, $s6, 0x2
    ctx->pc = 0x155a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x155a88: 0x26f70002  addiu       $s7, $s7, 0x2
    ctx->pc = 0x155a88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
    // 0x155a8c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x155a8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x155a90: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x155a90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x155a94: 0x2463ffce  addiu       $v1, $v1, -0x32
    ctx->pc = 0x155a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x155a98: 0xa0830858  sb          $v1, 0x858($a0)
    ctx->pc = 0x155a98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2136), (uint8_t)GPR_U32(ctx, 3));
    // 0x155a9c: 0x90830859  lbu         $v1, 0x859($a0)
    ctx->pc = 0x155a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2137)));
    // 0x155aa0: 0x2463ffce  addiu       $v1, $v1, -0x32
    ctx->pc = 0x155aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x155aa4: 0xa0830859  sb          $v1, 0x859($a0)
    ctx->pc = 0x155aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2137), (uint8_t)GPR_U32(ctx, 3));
    // 0x155aa8: 0x9083085a  lbu         $v1, 0x85A($a0)
    ctx->pc = 0x155aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2138)));
    // 0x155aac: 0x2463ffce  addiu       $v1, $v1, -0x32
    ctx->pc = 0x155aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x155ab0: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x155AB0u;
    {
        const bool branch_taken_0x155ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x155AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155AB0u;
        // 0x155ab4: 0xa083085a  sb          $v1, 0x85A($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2138), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155ab0) {
            ctx->pc = 0x155938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155938;
        }
    }
    ctx->pc = 0x155AB8u;
    // 0x155ab8: 0xc055234  jal         func_1548D0
    ctx->pc = 0x155AB8u;
    SET_GPR_U32(ctx, 31, 0x155AC0u);
    ctx->pc = 0x155ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155AB8u;
    // 0x155abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1548D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1548D0u, 0x155AB8u, 0x155AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155AC0u;
label_155ac0:
    // 0x155ac0: 0x8e0315b0  lw          $v1, 0x15B0($s0)
    ctx->pc = 0x155ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5552)));
    // 0x155ac4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x155ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x155ac8: 0xae0315b0  sw          $v1, 0x15B0($s0)
    ctx->pc = 0x155ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5552), GPR_U32(ctx, 3));
    // 0x155acc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x155accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x155ad0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x155ad0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x155ad4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x155ad4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x155ad8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x155ad8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x155adc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x155adcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x155ae0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x155ae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x155ae4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x155ae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155ae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x155ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155aec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x155aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155af0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155af4: 0x3e00008  jr          $ra
    ctx->pc = 0x155AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155AF4u;
        // 0x155af8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155AFCu;
    // 0x155afc: 0x0  nop
    ctx->pc = 0x155afcu;
    // NOP
    ctx->pc = 0x155b00u;
}
