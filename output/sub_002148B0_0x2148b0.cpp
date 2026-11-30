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

// Function: sub_002148B0
// Address: 0x2148b0 - 0x214a00
void sub_002148B0_0x2148b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002148B0_0x2148b0");
#endif

    switch (ctx->pc) {
        case 0x214934u: goto label_214934;
        case 0x214954u: goto label_214954;
        default: break;
    }

    ctx->pc = 0x2148b0u;

    // 0x2148b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2148b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2148b4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2148b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2148b8: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2148b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x2148bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2148bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2148c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2148c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2148c4: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x2148C4u;
    {
        const bool branch_taken_0x2148c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2148c4) {
            ctx->pc = 0x2149E8u;
            goto label_2149e8;
        }
    }
    ctx->pc = 0x2148CCu;
    // 0x2148cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2148ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2148d0: 0x846303b6  lh          $v1, 0x3B6($v1)
    ctx->pc = 0x2148d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x2148d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2148d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2148d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2148d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2148dc: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2148DCu;
    {
        const bool branch_taken_0x2148dc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2148dc) {
            ctx->pc = 0x214954u;
            goto label_214954;
        }
    }
    ctx->pc = 0x2148E4u;
    // 0x2148e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2148e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2148e8: 0x846303be  lh          $v1, 0x3BE($v1)
    ctx->pc = 0x2148e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 958)));
    // 0x2148ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2148ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2148f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2148f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2148f4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2148F4u;
    {
        const bool branch_taken_0x2148f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2148f4) {
            ctx->pc = 0x214934u;
            goto label_214934;
        }
    }
    ctx->pc = 0x2148FCu;
    // 0x2148fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2148fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214900: 0x846303b6  lh          $v1, 0x3B6($v1)
    ctx->pc = 0x214900u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x214904: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214908: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214908u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21490c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21490Cu;
    {
        const bool branch_taken_0x21490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21490c) {
            ctx->pc = 0x214934u;
            goto label_214934;
        }
    }
    ctx->pc = 0x214914u;
    // 0x214914: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x214914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214918: 0x848303be  lh          $v1, 0x3BE($a0)
    ctx->pc = 0x214918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 958)));
    // 0x21491c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214920: 0xa48303be  sh          $v1, 0x3BE($a0)
    ctx->pc = 0x214920u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 958), (uint16_t)GPR_U32(ctx, 3));
    // 0x214924: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x214924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x214928: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214928u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x21492c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21492Cu;
    {
        const bool branch_taken_0x21492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21492c) {
            ctx->pc = 0x21493Cu;
            goto label_21493c;
        }
    }
    ctx->pc = 0x214934u;
label_214934:
    // 0x214934: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x214934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214938: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214938u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_21493c:
    // 0x21493c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21493cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214940: 0x848303b6  lh          $v1, 0x3B6($a0)
    ctx->pc = 0x214940u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 950)));
    // 0x214944: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214948: 0xa48303b6  sh          $v1, 0x3B6($a0)
    ctx->pc = 0x214948u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 950), (uint16_t)GPR_U32(ctx, 3));
    // 0x21494c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x21494Cu;
    {
        const bool branch_taken_0x21494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21494c) {
            ctx->pc = 0x2149E8u;
            goto label_2149e8;
        }
    }
    ctx->pc = 0x214954u;
label_214954:
    // 0x214954: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214958: 0x846303b6  lh          $v1, 0x3B6($v1)
    ctx->pc = 0x214958u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x21495c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21495cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214960: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214960u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214964: 0x1c600020  bgtz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x214964u;
    {
        const bool branch_taken_0x214964 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x214964) {
            ctx->pc = 0x2149E8u;
            goto label_2149e8;
        }
    }
    ctx->pc = 0x21496Cu;
    // 0x21496c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21496cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214970: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x214970u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x214974: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214978: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214978u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21497c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214980: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x214980u;
    {
        const bool branch_taken_0x214980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214980) {
            ctx->pc = 0x2149E8u;
            goto label_2149e8;
        }
    }
    ctx->pc = 0x214988u;
    // 0x214988: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21498c: 0x846303c2  lh          $v1, 0x3C2($v1)
    ctx->pc = 0x21498cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 962)));
    // 0x214990: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214994: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214994u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214998: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21499c: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x21499cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x2149a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2149a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2149a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2149a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2149a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2149a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2149ac: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2149acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2149b0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2149B0u;
    {
        const bool branch_taken_0x2149b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2149b0) {
            ctx->pc = 0x2149E8u;
            goto label_2149e8;
        }
    }
    ctx->pc = 0x2149B8u;
    // 0x2149b8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2149b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2149bc: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2149bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x2149c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2149c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2149c4: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x2149c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x2149c8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x2149c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2149cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2149ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2149d0: 0xa46403b6  sh          $a0, 0x3B6($v1)
    ctx->pc = 0x2149d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 950), (uint16_t)GPR_U32(ctx, 4));
    // 0x2149d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2149d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2149d8: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x2149d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x2149dc: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x2149dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2149e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2149e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2149e4: 0xa46403be  sh          $a0, 0x3BE($v1)
    ctx->pc = 0x2149e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 958), (uint16_t)GPR_U32(ctx, 4));
label_2149e8:
    // 0x2149e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2149e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2149ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2149ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2149ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2149F4u;
    // 0x2149f4: 0x0  nop
    ctx->pc = 0x2149f4u;
    // NOP
    // 0x2149f8: 0x0  nop
    ctx->pc = 0x2149f8u;
    // NOP
    // 0x2149fc: 0x0  nop
    ctx->pc = 0x2149fcu;
    // NOP
    ctx->pc = 0x214a00u;
}
