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

// Function: sub_00250D30
// Address: 0x250d30 - 0x250e90
void sub_00250D30_0x250d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250D30_0x250d30");
#endif

    switch (ctx->pc) {
        case 0x250d80u: goto label_250d80;
        case 0x250d98u: goto label_250d98;
        case 0x250e40u: goto label_250e40;
        default: break;
    }

    ctx->pc = 0x250d30u;

    // 0x250d30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250d34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x250d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x250d3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x250d40: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x250d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x250d44: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x250d44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x250d48: 0x87838e84  lh          $v1, -0x717C($gp)
    ctx->pc = 0x250d48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938244)));
    // 0x250d4c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x250d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250d50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250d50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250d54: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x250d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x250d58: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x250d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250d5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x250d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x250d60: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x250d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250d64: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x250d64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x250d68: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x250d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x250d6c: 0x24631120  addiu       $v1, $v1, 0x1120
    ctx->pc = 0x250d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4384));
    // 0x250d70: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x250d70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250d74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x250d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d78: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x250D78u;
    {
        const bool branch_taken_0x250d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250d78) {
            ctx->pc = 0x250E4Cu;
            goto label_250e4c;
        }
    }
    ctx->pc = 0x250D80u;
label_250d80:
    // 0x250d80: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x250d80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250d84: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x250d84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x250d88: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x250d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250d8c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x250d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x250d90: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x250D90u;
    SET_GPR_U32(ctx, 31, 0x250D98u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x250D90u, 0x250D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D98u;
label_250d98:
    // 0x250d98: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x250d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250d9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250d9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250da0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x250da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x250da4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x250da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x250da8: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x250da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x250dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x250dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250db0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x250db0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x250db4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250db8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250db8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250dbc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x250dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x250dc0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x250dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x250dc4: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x250dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x250dc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x250dcc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x250dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x250dd0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250dd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250dd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250dd8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x250dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x250ddc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x250ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x250de0: 0x84420018  lh          $v0, 0x18($v0)
    ctx->pc = 0x250de0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x250de4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x250de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250de8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250de8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250dec: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x250decu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x250df0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250df4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250df4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250df8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x250dfc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x250dfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250e00: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x250e00u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x250e04: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x250e04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250e08: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x250e08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x250e0c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250e10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250e10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250e14: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x250e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x250e18: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x250e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x250e1c: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x250e1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x250e20: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250e24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250e24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250e28: 0x24420459  addiu       $v0, $v0, 0x459
    ctx->pc = 0x250e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1113));
    // 0x250e2c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x250e2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x250e30: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x250e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x250e34: 0x2406ffe0  addiu       $a2, $zero, -0x20
    ctx->pc = 0x250e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x250e38: 0xc094114  jal         func_250450
    ctx->pc = 0x250E38u;
    SET_GPR_U32(ctx, 31, 0x250E40u);
    ctx->pc = 0x250450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250450u, 0x250E38u, 0x250E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E40u;
label_250e40:
    // 0x250e40: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x250e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x250e44: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x250e44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250e48: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x250e48u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_250e4c:
    // 0x250e4c: 0x0  nop
    ctx->pc = 0x250e4cu;
    // NOP
    // 0x250e50: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x250e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250e54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250e54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250e58: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x250e58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x250e5c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250e60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250e60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250e64: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x250e64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x250e68: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x250E68u;
    {
        const bool branch_taken_0x250e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250e68) {
            ctx->pc = 0x250D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250d80;
        }
    }
    ctx->pc = 0x250E70u;
    // 0x250e70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x250e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250e74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x250e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250e78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250e7c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x250e7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x250e80: 0x3e00008  jr          $ra
    ctx->pc = 0x250E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250E88u;
    // 0x250e88: 0x0  nop
    ctx->pc = 0x250e88u;
    // NOP
    // 0x250e8c: 0x0  nop
    ctx->pc = 0x250e8cu;
    // NOP
    ctx->pc = 0x250e90u;
}
