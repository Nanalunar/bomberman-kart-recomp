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

// Function: sub_00156A60
// Address: 0x156a60 - 0x156ec0
void sub_00156A60_0x156a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156A60_0x156a60");
#endif

    switch (ctx->pc) {
        case 0x156a98u: goto label_156a98;
        case 0x156aa0u: goto label_156aa0;
        case 0x156aacu: goto label_156aac;
        case 0x156ac4u: goto label_156ac4;
        case 0x156af8u: goto label_156af8;
        case 0x156b04u: goto label_156b04;
        case 0x156b20u: goto label_156b20;
        case 0x156b28u: goto label_156b28;
        case 0x156b48u: goto label_156b48;
        case 0x156c28u: goto label_156c28;
        case 0x156cacu: goto label_156cac;
        case 0x156cc4u: goto label_156cc4;
        case 0x156cd8u: goto label_156cd8;
        case 0x156ce0u: goto label_156ce0;
        case 0x156cecu: goto label_156cec;
        case 0x156cf8u: goto label_156cf8;
        case 0x156d18u: goto label_156d18;
        case 0x156dacu: goto label_156dac;
        case 0x156db8u: goto label_156db8;
        case 0x156dc0u: goto label_156dc0;
        case 0x156de0u: goto label_156de0;
        case 0x156e90u: goto label_156e90;
        default: break;
    }

    ctx->pc = 0x156a60u;

    // 0x156a60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x156a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x156a64: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x156a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x156a68: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x156a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x156a6c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x156a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x156a70: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x156a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x156a74: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x156a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x156a78: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x156a78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x156a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x156a80: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC
    ctx->pc = 0x156a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    // 0x156a84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x156a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x156a88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x156a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x156a8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x156a90: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156A90u;
    SET_GPR_U32(ctx, 31, 0x156A98u);
    ctx->pc = 0x156A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A90u;
    // 0x156a94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156A90u, 0x156A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A98u;
label_156a98:
    // 0x156a98: 0xc050acc  jal         func_142B30
    ctx->pc = 0x156A98u;
    SET_GPR_U32(ctx, 31, 0x156AA0u);
    ctx->pc = 0x156A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A98u;
    // 0x156a9c: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x156A98u, 0x156AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156AA0u;
label_156aa0:
    // 0x156aa0: 0x84570002  lh          $s7, 0x2($v0)
    ctx->pc = 0x156aa0u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x156aa4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x156AA4u;
    SET_GPR_U32(ctx, 31, 0x156AACu);
    ctx->pc = 0x156AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156AA4u;
    // 0x156aa8: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x156AA4u, 0x156AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156AACu;
label_156aac:
    // 0x156aac: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x156aacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x156ab0: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x156ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x156ab4: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x156ab4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x156ab8: 0x8ec23420  lw          $v0, 0x3420($s6)
    ctx->pc = 0x156ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13344)));
    // 0x156abc: 0x2472fd00  addiu       $s2, $v1, -0x300
    ctx->pc = 0x156abcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966528));
    // 0x156ac0: 0x2450fffe  addiu       $s0, $v0, -0x2
    ctx->pc = 0x156ac0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_156ac4:
    // 0x156ac4: 0x60000e8  bltz        $s0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x156AC4u;
    {
        const bool branch_taken_0x156ac4 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x156ac4) {
            ctx->pc = 0x156E68u;
            goto label_156e68;
        }
    }
    ctx->pc = 0x156ACCu;
    // 0x156acc: 0x8ec333e4  lw          $v1, 0x33E4($s6)
    ctx->pc = 0x156accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13284)));
    // 0x156ad0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x156ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x156ad4: 0x2442d3f0  addiu       $v0, $v0, -0x2C10
    ctx->pc = 0x156ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956016));
    // 0x156ad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156adc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x156adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156ae0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x156ae4: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x156ae4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x156ae8: 0x142000e5  bnez        $at, . + 4 + (0xE5 << 2)
    ctx->pc = 0x156AE8u;
    {
        const bool branch_taken_0x156ae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x156ae8) {
            ctx->pc = 0x156E80u;
            goto label_156e80;
        }
    }
    ctx->pc = 0x156AF0u;
    // 0x156af0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x156AF0u;
    SET_GPR_U32(ctx, 31, 0x156AF8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x156AF0u, 0x156AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156AF8u;
label_156af8:
    // 0x156af8: 0x2029821  addu        $s3, $s0, $v0
    ctx->pc = 0x156af8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x156afc: 0xc055928  jal         func_1564A0
    ctx->pc = 0x156AFCu;
    SET_GPR_U32(ctx, 31, 0x156B04u);
    ctx->pc = 0x156B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156AFCu;
    // 0x156b00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1564A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1564A0u, 0x156AFCu, 0x156B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B04u;
label_156b04:
    // 0x156b04: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x156b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x156b08: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC
    ctx->pc = 0x156b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    // 0x156b0c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x156b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x156b10: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x156b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x156b14: 0x90536f19  lbu         $s3, 0x6F19($v0)
    ctx->pc = 0x156b14u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28441)));
    // 0x156b18: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156B18u;
    SET_GPR_U32(ctx, 31, 0x156B20u);
    ctx->pc = 0x156B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156B18u;
    // 0x156b1c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156B18u, 0x156B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B20u;
label_156b20:
    // 0x156b20: 0xc050acc  jal         func_142B30
    ctx->pc = 0x156B20u;
    SET_GPR_U32(ctx, 31, 0x156B28u);
    ctx->pc = 0x156B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156B20u;
    // 0x156b24: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x156B20u, 0x156B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B28u;
label_156b28:
    // 0x156b28: 0x8ec40020  lw          $a0, 0x20($s6)
    ctx->pc = 0x156b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156b2c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x156b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x156b30: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x156b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x156b34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156b3c: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x156b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x156b40: 0x246628e4  addiu       $a2, $v1, 0x28E4
    ctx->pc = 0x156b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 10468));
    // 0x156b44: 0x0  nop
    ctx->pc = 0x156b44u;
    // NOP
label_156b48:
    // 0x156b48: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x156b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156b4c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x156b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x156b50: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x156b50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x156b54: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x156b54u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x156b58: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x156b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x156b5c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x156b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x156b60: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x156B60u;
    {
        const bool branch_taken_0x156b60 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x156B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156B60u;
        // 0x156b64: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156b60) {
            ctx->pc = 0x156B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156b48;
        }
    }
    ctx->pc = 0x156B68u;
    // 0x156b68: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x156b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x156b6c: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x156b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156b70: 0x84443430  lh          $a0, 0x3430($v0)
    ctx->pc = 0x156b70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 13360)));
    // 0x156b74: 0x24553430  addiu       $s5, $v0, 0x3430
    ctx->pc = 0x156b74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 13360));
    // 0x156b78: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156b78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x156b7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156b80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156b84: 0x2e41821  addu        $v1, $s7, $a0
    ctx->pc = 0x156b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x156b88: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156b8c: 0xa44328e6  sh          $v1, 0x28E6($v0)
    ctx->pc = 0x156b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10470), (uint16_t)GPR_U32(ctx, 3));
    // 0x156b90: 0x86c23428  lh          $v0, 0x3428($s6)
    ctx->pc = 0x156b90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 13352)));
    // 0x156b94: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x156b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156b98: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x156b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x156b9c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x156ba0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156ba4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156ba8: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156bac: 0xa44428e8  sh          $a0, 0x28E8($v0)
    ctx->pc = 0x156bacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10472), (uint16_t)GPR_U32(ctx, 4));
    // 0x156bb0: 0x8ec23418  lw          $v0, 0x3418($s6)
    ctx->pc = 0x156bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13336)));
    // 0x156bb4: 0x1450001c  bne         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x156BB4u;
    {
        const bool branch_taken_0x156bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x156bb4) {
            ctx->pc = 0x156C28u;
            goto label_156c28;
        }
    }
    ctx->pc = 0x156BBCu;
    // 0x156bbc: 0x8ec23458  lw          $v0, 0x3458($s6)
    ctx->pc = 0x156bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13400)));
    // 0x156bc0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x156bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x156bc4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x156BC4u;
    {
        const bool branch_taken_0x156bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x156bc4) {
            ctx->pc = 0x156C28u;
            goto label_156c28;
        }
    }
    ctx->pc = 0x156BCCu;
    // 0x156bcc: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156bd0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x156bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x156bd4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x156bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x156bd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156bdc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156be0: 0xa0442be4  sb          $a0, 0x2BE4($v0)
    ctx->pc = 0x156be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11236), (uint8_t)GPR_U32(ctx, 4));
    // 0x156be4: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156be8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156bec: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156bf0: 0xa0442be5  sb          $a0, 0x2BE5($v0)
    ctx->pc = 0x156bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11237), (uint8_t)GPR_U32(ctx, 4));
    // 0x156bf4: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156bf8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156bfc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c00: 0xa0442be6  sb          $a0, 0x2BE6($v0)
    ctx->pc = 0x156c00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11238), (uint8_t)GPR_U32(ctx, 4));
    // 0x156c04: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c0c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c10: 0xa0442be7  sb          $a0, 0x2BE7($v0)
    ctx->pc = 0x156c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11239), (uint8_t)GPR_U32(ctx, 4));
    // 0x156c14: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c1c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c20: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x156C20u;
    {
        const bool branch_taken_0x156c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156C20u;
        // 0x156c24: 0xac432be8  sw          $v1, 0x2BE8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156c20) {
            ctx->pc = 0x156C84u;
            goto label_156c84;
        }
    }
    ctx->pc = 0x156C28u;
label_156c28:
    // 0x156c28: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c2c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x156c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x156c30: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x156c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x156c34: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x156c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x156c38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c3c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c40: 0xa0452be4  sb          $a1, 0x2BE4($v0)
    ctx->pc = 0x156c40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11236), (uint8_t)GPR_U32(ctx, 5));
    // 0x156c44: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c4c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c50: 0xa0452be5  sb          $a1, 0x2BE5($v0)
    ctx->pc = 0x156c50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11237), (uint8_t)GPR_U32(ctx, 5));
    // 0x156c54: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c58: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c5c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c60: 0xa0452be6  sb          $a1, 0x2BE6($v0)
    ctx->pc = 0x156c60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11238), (uint8_t)GPR_U32(ctx, 5));
    // 0x156c64: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c6c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c70: 0xa0442be7  sb          $a0, 0x2BE7($v0)
    ctx->pc = 0x156c70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11239), (uint8_t)GPR_U32(ctx, 4));
    // 0x156c74: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156c7c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156c80: 0xac432be8  sw          $v1, 0x2BE8($v0)
    ctx->pc = 0x156c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 11240), GPR_U32(ctx, 3));
label_156c84:
    // 0x156c84: 0x0  nop
    ctx->pc = 0x156c84u;
    // NOP
    // 0x156c88: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156c8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x156c90: 0xaec20020  sw          $v0, 0x20($s6)
    ctx->pc = 0x156c90u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 2));
    // 0x156c94: 0x8ec233e4  lw          $v0, 0x33E4($s6)
    ctx->pc = 0x156c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13284)));
    // 0x156c98: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x156c98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x156c9c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x156C9Cu;
    {
        const bool branch_taken_0x156c9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x156CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156C9Cu;
        // 0x156ca0: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156c9c) {
            ctx->pc = 0x156CB4u;
            goto label_156cb4;
        }
    }
    ctx->pc = 0x156CA4u;
    // 0x156ca4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156CA4u;
    SET_GPR_U32(ctx, 31, 0x156CACu);
    ctx->pc = 0x156CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156CA4u;
    // 0x156ca8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156CA4u, 0x156CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156CACu;
label_156cac:
    // 0x156cac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x156CACu;
    {
        const bool branch_taken_0x156cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156cac) {
            ctx->pc = 0x156CC4u;
            goto label_156cc4;
        }
    }
    ctx->pc = 0x156CB4u;
label_156cb4:
    // 0x156cb4: 0x0  nop
    ctx->pc = 0x156cb4u;
    // NOP
    // 0x156cb8: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC
    ctx->pc = 0x156cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    // 0x156cbc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156CBCu;
    SET_GPR_U32(ctx, 31, 0x156CC4u);
    ctx->pc = 0x156CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156CBCu;
    // 0x156cc0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156CBCu, 0x156CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156CC4u;
label_156cc4:
    // 0x156cc4: 0x0  nop
    ctx->pc = 0x156cc4u;
    // NOP
    // 0x156cc8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x156CC8u;
    {
        const bool branch_taken_0x156cc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x156CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156CC8u;
        // 0x156ccc: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156cc8) {
            ctx->pc = 0x156CE0u;
            goto label_156ce0;
        }
    }
    ctx->pc = 0x156CD0u;
    // 0x156cd0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x156CD0u;
    SET_GPR_U32(ctx, 31, 0x156CD8u);
    ctx->pc = 0x156CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156CD0u;
    // 0x156cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x156CD0u, 0x156CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156CD8u;
label_156cd8:
    // 0x156cd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x156CD8u;
    {
        const bool branch_taken_0x156cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156cd8) {
            ctx->pc = 0x156CECu;
            goto label_156cec;
        }
    }
    ctx->pc = 0x156CE0u;
label_156ce0:
    // 0x156ce0: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC
    ctx->pc = 0x156ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    // 0x156ce4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x156CE4u;
    SET_GPR_U32(ctx, 31, 0x156CECu);
    ctx->pc = 0x156CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156CE4u;
    // 0x156ce8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x156CE4u, 0x156CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156CECu;
label_156cec:
    // 0x156cec: 0x0  nop
    ctx->pc = 0x156cecu;
    // NOP
    // 0x156cf0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x156CF0u;
    SET_GPR_U32(ctx, 31, 0x156CF8u);
    ctx->pc = 0x156CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156CF0u;
    // 0x156cf4: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x156CF0u, 0x156CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156CF8u;
label_156cf8:
    // 0x156cf8: 0x8ec40020  lw          $a0, 0x20($s6)
    ctx->pc = 0x156cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156cfc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x156cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x156d00: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x156d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x156d04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156d08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156d0c: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x156d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x156d10: 0x246628e4  addiu       $a2, $v1, 0x28E4
    ctx->pc = 0x156d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 10468));
    // 0x156d14: 0x0  nop
    ctx->pc = 0x156d14u;
    // NOP
label_156d18:
    // 0x156d18: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x156d18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156d1c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x156d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x156d20: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x156d20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x156d24: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x156d24u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x156d28: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x156d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x156d2c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x156d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x156d30: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x156D30u;
    {
        const bool branch_taken_0x156d30 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x156D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D30u;
        // 0x156d34: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d30) {
            ctx->pc = 0x156D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156d18;
        }
    }
    ctx->pc = 0x156D38u;
    // 0x156d38: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x156d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156d3c: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x156d3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x156d40: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x156d44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156d48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156d4c: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x156d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156d50: 0x846228ce  lh          $v0, 0x28CE($v1)
    ctx->pc = 0x156d50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10446)));
    // 0x156d54: 0xa46228e6  sh          $v0, 0x28E6($v1)
    ctx->pc = 0x156d54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10470), (uint16_t)GPR_U32(ctx, 2));
    // 0x156d58: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x156d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156d5c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x156d60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156d64: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156d68: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x156d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156d6c: 0x846228d0  lh          $v0, 0x28D0($v1)
    ctx->pc = 0x156d6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10448)));
    // 0x156d70: 0xa46228e8  sh          $v0, 0x28E8($v1)
    ctx->pc = 0x156d70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10472), (uint16_t)GPR_U32(ctx, 2));
    // 0x156d74: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156d78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156d7c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156d80: 0xc4412bdc  lwc1        $f1, 0x2BDC($v0)
    ctx->pc = 0x156d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x156d84: 0xc4402be0  lwc1        $f0, 0x2BE0($v0)
    ctx->pc = 0x156d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x156d88: 0xe4412be4  swc1        $f1, 0x2BE4($v0)
    ctx->pc = 0x156d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 11236), bits); }
    // 0x156d8c: 0xe4402be8  swc1        $f0, 0x2BE8($v0)
    ctx->pc = 0x156d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 11240), bits); }
    // 0x156d90: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156d94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x156d98: 0x14200033  bnez        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x156D98u;
    {
        const bool branch_taken_0x156d98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x156D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D98u;
        // 0x156d9c: 0xaec20020  sw          $v0, 0x20($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d98) {
            ctx->pc = 0x156E68u;
            goto label_156e68;
        }
    }
    ctx->pc = 0x156DA0u;
    // 0x156da0: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC
    ctx->pc = 0x156da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    // 0x156da4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156DA4u;
    SET_GPR_U32(ctx, 31, 0x156DACu);
    ctx->pc = 0x156DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156DA4u;
    // 0x156da8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156DA4u, 0x156DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DACu;
label_156dac:
    // 0x156dac: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC
    ctx->pc = 0x156dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    // 0x156db0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x156DB0u;
    SET_GPR_U32(ctx, 31, 0x156DB8u);
    ctx->pc = 0x156DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156DB0u;
    // 0x156db4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x156DB0u, 0x156DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DB8u;
label_156db8:
    // 0x156db8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x156DB8u;
    SET_GPR_U32(ctx, 31, 0x156DC0u);
    ctx->pc = 0x156DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156DB8u;
    // 0x156dbc: 0x26c42cfc  addiu       $a0, $s6, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x156DB8u, 0x156DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DC0u;
label_156dc0:
    // 0x156dc0: 0x8ec40020  lw          $a0, 0x20($s6)
    ctx->pc = 0x156dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156dc4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x156dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x156dc8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x156dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x156dcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156dd0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156dd4: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x156dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x156dd8: 0x246628e4  addiu       $a2, $v1, 0x28E4
    ctx->pc = 0x156dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 10468));
    // 0x156ddc: 0x0  nop
    ctx->pc = 0x156ddcu;
    // NOP
label_156de0:
    // 0x156de0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x156de0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156de4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x156de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x156de8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x156de8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x156dec: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x156decu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x156df0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x156df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x156df4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x156df4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x156df8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x156DF8u;
    {
        const bool branch_taken_0x156df8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x156DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156DF8u;
        // 0x156dfc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156df8) {
            ctx->pc = 0x156DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156de0;
        }
    }
    ctx->pc = 0x156E00u;
    // 0x156e00: 0x8ec40020  lw          $a0, 0x20($s6)
    ctx->pc = 0x156e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156e04: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x156e04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x156e08: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x156e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x156e0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x156e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x156e10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156e14: 0x2c22021  addu        $a0, $s6, $v0
    ctx->pc = 0x156e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156e18: 0x848228e6  lh          $v0, 0x28E6($a0)
    ctx->pc = 0x156e18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10470)));
    // 0x156e1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156e20: 0xa48228e6  sh          $v0, 0x28E6($a0)
    ctx->pc = 0x156e20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10470), (uint16_t)GPR_U32(ctx, 2));
    // 0x156e24: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x156e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156e28: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x156e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156e30: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156e34: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x156e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156e38: 0x846228d0  lh          $v0, 0x28D0($v1)
    ctx->pc = 0x156e38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10448)));
    // 0x156e3c: 0xa46228e8  sh          $v0, 0x28E8($v1)
    ctx->pc = 0x156e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10472), (uint16_t)GPR_U32(ctx, 2));
    // 0x156e40: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156e44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156e48: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x156e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x156e4c: 0xc4412bdc  lwc1        $f1, 0x2BDC($v0)
    ctx->pc = 0x156e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x156e50: 0xc4402be0  lwc1        $f0, 0x2BE0($v0)
    ctx->pc = 0x156e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x156e54: 0xe4412be4  swc1        $f1, 0x2BE4($v0)
    ctx->pc = 0x156e54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 11236), bits); }
    // 0x156e58: 0xe4402be8  swc1        $f0, 0x2BE8($v0)
    ctx->pc = 0x156e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 11240), bits); }
    // 0x156e5c: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x156e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x156e60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x156e64: 0xaec20020  sw          $v0, 0x20($s6)
    ctx->pc = 0x156e64u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 2));
label_156e68:
    // 0x156e68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x156e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x156e6c: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x156e6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x156e70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x156e70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x156e74: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x156e74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x156e78: 0x1440ff12  bnez        $v0, . + 4 + (-0xEE << 2)
    ctx->pc = 0x156E78u;
    {
        const bool branch_taken_0x156e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156E78u;
        // 0x156e7c: 0x26520300  addiu       $s2, $s2, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156e78) {
            ctx->pc = 0x156AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156ac4;
        }
    }
    ctx->pc = 0x156E80u;
label_156e80:
    // 0x156e80: 0x26c43428  addiu       $a0, $s6, 0x3428
    ctx->pc = 0x156e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 13352));
    // 0x156e84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e88: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x156E88u;
    SET_GPR_U32(ctx, 31, 0x156E90u);
    ctx->pc = 0x156E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156E88u;
    // 0x156e8c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x156E88u, 0x156E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156E90u;
label_156e90:
    // 0x156e90: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x156e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x156e94: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x156e94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x156e98: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x156e98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x156e9c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x156e9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x156ea0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x156ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156ea4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x156ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x156ea8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x156ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x156eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x156eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x156EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156EB4u;
        // 0x156eb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156EBCu;
    // 0x156ebc: 0x0  nop
    ctx->pc = 0x156ebcu;
    // NOP
    ctx->pc = 0x156ec0u;
}
