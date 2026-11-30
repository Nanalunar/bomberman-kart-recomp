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

// Function: sub_0023ED20
// Address: 0x23ed20 - 0x23eea0
void sub_0023ED20_0x23ed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023ED20_0x23ed20");
#endif

    switch (ctx->pc) {
        case 0x23ed6cu: goto label_23ed6c;
        case 0x23ed9cu: goto label_23ed9c;
        case 0x23ede0u: goto label_23ede0;
        case 0x23edf4u: goto label_23edf4;
        case 0x23edfcu: goto label_23edfc;
        case 0x23ee0cu: goto label_23ee0c;
        case 0x23ee20u: goto label_23ee20;
        default: break;
    }

    ctx->pc = 0x23ed20u;

    // 0x23ed20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23ed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23ed24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23ed24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23ed28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ed28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ed2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23ed2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23ed30: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x23ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x23ed34: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ed38: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23ed38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23ed3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23ed3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed40: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ed40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ed44: 0x84233958  lh          $v1, 0x3958($at)
    ctx->pc = 0x23ed44u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293958u));
    // 0x23ed48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23ed48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ed4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ed4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ed50: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23ED50u;
    {
        const bool branch_taken_0x23ed50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ed50) {
            ctx->pc = 0x23ED6Cu;
            goto label_23ed6c;
        }
    }
    ctx->pc = 0x23ED58u;
    // 0x23ed58: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x23ed58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x23ed5c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ed60: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23ed60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ed64: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23ED64u;
    {
        const bool branch_taken_0x23ed64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ed64) {
            ctx->pc = 0x23EDB4u;
            goto label_23edb4;
        }
    }
    ctx->pc = 0x23ED6Cu;
label_23ed6c:
    // 0x23ed6c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ed6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ed70: 0x84233958  lh          $v1, 0x3958($at)
    ctx->pc = 0x23ed70u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293958u));
    // 0x23ed74: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ed74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ed78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ed78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ed7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23ed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ed80: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23ED80u;
    {
        const bool branch_taken_0x23ed80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ed80) {
            ctx->pc = 0x23ED9Cu;
            goto label_23ed9c;
        }
    }
    ctx->pc = 0x23ED88u;
    // 0x23ed88: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x23ed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x23ed8c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ed90: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23ed90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ed94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23ED94u;
    {
        const bool branch_taken_0x23ed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ed94) {
            ctx->pc = 0x23EDB4u;
            goto label_23edb4;
        }
    }
    ctx->pc = 0x23ED9Cu;
label_23ed9c:
    // 0x23ed9c: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x23ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x23eda0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x23eda0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23eda4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23eda4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23eda8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x23eda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x23edac: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23edacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23edb0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23edb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23edb4:
    // 0x23edb4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23edb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23edb8: 0x842349a4  lh          $v1, 0x49A4($at)
    ctx->pc = 0x23edb8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23edbc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23edbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23edc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23edc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23edc4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23edc8: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23EDC8u;
    {
        const bool branch_taken_0x23edc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23edc8) {
            ctx->pc = 0x23EDFCu;
            goto label_23edfc;
        }
    }
    ctx->pc = 0x23EDD0u;
    // 0x23edd0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23edd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23edd4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23edd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23edd8: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EDD8u;
    SET_GPR_U32(ctx, 31, 0x23EDE0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EDD8u, 0x23EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDE0u;
label_23ede0:
    // 0x23ede0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ede0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ede4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ede4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ede8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ede8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23edec: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EDECu;
    SET_GPR_U32(ctx, 31, 0x23EDF4u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EDECu, 0x23EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDF4u;
label_23edf4:
    // 0x23edf4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23EDF4u;
    {
        const bool branch_taken_0x23edf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23edf4) {
            ctx->pc = 0x23EE20u;
            goto label_23ee20;
        }
    }
    ctx->pc = 0x23EDFCu;
label_23edfc:
    // 0x23edfc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23edfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ee00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ee00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee04: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EE04u;
    SET_GPR_U32(ctx, 31, 0x23EE0Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EE04u, 0x23EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE0Cu;
label_23ee0c:
    // 0x23ee0c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ee10: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ee10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ee14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ee14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee18: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EE18u;
    SET_GPR_U32(ctx, 31, 0x23EE20u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EE18u, 0x23EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE20u;
label_23ee20:
    // 0x23ee20: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23ee20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23ee24: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23ee24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23ee28: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ee2c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ee30: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ee34: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23ee34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ee38: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ee38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ee3c: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23ee3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23ee40: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ee40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ee44: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x23ee44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ee48: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ee4c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23ee4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ee50: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23ee50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23ee54: 0x246302b4  addiu       $v1, $v1, 0x2B4
    ctx->pc = 0x23ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 692));
    // 0x23ee58: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x23ee58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23ee5c: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23ee5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23ee60: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23ee60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ee64: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ee68: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23ee68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ee6c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ee6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ee70: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23ee70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23ee74: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ee74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ee78: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ee7c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23ee7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ee80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23ee80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ee84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ee84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ee88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ee88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ee8c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23ee8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23ee90: 0x3e00008  jr          $ra
    ctx->pc = 0x23EE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EE98u;
    // 0x23ee98: 0x0  nop
    ctx->pc = 0x23ee98u;
    // NOP
    // 0x23ee9c: 0x0  nop
    ctx->pc = 0x23ee9cu;
    // NOP
    ctx->pc = 0x23eea0u;
}
