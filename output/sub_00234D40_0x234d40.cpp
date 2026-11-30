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

// Function: sub_00234D40
// Address: 0x234d40 - 0x235980
void sub_00234D40_0x234d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234D40_0x234d40");
#endif

    switch (ctx->pc) {
        case 0x234e10u: goto label_234e10;
        case 0x234e40u: goto label_234e40;
        case 0x234ef4u: goto label_234ef4;
        case 0x234f18u: goto label_234f18;
        case 0x234f5cu: goto label_234f5c;
        case 0x234f70u: goto label_234f70;
        case 0x235014u: goto label_235014;
        case 0x23507cu: goto label_23507c;
        case 0x23517cu: goto label_23517c;
        case 0x2351a8u: goto label_2351a8;
        case 0x2351ccu: goto label_2351cc;
        case 0x2351e4u: goto label_2351e4;
        case 0x2351fcu: goto label_2351fc;
        case 0x235278u: goto label_235278;
        case 0x2352f0u: goto label_2352f0;
        case 0x2353b8u: goto label_2353b8;
        case 0x235400u: goto label_235400;
        case 0x235414u: goto label_235414;
        case 0x235428u: goto label_235428;
        case 0x23544cu: goto label_23544c;
        case 0x2354e0u: goto label_2354e0;
        case 0x235590u: goto label_235590;
        case 0x2357d8u: goto label_2357d8;
        case 0x2357fcu: goto label_2357fc;
        case 0x235810u: goto label_235810;
        case 0x235834u: goto label_235834;
        case 0x235858u: goto label_235858;
        case 0x23587cu: goto label_23587c;
        case 0x2358b0u: goto label_2358b0;
        case 0x235938u: goto label_235938;
        case 0x235970u: goto label_235970;
        default: break;
    }

    ctx->pc = 0x234d40u;

    // 0x234d40: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d44: 0x84630182  lh          $v1, 0x182($v1)
    ctx->pc = 0x234d44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 386)));
    // 0x234d48: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x234d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234d4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x234d4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x234d50: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d54: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x234d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x234d58: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x234d58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x234d5c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234d60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234d60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234d64: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x234D64u;
    {
        const bool branch_taken_0x234d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x234d64) {
            ctx->pc = 0x234D98u;
            goto label_234d98;
        }
    }
    ctx->pc = 0x234D6Cu;
    // 0x234d6c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d70: 0x84630184  lh          $v1, 0x184($v1)
    ctx->pc = 0x234d70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x234d74: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x234d74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234d78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x234d78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x234d7c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234d80: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x234d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x234d84: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x234d84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x234d88: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234d8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234d8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234d90: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x234D90u;
    {
        const bool branch_taken_0x234d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x234d90) {
            ctx->pc = 0x234DA8u;
            goto label_234da8;
        }
    }
    ctx->pc = 0x234D98u;
label_234d98:
    // 0x234d98: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x234d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x234d9c: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x234d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x234da0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234da4: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x234da4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_234da8:
    // 0x234da8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234dac: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x234dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x234db0: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x234db0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x234db4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x234db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234db8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x234db8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x234dbc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234dc0: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234dc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234dc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234dc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234dc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234dcc: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x234DCCu;
    {
        const bool branch_taken_0x234dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x234dcc) {
            ctx->pc = 0x234E10u;
            goto label_234e10;
        }
    }
    ctx->pc = 0x234DD4u;
    // 0x234dd4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234dd8: 0x84630172  lh          $v1, 0x172($v1)
    ctx->pc = 0x234dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 370)));
    // 0x234ddc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234de0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234de0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234de4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x234de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x234de8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x234de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x234dec: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x234decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x234df0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x234df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x234df4: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x234df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234df8: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x234df8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x234dfc: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x234dfcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x234e00: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x234e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x234e04: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x234e04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x234e08: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x234E08u;
    {
        const bool branch_taken_0x234e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234e08) {
            ctx->pc = 0x234E60u;
            goto label_234e60;
        }
    }
    ctx->pc = 0x234E10u;
label_234e10:
    // 0x234e10: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234e14: 0x84630174  lh          $v1, 0x174($v1)
    ctx->pc = 0x234e14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x234e18: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234e1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234e1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234e20: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x234E20u;
    {
        const bool branch_taken_0x234e20 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x234e20) {
            ctx->pc = 0x234E40u;
            goto label_234e40;
        }
    }
    ctx->pc = 0x234E28u;
    // 0x234e28: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x234e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234e2c: 0x84830174  lh          $v1, 0x174($a0)
    ctx->pc = 0x234e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 372)));
    // 0x234e30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x234e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x234e34: 0xa4830174  sh          $v1, 0x174($a0)
    ctx->pc = 0x234e34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x234e38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x234E38u;
    {
        const bool branch_taken_0x234e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234e38) {
            ctx->pc = 0x234E60u;
            goto label_234e60;
        }
    }
    ctx->pc = 0x234E40u;
label_234e40:
    // 0x234e40: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x234e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234e44: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x234e44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x234e48: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x234e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x234e4c: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x234e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x234e50: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x234e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x234e54: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x234e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x234e58: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x234e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234e5c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x234e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_234e60:
    // 0x234e60: 0x3e00008  jr          $ra
    ctx->pc = 0x234E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234E68u;
    // 0x234e68: 0x0  nop
    ctx->pc = 0x234e68u;
    // NOP
    // 0x234e6c: 0x0  nop
    ctx->pc = 0x234e6cu;
    // NOP
    // 0x234e70: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x234e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x234e74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x234e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x234e78: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x234e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x234e7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x234e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x234e80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x234e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x234e84: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x234e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x234e88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x234e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x234e8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x234e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x234e90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x234e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x234e94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x234e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x234e98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x234e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x234e9c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234ea0: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x234ea0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x234ea4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x234ea8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x234ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x234eac: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x234EACu;
    {
        const bool branch_taken_0x234eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234eac) {
            ctx->pc = 0x234EE8u;
            goto label_234ee8;
        }
    }
    ctx->pc = 0x234EB4u;
    // 0x234eb4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234eb8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x234ebc: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x234ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x234ec0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x234ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234ec8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x234EC8u;
    {
        const bool branch_taken_0x234ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234ec8) {
            ctx->pc = 0x234EE8u;
            goto label_234ee8;
        }
    }
    ctx->pc = 0x234ED0u;
    // 0x234ed0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234ed4: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x234ed4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x234ed8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x234ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x234edc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234edcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x234ee0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x234EE0u;
    {
        const bool branch_taken_0x234ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234ee0) {
            ctx->pc = 0x234EF4u;
            goto label_234ef4;
        }
    }
    ctx->pc = 0x234EE8u;
label_234ee8:
    // 0x234ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x234ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234eec: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x234EECu;
    {
        const bool branch_taken_0x234eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234eec) {
            ctx->pc = 0x2352F4u;
            goto label_2352f4;
        }
    }
    ctx->pc = 0x234EF4u;
label_234ef4:
    // 0x234ef4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x234ef4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ef8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234efc: 0x8c430150  lw          $v1, 0x150($v0)
    ctx->pc = 0x234efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x234f00: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234f04: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x234f08: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x234f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x234f0c: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x234f0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x234f10: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x234F10u;
    SET_GPR_U32(ctx, 31, 0x234F18u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x234F10u, 0x234F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F18u;
label_234f18:
    // 0x234f18: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x234f18u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x234f1c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x234f1cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x234f20: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x234f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x234f24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234f24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234f28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x234f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x234f2c: 0x146200f0  bne         $v1, $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x234F2Cu;
    {
        const bool branch_taken_0x234f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234f2c) {
            ctx->pc = 0x2352F0u;
            goto label_2352f0;
        }
    }
    ctx->pc = 0x234F34u;
    // 0x234f34: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234f38: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x234f3c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x234f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x234f40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x234f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234f48: 0x146200e9  bne         $v1, $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x234F48u;
    {
        const bool branch_taken_0x234f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234f48) {
            ctx->pc = 0x2352F0u;
            goto label_2352f0;
        }
    }
    ctx->pc = 0x234F50u;
    // 0x234f50: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x234f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x234f54: 0xc082328  jal         func_208CA0
    ctx->pc = 0x234F54u;
    SET_GPR_U32(ctx, 31, 0x234F5Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x234F54u, 0x234F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234F5Cu;
label_234f5c:
    // 0x234f5c: 0x144000e4  bnez        $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x234F5Cu;
    {
        const bool branch_taken_0x234f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234f5c) {
            ctx->pc = 0x2352F0u;
            goto label_2352f0;
        }
    }
    ctx->pc = 0x234F64u;
    // 0x234f64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x234f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234f68: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x234F68u;
    {
        const bool branch_taken_0x234f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234f68) {
            ctx->pc = 0x23514Cu;
            goto label_23514c;
        }
    }
    ctx->pc = 0x234F70u;
label_234f70:
    // 0x234f70: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x234f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x234f74: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x234f78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234f78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x234f7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x234f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x234f80: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x234f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x234f84: 0xa44300a2  sh          $v1, 0xA2($v0)
    ctx->pc = 0x234f84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 3));
    // 0x234f88: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x234f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x234f8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234f8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x234f90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x234f94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234f94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x234f98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x234f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x234f9c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x234f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x234fa0: 0xa44300a0  sh          $v1, 0xA0($v0)
    ctx->pc = 0x234fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 3));
    // 0x234fa4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234fa8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x234fac: 0x8444000a  lh          $a0, 0xA($v0)
    ctx->pc = 0x234facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x234fb0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x234fb4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234fb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x234fb8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x234fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x234fbc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x234fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x234fc0: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x234fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x234fc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x234fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x234fc8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x234fc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x234fcc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x234fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x234fd0: 0xa7a200bc  sh          $v0, 0xBC($sp)
    ctx->pc = 0x234fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 2));
    // 0x234fd4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x234fd8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x234fdc: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x234fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x234fe0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x234fe4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234fe4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x234fe8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x234fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x234fec: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x234fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x234ff0: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x234ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x234ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x234ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x234ff8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x234ff8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x234ffc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x234ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x235000: 0xa7a200be  sh          $v0, 0xBE($sp)
    ctx->pc = 0x235000u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 2));
    // 0x235004: 0x87a400bc  lh          $a0, 0xBC($sp)
    ctx->pc = 0x235004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x235008: 0x87a500be  lh          $a1, 0xBE($sp)
    ctx->pc = 0x235008u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x23500c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x23500Cu;
    SET_GPR_U32(ctx, 31, 0x235014u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x23500Cu, 0x235014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235014u;
label_235014:
    // 0x235014: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x235014u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235018: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x235018u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23501c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23501cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235020: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235020u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235024: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x235024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235028: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x235028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23502c: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x23502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x235030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235034: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x235034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x235038: 0x87a200bc  lh          $v0, 0xBC($sp)
    ctx->pc = 0x235038u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x23503c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23503cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235040: 0xa7a200bc  sh          $v0, 0xBC($sp)
    ctx->pc = 0x235040u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 2));
    // 0x235044: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235048: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235048u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23504c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23504cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235050: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x235050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x235054: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x235054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x235058: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23505c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x23505cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x235060: 0x87a200be  lh          $v0, 0xBE($sp)
    ctx->pc = 0x235060u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x235064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235068: 0xa7a200be  sh          $v0, 0xBE($sp)
    ctx->pc = 0x235068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 2));
    // 0x23506c: 0x87a400bc  lh          $a0, 0xBC($sp)
    ctx->pc = 0x23506cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x235070: 0x87a500be  lh          $a1, 0xBE($sp)
    ctx->pc = 0x235070u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x235074: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x235074u;
    SET_GPR_U32(ctx, 31, 0x23507Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x235074u, 0x23507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23507Cu;
label_23507c:
    // 0x23507c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23507cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235080: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x235080u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x235084: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x235084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x235088: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235088u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23508c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23508cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x235090: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x235090u;
    {
        const bool branch_taken_0x235090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235090) {
            ctx->pc = 0x2350FCu;
            goto label_2350fc;
        }
    }
    ctx->pc = 0x235098u;
    // 0x235098: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x235098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23509c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23509cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2350a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2350a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2350a4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2350A4u;
    {
        const bool branch_taken_0x2350a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2350a4) {
            ctx->pc = 0x2350FCu;
            goto label_2350fc;
        }
    }
    ctx->pc = 0x2350ACu;
    // 0x2350ac: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2350acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2350b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2350b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2350b4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2350b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2350b8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2350B8u;
    {
        const bool branch_taken_0x2350b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2350b8) {
            ctx->pc = 0x2350FCu;
            goto label_2350fc;
        }
    }
    ctx->pc = 0x2350C0u;
    // 0x2350c0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2350c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2350c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2350c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2350c8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2350c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2350cc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2350CCu;
    {
        const bool branch_taken_0x2350cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2350cc) {
            ctx->pc = 0x2350FCu;
            goto label_2350fc;
        }
    }
    ctx->pc = 0x2350D4u;
    // 0x2350d4: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2350d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2350d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2350d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2350dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2350dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2350e0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2350E0u;
    {
        const bool branch_taken_0x2350e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2350e0) {
            ctx->pc = 0x2350FCu;
            goto label_2350fc;
        }
    }
    ctx->pc = 0x2350E8u;
    // 0x2350e8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2350e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2350ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2350ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2350f0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2350f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2350f4: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2350F4u;
    {
        const bool branch_taken_0x2350f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2350f4) {
            ctx->pc = 0x23513Cu;
            goto label_23513c;
        }
    }
    ctx->pc = 0x2350FCu;
label_2350fc:
    // 0x2350fc: 0x0  nop
    ctx->pc = 0x2350fcu;
    // NOP
    // 0x235100: 0x87a300bc  lh          $v1, 0xBC($sp)
    ctx->pc = 0x235100u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x235104: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235108: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23510c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23510cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235110: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x235114: 0xa44300a0  sh          $v1, 0xA0($v0)
    ctx->pc = 0x235114u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 3));
    // 0x235118: 0x87a300be  lh          $v1, 0xBE($sp)
    ctx->pc = 0x235118u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x23511c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23511cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235120: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235120u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235124: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235128: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23512c: 0xa44300a2  sh          $v1, 0xA2($v0)
    ctx->pc = 0x23512cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 3));
    // 0x235130: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x235130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x235134: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x235134u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235138: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x235138u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_23513c:
    // 0x23513c: 0x0  nop
    ctx->pc = 0x23513cu;
    // NOP
    // 0x235140: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x235140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x235144: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x235144u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235148: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235148u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23514c:
    // 0x23514c: 0x0  nop
    ctx->pc = 0x23514cu;
    // NOP
    // 0x235150: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235154: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235154u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235158: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x235158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23515c: 0x1440ff84  bnez        $v0, . + 4 + (-0x7C << 2)
    ctx->pc = 0x23515Cu;
    {
        const bool branch_taken_0x23515c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23515c) {
            ctx->pc = 0x234F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234f70;
        }
    }
    ctx->pc = 0x235164u;
    // 0x235164: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x235164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x235168: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23516c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23516Cu;
    {
        const bool branch_taken_0x23516c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23516c) {
            ctx->pc = 0x2351A8u;
            goto label_2351a8;
        }
    }
    ctx->pc = 0x235174u;
    // 0x235174: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x235174u;
    SET_GPR_U32(ctx, 31, 0x23517Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x235174u, 0x23517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23517Cu;
label_23517c:
    // 0x23517c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x23517cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x235180: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x235180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235184: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235184u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235188: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x235188u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23518c: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x23518cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x235190: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x235190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x235194: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x235194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x235198: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x235198u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23519c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23519cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2351a0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2351A0u;
    {
        const bool branch_taken_0x2351a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2351a0) {
            ctx->pc = 0x2352ACu;
            goto label_2352ac;
        }
    }
    ctx->pc = 0x2351A8u;
label_2351a8:
    // 0x2351a8: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x2351a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2351ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2351acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2351b0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2351b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2351b4: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2351B4u;
    {
        const bool branch_taken_0x2351b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2351b4) {
            ctx->pc = 0x2351E4u;
            goto label_2351e4;
        }
    }
    ctx->pc = 0x2351BCu;
    // 0x2351bc: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x2351bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2351c0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2351c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2351c4: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2351C4u;
    SET_GPR_U32(ctx, 31, 0x2351CCu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2351C4u, 0x2351CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351CCu;
label_2351cc:
    // 0x2351cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2351ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2351d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2351d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2351d4: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2351d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2351d8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2351d8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x2351dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2351DCu;
    {
        const bool branch_taken_0x2351dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2351dc) {
            ctx->pc = 0x2351E8u;
            goto label_2351e8;
        }
    }
    ctx->pc = 0x2351E4u;
label_2351e4:
    // 0x2351e4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2351e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2351e8:
    // 0x2351e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2351e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2351ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2351ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2351f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2351f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2351f4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2351F4u;
    {
        const bool branch_taken_0x2351f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2351f4) {
            ctx->pc = 0x235294u;
            goto label_235294;
        }
    }
    ctx->pc = 0x2351FCu;
label_2351fc:
    // 0x2351fc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2351fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235200: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235200u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235204: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235208: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23520c: 0x844200a0  lh          $v0, 0xA0($v0)
    ctx->pc = 0x23520cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x235210: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x235210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235214: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235214u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235218: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23521c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23521Cu;
    {
        const bool branch_taken_0x23521c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23521c) {
            ctx->pc = 0x23524Cu;
            goto label_23524c;
        }
    }
    ctx->pc = 0x235224u;
    // 0x235224: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235228: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235228u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23522c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23522cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235230: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x235234: 0x844200a2  lh          $v0, 0xA2($v0)
    ctx->pc = 0x235234u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 162)));
    // 0x235238: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x235238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23523c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23523cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235240: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235244: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x235244u;
    {
        const bool branch_taken_0x235244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235244) {
            ctx->pc = 0x235284u;
            goto label_235284;
        }
    }
    ctx->pc = 0x23524Cu;
label_23524c:
    // 0x23524c: 0x0  nop
    ctx->pc = 0x23524cu;
    // NOP
    // 0x235250: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x235250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x235254: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235254u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235258: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x235258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23525c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23525cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235260: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x235260u;
    {
        const bool branch_taken_0x235260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x235260) {
            ctx->pc = 0x235278u;
            goto label_235278;
        }
    }
    ctx->pc = 0x235268u;
    // 0x235268: 0x10ac3c  dsll32      $s5, $s0, 16
    ctx->pc = 0x235268u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23526c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23526cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x235270: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x235270u;
    {
        const bool branch_taken_0x235270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235270) {
            ctx->pc = 0x2352ACu;
            goto label_2352ac;
        }
    }
    ctx->pc = 0x235278u;
label_235278:
    // 0x235278: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x235278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x23527c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x23527cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235280: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x235280u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_235284:
    // 0x235284: 0x0  nop
    ctx->pc = 0x235284u;
    // NOP
    // 0x235288: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x235288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23528c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23528cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235290: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235290u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_235294:
    // 0x235294: 0x0  nop
    ctx->pc = 0x235294u;
    // NOP
    // 0x235298: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23529c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23529cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2352a0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2352a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2352a4: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2352A4u;
    {
        const bool branch_taken_0x2352a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2352a4) {
            ctx->pc = 0x2351FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2351fc;
        }
    }
    ctx->pc = 0x2352ACu;
label_2352ac:
    // 0x2352ac: 0x0  nop
    ctx->pc = 0x2352acu;
    // NOP
    // 0x2352b0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2352b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2352b4: 0x94620160  lhu         $v0, 0x160($v1)
    ctx->pc = 0x2352b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x2352b8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x2352b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x2352bc: 0xa4620160  sh          $v0, 0x160($v1)
    ctx->pc = 0x2352bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x2352c0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2352c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2352c4: 0xa4550172  sh          $s5, 0x172($v0)
    ctx->pc = 0x2352c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 21));
    // 0x2352c8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2352c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2352cc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2352ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2352d0: 0xa4430174  sh          $v1, 0x174($v0)
    ctx->pc = 0x2352d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x2352d4: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x2352d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x2352d8: 0x24634c90  addiu       $v1, $v1, 0x4C90
    ctx->pc = 0x2352d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19600));
    // 0x2352dc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2352dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2352e0: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x2352e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
    // 0x2352e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2352e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2352e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2352E8u;
    {
        const bool branch_taken_0x2352e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2352e8) {
            ctx->pc = 0x2352F4u;
            goto label_2352f4;
        }
    }
    ctx->pc = 0x2352F0u;
label_2352f0:
    // 0x2352f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2352f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2352f4:
    // 0x2352f4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2352f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2352f8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2352f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2352fc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2352fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x235300: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x235300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x235304: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x235304u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x235308: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x235308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23530c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23530cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x235310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235314: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x235314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23531c: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x23531cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x235320: 0x3e00008  jr          $ra
    ctx->pc = 0x235320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235328u;
    // 0x235328: 0x0  nop
    ctx->pc = 0x235328u;
    // NOP
    // 0x23532c: 0x0  nop
    ctx->pc = 0x23532cu;
    // NOP
    // 0x235330: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x235330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x235334: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x235334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x235338: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x235338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23533c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23533cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x235340: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x235340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x235344: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x235344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x235348: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x235348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23534c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23534cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x235350: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x235350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x235354: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x235354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x235358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x235358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23535c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x23535cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235360: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x235364: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x235364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x235368: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x235368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23536c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23536cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235370: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x235370u;
    {
        const bool branch_taken_0x235370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x235370) {
            ctx->pc = 0x2353ACu;
            goto label_2353ac;
        }
    }
    ctx->pc = 0x235378u;
    // 0x235378: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23537c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23537cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x235380: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x235380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x235384: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x235384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x235388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23538c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23538Cu;
    {
        const bool branch_taken_0x23538c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23538c) {
            ctx->pc = 0x2353ACu;
            goto label_2353ac;
        }
    }
    ctx->pc = 0x235394u;
    // 0x235394: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x235398: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x235398u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x23539c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23539cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2353a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2353a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2353a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2353A4u;
    {
        const bool branch_taken_0x2353a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2353a4) {
            ctx->pc = 0x2353B8u;
            goto label_2353b8;
        }
    }
    ctx->pc = 0x2353ACu;
label_2353ac:
    // 0x2353ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2353acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353b0: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x2353B0u;
    {
        const bool branch_taken_0x2353b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2353b0) {
            ctx->pc = 0x23593Cu;
            goto label_23593c;
        }
    }
    ctx->pc = 0x2353B8u;
label_2353b8:
    // 0x2353b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2353b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2353bc: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2353bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2353c0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2353c0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2353c4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2353c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353c8: 0xa7a000cc  sh          $zero, 0xCC($sp)
    ctx->pc = 0x2353c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 204), (uint16_t)GPR_U32(ctx, 0));
    // 0x2353cc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2353ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2353d0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2353d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2353d4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x2353d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2353d8: 0xa7a200c4  sh          $v0, 0xC4($sp)
    ctx->pc = 0x2353d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 196), (uint16_t)GPR_U32(ctx, 2));
    // 0x2353dc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2353dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2353e0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2353e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2353e4: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2353e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2353e8: 0xa7a200c6  sh          $v0, 0xC6($sp)
    ctx->pc = 0x2353e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 198), (uint16_t)GPR_U32(ctx, 2));
    // 0x2353ec: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x2353ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2353f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2353f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2353f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353f8: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x2353F8u;
    SET_GPR_U32(ctx, 31, 0x235400u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x2353F8u, 0x235400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235400u;
label_235400:
    // 0x235400: 0xa3a200ce  sb          $v0, 0xCE($sp)
    ctx->pc = 0x235400u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 206), (uint8_t)GPR_U32(ctx, 2));
    // 0x235404: 0x87a400c4  lh          $a0, 0xC4($sp)
    ctx->pc = 0x235404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x235408: 0x87a500c6  lh          $a1, 0xC6($sp)
    ctx->pc = 0x235408u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x23540c: 0xc08b13c  jal         func_22C4F0
    ctx->pc = 0x23540Cu;
    SET_GPR_U32(ctx, 31, 0x235414u);
    ctx->pc = 0x22C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C4F0u, 0x23540Cu, 0x235414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235414u;
label_235414:
    // 0x235414: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x235414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x235418: 0x87a400c4  lh          $a0, 0xC4($sp)
    ctx->pc = 0x235418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x23541c: 0x87a500c6  lh          $a1, 0xC6($sp)
    ctx->pc = 0x23541cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x235420: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x235420u;
    SET_GPR_U32(ctx, 31, 0x235428u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x235420u, 0x235428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235428u;
label_235428:
    // 0x235428: 0xa3a200cf  sb          $v0, 0xCF($sp)
    ctx->pc = 0x235428u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 207), (uint8_t)GPR_U32(ctx, 2));
    // 0x23542c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23542cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x235430: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x235430u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x235434: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235438: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x235438u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23543c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x23543cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x235440: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x235440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235444: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x235444u;
    {
        const bool branch_taken_0x235444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235444) {
            ctx->pc = 0x2354A4u;
            goto label_2354a4;
        }
    }
    ctx->pc = 0x23544Cu;
label_23544c:
    // 0x23544c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23544cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235450: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235450u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235454: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x235454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x235458: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x235458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x23545c: 0x621006  srlv        $v0, $v0, $v1
    ctx->pc = 0x23545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x235460: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x235460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x235464: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x235464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x235468: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x235468u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23546c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x23546cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x235470: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x235470u;
    {
        const bool branch_taken_0x235470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x235470) {
            ctx->pc = 0x235498u;
            goto label_235498;
        }
    }
    ctx->pc = 0x235478u;
    // 0x235478: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x235478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x23547c: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x23547cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x235480: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x235480u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x235484: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x235484u;
    {
        const bool branch_taken_0x235484 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x235484) {
            ctx->pc = 0x235498u;
            goto label_235498;
        }
    }
    ctx->pc = 0x23548Cu;
    // 0x23548c: 0x323500ff  andi        $s5, $s1, 0xFF
    ctx->pc = 0x23548cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x235490: 0x10b43c  dsll32      $s6, $s0, 16
    ctx->pc = 0x235490u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235494: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x235494u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_235498:
    // 0x235498: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x235498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23549c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23549cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2354a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2354a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2354a4:
    // 0x2354a4: 0x0  nop
    ctx->pc = 0x2354a4u;
    // NOP
    // 0x2354a8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2354a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2354ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2354acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2354b0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2354b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2354b4: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2354B4u;
    {
        const bool branch_taken_0x2354b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2354b4) {
            ctx->pc = 0x23544Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23544c;
        }
    }
    ctx->pc = 0x2354BCu;
    // 0x2354bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2354bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2354c0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x2354c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2354c4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2354c4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x2354c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2354c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2354cc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2354ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2354d0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2354d0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2354d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2354d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2354d8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x2354D8u;
    {
        const bool branch_taken_0x2354d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2354d8) {
            ctx->pc = 0x23577Cu;
            goto label_23577c;
        }
    }
    ctx->pc = 0x2354E0u;
label_2354e0:
    // 0x2354e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2354e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2354e4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2354e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2354e8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x2354e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2354ec: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2354ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2354f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2354f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2354f4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2354f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2354f8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2354f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2354fc: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x2354fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x235500: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235504: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x235504u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235508: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x235508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23550c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23550cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235510: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235510u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235514: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235518: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23551c: 0xa44300a0  sh          $v1, 0xA0($v0)
    ctx->pc = 0x23551cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 3));
    // 0x235520: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x235524: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x235524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x235528: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x235528u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23552c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235530: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235530u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235534: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235534u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235538: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x235538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23553c: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x23553cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x235540: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235544: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x235544u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x235548: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x235548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23554c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23554cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235550: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235550u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235554: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x235558: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23555c: 0xa44300a2  sh          $v1, 0xA2($v0)
    ctx->pc = 0x23555cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 3));
    // 0x235560: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235564: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235564u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235568: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23556c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x23556cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x235570: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235574: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235574u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x235578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23557c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x23557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x235580: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x235580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x235584: 0x844500a2  lh          $a1, 0xA2($v0)
    ctx->pc = 0x235584u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 162)));
    // 0x235588: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x235588u;
    SET_GPR_U32(ctx, 31, 0x235590u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x235588u, 0x235590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235590u;
label_235590:
    // 0x235590: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235594: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235594u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235598: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x235598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23559c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x23559cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2355a0: 0xa46200b8  sh          $v0, 0xB8($v1)
    ctx->pc = 0x2355a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 184), (uint16_t)GPR_U32(ctx, 2));
    // 0x2355a4: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x2355a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x2355a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2355a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2355ac: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x2355acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x2355b0: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2355B0u;
    {
        const bool branch_taken_0x2355b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2355b0) {
            ctx->pc = 0x235694u;
            goto label_235694;
        }
    }
    ctx->pc = 0x2355B8u;
    // 0x2355b8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2355b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2355bc: 0x84420156  lh          $v0, 0x156($v0)
    ctx->pc = 0x2355bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 342)));
    // 0x2355c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2355c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2355c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2355c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2355c8: 0x3043000f  andi        $v1, $v0, 0xF
    ctx->pc = 0x2355c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x2355cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2355ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2355d0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2355D0u;
    {
        const bool branch_taken_0x2355d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2355d0) {
            ctx->pc = 0x23564Cu;
            goto label_23564c;
        }
    }
    ctx->pc = 0x2355D8u;
    // 0x2355d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2355d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2355dc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2355DCu;
    {
        const bool branch_taken_0x2355dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2355dc) {
            ctx->pc = 0x23564Cu;
            goto label_23564c;
        }
    }
    ctx->pc = 0x2355E4u;
    // 0x2355e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2355e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2355e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2355E8u;
    {
        const bool branch_taken_0x2355e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2355e8) {
            ctx->pc = 0x235604u;
            goto label_235604;
        }
    }
    ctx->pc = 0x2355F0u;
    // 0x2355f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2355f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2355f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2355F4u;
    {
        const bool branch_taken_0x2355f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2355f4) {
            ctx->pc = 0x235604u;
            goto label_235604;
        }
    }
    ctx->pc = 0x2355FCu;
    // 0x2355fc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2355FCu;
    {
        const bool branch_taken_0x2355fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2355fc) {
            ctx->pc = 0x235694u;
            goto label_235694;
        }
    }
    ctx->pc = 0x235604u;
label_235604:
    // 0x235604: 0x0  nop
    ctx->pc = 0x235604u;
    // NOP
    // 0x235608: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23560c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23560cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235614: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x235614u;
    {
        const bool branch_taken_0x235614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235614) {
            ctx->pc = 0x23562Cu;
            goto label_23562c;
        }
    }
    ctx->pc = 0x23561Cu;
    // 0x23561c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23561cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235620: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235620u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235624: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x235624u;
    {
        const bool branch_taken_0x235624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235624) {
            ctx->pc = 0x235694u;
            goto label_235694;
        }
    }
    ctx->pc = 0x23562Cu;
label_23562c:
    // 0x23562c: 0x0  nop
    ctx->pc = 0x23562cu;
    // NOP
    // 0x235630: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235634: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235634u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235638: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x235638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23563c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x23563cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x235640: 0xa44000b8  sh          $zero, 0xB8($v0)
    ctx->pc = 0x235640u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 184), (uint16_t)GPR_U32(ctx, 0));
    // 0x235644: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x235644u;
    {
        const bool branch_taken_0x235644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235644) {
            ctx->pc = 0x23576Cu;
            goto label_23576c;
        }
    }
    ctx->pc = 0x23564Cu;
label_23564c:
    // 0x23564c: 0x0  nop
    ctx->pc = 0x23564cu;
    // NOP
    // 0x235650: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235654: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235658: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x235658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23565c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23565Cu;
    {
        const bool branch_taken_0x23565c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23565c) {
            ctx->pc = 0x235678u;
            goto label_235678;
        }
    }
    ctx->pc = 0x235664u;
    // 0x235664: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235668: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235668u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23566c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23566cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235670: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x235670u;
    {
        const bool branch_taken_0x235670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x235670) {
            ctx->pc = 0x235694u;
            goto label_235694;
        }
    }
    ctx->pc = 0x235678u;
label_235678:
    // 0x235678: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23567c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23567cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235680: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x235680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x235684: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x235688: 0xa44000b8  sh          $zero, 0xB8($v0)
    ctx->pc = 0x235688u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 184), (uint16_t)GPR_U32(ctx, 0));
    // 0x23568c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x23568Cu;
    {
        const bool branch_taken_0x23568c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23568c) {
            ctx->pc = 0x23576Cu;
            goto label_23576c;
        }
    }
    ctx->pc = 0x235694u;
label_235694:
    // 0x235694: 0x0  nop
    ctx->pc = 0x235694u;
    // NOP
    // 0x235698: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23569c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23569cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2356a0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2356a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2356a4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2356a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2356a8: 0x844200b8  lh          $v0, 0xB8($v0)
    ctx->pc = 0x2356a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x2356ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2356acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2356b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2356b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2356b4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2356b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2356b8: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2356B8u;
    {
        const bool branch_taken_0x2356b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2356b8) {
            ctx->pc = 0x235744u;
            goto label_235744;
        }
    }
    ctx->pc = 0x2356C0u;
    // 0x2356c0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2356c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2356c4: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2356C4u;
    {
        const bool branch_taken_0x2356c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2356c4) {
            ctx->pc = 0x235744u;
            goto label_235744;
        }
    }
    ctx->pc = 0x2356CCu;
    // 0x2356cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2356ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2356d0: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2356D0u;
    {
        const bool branch_taken_0x2356d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2356d0) {
            ctx->pc = 0x235744u;
            goto label_235744;
        }
    }
    ctx->pc = 0x2356D8u;
    // 0x2356d8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2356d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2356dc: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2356DCu;
    {
        const bool branch_taken_0x2356dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2356dc) {
            ctx->pc = 0x235744u;
            goto label_235744;
        }
    }
    ctx->pc = 0x2356E4u;
    // 0x2356e4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2356e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2356e8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2356E8u;
    {
        const bool branch_taken_0x2356e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2356e8) {
            ctx->pc = 0x235724u;
            goto label_235724;
        }
    }
    ctx->pc = 0x2356F0u;
    // 0x2356f0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2356f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2356f4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2356F4u;
    {
        const bool branch_taken_0x2356f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2356f4) {
            ctx->pc = 0x235704u;
            goto label_235704;
        }
    }
    ctx->pc = 0x2356FCu;
    // 0x2356fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2356FCu;
    {
        const bool branch_taken_0x2356fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2356fc) {
            ctx->pc = 0x23576Cu;
            goto label_23576c;
        }
    }
    ctx->pc = 0x235704u;
label_235704:
    // 0x235704: 0x0  nop
    ctx->pc = 0x235704u;
    // NOP
    // 0x235708: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x235708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x23570c: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x23570cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235710: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x235710u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x235714: 0x109c3c  dsll32      $s3, $s0, 16
    ctx->pc = 0x235714u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235718: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x235718u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x23571c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23571Cu;
    {
        const bool branch_taken_0x23571c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23571c) {
            ctx->pc = 0x23576Cu;
            goto label_23576c;
        }
    }
    ctx->pc = 0x235724u;
label_235724:
    // 0x235724: 0x0  nop
    ctx->pc = 0x235724u;
    // NOP
    // 0x235728: 0x87a200cc  lh          $v0, 0xCC($sp)
    ctx->pc = 0x235728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x23572c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23572cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235730: 0xa7a200cc  sh          $v0, 0xCC($sp)
    ctx->pc = 0x235730u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 204), (uint16_t)GPR_U32(ctx, 2));
    // 0x235734: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x235734u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235738: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x235738u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23573c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23573Cu;
    {
        const bool branch_taken_0x23573c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23573c) {
            ctx->pc = 0x23576Cu;
            goto label_23576c;
        }
    }
    ctx->pc = 0x235744u;
label_235744:
    // 0x235744: 0x0  nop
    ctx->pc = 0x235744u;
    // NOP
    // 0x235748: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x235748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23574c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23574cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235750: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235750u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235754: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x235754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x235758: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x235758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23575c: 0xa44300b8  sh          $v1, 0xB8($v0)
    ctx->pc = 0x23575cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 184), (uint16_t)GPR_U32(ctx, 3));
    // 0x235760: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x235760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x235764: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x235764u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235768: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x235768u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_23576c:
    // 0x23576c: 0x0  nop
    ctx->pc = 0x23576cu;
    // NOP
    // 0x235770: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x235770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x235774: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x235774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235778: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235778u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23577c:
    // 0x23577c: 0x0  nop
    ctx->pc = 0x23577cu;
    // NOP
    // 0x235780: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235784: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235784u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235788: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x235788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23578c: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x23578Cu;
    {
        const bool branch_taken_0x23578c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23578c) {
            ctx->pc = 0x2354E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2354e0;
        }
    }
    ctx->pc = 0x235794u;
    // 0x235794: 0x93a200ce  lbu         $v0, 0xCE($sp)
    ctx->pc = 0x235794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x235798: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x235798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23579c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x23579Cu;
    {
        const bool branch_taken_0x23579c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23579c) {
            ctx->pc = 0x23587Cu;
            goto label_23587c;
        }
    }
    ctx->pc = 0x2357A4u;
    // 0x2357a4: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x2357a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x2357a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2357a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2357ac: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2357ACu;
    {
        const bool branch_taken_0x2357ac = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2357ac) {
            ctx->pc = 0x235810u;
            goto label_235810;
        }
    }
    ctx->pc = 0x2357B4u;
    // 0x2357b4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2357b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2357b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2357b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2357bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2357bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2357c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2357C0u;
    {
        const bool branch_taken_0x2357c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2357c0) {
            ctx->pc = 0x2357D8u;
            goto label_2357d8;
        }
    }
    ctx->pc = 0x2357C8u;
    // 0x2357c8: 0x13a43c  dsll32      $s4, $s3, 16
    ctx->pc = 0x2357c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2357cc: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2357ccu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2357d0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2357D0u;
    {
        const bool branch_taken_0x2357d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2357d0) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x2357D8u;
label_2357d8:
    // 0x2357d8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2357d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2357dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2357dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2357e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2357e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2357e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2357E4u;
    {
        const bool branch_taken_0x2357e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2357e4) {
            ctx->pc = 0x2357FCu;
            goto label_2357fc;
        }
    }
    ctx->pc = 0x2357ECu;
    // 0x2357ec: 0x12a43c  dsll32      $s4, $s2, 16
    ctx->pc = 0x2357ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2357f0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2357f0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2357f4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2357F4u;
    {
        const bool branch_taken_0x2357f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2357f4) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x2357FCu;
label_2357fc:
    // 0x2357fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2357fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235800: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x235800u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235804: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x235804u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x235808: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x235808u;
    {
        const bool branch_taken_0x235808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235808) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x235810u;
label_235810:
    // 0x235810: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x235810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x235814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235818: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23581c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23581Cu;
    {
        const bool branch_taken_0x23581c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23581c) {
            ctx->pc = 0x235834u;
            goto label_235834;
        }
    }
    ctx->pc = 0x235824u;
    // 0x235824: 0x16a43c  dsll32      $s4, $s6, 16
    ctx->pc = 0x235824u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) << (32 + 16));
    // 0x235828: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x235828u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23582c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23582Cu;
    {
        const bool branch_taken_0x23582c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23582c) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x235834u;
label_235834:
    // 0x235834: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x235834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x235838: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235838u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23583c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23583cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235840: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x235840u;
    {
        const bool branch_taken_0x235840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235840) {
            ctx->pc = 0x235858u;
            goto label_235858;
        }
    }
    ctx->pc = 0x235848u;
    // 0x235848: 0x13a43c  dsll32      $s4, $s3, 16
    ctx->pc = 0x235848u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23584c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x23584cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x235850: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x235850u;
    {
        const bool branch_taken_0x235850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235850) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x235858u;
label_235858:
    // 0x235858: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x235858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23585c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23585cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235860: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235864: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x235864u;
    {
        const bool branch_taken_0x235864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235864) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x23586Cu;
    // 0x23586c: 0x12a43c  dsll32      $s4, $s2, 16
    ctx->pc = 0x23586cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) << (32 + 16));
    // 0x235870: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x235870u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x235874: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x235874u;
    {
        const bool branch_taken_0x235874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235874) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x23587Cu;
label_23587c:
    // 0x23587c: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x23587cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x235880: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x235880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x235884: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x235884u;
    {
        const bool branch_taken_0x235884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235884) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x23588Cu;
    // 0x23588c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23588cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x235890: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235890u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235894: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x235894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235898: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x235898u;
    {
        const bool branch_taken_0x235898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x235898) {
            ctx->pc = 0x2358B0u;
            goto label_2358b0;
        }
    }
    ctx->pc = 0x2358A0u;
    // 0x2358a0: 0x12a43c  dsll32      $s4, $s2, 16
    ctx->pc = 0x2358a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2358a4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2358a4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2358a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2358A8u;
    {
        const bool branch_taken_0x2358a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2358a8) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x2358B0u;
label_2358b0:
    // 0x2358b0: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2358b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2358b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2358b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2358b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2358b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2358bc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2358BCu;
    {
        const bool branch_taken_0x2358bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2358bc) {
            ctx->pc = 0x2358CCu;
            goto label_2358cc;
        }
    }
    ctx->pc = 0x2358C4u;
    // 0x2358c4: 0x13a43c  dsll32      $s4, $s3, 16
    ctx->pc = 0x2358c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2358c8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2358c8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_2358cc:
    // 0x2358cc: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x2358ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2358d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2358d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2358d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2358d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2358d8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2358D8u;
    {
        const bool branch_taken_0x2358d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2358d8) {
            ctx->pc = 0x235938u;
            goto label_235938;
        }
    }
    ctx->pc = 0x2358E0u;
    // 0x2358e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2358e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2358e4: 0xa4540172  sh          $s4, 0x172($v0)
    ctx->pc = 0x2358e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 20));
    // 0x2358e8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2358e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2358ec: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2358ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2358f0: 0xa4430174  sh          $v1, 0x174($v0)
    ctx->pc = 0x2358f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x2358f4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2358f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2358f8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2358f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2358fc: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x2358fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x235900: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x235904: 0xa4430182  sh          $v1, 0x182($v0)
    ctx->pc = 0x235904u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 386), (uint16_t)GPR_U32(ctx, 3));
    // 0x235908: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23590c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23590cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x235910: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x235910u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x235914: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x235918: 0xa4430184  sh          $v1, 0x184($v0)
    ctx->pc = 0x235918u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 388), (uint16_t)GPR_U32(ctx, 3));
    // 0x23591c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x23591cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x235920: 0x24634d40  addiu       $v1, $v1, 0x4D40
    ctx->pc = 0x235920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19776));
    // 0x235924: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x235924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x235928: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x235928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
    // 0x23592c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x235930u;
    {
        const bool branch_taken_0x235930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235930) {
            ctx->pc = 0x23593Cu;
            goto label_23593c;
        }
    }
    ctx->pc = 0x235938u;
label_235938:
    // 0x235938: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x235938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23593c:
    // 0x23593c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x23593cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x235940: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x235940u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x235944: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x235944u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x235948: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x235948u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23594c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23594cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x235950: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x235950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x235954: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x235954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235958: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x235958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23595c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23595cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235960: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235964: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x235964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x235968: 0x3e00008  jr          $ra
    ctx->pc = 0x235968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235970u;
label_235970:
    // 0x235970: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x235970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235974: 0x3e00008  jr          $ra
    ctx->pc = 0x235974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23597Cu;
    // 0x23597c: 0x0  nop
    ctx->pc = 0x23597cu;
    // NOP
    ctx->pc = 0x235980u;
}
