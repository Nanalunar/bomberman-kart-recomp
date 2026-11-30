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

// Function: sub_00219C70
// Address: 0x219c70 - 0x219d10
void sub_00219C70_0x219c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219C70_0x219c70");
#endif

    ctx->pc = 0x219c70u;

    // 0x219c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x219c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x219c74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219c78: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x219c78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x219c7c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x219c7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x219c80: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x219c80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x219c84: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x219c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219c88: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x219c88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219c8c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x219c8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219c90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x219c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219c94: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x219c94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x219c98: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x219C98u;
    {
        const bool branch_taken_0x219c98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x219c98) {
            ctx->pc = 0x219CB8u;
            goto label_219cb8;
        }
    }
    ctx->pc = 0x219CA0u;
    // 0x219ca0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x219ca0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219ca4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x219ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219ca8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x219ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219cac: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x219CACu;
    {
        const bool branch_taken_0x219cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219cac) {
            ctx->pc = 0x219CB8u;
            goto label_219cb8;
        }
    }
    ctx->pc = 0x219CB4u;
    // 0x219cb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219cb8:
    // 0x219cb8: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x219cb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219cbc: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x219cbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219cc0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x219cc0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x219cc4: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x219cc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219cc8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x219cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219ccc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219cccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x219cd0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x219cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x219cd4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x219cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219cd8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x219cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x219cdc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219ce0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x219ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x219ce4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x219ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x219ce8: 0x8f839484  lw          $v1, -0x6B7C($gp)
    ctx->pc = 0x219ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939780)));
    // 0x219cec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219cf0: 0xa0700000  sb          $s0, 0x0($v1)
    ctx->pc = 0x219cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x219cf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219cf8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x219cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x219cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x219CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219D04u;
    // 0x219d04: 0x0  nop
    ctx->pc = 0x219d04u;
    // NOP
    // 0x219d08: 0x0  nop
    ctx->pc = 0x219d08u;
    // NOP
    // 0x219d0c: 0x0  nop
    ctx->pc = 0x219d0cu;
    // NOP
    ctx->pc = 0x219d10u;
}
