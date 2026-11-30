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

// Function: sub_0020BC50
// Address: 0x20bc50 - 0x20bdb0
void sub_0020BC50_0x20bc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BC50_0x20bc50");
#endif

    switch (ctx->pc) {
        case 0x20bcacu: goto label_20bcac;
        case 0x20bd04u: goto label_20bd04;
        default: break;
    }

    ctx->pc = 0x20bc50u;

    // 0x20bc50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20bc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20bc54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20bc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20bc58: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20bc5c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x20bc5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x20bc60: 0x878392a4  lh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20bc60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20bc64: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20bc64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20bc68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20bc68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20bc6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20bc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20bc70: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x20BC70u;
    {
        const bool branch_taken_0x20bc70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20bc70) {
            ctx->pc = 0x20BCACu;
            goto label_20bcac;
        }
    }
    ctx->pc = 0x20BC78u;
    // 0x20bc78: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x20bc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bc7c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bc80: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x20bc80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
    // 0x20bc84: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x20bc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bc88: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bc88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bc8c: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x20bc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x20bc90: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x20bc90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bc94: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bc98: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x20bc98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x20bc9c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bca0: 0xaf8392a8  sw          $v1, -0x6D58($gp)
    ctx->pc = 0x20bca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939304), GPR_U32(ctx, 3));
    // 0x20bca4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x20BCA4u;
    {
        const bool branch_taken_0x20bca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bca4) {
            ctx->pc = 0x20BDA0u;
            goto label_20bda0;
        }
    }
    ctx->pc = 0x20BCACu;
label_20bcac:
    // 0x20bcac: 0x8f9092a8  lw          $s0, -0x6D58($gp)
    ctx->pc = 0x20bcacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939304)));
    // 0x20bcb0: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x20bcb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x20bcb4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20bcb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20bcb8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x20bcb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bcbc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20bcbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20bcc0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20bcc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20bcc4: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x20BCC4u;
    {
        const bool branch_taken_0x20bcc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bcc4) {
            ctx->pc = 0x20BD64u;
            goto label_20bd64;
        }
    }
    ctx->pc = 0x20BCCCu;
    // 0x20bccc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bcd0: 0xaf8392a8  sw          $v1, -0x6D58($gp)
    ctx->pc = 0x20bcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939304), GPR_U32(ctx, 3));
    // 0x20bcd4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x20bcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bcd8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bcdc: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x20bcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
    // 0x20bce0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bce4: 0xac700044  sw          $s0, 0x44($v1)
    ctx->pc = 0x20bce4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 16));
    // 0x20bce8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bcec: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x20bcecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x20bcf0: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x20bcf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bcf4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bcf8: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x20bcf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x20bcfc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x20BCFCu;
    {
        const bool branch_taken_0x20bcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bcfc) {
            ctx->pc = 0x20BDA0u;
            goto label_20bda0;
        }
    }
    ctx->pc = 0x20BD04u;
label_20bd04:
    // 0x20bd04: 0x8e100044  lw          $s0, 0x44($s0)
    ctx->pc = 0x20bd04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x20bd08: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x20bd08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x20bd0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20bd0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20bd10: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x20bd10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bd14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20bd14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20bd18: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20bd18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20bd1c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x20BD1Cu;
    {
        const bool branch_taken_0x20bd1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bd1c) {
            ctx->pc = 0x20BD64u;
            goto label_20bd64;
        }
    }
    ctx->pc = 0x20BD24u;
    // 0x20bd24: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x20bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x20bd28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd2c: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x20bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
    // 0x20bd30: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd34: 0xac700044  sw          $s0, 0x44($v1)
    ctx->pc = 0x20bd34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 16));
    // 0x20bd38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd3c: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x20bd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x20bd40: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd44: 0x8c700040  lw          $s0, 0x40($v1)
    ctx->pc = 0x20bd44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20bd48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd4c: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x20bd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x20bd50: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x20bd50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bd54: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd58: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x20bd58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x20bd5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20BD5Cu;
    {
        const bool branch_taken_0x20bd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bd5c) {
            ctx->pc = 0x20BDA0u;
            goto label_20bda0;
        }
    }
    ctx->pc = 0x20BD64u;
label_20bd64:
    // 0x20bd64: 0x0  nop
    ctx->pc = 0x20bd64u;
    // NOP
    // 0x20bd68: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x20bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x20bd6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20bd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bd70: 0x1483ffe4  bne         $a0, $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x20BD70u;
    {
        const bool branch_taken_0x20bd70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20bd70) {
            ctx->pc = 0x20BD04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bd04;
        }
    }
    ctx->pc = 0x20BD78u;
    // 0x20bd78: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x20bd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bd7c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd80: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x20bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x20bd84: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd88: 0xac700040  sw          $s0, 0x40($v1)
    ctx->pc = 0x20bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 16));
    // 0x20bd8c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd90: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x20bd90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x20bd94: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x20bd94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bd98: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd9c: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x20bd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
label_20bda0:
    // 0x20bda0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20bda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bda4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20bda4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20bda8: 0x3e00008  jr          $ra
    ctx->pc = 0x20BDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BDB0u;
}
