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

// Function: sub_0020CEA0
// Address: 0x20cea0 - 0x20d010
void sub_0020CEA0_0x20cea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CEA0_0x20cea0");
#endif

    switch (ctx->pc) {
        case 0x20cf08u: goto label_20cf08;
        case 0x20cfb4u: goto label_20cfb4;
        default: break;
    }

    ctx->pc = 0x20cea0u;

    // 0x20cea0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20cea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20cea4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20cea8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20cea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20ceac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ceacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20ceb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ceb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ceb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ceb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20cebc: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x20cebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x20cec0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cec4: 0x247103b4  addiu       $s1, $v1, 0x3B4
    ctx->pc = 0x20cec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 948));
    // 0x20cec8: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x20cec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x20cecc: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x20ceccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20ced0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20ced0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20ced4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x20ced4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ced8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x20ced8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x20cedc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cee0: 0x8c700414  lw          $s0, 0x414($v1)
    ctx->pc = 0x20cee0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1044)));
    // 0x20cee4: 0x2683fffe  addiu       $v1, $s4, -0x2
    ctx->pc = 0x20cee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x20cee8: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x20cee8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ceec: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x20ceecu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x20cef0: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x20cef0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20cef4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x20cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x20cef8: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x20cef8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cefc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x20cefcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x20cf00: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x20CF00u;
    {
        const bool branch_taken_0x20cf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cf00) {
            ctx->pc = 0x20CFD8u;
            goto label_20cfd8;
        }
    }
    ctx->pc = 0x20CF08u;
label_20cf08:
    // 0x20cf08: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20cf08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20cf0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cf0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cf10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cf10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cf14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20cf14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cf18: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x20CF18u;
    {
        const bool branch_taken_0x20cf18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20cf18) {
            ctx->pc = 0x20CF60u;
            goto label_20cf60;
        }
    }
    ctx->pc = 0x20CF20u;
    // 0x20cf20: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20cf20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20cf24: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cf24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cf28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cf28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cf2c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20cf2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x20cf30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20cf30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20cf34: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20cf34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20cf38: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x20CF38u;
    {
        const bool branch_taken_0x20cf38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cf38) {
            ctx->pc = 0x20CFD0u;
            goto label_20cfd0;
        }
    }
    ctx->pc = 0x20CF40u;
    // 0x20cf40: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20cf40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20cf44: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cf44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cf48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cf48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cf4c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x20cf4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x20cf50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20cf50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20cf54: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20cf54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20cf58: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x20CF58u;
    {
        const bool branch_taken_0x20cf58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cf58) {
            ctx->pc = 0x20CFD0u;
            goto label_20cfd0;
        }
    }
    ctx->pc = 0x20CF60u;
label_20cf60:
    // 0x20cf60: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x20cf60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x20cf64: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x20cf64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x20cf68: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x20cf68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x20cf6c: 0xa7839364  sh          $v1, -0x6C9C($gp)
    ctx->pc = 0x20cf6cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939492), (uint16_t)GPR_U32(ctx, 3));
    // 0x20cf70: 0x92030027  lbu         $v1, 0x27($s0)
    ctx->pc = 0x20cf70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x20cf74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20cf74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20cf78: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20CF78u;
    {
        const bool branch_taken_0x20cf78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cf78) {
            ctx->pc = 0x20CFD0u;
            goto label_20cfd0;
        }
    }
    ctx->pc = 0x20CF80u;
    // 0x20cf80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cf84: 0xa78292b0  sh          $v0, -0x6D50($gp)
    ctx->pc = 0x20cf84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939312), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cf88: 0xa78092b4  sh          $zero, -0x6D4C($gp)
    ctx->pc = 0x20cf88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939316), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cf8c: 0xa78092b8  sh          $zero, -0x6D48($gp)
    ctx->pc = 0x20cf8cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939320), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cf90: 0xa78092bc  sh          $zero, -0x6D44($gp)
    ctx->pc = 0x20cf90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939324), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cf94: 0xa78092c0  sh          $zero, -0x6D40($gp)
    ctx->pc = 0x20cf94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939328), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cf98: 0xa78092c4  sh          $zero, -0x6D3C($gp)
    ctx->pc = 0x20cf98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939332), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cf9c: 0xa78092c8  sh          $zero, -0x6D38($gp)
    ctx->pc = 0x20cf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939336), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfa0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x20cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cfa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20cfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfa8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x20cfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20cfac: 0xc085b04  jal         func_216C10
    ctx->pc = 0x20CFACu;
    SET_GPR_U32(ctx, 31, 0x20CFB4u);
    ctx->pc = 0x216C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216C10u, 0x20CFACu, 0x20CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFB4u;
label_20cfb4:
    // 0x20cfb4: 0xa78092b4  sh          $zero, -0x6D4C($gp)
    ctx->pc = 0x20cfb4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939316), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfb8: 0xa78092b8  sh          $zero, -0x6D48($gp)
    ctx->pc = 0x20cfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939320), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfbc: 0xa78092bc  sh          $zero, -0x6D44($gp)
    ctx->pc = 0x20cfbcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939324), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfc0: 0xa78092c0  sh          $zero, -0x6D40($gp)
    ctx->pc = 0x20cfc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939328), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfc4: 0xa78092c4  sh          $zero, -0x6D3C($gp)
    ctx->pc = 0x20cfc4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939332), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfc8: 0xa78092c8  sh          $zero, -0x6D38($gp)
    ctx->pc = 0x20cfc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939336), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfcc: 0xa78092b0  sh          $zero, -0x6D50($gp)
    ctx->pc = 0x20cfccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939312), (uint16_t)GPR_U32(ctx, 0));
label_20cfd0:
    // 0x20cfd0: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x20cfd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20cfd4: 0x0  nop
    ctx->pc = 0x20cfd4u;
    // NOP
label_20cfd8:
    // 0x20cfd8: 0x1600ffcb  bnez        $s0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x20CFD8u;
    {
        const bool branch_taken_0x20cfd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cfd8) {
            ctx->pc = 0x20CF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cf08;
        }
    }
    ctx->pc = 0x20CFE0u;
    // 0x20cfe0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cfe4: 0xa460046c  sh          $zero, 0x46C($v1)
    ctx->pc = 0x20cfe4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cfe8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20cfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20cfec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20cfecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20cff0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20cff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20cff4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20cff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20cff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cffc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20cffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d000: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x20d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20d004: 0x3e00008  jr          $ra
    ctx->pc = 0x20D004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D00Cu;
    // 0x20d00c: 0x0  nop
    ctx->pc = 0x20d00cu;
    // NOP
    ctx->pc = 0x20d010u;
}
