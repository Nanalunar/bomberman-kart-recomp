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

// Function: sub_00214CD0
// Address: 0x214cd0 - 0x214e10
void sub_00214CD0_0x214cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214CD0_0x214cd0");
#endif

    switch (ctx->pc) {
        case 0x214d94u: goto label_214d94;
        case 0x214db4u: goto label_214db4;
        default: break;
    }

    ctx->pc = 0x214cd0u;

    // 0x214cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214cd4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x214cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x214cd8: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214cd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x214cdc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214ce0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214ce0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214ce4: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x214CE4u;
    {
        const bool branch_taken_0x214ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214ce4) {
            ctx->pc = 0x214DFCu;
            goto label_214dfc;
        }
    }
    ctx->pc = 0x214CECu;
    // 0x214cec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214cf0: 0x846303b4  lh          $v1, 0x3B4($v1)
    ctx->pc = 0x214cf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 948)));
    // 0x214cf4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214cf8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214cf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214cfc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d00: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x214d00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x214d04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214d08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214d08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214d0c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214d10: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214d14: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x214D14u;
    {
        const bool branch_taken_0x214d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d14) {
            ctx->pc = 0x214DB4u;
            goto label_214db4;
        }
    }
    ctx->pc = 0x214D1Cu;
    // 0x214d1c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d20: 0x846303bc  lh          $v1, 0x3BC($v1)
    ctx->pc = 0x214d20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 956)));
    // 0x214d24: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214d28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214d28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214d2c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d30: 0x846303c0  lh          $v1, 0x3C0($v1)
    ctx->pc = 0x214d30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 960)));
    // 0x214d34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214d38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214d38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214d3c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214d40: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214d44: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x214D44u;
    {
        const bool branch_taken_0x214d44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d44) {
            ctx->pc = 0x214D94u;
            goto label_214d94;
        }
    }
    ctx->pc = 0x214D4Cu;
    // 0x214d4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d50: 0x846303b4  lh          $v1, 0x3B4($v1)
    ctx->pc = 0x214d50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 948)));
    // 0x214d54: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214d58: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214d58u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214d5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d60: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x214d60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x214d64: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214d68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214d68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214d6c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x214D6Cu;
    {
        const bool branch_taken_0x214d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214d6c) {
            ctx->pc = 0x214D94u;
            goto label_214d94;
        }
    }
    ctx->pc = 0x214D74u;
    // 0x214d74: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x214d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x214d78: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214d78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x214d7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x214d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d80: 0x848303bc  lh          $v1, 0x3BC($a0)
    ctx->pc = 0x214d80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 956)));
    // 0x214d84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214d88: 0xa48303bc  sh          $v1, 0x3BC($a0)
    ctx->pc = 0x214d88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 956), (uint16_t)GPR_U32(ctx, 3));
    // 0x214d8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x214D8Cu;
    {
        const bool branch_taken_0x214d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d8c) {
            ctx->pc = 0x214D9Cu;
            goto label_214d9c;
        }
    }
    ctx->pc = 0x214D94u;
label_214d94:
    // 0x214d94: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x214d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x214d98: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214d98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_214d9c:
    // 0x214d9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x214d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214da0: 0x848303b4  lh          $v1, 0x3B4($a0)
    ctx->pc = 0x214da0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 948)));
    // 0x214da4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214da8: 0xa48303b4  sh          $v1, 0x3B4($a0)
    ctx->pc = 0x214da8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 948), (uint16_t)GPR_U32(ctx, 3));
    // 0x214dac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x214DACu;
    {
        const bool branch_taken_0x214dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214dac) {
            ctx->pc = 0x214DFCu;
            goto label_214dfc;
        }
    }
    ctx->pc = 0x214DB4u;
label_214db4:
    // 0x214db4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214db8: 0x846303c0  lh          $v1, 0x3C0($v1)
    ctx->pc = 0x214db8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 960)));
    // 0x214dbc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214dbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214dc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214dc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214dc4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214dc8: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x214dc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x214dcc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214dd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214dd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214dd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214dd8: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x214dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x214ddc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x214DDCu;
    {
        const bool branch_taken_0x214ddc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ddc) {
            ctx->pc = 0x214DFCu;
            goto label_214dfc;
        }
    }
    ctx->pc = 0x214DE4u;
    // 0x214de4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x214de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x214de8: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214de8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x214dec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214df0: 0xa46003b4  sh          $zero, 0x3B4($v1)
    ctx->pc = 0x214df0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x214df4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214df8: 0xa46003bc  sh          $zero, 0x3BC($v1)
    ctx->pc = 0x214df8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 956), (uint16_t)GPR_U32(ctx, 0));
label_214dfc:
    // 0x214dfc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214e00: 0x3e00008  jr          $ra
    ctx->pc = 0x214E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214E08u;
    // 0x214e08: 0x0  nop
    ctx->pc = 0x214e08u;
    // NOP
    // 0x214e0c: 0x0  nop
    ctx->pc = 0x214e0cu;
    // NOP
    ctx->pc = 0x214e10u;
}
