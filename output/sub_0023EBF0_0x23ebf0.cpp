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

// Function: sub_0023EBF0
// Address: 0x23ebf0 - 0x23ed20
void sub_0023EBF0_0x23ebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EBF0_0x23ebf0");
#endif

    switch (ctx->pc) {
        case 0x23ec34u: goto label_23ec34;
        case 0x23ec6cu: goto label_23ec6c;
        case 0x23ec80u: goto label_23ec80;
        case 0x23ec88u: goto label_23ec88;
        case 0x23ec98u: goto label_23ec98;
        case 0x23ecacu: goto label_23ecac;
        default: break;
    }

    ctx->pc = 0x23ebf0u;

    // 0x23ebf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ebf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23ebf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23ebf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23ebf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23ebf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23ebfc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23ebfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23ec00: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23ec00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ec04: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23ec04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23ec08: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ec08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ec0c: 0x8423395a  lh          $v1, 0x395A($at)
    ctx->pc = 0x23ec0cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x29395Au));
    // 0x23ec10: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23ec10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ec14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ec14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ec18: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23EC18u;
    {
        const bool branch_taken_0x23ec18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ec18) {
            ctx->pc = 0x23EC34u;
            goto label_23ec34;
        }
    }
    ctx->pc = 0x23EC20u;
    // 0x23ec20: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x23ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x23ec24: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ec24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ec28: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23ec28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ec2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23EC2Cu;
    {
        const bool branch_taken_0x23ec2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ec2c) {
            ctx->pc = 0x23EC40u;
            goto label_23ec40;
        }
    }
    ctx->pc = 0x23EC34u;
label_23ec34:
    // 0x23ec34: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x23ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x23ec38: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ec3c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23ec3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23ec40:
    // 0x23ec40: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ec40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ec44: 0x842349a4  lh          $v1, 0x49A4($at)
    ctx->pc = 0x23ec44u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23ec48: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ec48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ec4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ec4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ec50: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ec54: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23EC54u;
    {
        const bool branch_taken_0x23ec54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ec54) {
            ctx->pc = 0x23EC88u;
            goto label_23ec88;
        }
    }
    ctx->pc = 0x23EC5Cu;
    // 0x23ec5c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23ec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ec60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ec64: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EC64u;
    SET_GPR_U32(ctx, 31, 0x23EC6Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EC64u, 0x23EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC6Cu;
label_23ec6c:
    // 0x23ec6c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23ec6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ec70: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ec70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ec74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ec74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ec78: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EC78u;
    SET_GPR_U32(ctx, 31, 0x23EC80u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EC78u, 0x23EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC80u;
label_23ec80:
    // 0x23ec80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23EC80u;
    {
        const bool branch_taken_0x23ec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ec80) {
            ctx->pc = 0x23ECACu;
            goto label_23ecac;
        }
    }
    ctx->pc = 0x23EC88u;
label_23ec88:
    // 0x23ec88: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23ec88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ec8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ec8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec90: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23EC90u;
    SET_GPR_U32(ctx, 31, 0x23EC98u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23EC90u, 0x23EC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC98u;
label_23ec98:
    // 0x23ec98: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ec9c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23ec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23eca0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23eca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eca4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23ECA4u;
    SET_GPR_U32(ctx, 31, 0x23ECACu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23ECA4u, 0x23ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECACu;
label_23ecac:
    // 0x23ecac: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23ecacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23ecb0: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23ecb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23ecb4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ecb8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23ecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ecbc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23ecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ecc0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23ecc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ecc4: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ecc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ecc8: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23ecc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23eccc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ecccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ecd0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ecd4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ecd8: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23ecd8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ecdc: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23ecdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23ece0: 0x246402b4  addiu       $a0, $v1, 0x2B4
    ctx->pc = 0x23ece0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 692));
    // 0x23ece4: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23ece4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23ece8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ece8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ecec: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ececu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ecf0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23ecf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ecf4: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ecf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ecf8: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23ecf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23ecfc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23ecfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23ed00: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23ed04: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23ed04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ed08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ed0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ed0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ed10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23ed14: 0x3e00008  jr          $ra
    ctx->pc = 0x23ED14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ED14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ED1Cu;
    // 0x23ed1c: 0x0  nop
    ctx->pc = 0x23ed1cu;
    // NOP
    ctx->pc = 0x23ed20u;
}
