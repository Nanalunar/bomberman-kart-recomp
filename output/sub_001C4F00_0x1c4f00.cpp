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

// Function: sub_001C4F00
// Address: 0x1c4f00 - 0x1c5540
void sub_001C4F00_0x1c4f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4F00_0x1c4f00");
#endif

    switch (ctx->pc) {
        case 0x1c4f58u: goto label_1c4f58;
        case 0x1c4f74u: goto label_1c4f74;
        case 0x1c4f7cu: goto label_1c4f7c;
        case 0x1c4f98u: goto label_1c4f98;
        case 0x1c4facu: goto label_1c4fac;
        case 0x1c4fb4u: goto label_1c4fb4;
        case 0x1c4ffcu: goto label_1c4ffc;
        case 0x1c5018u: goto label_1c5018;
        case 0x1c5040u: goto label_1c5040;
        case 0x1c5050u: goto label_1c5050;
        case 0x1c50b8u: goto label_1c50b8;
        case 0x1c50c8u: goto label_1c50c8;
        case 0x1c50dcu: goto label_1c50dc;
        case 0x1c50e8u: goto label_1c50e8;
        case 0x1c5104u: goto label_1c5104;
        case 0x1c5114u: goto label_1c5114;
        case 0x1c511cu: goto label_1c511c;
        case 0x1c512cu: goto label_1c512c;
        case 0x1c513cu: goto label_1c513c;
        case 0x1c5154u: goto label_1c5154;
        case 0x1c5180u: goto label_1c5180;
        case 0x1c51acu: goto label_1c51ac;
        case 0x1c51c8u: goto label_1c51c8;
        case 0x1c51d8u: goto label_1c51d8;
        case 0x1c51f8u: goto label_1c51f8;
        case 0x1c5200u: goto label_1c5200;
        case 0x1c5228u: goto label_1c5228;
        case 0x1c5234u: goto label_1c5234;
        case 0x1c5260u: goto label_1c5260;
        case 0x1c526cu: goto label_1c526c;
        case 0x1c5274u: goto label_1c5274;
        case 0x1c5284u: goto label_1c5284;
        case 0x1c5294u: goto label_1c5294;
        case 0x1c52a8u: goto label_1c52a8;
        case 0x1c52c0u: goto label_1c52c0;
        case 0x1c5310u: goto label_1c5310;
        case 0x1c5328u: goto label_1c5328;
        case 0x1c5344u: goto label_1c5344;
        case 0x1c5360u: goto label_1c5360;
        case 0x1c5370u: goto label_1c5370;
        case 0x1c5388u: goto label_1c5388;
        case 0x1c53a0u: goto label_1c53a0;
        case 0x1c53a8u: goto label_1c53a8;
        case 0x1c53b8u: goto label_1c53b8;
        case 0x1c53c0u: goto label_1c53c0;
        case 0x1c53e0u: goto label_1c53e0;
        case 0x1c53f8u: goto label_1c53f8;
        case 0x1c5400u: goto label_1c5400;
        case 0x1c5414u: goto label_1c5414;
        case 0x1c541cu: goto label_1c541c;
        case 0x1c5440u: goto label_1c5440;
        case 0x1c5454u: goto label_1c5454;
        case 0x1c547cu: goto label_1c547c;
        case 0x1c548cu: goto label_1c548c;
        case 0x1c5494u: goto label_1c5494;
        case 0x1c54b4u: goto label_1c54b4;
        case 0x1c54dcu: goto label_1c54dc;
        case 0x1c5504u: goto label_1c5504;
        default: break;
    }

    ctx->pc = 0x1c4f00u;

    // 0x1c4f00: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1c4f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1c4f04: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c4f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c4f08: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c4f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c4f0c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c4f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c4f10: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c4f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c4f14: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c4f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c4f18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c4f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c4f1c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c4f1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4f20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c4f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c4f24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c4f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c4f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c4f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c4f2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c4f30: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c4f30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c4f34: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1c4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c4f38: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1c4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1c4f3c: 0x8cb702f4  lw          $s7, 0x2F4($a1)
    ctx->pc = 0x1c4f3cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c4f40: 0x8cb402f8  lw          $s4, 0x2F8($a1)
    ctx->pc = 0x1c4f40u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c4f44: 0x8ca202fc  lw          $v0, 0x2FC($a1)
    ctx->pc = 0x1c4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c4f48: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c4f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c4f4c: 0x8ca20300  lw          $v0, 0x300($a1)
    ctx->pc = 0x1c4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1c4f50: 0xc049240  jal         func_124900
    ctx->pc = 0x1C4F50u;
    SET_GPR_U32(ctx, 31, 0x1C4F58u);
    ctx->pc = 0x1C4F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F50u;
    // 0x1c4f54: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1C4F50u, 0x1C4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F58u;
label_1c4f58:
    // 0x1c4f58: 0xaea202e0  sw          $v0, 0x2E0($s5)
    ctx->pc = 0x1c4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 736), GPR_U32(ctx, 2));
    // 0x1c4f5c: 0x26a40124  addiu       $a0, $s5, 0x124
    ctx->pc = 0x1c4f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x1c4f60: 0x8ea202e0  lw          $v0, 0x2E0($s5)
    ctx->pc = 0x1c4f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c4f64: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c4f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c4f68: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x1c4f68u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4f6c: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C4F6Cu;
    SET_GPR_U32(ctx, 31, 0x1C4F74u);
    ctx->pc = 0x1C4F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F6Cu;
    // 0x1c4f70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C4F6Cu, 0x1C4F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F74u;
label_1c4f74:
    // 0x1c4f74: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4F74u;
    SET_GPR_U32(ctx, 31, 0x1C4F7Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4F74u, 0x1C4F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F7Cu;
label_1c4f7c:
    // 0x1c4f7c: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1c4f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1c4f80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4f84: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c4f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c4f88: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C4F88u;
    {
        const bool branch_taken_0x1c4f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f88) {
            ctx->pc = 0x1C4FECu;
            goto label_1c4fec;
        }
    }
    ctx->pc = 0x1C4F90u;
    // 0x1c4f90: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4F90u;
    SET_GPR_U32(ctx, 31, 0x1C4F98u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4F90u, 0x1C4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F98u;
label_1c4f98:
    // 0x1c4f98: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1c4f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1c4f9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4fa0: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1c4fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1c4fa4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4FA4u;
    {
        const bool branch_taken_0x1c4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FA4u;
        // 0x1c4fa8: 0xa6a202e6  sh          $v0, 0x2E6($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4fa4) {
            ctx->pc = 0x1C4FC4u;
            goto label_1c4fc4;
        }
    }
    ctx->pc = 0x1C4FACu;
label_1c4fac:
    // 0x1c4fac: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4FACu;
    SET_GPR_U32(ctx, 31, 0x1C4FB4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4FACu, 0x1C4FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FB4u;
label_1c4fb4:
    // 0x1c4fb4: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1c4fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1c4fb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4fbc: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1c4fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1c4fc0: 0xa6a202e6  sh          $v0, 0x2E6($s5)
    ctx->pc = 0x1c4fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 2));
label_1c4fc4:
    // 0x1c4fc4: 0x0  nop
    ctx->pc = 0x1c4fc4u;
    // NOP
    // 0x1c4fc8: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1c4fc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1c4fcc: 0x56082a  slt         $at, $v0, $s6
    ctx->pc = 0x1c4fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1c4fd0: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C4FD0u;
    {
        const bool branch_taken_0x1c4fd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FD0u;
        // 0x1c4fd4: 0x284100a0  slti        $at, $v0, 0xA0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)160) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4fd0) {
            ctx->pc = 0x1C4FACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4FD8u;
    // 0x1c4fd8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4FD8u;
    {
        const bool branch_taken_0x1c4fd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4fd8) {
            ctx->pc = 0x1C4FECu;
            goto label_1c4fec;
        }
    }
    ctx->pc = 0x1C4FE0u;
    // 0x1c4fe0: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x1c4fe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1c4fe4: 0x1020fff1  beqz        $at, . + 4 + (-0xF << 2)
    ctx->pc = 0x1C4FE4u;
    {
        const bool branch_taken_0x1c4fe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4fe4) {
            ctx->pc = 0x1C4FACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4FECu;
label_1c4fec:
    // 0x1c4fec: 0x0  nop
    ctx->pc = 0x1c4fecu;
    // NOP
    // 0x1c4ff0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c4ff0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ff4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c4ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ff8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c4ff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4ffc:
    // 0x1c4ffc: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x1c4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x1c5000: 0x86b302e6  lh          $s3, 0x2E6($s5)
    ctx->pc = 0x1c5000u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1c5004: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c5004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c5008: 0x16630003  bne         $s3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5008u;
    {
        const bool branch_taken_0x1c5008 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c5008) {
            ctx->pc = 0x1C5018u;
            goto label_1c5018;
        }
    }
    ctx->pc = 0x1C5010u;
    // 0x1c5010: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C5010u;
    {
        const bool branch_taken_0x1c5010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5010) {
            ctx->pc = 0x1C507Cu;
            goto label_1c507c;
        }
    }
    ctx->pc = 0x1C5018u;
label_1c5018:
    // 0x1c5018: 0x2a610050  slti        $at, $s3, 0x50
    ctx->pc = 0x1c5018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1c501c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1C501Cu;
    {
        const bool branch_taken_0x1c501c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C501Cu;
        // 0x1c5020: 0x263082a  slt         $at, $s3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c501c) {
            ctx->pc = 0x1C5050u;
            goto label_1c5050;
        }
    }
    ctx->pc = 0x1C5024u;
    // 0x1c5024: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C5024u;
    {
        const bool branch_taken_0x1c5024 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5024) {
            ctx->pc = 0x1C5040u;
            goto label_1c5040;
        }
    }
    ctx->pc = 0x1C502Cu;
    // 0x1c502c: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x1c502cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1c5030: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5030u;
    {
        const bool branch_taken_0x1c5030 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5030u;
        // 0x1c5034: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5030) {
            ctx->pc = 0x1C5040u;
            goto label_1c5040;
        }
    }
    ctx->pc = 0x1C5038u;
    // 0x1c5038: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5038u;
    {
        const bool branch_taken_0x1c5038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5038) {
            ctx->pc = 0x1C5044u;
            goto label_1c5044;
        }
    }
    ctx->pc = 0x1C5040u;
label_1c5040:
    // 0x1c5040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5044:
    // 0x1c5044: 0x0  nop
    ctx->pc = 0x1c5044u;
    // NOP
    // 0x1c5048: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1C5048u;
    {
        const bool branch_taken_0x1c5048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5048u;
        // 0x1c504c: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5048) {
            ctx->pc = 0x1C507Cu;
            goto label_1c507c;
        }
    }
    ctx->pc = 0x1C5050u;
label_1c5050:
    // 0x1c5050: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x1c5050u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1c5054: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5054u;
    {
        const bool branch_taken_0x1c5054 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5054u;
        // 0x1c5058: 0x286100a1  slti        $at, $v1, 0xA1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)161) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5054) {
            ctx->pc = 0x1C506Cu;
            goto label_1c506c;
        }
    }
    ctx->pc = 0x1C505Cu;
    // 0x1c505c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C505Cu;
    {
        const bool branch_taken_0x1c505c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C505Cu;
        // 0x1c5060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c505c) {
            ctx->pc = 0x1C506Cu;
            goto label_1c506c;
        }
    }
    ctx->pc = 0x1C5064u;
    // 0x1c5064: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5064u;
    {
        const bool branch_taken_0x1c5064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5064) {
            ctx->pc = 0x1C5074u;
            goto label_1c5074;
        }
    }
    ctx->pc = 0x1C506Cu;
label_1c506c:
    // 0x1c506c: 0x0  nop
    ctx->pc = 0x1c506cu;
    // NOP
    // 0x1c5070: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c5070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5074:
    // 0x1c5074: 0x0  nop
    ctx->pc = 0x1c5074u;
    // NOP
    // 0x1c5078: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x1c5078u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c507c:
    // 0x1c507c: 0x0  nop
    ctx->pc = 0x1c507cu;
    // NOP
    // 0x1c5080: 0x6610002  bgez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5080u;
    {
        const bool branch_taken_0x1c5080 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x1c5080) {
            ctx->pc = 0x1C508Cu;
            goto label_1c508c;
        }
    }
    ctx->pc = 0x1C5088u;
    // 0x1c5088: 0x26d3ffff  addiu       $s3, $s6, -0x1
    ctx->pc = 0x1c5088u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_1c508c:
    // 0x1c508c: 0x0  nop
    ctx->pc = 0x1c508cu;
    // NOP
    // 0x1c5090: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x1c5090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x1c5094: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x1c5094u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1c5098: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5098u;
    {
        const bool branch_taken_0x1c5098 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5098) {
            ctx->pc = 0x1C50A4u;
            goto label_1c50a4;
        }
    }
    ctx->pc = 0x1C50A0u;
    // 0x1c50a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c50a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c50a4:
    // 0x1c50a4: 0x0  nop
    ctx->pc = 0x1c50a4u;
    // NOP
    // 0x1c50a8: 0x8ea502e0  lw          $a1, 0x2E0($s5)
    ctx->pc = 0x1c50a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c50ac: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1c50acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c50b0: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C50B0u;
    SET_GPR_U32(ctx, 31, 0x1C50B8u);
    ctx->pc = 0x1C50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50B0u;
    // 0x1c50b4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C50B0u, 0x1C50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50B8u;
label_1c50b8:
    // 0x1c50b8: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1c50b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c50bc: 0x2323021  addu        $a2, $s1, $s2
    ctx->pc = 0x1c50bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1c50c0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C50C0u;
    SET_GPR_U32(ctx, 31, 0x1C50C8u);
    ctx->pc = 0x1C50C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50C0u;
    // 0x1c50c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C50C0u, 0x1C50C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50C8u;
label_1c50c8:
    // 0x1c50c8: 0x8ea602e0  lw          $a2, 0x2E0($s5)
    ctx->pc = 0x1c50c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c50cc: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1c50ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c50d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c50d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c50d4: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1C50D4u;
    SET_GPR_U32(ctx, 31, 0x1C50DCu);
    ctx->pc = 0x1C50D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50D4u;
    // 0x1c50d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1C50D4u, 0x1C50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50DCu;
label_1c50dc:
    // 0x1c50dc: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1c50dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c50e0: 0xc046102  jal         func_118408
    ctx->pc = 0x1C50E0u;
    SET_GPR_U32(ctx, 31, 0x1C50E8u);
    ctx->pc = 0x1C50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50E0u;
    // 0x1c50e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1C50E0u, 0x1C50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50E8u;
label_1c50e8:
    // 0x1c50e8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c50e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c50ec: 0xc6a00288  lwc1        $f0, 0x288($s5)
    ctx->pc = 0x1c50ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c50f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c50f4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1c50f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c50f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1c50f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c50fc: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C50FCu;
    SET_GPR_U32(ctx, 31, 0x1C5104u);
    ctx->pc = 0x1C5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50FCu;
    // 0x1c5100: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C50FCu, 0x1C5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5104u;
label_1c5104:
    // 0x1c5104: 0x3c034004  lui         $v1, 0x4004
    ctx->pc = 0x1c5104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16388 << 16));
    // 0x1c5108: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c5108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c510c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C510Cu;
    SET_GPR_U32(ctx, 31, 0x1C5114u);
    ctx->pc = 0x1C5110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C510Cu;
    // 0x1c5110: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C510Cu, 0x1C5114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5114u;
label_1c5114:
    // 0x1c5114: 0xc044498  jal         func_111260
    ctx->pc = 0x1C5114u;
    SET_GPR_U32(ctx, 31, 0x1C511Cu);
    ctx->pc = 0x1C5118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5114u;
    // 0x1c5118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C5114u, 0x1C511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C511Cu;
label_1c511c:
    // 0x1c511c: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1c511cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c5120: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1c5120u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1c5124: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C5124u;
    SET_GPR_U32(ctx, 31, 0x1C512Cu);
    ctx->pc = 0x1C5128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5124u;
    // 0x1c5128: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C5124u, 0x1C512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C512Cu;
label_1c512c:
    // 0x1c512c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1c512cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5130: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x1c5130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c5134: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5134u;
    SET_GPR_U32(ctx, 31, 0x1C513Cu);
    ctx->pc = 0x1C5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5134u;
    // 0x1c5138: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5134u, 0x1C513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C513Cu;
label_1c513c:
    // 0x1c513c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1c513cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c5140: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1c5140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c5144: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1c5144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c5148: 0x529821  addu        $s3, $v0, $s2
    ctx->pc = 0x1c5148u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c514c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1C514Cu;
    SET_GPR_U32(ctx, 31, 0x1C5154u);
    ctx->pc = 0x1C5150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C514Cu;
    // 0x1c5150: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1C514Cu, 0x1C5154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5154u;
label_1c5154:
    // 0x1c5154: 0xc7a00154  lwc1        $f0, 0x154($sp)
    ctx->pc = 0x1c5154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5158: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c5158u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c515c: 0x0  nop
    ctx->pc = 0x1c515cu;
    // NOP
    // 0x1c5160: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c5160u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5164: 0x0  nop
    ctx->pc = 0x1c5164u;
    // NOP
    // 0x1c5168: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5168u;
    {
        const bool branch_taken_0x1c5168 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5168u;
        // 0x1c516c: 0x2901821  addu        $v1, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5168) {
            ctx->pc = 0x1C5180u;
            goto label_1c5180;
        }
    }
    ctx->pc = 0x1C5170u;
    // 0x1c5170: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c5170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5174: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c5174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c5178: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5178u;
    {
        const bool branch_taken_0x1c5178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5178u;
        // 0x1c517c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5178) {
            ctx->pc = 0x1C5190u;
            goto label_1c5190;
        }
    }
    ctx->pc = 0x1C5180u;
label_1c5180:
    // 0x1c5180: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x1c5180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1c5184: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c5184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5188: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c5188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c518c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c518cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1c5190:
    // 0x1c5190: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x1c5190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1c5194: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c5194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5198: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c5198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c519c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c519cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c51a0: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x1c51a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c51a4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1C51A4u;
    SET_GPR_U32(ctx, 31, 0x1C51ACu);
    ctx->pc = 0x1C51A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51A4u;
    // 0x1c51a8: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1C51A4u, 0x1C51ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51ACu;
label_1c51ac:
    // 0x1c51ac: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1c51acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1c51b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c51b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c51b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c51b8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c51b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c51bc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c51bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c51c0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C51C0u;
    SET_GPR_U32(ctx, 31, 0x1C51C8u);
    ctx->pc = 0x1C51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51C0u;
    // 0x1c51c4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C51C0u, 0x1C51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51C8u;
label_1c51c8:
    // 0x1c51c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c51c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c51ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51d0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1C51D0u;
    SET_GPR_U32(ctx, 31, 0x1C51D8u);
    ctx->pc = 0x1C51D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51D0u;
    // 0x1c51d4: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1C51D0u, 0x1C51D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51D8u;
label_1c51d8:
    // 0x1c51d8: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1c51d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1c51dc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1c51dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c51e0: 0x2bc2000f  slti        $v0, $fp, 0xF
    ctx->pc = 0x1c51e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c51e4: 0x1440ff85  bnez        $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x1C51E4u;
    {
        const bool branch_taken_0x1c51e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C51E4u;
        // 0x1c51e8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c51e4) {
            ctx->pc = 0x1C4FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4ffc;
        }
    }
    ctx->pc = 0x1C51ECu;
    // 0x1c51ec: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1c51ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1c51f0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c51f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51f4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1c51f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_1c51f8:
    // 0x1c51f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c51f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c51fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5200:
    // 0x1c5200: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c5200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c5204: 0x1050002f  beq         $v0, $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1C5204u;
    {
        const bool branch_taken_0x1c5204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1c5204) {
            ctx->pc = 0x1C52C4u;
            goto label_1c52c4;
        }
    }
    ctx->pc = 0x1C520Cu;
    // 0x1c520c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c520cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c5210: 0x2329821  addu        $s3, $s1, $s2
    ctx->pc = 0x1c5210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1c5214: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1c5214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5218: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c5218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c521c: 0x222a021  addu        $s4, $s1, $v0
    ctx->pc = 0x1c521cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1c5220: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C5220u;
    SET_GPR_U32(ctx, 31, 0x1C5228u);
    ctx->pc = 0x1C5224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5220u;
    // 0x1c5224: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C5220u, 0x1C5228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5228u;
label_1c5228:
    // 0x1c5228: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1c5228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c522c: 0xc046102  jal         func_118408
    ctx->pc = 0x1C522Cu;
    SET_GPR_U32(ctx, 31, 0x1C5234u);
    ctx->pc = 0x1C5230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C522Cu;
    // 0x1c5230: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1C522Cu, 0x1C5234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5234u;
label_1c5234:
    // 0x1c5234: 0xc6ac0288  lwc1        $f12, 0x288($s5)
    ctx->pc = 0x1c5234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c5238: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c5238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c523c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c523cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c5240: 0x0  nop
    ctx->pc = 0x1c5240u;
    // NOP
    // 0x1c5244: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x1c5244u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x1c5248: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c5248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c524c: 0x0  nop
    ctx->pc = 0x1c524cu;
    // NOP
    // 0x1c5250: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x1C5250u;
    {
        const bool branch_taken_0x1c5250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5250u;
        // 0x1c5254: 0x2b03c  dsll32      $s6, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5250) {
            ctx->pc = 0x1C52C4u;
            goto label_1c52c4;
        }
    }
    ctx->pc = 0x1C5258u;
    // 0x1c5258: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C5258u;
    SET_GPR_U32(ctx, 31, 0x1C5260u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C5258u, 0x1C5260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5260u;
label_1c5260:
    // 0x1c5260: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c5260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5264: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C5264u;
    SET_GPR_U32(ctx, 31, 0x1C526Cu);
    ctx->pc = 0x1C5268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5264u;
    // 0x1c5268: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C5264u, 0x1C526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C526Cu;
label_1c526c:
    // 0x1c526c: 0xc044498  jal         func_111260
    ctx->pc = 0x1C526Cu;
    SET_GPR_U32(ctx, 31, 0x1C5274u);
    ctx->pc = 0x1C5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C526Cu;
    // 0x1c5270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C526Cu, 0x1C5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5274u;
label_1c5274:
    // 0x1c5274: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1c5274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5278: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1c5278u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1c527c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C527Cu;
    SET_GPR_U32(ctx, 31, 0x1C5284u);
    ctx->pc = 0x1C5280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C527Cu;
    // 0x1c5280: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C527Cu, 0x1C5284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5284u;
label_1c5284:
    // 0x1c5284: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c5284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c528c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C528Cu;
    SET_GPR_U32(ctx, 31, 0x1C5294u);
    ctx->pc = 0x1C5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C528Cu;
    // 0x1c5290: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C528Cu, 0x1C5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5294u;
label_1c5294:
    // 0x1c5294: 0x2fe9821  addu        $s3, $s7, $fp
    ctx->pc = 0x1c5294u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 30)));
    // 0x1c5298: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c5298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c529c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1c529cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c52a0: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C52A0u;
    SET_GPR_U32(ctx, 31, 0x1C52A8u);
    ctx->pc = 0x1C52A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C52A0u;
    // 0x1c52a4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C52A0u, 0x1C52A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C52A8u;
label_1c52a8:
    // 0x1c52a8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c52a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c52ac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c52acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c52b0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1c52b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c52b4: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c52b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c52b8: 0xc04a510  jal         func_129440
    ctx->pc = 0x1C52B8u;
    SET_GPR_U32(ctx, 31, 0x1C52C0u);
    ctx->pc = 0x1C52BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C52B8u;
    // 0x1c52bc: 0x27a701b4  addiu       $a3, $sp, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1C52B8u, 0x1C52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C52C0u;
label_1c52c0:
    // 0x1c52c0: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x1c52c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
label_1c52c4:
    // 0x1c52c4: 0x0  nop
    ctx->pc = 0x1c52c4u;
    // NOP
    // 0x1c52c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c52c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c52cc: 0x2a02000f  slti        $v0, $s0, 0xF
    ctx->pc = 0x1c52ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c52d0: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1C52D0u;
    {
        const bool branch_taken_0x1c52d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C52D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C52D0u;
        // 0x1c52d4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c52d0) {
            ctx->pc = 0x1C5200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5200;
        }
    }
    ctx->pc = 0x1C52D8u;
    // 0x1c52d8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c52d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c52dc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c52dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c52e0: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c52e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c52e4: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c52e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c52e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c52e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c52ec: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1c52ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1c52f0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c52f4: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x1c52f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c52f8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1C52F8u;
    {
        const bool branch_taken_0x1c52f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C52FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C52F8u;
        // 0x1c52fc: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c52f8) {
            ctx->pc = 0x1C51F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c51f8;
        }
    }
    ctx->pc = 0x1C5300u;
    // 0x1c5300: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c5300u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5304: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c5304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5308: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c5308u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c530c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c530cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5310:
    // 0x1c5310: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1c5310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c5314: 0x2309021  addu        $s2, $s1, $s0
    ctx->pc = 0x1c5314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1c5318: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c5318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c531c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c531cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5320: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5320u;
    SET_GPR_U32(ctx, 31, 0x1C5328u);
    ctx->pc = 0x1C5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5320u;
    // 0x1c5324: 0x503021  addu        $a2, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5320u, 0x1C5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5328u;
label_1c5328:
    // 0x1c5328: 0x2fe9821  addu        $s3, $s7, $fp
    ctx->pc = 0x1c5328u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 30)));
    // 0x1c532c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1c532cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c5330: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1c5330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c5334: 0xc6ac0288  lwc1        $f12, 0x288($s5)
    ctx->pc = 0x1c5334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c5338: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c5338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c533c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1C533Cu;
    SET_GPR_U32(ctx, 31, 0x1C5344u);
    ctx->pc = 0x1C5340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C533Cu;
    // 0x1c5340: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1C533Cu, 0x1C5344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5344u;
label_1c5344:
    // 0x1c5344: 0xafa201b4  sw          $v0, 0x1B4($sp)
    ctx->pc = 0x1c5344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 2));
    // 0x1c5348: 0x8fa201b4  lw          $v0, 0x1B4($sp)
    ctx->pc = 0x1c5348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x1c534c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C534Cu;
    {
        const bool branch_taken_0x1c534c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C534Cu;
        // 0x1c5350: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c534c) {
            ctx->pc = 0x1C5360u;
            goto label_1c5360;
        }
    }
    ctx->pc = 0x1C5354u;
    // 0x1c5354: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c5354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5358: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5358u;
    SET_GPR_U32(ctx, 31, 0x1C5360u);
    ctx->pc = 0x1C535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5358u;
    // 0x1c535c: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5358u, 0x1C5360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5360u;
label_1c5360:
    // 0x1c5360: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c5360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c5364: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1c5364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c5368: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C5368u;
    SET_GPR_U32(ctx, 31, 0x1C5370u);
    ctx->pc = 0x1C536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5368u;
    // 0x1c536c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C5368u, 0x1C5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5370u;
label_1c5370:
    // 0x1c5370: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c5370u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c5374: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c5374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5378: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1c5378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c537c: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c537cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c5380: 0xc04a510  jal         func_129440
    ctx->pc = 0x1C5380u;
    SET_GPR_U32(ctx, 31, 0x1C5388u);
    ctx->pc = 0x1C5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5380u;
    // 0x1c5384: 0x27a701b4  addiu       $a3, $sp, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1C5380u, 0x1C5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5388u;
label_1c5388:
    // 0x1c5388: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1c5388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1c538c: 0xc6a00288  lwc1        $f0, 0x288($s5)
    ctx->pc = 0x1c538cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5390: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c5390u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c5394: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1c5394u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1c5398: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1C5398u;
    SET_GPR_U32(ctx, 31, 0x1C53A0u);
    ctx->pc = 0x1C539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5398u;
    // 0x1c539c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1C5398u, 0x1C53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53A0u;
label_1c53a0:
    // 0x1c53a0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C53A0u;
    SET_GPR_U32(ctx, 31, 0x1C53A8u);
    ctx->pc = 0x1C53A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53A0u;
    // 0x1c53a4: 0xc6ac0288  lwc1        $f12, 0x288($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C53A0u, 0x1C53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53A8u;
label_1c53a8:
    // 0x1c53a8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c53a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c53ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c53acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c53b0: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C53B0u;
    SET_GPR_U32(ctx, 31, 0x1C53B8u);
    ctx->pc = 0x1C53B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53B0u;
    // 0x1c53b4: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C53B0u, 0x1C53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53B8u;
label_1c53b8:
    // 0x1c53b8: 0xc044498  jal         func_111260
    ctx->pc = 0x1C53B8u;
    SET_GPR_U32(ctx, 31, 0x1C53C0u);
    ctx->pc = 0x1C53BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53B8u;
    // 0x1c53bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C53B8u, 0x1C53C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53C0u;
label_1c53c0:
    // 0x1c53c0: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1c53c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1c53c4: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1c53c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c53c8: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x1c53c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c53cc: 0x27a401b8  addiu       $a0, $sp, 0x1B8
    ctx->pc = 0x1c53ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1c53d0: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1c53d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c53d4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c53d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c53d8: 0xc04da20  jal         func_136880
    ctx->pc = 0x1C53D8u;
    SET_GPR_U32(ctx, 31, 0x1C53E0u);
    ctx->pc = 0x1C53DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53D8u;
    // 0x1c53dc: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1C53D8u, 0x1C53E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53E0u;
label_1c53e0:
    // 0x1c53e0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C53E0u;
    {
        const bool branch_taken_0x1c53e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c53e0) {
            ctx->pc = 0x1C5464u;
            goto label_1c5464;
        }
    }
    ctx->pc = 0x1C53E8u;
    // 0x1c53e8: 0x8fa401b8  lw          $a0, 0x1B8($sp)
    ctx->pc = 0x1c53e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x1c53ec: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1c53ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c53f0: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1C53F0u;
    SET_GPR_U32(ctx, 31, 0x1C53F8u);
    ctx->pc = 0x1C53F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53F0u;
    // 0x1c53f4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1C53F0u, 0x1C53F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53F8u;
label_1c53f8:
    // 0x1c53f8: 0xc04e000  jal         func_138000
    ctx->pc = 0x1C53F8u;
    SET_GPR_U32(ctx, 31, 0x1C5400u);
    ctx->pc = 0x1C53FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53F8u;
    // 0x1c53fc: 0x8fa401b8  lw          $a0, 0x1B8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1C53F8u, 0x1C5400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5400u;
label_1c5400:
    // 0x1c5400: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c5400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c5404: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c5404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5408: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c5408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c540c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C540Cu;
    SET_GPR_U32(ctx, 31, 0x1C5414u);
    ctx->pc = 0x1C5410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C540Cu;
    // 0x1c5410: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C540Cu, 0x1C5414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5414u;
label_1c5414:
    // 0x1c5414: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C5414u;
    SET_GPR_U32(ctx, 31, 0x1C541Cu);
    ctx->pc = 0x1C5418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5414u;
    // 0x1c5418: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C5414u, 0x1C541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C541Cu;
label_1c541c:
    // 0x1c541c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c541cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c5420: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c5420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c5424: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c5424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c5428: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c5428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c542c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1c542cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c5430: 0x0  nop
    ctx->pc = 0x1c5430u;
    // NOP
    // 0x1c5434: 0x0  nop
    ctx->pc = 0x1c5434u;
    // NOP
    // 0x1c5438: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C5438u;
    SET_GPR_U32(ctx, 31, 0x1C5440u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C5438u, 0x1C5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5440u;
label_1c5440:
    // 0x1c5440: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c5440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c5444: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c5444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c5448: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c5448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c544c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C544Cu;
    SET_GPR_U32(ctx, 31, 0x1C5454u);
    ctx->pc = 0x1C5450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C544Cu;
    // 0x1c5450: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C544Cu, 0x1C5454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5454u;
label_1c5454:
    // 0x1c5454: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1c5454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1c5458: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x1c5458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c545c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c545cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c5460: 0x7e620000  sq          $v0, 0x0($s3)
    ctx->pc = 0x1c5460u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 2));
label_1c5464:
    // 0x1c5464: 0x0  nop
    ctx->pc = 0x1c5464u;
    // NOP
    // 0x1c5468: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x1c5468u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c546c: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x1c546cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c5470: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c5470u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c5474: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C5474u;
    SET_GPR_U32(ctx, 31, 0x1C547Cu);
    ctx->pc = 0x1C5478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5474u;
    // 0x1c5478: 0xc6ac0288  lwc1        $f12, 0x288($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C5474u, 0x1C547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C547Cu;
label_1c547c:
    // 0x1c547c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c547cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c5480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c5480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5484: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C5484u;
    SET_GPR_U32(ctx, 31, 0x1C548Cu);
    ctx->pc = 0x1C5488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5484u;
    // 0x1c5488: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C5484u, 0x1C548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C548Cu;
label_1c548c:
    // 0x1c548c: 0xc044498  jal         func_111260
    ctx->pc = 0x1C548Cu;
    SET_GPR_U32(ctx, 31, 0x1C5494u);
    ctx->pc = 0x1C5490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C548Cu;
    // 0x1c5490: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C548Cu, 0x1C5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5494u;
label_1c5494:
    // 0x1c5494: 0x27b201a0  addiu       $s2, $sp, 0x1A0
    ctx->pc = 0x1c5494u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c5498: 0x27a401bc  addiu       $a0, $sp, 0x1BC
    ctx->pc = 0x1c5498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x1c549c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c549cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c54a0: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1c54a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c54a4: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x1c54a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c54a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c54a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54ac: 0xc04d844  jal         func_136110
    ctx->pc = 0x1C54ACu;
    SET_GPR_U32(ctx, 31, 0x1C54B4u);
    ctx->pc = 0x1C54B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C54ACu;
    // 0x1c54b0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x1C54ACu, 0x1C54B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C54B4u;
label_1c54b4:
    // 0x1c54b4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c54b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c54b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c54b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c54bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c54c0: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x1c54c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c54c4: 0x27a20190  addiu       $v0, $sp, 0x190
    ctx->pc = 0x1c54c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c54c8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c54c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c54cc: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c54ccu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c54d0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1c54d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c54d4: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1C54D4u;
    SET_GPR_U32(ctx, 31, 0x1C54DCu);
    ctx->pc = 0x1C54D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C54D4u;
    // 0x1c54d8: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1C54D4u, 0x1C54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C54DCu;
label_1c54dc:
    // 0x1c54dc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c54dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c54e0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1c54e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c54e4: 0x2a82000f  slti        $v0, $s4, 0xF
    ctx->pc = 0x1c54e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c54e8: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1c54e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1c54ec: 0x1440ff88  bnez        $v0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x1C54ECu;
    {
        const bool branch_taken_0x1c54ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54ECu;
        // 0x1c54f0: 0x26d60050  addiu       $s6, $s6, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c54ec) {
            ctx->pc = 0x1C5310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5310;
        }
    }
    ctx->pc = 0x1C54F4u;
    // 0x1c54f4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c54f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c54f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c54f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54fc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C54FCu;
    SET_GPR_U32(ctx, 31, 0x1C5504u);
    ctx->pc = 0x1C5500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C54FCu;
    // 0x1c5500: 0x24844b30  addiu       $a0, $a0, 0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C54FCu, 0x1C5504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5504u;
label_1c5504:
    // 0x1c5504: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c5504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c5508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c550c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c550cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5510: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c5510u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c5514: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c5514u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5518: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c5518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c551c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c551cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5520: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c5520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5524: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c5524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c5528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c552c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c552cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5530: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5530u;
        // 0x1c5534: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5538u;
    // 0x1c5538: 0x0  nop
    ctx->pc = 0x1c5538u;
    // NOP
    // 0x1c553c: 0x0  nop
    ctx->pc = 0x1c553cu;
    // NOP
    ctx->pc = 0x1c5540u;
}
