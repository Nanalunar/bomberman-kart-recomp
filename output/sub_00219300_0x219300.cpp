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

// Function: sub_00219300
// Address: 0x219300 - 0x2193d0
void sub_00219300_0x219300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219300_0x219300");
#endif

    ctx->pc = 0x219300u;

    // 0x219300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219304: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21930c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21930cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x219310: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x219310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219314: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x219314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x219318: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x219318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21931c: 0x84630068  lh          $v1, 0x68($v1)
    ctx->pc = 0x21931cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x219320: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x219320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x219324: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x219324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219328: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219328u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21932c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21932cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219330: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x219330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x219334: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x219334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219338: 0x8463006a  lh          $v1, 0x6A($v1)
    ctx->pc = 0x219338u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 106)));
    // 0x21933c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21933cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x219340: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x219340u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219344: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x219344u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x219348: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x219348u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x21934c: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x21934cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x219350: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x219350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x219354: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x219354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219358: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x219358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x21935c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21935cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x219360: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x219360u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x219364: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x219364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x219368: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219368u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21936c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21936cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219370: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x219370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x219374: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x219374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x219378: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x219378u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x21937c: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x21937cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x219380: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x219380u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x219384: 0x2464ff95  addiu       $a0, $v1, -0x6B
    ctx->pc = 0x219384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967189));
    // 0x219388: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x219388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21938c: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x21938cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x219390: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x219390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x219394: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x219394u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x219398: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x219398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21939c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21939cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2193a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2193a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2193a4: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x2193a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x2193a8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2193a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2193ac: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2193acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2193b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2193b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2193b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2193b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2193b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2193b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2193bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2193BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2193BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2193C4u;
    // 0x2193c4: 0x0  nop
    ctx->pc = 0x2193c4u;
    // NOP
    // 0x2193c8: 0x0  nop
    ctx->pc = 0x2193c8u;
    // NOP
    // 0x2193cc: 0x0  nop
    ctx->pc = 0x2193ccu;
    // NOP
    ctx->pc = 0x2193d0u;
}
