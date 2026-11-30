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

// Function: sub_00226010
// Address: 0x226010 - 0x2260e0
void sub_00226010_0x226010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226010_0x226010");
#endif

    switch (ctx->pc) {
        case 0x226028u: goto label_226028;
        default: break;
    }

    ctx->pc = 0x226010u;

    // 0x226010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x226010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x226014: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x226014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x226018: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x226018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x22601c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22601cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226020: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x226020u;
    {
        const bool branch_taken_0x226020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226020) {
            ctx->pc = 0x2260B8u;
            goto label_2260b8;
        }
    }
    ctx->pc = 0x226028u;
label_226028:
    // 0x226028: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x226028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22602c: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22602cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x226030: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x226030u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x226034: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x226034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x226038: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226038u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22603c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22603cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x226040: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x226040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226044: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x226044u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226048: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x226048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22604c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226050: 0xa4650090  sh          $a1, 0x90($v1)
    ctx->pc = 0x226050u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 5));
    // 0x226054: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x226054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226058: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x226058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22605c: 0x84650004  lh          $a1, 0x4($v1)
    ctx->pc = 0x22605cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x226060: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x226060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x226064: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226064u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226068: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x226068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22606c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226070: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x226070u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226074: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x226074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226078: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x226078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22607c: 0xa4650092  sh          $a1, 0x92($v1)
    ctx->pc = 0x22607cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 146), (uint16_t)GPR_U32(ctx, 5));
    // 0x226080: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x226080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226084: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x226084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x226088: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x226088u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x22608c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x22608cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x226090: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x226090u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x226094: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x226094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x226098: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x226098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22609c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22609cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2260a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2260a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2260a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2260a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2260a8: 0xa4650094  sh          $a1, 0x94($v1)
    ctx->pc = 0x2260a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 148), (uint16_t)GPR_U32(ctx, 5));
    // 0x2260ac: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2260acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2260b0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2260b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2260b4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2260b4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2260b8:
    // 0x2260b8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2260b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2260bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2260bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2260c0: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x2260c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x2260c4: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2260C4u;
    {
        const bool branch_taken_0x2260c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2260c4) {
            ctx->pc = 0x226028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226028;
        }
    }
    ctx->pc = 0x2260CCu;
    // 0x2260cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2260ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2260d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2260d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2260d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2260D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2260D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2260DCu;
    // 0x2260dc: 0x0  nop
    ctx->pc = 0x2260dcu;
    // NOP
    ctx->pc = 0x2260e0u;
}
