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

// Function: sub_00203EC0
// Address: 0x203ec0 - 0x204040
void sub_00203EC0_0x203ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203EC0_0x203ec0");
#endif

    switch (ctx->pc) {
        case 0x203eecu: goto label_203eec;
        case 0x203fbcu: goto label_203fbc;
        case 0x203fe8u: goto label_203fe8;
        case 0x204018u: goto label_204018;
        default: break;
    }

    ctx->pc = 0x203ec0u;

    // 0x203ec0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x203ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x203ec4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x203ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x203ec8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x203ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x203ecc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203ed0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x203ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x203ed4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x203ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x203ed8: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x203ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x203edc: 0xa7a70060  sh          $a3, 0x60($sp)
    ctx->pc = 0x203edcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x203ee0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x203ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203ee4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x203EE4u;
    SET_GPR_U32(ctx, 31, 0x203EECu);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x203EE4u, 0x203EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EECu;
label_203eec:
    // 0x203eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203ef0: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x203ef0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x203ef4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x203ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203ef8: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x203ef8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203efc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f00: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x203f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x203f04: 0x14200044  bnez        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x203F04u;
    {
        const bool branch_taken_0x203f04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x203f04) {
            ctx->pc = 0x204018u;
            goto label_204018;
        }
    }
    ctx->pc = 0x203F0Cu;
    // 0x203f0c: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x203f0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x203f10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x203f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f14: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x203f14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203f18: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f1c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x203f1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x203f20: 0x1420003d  bnez        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x203F20u;
    {
        const bool branch_taken_0x203f20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x203f20) {
            ctx->pc = 0x204018u;
            goto label_204018;
        }
    }
    ctx->pc = 0x203F28u;
    // 0x203f28: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x203f28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x203f2c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x203f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f30: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x203f30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x203f34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x203f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203f3c: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x203f3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203f40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f44: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x203f44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x203f48: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x203F48u;
    {
        const bool branch_taken_0x203f48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x203f48) {
            ctx->pc = 0x204018u;
            goto label_204018;
        }
    }
    ctx->pc = 0x203F50u;
    // 0x203f50: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x203f50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x203f54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x203f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f58: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x203f58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x203f5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x203f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203f64: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x203f64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203f68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203f6c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x203f6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x203f70: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x203F70u;
    {
        const bool branch_taken_0x203f70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x203f70) {
            ctx->pc = 0x204018u;
            goto label_204018;
        }
    }
    ctx->pc = 0x203F78u;
    // 0x203f78: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x203f78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x203f7c: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x203f7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203f80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x203f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203f84: 0xa7a20050  sh          $v0, 0x50($sp)
    ctx->pc = 0x203f84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x203f88: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x203f88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x203f8c: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x203f8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203f90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x203f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203f94: 0xa7a20060  sh          $v0, 0x60($sp)
    ctx->pc = 0x203f94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x203f98: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x203f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203f9c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x203f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x203fa0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x203FA0u;
    {
        const bool branch_taken_0x203fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x203fa0) {
            ctx->pc = 0x203FE8u;
            goto label_203fe8;
        }
    }
    ctx->pc = 0x203FA8u;
    // 0x203fa8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x203fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x203fac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203FACu;
    {
        const bool branch_taken_0x203fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x203fac) {
            ctx->pc = 0x203FBCu;
            goto label_203fbc;
        }
    }
    ctx->pc = 0x203FB4u;
    // 0x203fb4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x203FB4u;
    {
        const bool branch_taken_0x203fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203fb4) {
            ctx->pc = 0x20400Cu;
            goto label_20400c;
        }
    }
    ctx->pc = 0x203FBCu;
label_203fbc:
    // 0x203fbc: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x203fbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x203fc0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x203fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203fc4: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x203fc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203fc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203fcc: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x203fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x203fd0: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x203fd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203fd4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203fd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x203fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203fdc: 0x28903  sra         $s1, $v0, 4
    ctx->pc = 0x203fdcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 4));
    // 0x203fe0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x203FE0u;
    {
        const bool branch_taken_0x203fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203fe0) {
            ctx->pc = 0x20400Cu;
            goto label_20400c;
        }
    }
    ctx->pc = 0x203FE8u;
label_203fe8:
    // 0x203fe8: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x203fe8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x203fec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x203fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203ff0: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x203ff0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203ff4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203ff8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x203ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x203ffc: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x203ffcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x204000: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x204004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204008: 0x28a03  sra         $s1, $v0, 8
    ctx->pc = 0x204008u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 8));
label_20400c:
    // 0x20400c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20400cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x204010u;
    {
        const bool branch_taken_0x204010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204010) {
            ctx->pc = 0x20401Cu;
            goto label_20401c;
        }
    }
    ctx->pc = 0x204018u;
label_204018:
    // 0x204018: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x204018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20401c:
    // 0x20401c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20401cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204028: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x204028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20402c: 0x3e00008  jr          $ra
    ctx->pc = 0x20402Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20402Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204034u;
    // 0x204034: 0x0  nop
    ctx->pc = 0x204034u;
    // NOP
    // 0x204038: 0x0  nop
    ctx->pc = 0x204038u;
    // NOP
    // 0x20403c: 0x0  nop
    ctx->pc = 0x20403cu;
    // NOP
    ctx->pc = 0x204040u;
}
