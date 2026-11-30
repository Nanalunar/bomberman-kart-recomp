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

// Function: sub_002147A0
// Address: 0x2147a0 - 0x2148b0
void sub_002147A0_0x2147a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002147A0_0x2147a0");
#endif

    switch (ctx->pc) {
        case 0x2147bcu: goto label_2147bc;
        case 0x214820u: goto label_214820;
        case 0x214880u: goto label_214880;
        default: break;
    }

    ctx->pc = 0x2147a0u;

    // 0x2147a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2147a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2147a4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2147a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2147a8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2147a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x2147ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2147acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2147b0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2147b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2147b4: 0x246603b4  addiu       $a2, $v1, 0x3B4
    ctx->pc = 0x2147b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 948));
    // 0x2147b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2147b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2147bc:
    // 0x2147bc: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x2147bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2147c0: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x2147c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2147c4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2147c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2147c8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2147c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2147cc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x2147ccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2147d0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x2147d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2147d4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2147d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2147d8: 0x1ca0fff8  bgtz        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2147D8u;
    {
        const bool branch_taken_0x2147d8 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x2147d8) {
            ctx->pc = 0x2147BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2147bc;
        }
    }
    ctx->pc = 0x2147E0u;
    // 0x2147e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2147e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2147e4: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x2147e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2147e8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2147e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2147ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2147ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2147f0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2147F0u;
    {
        const bool branch_taken_0x2147f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2147f0) {
            ctx->pc = 0x214820u;
            goto label_214820;
        }
    }
    ctx->pc = 0x2147F8u;
    // 0x2147f8: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2147f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x2147fc: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x2147fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x214800: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214804: 0xac6403d4  sw          $a0, 0x3D4($v1)
    ctx->pc = 0x214804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 980), GPR_U32(ctx, 4));
    // 0x214808: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x21480c: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x21480cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x214810: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214814: 0xac6403d8  sw          $a0, 0x3D8($v1)
    ctx->pc = 0x214814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 984), GPR_U32(ctx, 4));
    // 0x214818: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x214818u;
    {
        const bool branch_taken_0x214818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214818) {
            ctx->pc = 0x214840u;
            goto label_214840;
        }
    }
    ctx->pc = 0x214820u;
label_214820:
    // 0x214820: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x214824: 0x24844ba0  addiu       $a0, $a0, 0x4BA0
    ctx->pc = 0x214824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19360));
    // 0x214828: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21482c: 0xac6403d4  sw          $a0, 0x3D4($v1)
    ctx->pc = 0x21482cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 980), GPR_U32(ctx, 4));
    // 0x214830: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x214834: 0x24844cd0  addiu       $a0, $a0, 0x4CD0
    ctx->pc = 0x214834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19664));
    // 0x214838: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21483c: 0xac6403d8  sw          $a0, 0x3D8($v1)
    ctx->pc = 0x21483cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 984), GPR_U32(ctx, 4));
label_214840:
    // 0x214840: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214844: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x214844u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x214848: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21484c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21484cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214850: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x214850u;
    {
        const bool branch_taken_0x214850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214850) {
            ctx->pc = 0x214880u;
            goto label_214880;
        }
    }
    ctx->pc = 0x214858u;
    // 0x214858: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x21485c: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x21485cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x214860: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214864: 0xac6403cc  sw          $a0, 0x3CC($v1)
    ctx->pc = 0x214864u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 972), GPR_U32(ctx, 4));
    // 0x214868: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x21486c: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x21486cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x214870: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214874: 0xac6403d0  sw          $a0, 0x3D0($v1)
    ctx->pc = 0x214874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 976), GPR_U32(ctx, 4));
    // 0x214878: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x214878u;
    {
        const bool branch_taken_0x214878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214878) {
            ctx->pc = 0x2148A0u;
            goto label_2148a0;
        }
    }
    ctx->pc = 0x214880u;
label_214880:
    // 0x214880: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x214884: 0x248448b0  addiu       $a0, $a0, 0x48B0
    ctx->pc = 0x214884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18608));
    // 0x214888: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21488c: 0xac6403cc  sw          $a0, 0x3CC($v1)
    ctx->pc = 0x21488cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 972), GPR_U32(ctx, 4));
    // 0x214890: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x214890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x214894: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x214894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x214898: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21489c: 0xac6403d0  sw          $a0, 0x3D0($v1)
    ctx->pc = 0x21489cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 976), GPR_U32(ctx, 4));
label_2148a0:
    // 0x2148a0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2148a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2148a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2148A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2148A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2148ACu;
    // 0x2148ac: 0x0  nop
    ctx->pc = 0x2148acu;
    // NOP
    ctx->pc = 0x2148b0u;
}
