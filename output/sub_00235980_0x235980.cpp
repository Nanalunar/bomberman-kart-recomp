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

// Function: sub_00235980
// Address: 0x235980 - 0x235a50
void sub_00235980_0x235980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235980_0x235980");
#endif

    switch (ctx->pc) {
        case 0x2359a0u: goto label_2359a0;
        case 0x2359b8u: goto label_2359b8;
        case 0x235a0cu: goto label_235a0c;
        case 0x235a34u: goto label_235a34;
        default: break;
    }

    ctx->pc = 0x235980u;

    // 0x235980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x235980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x235984: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x235984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x235988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x235988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23598c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x235990: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x235990u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x235994: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x235994u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x235998: 0xc089530  jal         func_2254C0
    ctx->pc = 0x235998u;
    SET_GPR_U32(ctx, 31, 0x2359A0u);
    ctx->pc = 0x2254C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254C0u, 0x235998u, 0x2359A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359A0u;
label_2359a0:
    // 0x2359a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2359a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2359a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2359a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2359a8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2359a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2359ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2359acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2359b0: 0xc090890  jal         func_242240
    ctx->pc = 0x2359B0u;
    SET_GPR_U32(ctx, 31, 0x2359B8u);
    ctx->pc = 0x242240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242240u, 0x2359B0u, 0x2359B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359B8u;
label_2359b8:
    // 0x2359b8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2359b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2359bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2359bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2359c0: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x2359c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x2359c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2359c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2359c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2359c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2359cc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2359CCu;
    {
        const bool branch_taken_0x2359cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2359cc) {
            ctx->pc = 0x235A0Cu;
            goto label_235a0c;
        }
    }
    ctx->pc = 0x2359D4u;
    // 0x2359d4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2359d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2359d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2359d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2359dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2359dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2359e0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2359E0u;
    {
        const bool branch_taken_0x2359e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2359e0) {
            ctx->pc = 0x235A0Cu;
            goto label_235a0c;
        }
    }
    ctx->pc = 0x2359E8u;
    // 0x2359e8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2359e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2359ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2359ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2359f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2359f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2359f4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2359F4u;
    {
        const bool branch_taken_0x2359f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2359f4) {
            ctx->pc = 0x235A0Cu;
            goto label_235a0c;
        }
    }
    ctx->pc = 0x2359FCu;
    // 0x2359fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2359fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235a00: 0xa7829548  sh          $v0, -0x6AB8($gp)
    ctx->pc = 0x235a00u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939976), (uint16_t)GPR_U32(ctx, 2));
    // 0x235a04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x235A04u;
    {
        const bool branch_taken_0x235a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235a04) {
            ctx->pc = 0x235A24u;
            goto label_235a24;
        }
    }
    ctx->pc = 0x235A0Cu;
label_235a0c:
    // 0x235a0c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x235a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235a10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x235a10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x235a14: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x235a14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x235a18: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x235A18u;
    {
        const bool branch_taken_0x235a18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x235a18) {
            ctx->pc = 0x235A24u;
            goto label_235a24;
        }
    }
    ctx->pc = 0x235A20u;
    // 0x235a20: 0xa7809548  sh          $zero, -0x6AB8($gp)
    ctx->pc = 0x235a20u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939976), (uint16_t)GPR_U32(ctx, 0));
label_235a24:
    // 0x235a24: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x235a24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235a28: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x235a28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x235a2c: 0xc08afbc  jal         func_22BEF0
    ctx->pc = 0x235A2Cu;
    SET_GPR_U32(ctx, 31, 0x235A34u);
    ctx->pc = 0x22BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BEF0u, 0x235A2Cu, 0x235A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A34u;
label_235a34:
    // 0x235a34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x235a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235a38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x235a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235a40: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x235a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x235a44: 0x3e00008  jr          $ra
    ctx->pc = 0x235A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235A4Cu;
    // 0x235a4c: 0x0  nop
    ctx->pc = 0x235a4cu;
    // NOP
    ctx->pc = 0x235a50u;
}
