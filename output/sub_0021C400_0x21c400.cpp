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

// Function: sub_0021C400
// Address: 0x21c400 - 0x21c520
void sub_0021C400_0x21c400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C400_0x21c400");
#endif

    switch (ctx->pc) {
        case 0x21c42cu: goto label_21c42c;
        default: break;
    }

    ctx->pc = 0x21c400u;

    // 0x21c400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21c400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21c404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c40c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21c40cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c410: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x21c410u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x21c414: 0x3c040022  lui         $a0, 0x22
    ctx->pc = 0x21c414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    // 0x21c418: 0x2484c080  addiu       $a0, $a0, -0x3F80
    ctx->pc = 0x21c418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951040));
    // 0x21c41c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c420: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21c420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c424: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x21C424u;
    SET_GPR_U32(ctx, 31, 0x21C42Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x21C424u, 0x21C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C42Cu;
label_21c42c:
    // 0x21c42c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21c42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c430: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c434: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x21c434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x21c438: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c43c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c440: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x21c440u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c444: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c448: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c44c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x21c44cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c450: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21c450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c454: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c458: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c458u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c45c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c460: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21c460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21c464: 0x2442ed50  addiu       $v0, $v0, -0x12B0
    ctx->pc = 0x21c464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962512));
    // 0x21c468: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21c468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c46c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21c46cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c470: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c474: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c474u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c478: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c47c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21c480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c484: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x21c484u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c488: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c48c: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x21c48cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c490: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c494: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21c494u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c498: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x21c498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x21c49c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c4a0: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x21c4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c4a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c4a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c4a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c4ac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c4b0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21c4b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c4b4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x21c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21c4b8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c4bc: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x21c4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c4c0: 0x240300e7  addiu       $v1, $zero, 0xE7
    ctx->pc = 0x21c4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    // 0x21c4c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c4c8: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x21c4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c4cc: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21c4ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c4d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c4d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c4d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c4d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c4dc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21c4e0: 0x2442ed50  addiu       $v0, $v0, -0x12B0
    ctx->pc = 0x21c4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962512));
    // 0x21c4e4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21c4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c4e8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21c4e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c4ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c4f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c4f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c4f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c4f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21c4fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c500: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x21c500u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21c504: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x21c504u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x21c508: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21c508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c50c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c514: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21c514u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21c518: 0x3e00008  jr          $ra
    ctx->pc = 0x21C518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C520u;
}
