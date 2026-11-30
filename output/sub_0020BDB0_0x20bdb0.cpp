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

// Function: sub_0020BDB0
// Address: 0x20bdb0 - 0x20be70
void sub_0020BDB0_0x20bdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BDB0_0x20bdb0");
#endif

    switch (ctx->pc) {
        case 0x20be0cu: goto label_20be0c;
        case 0x20be38u: goto label_20be38;
        default: break;
    }

    ctx->pc = 0x20bdb0u;

    // 0x20bdb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20bdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20bdb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20bdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20bdb8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20bdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20bdbc: 0x878392a4  lh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20bdbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20bdc0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20bdc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20bdc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20bdc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20bdc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20bdcc: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x20BDCCu;
    {
        const bool branch_taken_0x20bdcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20bdcc) {
            ctx->pc = 0x20BE60u;
            goto label_20be60;
        }
    }
    ctx->pc = 0x20BDD4u;
    // 0x20bdd4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bdd8: 0x8c640040  lw          $a0, 0x40($v1)
    ctx->pc = 0x20bdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20bddc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20bddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20bde0: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BDE0u;
    {
        const bool branch_taken_0x20bde0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20bde0) {
            ctx->pc = 0x20BE0Cu;
            goto label_20be0c;
        }
    }
    ctx->pc = 0x20BDE8u;
    // 0x20bde8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bdec: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x20bdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x20bdf0: 0xaf8392a8  sw          $v1, -0x6D58($gp)
    ctx->pc = 0x20bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939304), GPR_U32(ctx, 3));
    // 0x20bdf4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bdf8: 0x8c700044  lw          $s0, 0x44($v1)
    ctx->pc = 0x20bdf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x20bdfc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20bdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20be00: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x20be00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x20be04: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20BE04u;
    {
        const bool branch_taken_0x20be04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20be04) {
            ctx->pc = 0x20BE60u;
            goto label_20be60;
        }
    }
    ctx->pc = 0x20BE0Cu;
label_20be0c:
    // 0x20be0c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be10: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x20be10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x20be14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20be14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20be18: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20BE18u;
    {
        const bool branch_taken_0x20be18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20be18) {
            ctx->pc = 0x20BE38u;
            goto label_20be38;
        }
    }
    ctx->pc = 0x20BE20u;
    // 0x20be20: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be24: 0x8c700040  lw          $s0, 0x40($v1)
    ctx->pc = 0x20be24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20be28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20be28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20be2c: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x20be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x20be30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20BE30u;
    {
        const bool branch_taken_0x20be30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20be30) {
            ctx->pc = 0x20BE60u;
            goto label_20be60;
        }
    }
    ctx->pc = 0x20BE38u;
label_20be38:
    // 0x20be38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be3c: 0x8c700040  lw          $s0, 0x40($v1)
    ctx->pc = 0x20be3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20be40: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be44: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x20be44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x20be48: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x20be48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x20be4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be50: 0x8c700044  lw          $s0, 0x44($v1)
    ctx->pc = 0x20be50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x20be54: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be58: 0x8c630040  lw          $v1, 0x40($v1)
    ctx->pc = 0x20be58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20be5c: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x20be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_20be60:
    // 0x20be60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20be60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20be64: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20be64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20be68: 0x3e00008  jr          $ra
    ctx->pc = 0x20BE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BE70u;
}
