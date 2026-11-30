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

// Function: sub_002116C0
// Address: 0x2116c0 - 0x211780
void sub_002116C0_0x2116c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002116C0_0x2116c0");
#endif

    switch (ctx->pc) {
        case 0x211734u: goto label_211734;
        case 0x21174cu: goto label_21174c;
        case 0x211768u: goto label_211768;
        default: break;
    }

    ctx->pc = 0x2116c0u;

    // 0x2116c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2116c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2116c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2116c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2116c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2116c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2116cc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2116ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2116d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2116d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2116d4: 0x84630448  lh          $v1, 0x448($v1)
    ctx->pc = 0x2116d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1096)));
    // 0x2116d8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2116d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2116dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2116dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2116e0: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2116E0u;
    {
        const bool branch_taken_0x2116e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2116e0) {
            ctx->pc = 0x21176Cu;
            goto label_21176c;
        }
    }
    ctx->pc = 0x2116E8u;
    // 0x2116e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2116e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2116ec: 0xa4600448  sh          $zero, 0x448($v1)
    ctx->pc = 0x2116ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1096), (uint16_t)GPR_U32(ctx, 0));
    // 0x2116f0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2116f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2116f4: 0xa460044a  sh          $zero, 0x44A($v1)
    ctx->pc = 0x2116f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 0));
    // 0x2116f8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2116f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2116fc: 0x8c700408  lw          $s0, 0x408($v1)
    ctx->pc = 0x2116fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1032)));
    // 0x211700: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x211700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211704: 0x8c71040c  lw          $s1, 0x40C($v1)
    ctx->pc = 0x211704u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1036)));
    // 0x211708: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x211708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21170c: 0x16230009  bne         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21170Cu;
    {
        const bool branch_taken_0x21170c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x21170c) {
            ctx->pc = 0x211734u;
            goto label_211734;
        }
    }
    ctx->pc = 0x211714u;
    // 0x211714: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x211714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211718: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x211718u;
    {
        const bool branch_taken_0x211718 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x211718) {
            ctx->pc = 0x211734u;
            goto label_211734;
        }
    }
    ctx->pc = 0x211720u;
    // 0x211720: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x211720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211724: 0xaf8385f4  sw          $v1, -0x7A0C($gp)
    ctx->pc = 0x211724u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936052), GPR_U32(ctx, 3));
    // 0x211728: 0xaf8385f8  sw          $v1, -0x7A08($gp)
    ctx->pc = 0x211728u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936056), GPR_U32(ctx, 3));
    // 0x21172c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21172Cu;
    {
        const bool branch_taken_0x21172c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21172c) {
            ctx->pc = 0x21176Cu;
            goto label_21176c;
        }
    }
    ctx->pc = 0x211734u;
label_211734:
    // 0x211734: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x211734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211738: 0x16230004  bne         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x211738u;
    {
        const bool branch_taken_0x211738 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x211738) {
            ctx->pc = 0x21174Cu;
            goto label_21174c;
        }
    }
    ctx->pc = 0x211740u;
    // 0x211740: 0xaf9085f8  sw          $s0, -0x7A08($gp)
    ctx->pc = 0x211740u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936056), GPR_U32(ctx, 16));
    // 0x211744: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211744u;
    {
        const bool branch_taken_0x211744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211744) {
            ctx->pc = 0x211750u;
            goto label_211750;
        }
    }
    ctx->pc = 0x21174Cu;
label_21174c:
    // 0x21174c: 0xae300408  sw          $s0, 0x408($s1)
    ctx->pc = 0x21174cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1032), GPR_U32(ctx, 16));
label_211750:
    // 0x211750: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x211750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211754: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x211754u;
    {
        const bool branch_taken_0x211754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x211754) {
            ctx->pc = 0x211768u;
            goto label_211768;
        }
    }
    ctx->pc = 0x21175Cu;
    // 0x21175c: 0xaf9185f4  sw          $s1, -0x7A0C($gp)
    ctx->pc = 0x21175cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936052), GPR_U32(ctx, 17));
    // 0x211760: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211760u;
    {
        const bool branch_taken_0x211760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211760) {
            ctx->pc = 0x21176Cu;
            goto label_21176c;
        }
    }
    ctx->pc = 0x211768u;
label_211768:
    // 0x211768: 0xae11040c  sw          $s1, 0x40C($s0)
    ctx->pc = 0x211768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1036), GPR_U32(ctx, 17));
label_21176c:
    // 0x21176c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21176cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211770: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211774: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x211774u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211778: 0x3e00008  jr          $ra
    ctx->pc = 0x211778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211780u;
}
