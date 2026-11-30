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

// Function: sub_002096D0
// Address: 0x2096d0 - 0x2097b0
void sub_002096D0_0x2096d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002096D0_0x2096d0");
#endif

    switch (ctx->pc) {
        case 0x209740u: goto label_209740;
        default: break;
    }

    ctx->pc = 0x2096d0u;

    // 0x2096d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2096d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2096d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2096d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2096d8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2096d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2096dc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2096dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2096e0: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2096e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2096e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2096e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2096e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2096e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2096ec: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2096ECu;
    {
        const bool branch_taken_0x2096ec = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2096ec) {
            ctx->pc = 0x209740u;
            goto label_209740;
        }
    }
    ctx->pc = 0x2096F4u;
    // 0x2096f4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2096f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2096f8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2096f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2096fc: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2096fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209700: 0x21023  negu        $v0, $v0
    ctx->pc = 0x209700u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x209704: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x209704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209708: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20970c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x20970cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x209710: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209714: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x209714u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x209718: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x209718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20971c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20971cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x209720: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x209720u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x209724: 0x21023  negu        $v0, $v0
    ctx->pc = 0x209724u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x209728: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x209728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20972c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20972cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x209730: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x209730u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x209734: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x209734u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x209738: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x209738u;
    {
        const bool branch_taken_0x209738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209738) {
            ctx->pc = 0x20977Cu;
            goto label_20977c;
        }
    }
    ctx->pc = 0x209740u;
label_209740:
    // 0x209740: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209744: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x209744u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x209748: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x209748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20974c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20974cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209750: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209754: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x209754u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x209758: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20975c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x20975cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x209760: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x209760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x209764: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x209764u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x209768: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x209768u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x20976c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20976cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x209770: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x209770u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x209774: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x209774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x209778: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x209778u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_20977c:
    // 0x20977c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20977cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209780: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x209780u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x209784: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x209784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209788: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20978c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x20978cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x209790: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x209790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x209794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209798: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x209798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20979c: 0x3e00008  jr          $ra
    ctx->pc = 0x20979Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20979Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2097A4u;
    // 0x2097a4: 0x0  nop
    ctx->pc = 0x2097a4u;
    // NOP
    // 0x2097a8: 0x0  nop
    ctx->pc = 0x2097a8u;
    // NOP
    // 0x2097ac: 0x0  nop
    ctx->pc = 0x2097acu;
    // NOP
    ctx->pc = 0x2097b0u;
}
