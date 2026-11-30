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

// Function: sub_00230D90
// Address: 0x230d90 - 0x230ec0
void sub_00230D90_0x230d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230D90_0x230d90");
#endif

    switch (ctx->pc) {
        case 0x230dc0u: goto label_230dc0;
        case 0x230decu: goto label_230dec;
        case 0x230e28u: goto label_230e28;
        case 0x230e5cu: goto label_230e5c;
        case 0x230e98u: goto label_230e98;
        default: break;
    }

    ctx->pc = 0x230d90u;

    // 0x230d90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x230d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x230d94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x230d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x230d98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230d9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230da0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x230da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x230da4: 0xffa50070  sd          $a1, 0x70($sp)
    ctx->pc = 0x230da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 5));
    // 0x230da8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x230da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230dac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x230dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x230db0: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x230db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x230db4: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x230db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x230db8: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x230DB8u;
    SET_GPR_U32(ctx, 31, 0x230DC0u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x230DB8u, 0x230DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230DC0u;
label_230dc0:
    // 0x230dc0: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x230dc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x230dc4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230dc8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230dc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230dcc: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x230DCCu;
    {
        const bool branch_taken_0x230dcc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x230dcc) {
            ctx->pc = 0x230DECu;
            goto label_230dec;
        }
    }
    ctx->pc = 0x230DD4u;
    // 0x230dd4: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x230dd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x230dd8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230ddc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230ddcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230de0: 0x28823  negu        $s1, $v0
    ctx->pc = 0x230de0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x230de4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x230DE4u;
    {
        const bool branch_taken_0x230de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230de4) {
            ctx->pc = 0x230DF8u;
            goto label_230df8;
        }
    }
    ctx->pc = 0x230DECu;
label_230dec:
    // 0x230dec: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x230decu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x230df0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x230df0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230df4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x230df4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_230df8:
    // 0x230df8: 0x2a210003  slti        $at, $s1, 0x3
    ctx->pc = 0x230df8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x230dfc: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x230DFCu;
    {
        const bool branch_taken_0x230dfc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x230dfc) {
            ctx->pc = 0x230E30u;
            goto label_230e30;
        }
    }
    ctx->pc = 0x230E04u;
    // 0x230e04: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x230e04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x230e08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230e0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230e0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230e10: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x230E10u;
    {
        const bool branch_taken_0x230e10 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x230e10) {
            ctx->pc = 0x230E28u;
            goto label_230e28;
        }
    }
    ctx->pc = 0x230E18u;
    // 0x230e18: 0x36020002  ori         $v0, $s0, 0x2
    ctx->pc = 0x230e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x230e1c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230e1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230e20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x230E20u;
    {
        const bool branch_taken_0x230e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e20) {
            ctx->pc = 0x230E30u;
            goto label_230e30;
        }
    }
    ctx->pc = 0x230E28u;
label_230e28:
    // 0x230e28: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x230e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x230e2c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230e2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_230e30:
    // 0x230e30: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x230e30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x230e34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230e38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230e38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230e3c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x230E3Cu;
    {
        const bool branch_taken_0x230e3c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x230e3c) {
            ctx->pc = 0x230E5Cu;
            goto label_230e5c;
        }
    }
    ctx->pc = 0x230E44u;
    // 0x230e44: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x230e44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x230e48: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230e4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230e4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230e50: 0x29023  negu        $s2, $v0
    ctx->pc = 0x230e50u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x230e54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x230E54u;
    {
        const bool branch_taken_0x230e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e54) {
            ctx->pc = 0x230E68u;
            goto label_230e68;
        }
    }
    ctx->pc = 0x230E5Cu;
label_230e5c:
    // 0x230e5c: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x230e5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x230e60: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x230e60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230e64: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x230e64u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_230e68:
    // 0x230e68: 0x2a410003  slti        $at, $s2, 0x3
    ctx->pc = 0x230e68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x230e6c: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x230E6Cu;
    {
        const bool branch_taken_0x230e6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x230e6c) {
            ctx->pc = 0x230EA0u;
            goto label_230ea0;
        }
    }
    ctx->pc = 0x230E74u;
    // 0x230e74: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x230e74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x230e78: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230e7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230e7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230e80: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x230E80u;
    {
        const bool branch_taken_0x230e80 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x230e80) {
            ctx->pc = 0x230E98u;
            goto label_230e98;
        }
    }
    ctx->pc = 0x230E88u;
    // 0x230e88: 0x36020008  ori         $v0, $s0, 0x8
    ctx->pc = 0x230e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x230e8c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230e8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230e90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x230E90u;
    {
        const bool branch_taken_0x230e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230e90) {
            ctx->pc = 0x230EA0u;
            goto label_230ea0;
        }
    }
    ctx->pc = 0x230E98u;
label_230e98:
    // 0x230e98: 0x36020004  ori         $v0, $s0, 0x4
    ctx->pc = 0x230e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x230e9c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_230ea0:
    // 0x230ea0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ea4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x230ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230ea8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230eb4: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x230eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x230eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x230EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230EC0u;
}
