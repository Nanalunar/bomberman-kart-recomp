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

// Function: sub_00214BA0
// Address: 0x214ba0 - 0x214cd0
void sub_00214BA0_0x214ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214BA0_0x214ba0");
#endif

    switch (ctx->pc) {
        case 0x214c24u: goto label_214c24;
        case 0x214c44u: goto label_214c44;
        default: break;
    }

    ctx->pc = 0x214ba0u;

    // 0x214ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214ba4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x214ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x214ba8: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214ba8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x214bac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214bb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214bb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214bb4: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x214BB4u;
    {
        const bool branch_taken_0x214bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214bb4) {
            ctx->pc = 0x214CBCu;
            goto label_214cbc;
        }
    }
    ctx->pc = 0x214BBCu;
    // 0x214bbc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214bc0: 0x846303b4  lh          $v1, 0x3B4($v1)
    ctx->pc = 0x214bc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 948)));
    // 0x214bc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214bc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214bc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214bcc: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x214BCCu;
    {
        const bool branch_taken_0x214bcc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x214bcc) {
            ctx->pc = 0x214C44u;
            goto label_214c44;
        }
    }
    ctx->pc = 0x214BD4u;
    // 0x214bd4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214bd8: 0x846303bc  lh          $v1, 0x3BC($v1)
    ctx->pc = 0x214bd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 956)));
    // 0x214bdc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214be0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214be0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214be4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x214BE4u;
    {
        const bool branch_taken_0x214be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214be4) {
            ctx->pc = 0x214C24u;
            goto label_214c24;
        }
    }
    ctx->pc = 0x214BECu;
    // 0x214bec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214bf0: 0x846303b4  lh          $v1, 0x3B4($v1)
    ctx->pc = 0x214bf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 948)));
    // 0x214bf4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214bf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214bf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214bfc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x214BFCu;
    {
        const bool branch_taken_0x214bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214bfc) {
            ctx->pc = 0x214C24u;
            goto label_214c24;
        }
    }
    ctx->pc = 0x214C04u;
    // 0x214c04: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x214c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x214c08: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214c08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x214c0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x214c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c10: 0x848303bc  lh          $v1, 0x3BC($a0)
    ctx->pc = 0x214c10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 956)));
    // 0x214c14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214c18: 0xa48303bc  sh          $v1, 0x3BC($a0)
    ctx->pc = 0x214c18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 956), (uint16_t)GPR_U32(ctx, 3));
    // 0x214c1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x214C1Cu;
    {
        const bool branch_taken_0x214c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c1c) {
            ctx->pc = 0x214C2Cu;
            goto label_214c2c;
        }
    }
    ctx->pc = 0x214C24u;
label_214c24:
    // 0x214c24: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x214c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x214c28: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214c28u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_214c2c:
    // 0x214c2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x214c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c30: 0x848303b4  lh          $v1, 0x3B4($a0)
    ctx->pc = 0x214c30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 948)));
    // 0x214c34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214c38: 0xa48303b4  sh          $v1, 0x3B4($a0)
    ctx->pc = 0x214c38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 948), (uint16_t)GPR_U32(ctx, 3));
    // 0x214c3c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x214C3Cu;
    {
        const bool branch_taken_0x214c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c3c) {
            ctx->pc = 0x214CBCu;
            goto label_214cbc;
        }
    }
    ctx->pc = 0x214C44u;
label_214c44:
    // 0x214c44: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c48: 0x846303b4  lh          $v1, 0x3B4($v1)
    ctx->pc = 0x214c48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 948)));
    // 0x214c4c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214c50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214c50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214c54: 0x1c600019  bgtz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x214C54u;
    {
        const bool branch_taken_0x214c54 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x214c54) {
            ctx->pc = 0x214CBCu;
            goto label_214cbc;
        }
    }
    ctx->pc = 0x214C5Cu;
    // 0x214c5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c60: 0x846303c0  lh          $v1, 0x3C0($v1)
    ctx->pc = 0x214c60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 960)));
    // 0x214c64: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214c68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214c68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214c6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c70: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x214c70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x214c74: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214c78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214c78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214c7c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214c80: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x214c80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x214c84: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x214C84u;
    {
        const bool branch_taken_0x214c84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c84) {
            ctx->pc = 0x214CBCu;
            goto label_214cbc;
        }
    }
    ctx->pc = 0x214C8Cu;
    // 0x214c8c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x214c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x214c90: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214c90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x214c94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c98: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x214c98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x214c9c: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x214c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214ca0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214ca4: 0xa46403b4  sh          $a0, 0x3B4($v1)
    ctx->pc = 0x214ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 948), (uint16_t)GPR_U32(ctx, 4));
    // 0x214ca8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214cac: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x214cacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x214cb0: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x214cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214cb4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214cb8: 0xa46403bc  sh          $a0, 0x3BC($v1)
    ctx->pc = 0x214cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 956), (uint16_t)GPR_U32(ctx, 4));
label_214cbc:
    // 0x214cbc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x214CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214CC8u;
    // 0x214cc8: 0x0  nop
    ctx->pc = 0x214cc8u;
    // NOP
    // 0x214ccc: 0x0  nop
    ctx->pc = 0x214cccu;
    // NOP
    ctx->pc = 0x214cd0u;
}
