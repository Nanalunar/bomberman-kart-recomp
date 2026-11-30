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

// Function: sub_0023EEA0
// Address: 0x23eea0 - 0x23f020
void sub_0023EEA0_0x23eea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EEA0_0x23eea0");
#endif

    switch (ctx->pc) {
        case 0x23eeecu: goto label_23eeec;
        case 0x23ef1cu: goto label_23ef1c;
        case 0x23ef60u: goto label_23ef60;
        case 0x23ef74u: goto label_23ef74;
        case 0x23ef7cu: goto label_23ef7c;
        case 0x23ef8cu: goto label_23ef8c;
        case 0x23efa0u: goto label_23efa0;
        default: break;
    }

    ctx->pc = 0x23eea0u;

    // 0x23eea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23eea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23eea4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23eea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23eea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23eeac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23eeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23eeb0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x23eeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x23eeb4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23eeb8: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23eeb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23eebc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23eebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eec0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23eec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23eec4: 0x84233952  lh          $v1, 0x3952($at)
    ctx->pc = 0x23eec4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293952u));
    // 0x23eec8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23eec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23eecc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23eeccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23eed0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23EED0u;
    {
        const bool branch_taken_0x23eed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23eed0) {
            ctx->pc = 0x23EEECu;
            goto label_23eeec;
        }
    }
    ctx->pc = 0x23EED8u;
    // 0x23eed8: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x23eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x23eedc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23eee0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23eee0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23eee4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23EEE4u;
    {
        const bool branch_taken_0x23eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23eee4) {
            ctx->pc = 0x23EF34u;
            goto label_23ef34;
        }
    }
    ctx->pc = 0x23EEECu;
label_23eeec:
    // 0x23eeec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23eeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23eef0: 0x84233952  lh          $v1, 0x3952($at)
    ctx->pc = 0x23eef0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293952u));
    // 0x23eef4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23eef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23eef8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23eef8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23eefc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23eefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ef00: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23EF00u;
    {
        const bool branch_taken_0x23ef00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ef00) {
            ctx->pc = 0x23EF1Cu;
            goto label_23ef1c;
        }
    }
    ctx->pc = 0x23EF08u;
    // 0x23ef08: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x23ef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x23ef0c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ef0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ef10: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23ef10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ef14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23EF14u;
    {
        const bool branch_taken_0x23ef14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ef14) {
            ctx->pc = 0x23EF34u;
            goto label_23ef34;
        }
    }
    ctx->pc = 0x23EF1Cu;
label_23ef1c:
    // 0x23ef1c: 0x2403ffe4  addiu       $v1, $zero, -0x1C
    ctx->pc = 0x23ef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
    // 0x23ef20: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x23ef20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ef24: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23ef24u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23ef28: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x23ef28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x23ef2c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ef30: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23ef30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23ef34:
    // 0x23ef34: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ef34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ef38: 0x842349a4  lh          $v1, 0x49A4($at)
    ctx->pc = 0x23ef38u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23ef3c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ef3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ef40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ef40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ef44: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23ef44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ef48: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23EF48u;
    {
        const bool branch_taken_0x23ef48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ef48) {
            ctx->pc = 0x23EF7Cu;
            goto label_23ef7c;
        }
    }
    ctx->pc = 0x23EF50u;
    // 0x23ef50: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23ef50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ef54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ef54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ef58: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EF58u;
    SET_GPR_U32(ctx, 31, 0x23EF60u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EF58u, 0x23EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF60u;
label_23ef60:
    // 0x23ef60: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ef64: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ef64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ef68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ef68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ef6c: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EF6Cu;
    SET_GPR_U32(ctx, 31, 0x23EF74u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EF6Cu, 0x23EF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF74u;
label_23ef74:
    // 0x23ef74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23EF74u;
    {
        const bool branch_taken_0x23ef74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ef74) {
            ctx->pc = 0x23EFA0u;
            goto label_23efa0;
        }
    }
    ctx->pc = 0x23EF7Cu;
label_23ef7c:
    // 0x23ef7c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23ef7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ef80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ef80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ef84: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EF84u;
    SET_GPR_U32(ctx, 31, 0x23EF8Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EF84u, 0x23EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF8Cu;
label_23ef8c:
    // 0x23ef8c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ef90: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ef90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ef94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ef94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ef98: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EF98u;
    SET_GPR_U32(ctx, 31, 0x23EFA0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EF98u, 0x23EFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EFA0u;
label_23efa0:
    // 0x23efa0: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23efa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23efa4: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23efa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23efa8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23efa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23efac: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23efacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23efb0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23efb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23efb4: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23efb4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23efb8: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23efb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23efbc: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23efbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23efc0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23efc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23efc4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23efc8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23efc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23efcc: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23efccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23efd0: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23efd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23efd4: 0x246302b4  addiu       $v1, $v1, 0x2B4
    ctx->pc = 0x23efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 692));
    // 0x23efd8: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x23efd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23efdc: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23efdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23efe0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23efe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23efe4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23efe8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23efe8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23efec: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23efecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23eff0: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23eff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23eff4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23eff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23eff8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23effc: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23effcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23f000: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23f000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f008: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23f008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f00c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23f00cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f010: 0x3e00008  jr          $ra
    ctx->pc = 0x23F010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F018u;
    // 0x23f018: 0x0  nop
    ctx->pc = 0x23f018u;
    // NOP
    // 0x23f01c: 0x0  nop
    ctx->pc = 0x23f01cu;
    // NOP
    ctx->pc = 0x23f020u;
}
