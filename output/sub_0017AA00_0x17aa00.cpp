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

// Function: sub_0017AA00
// Address: 0x17aa00 - 0x17aad0
void sub_0017AA00_0x17aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AA00_0x17aa00");
#endif

    switch (ctx->pc) {
        case 0x17aa24u: goto label_17aa24;
        case 0x17aa38u: goto label_17aa38;
        case 0x17aa44u: goto label_17aa44;
        case 0x17aa48u: goto label_17aa48;
        case 0x17aa50u: goto label_17aa50;
        case 0x17aa60u: goto label_17aa60;
        case 0x17aa84u: goto label_17aa84;
        case 0x17aa94u: goto label_17aa94;
        default: break;
    }

    ctx->pc = 0x17aa00u;

    // 0x17aa00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17aa04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17aa04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17aa08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17aa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17aa0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17aa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17aa10: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17aa10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aa14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17aa14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17aa18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17aa18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aa1c: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x17AA1Cu;
    SET_GPR_U32(ctx, 31, 0x17AA24u);
    ctx->pc = 0x17AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AA1Cu;
    // 0x17aa20: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x17AA1Cu, 0x17AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA24u;
label_17aa24:
    // 0x17aa24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17aa24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aa28: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x17AA28u;
    {
        const bool branch_taken_0x17aa28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x17AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA28u;
        // 0x17aa2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aa28) {
            ctx->pc = 0x17AA44u;
            goto label_17aa44;
        }
    }
    ctx->pc = 0x17AA30u;
    // 0x17aa30: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x17AA30u;
    SET_GPR_U32(ctx, 31, 0x17AA38u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x17AA30u, 0x17AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA38u;
label_17aa38:
    // 0x17aa38: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x17aa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17aa3c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x17AA3Cu;
    {
        const bool branch_taken_0x17aa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA3Cu;
        // 0x17aa40: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aa3c) {
            ctx->pc = 0x17AAA8u;
            goto label_17aaa8;
        }
    }
    ctx->pc = 0x17AA44u;
label_17aa44:
    // 0x17aa44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17aa44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_17aa48:
    // 0x17aa48: 0xc04920c  jal         func_124830
    ctx->pc = 0x17AA48u;
    SET_GPR_U32(ctx, 31, 0x17AA50u);
    ctx->pc = 0x17AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AA48u;
    // 0x17aa4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x17AA48u, 0x17AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA50u;
label_17aa50:
    // 0x17aa50: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x17aa50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17aa54: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x17aa54u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x17aa58: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17AA58u;
    SET_GPR_U32(ctx, 31, 0x17AA60u);
    ctx->pc = 0x17AA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AA58u;
    // 0x17aa5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17AA58u, 0x17AA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA60u;
label_17aa60:
    // 0x17aa60: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x17aa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x17aa64: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17AA64u;
    {
        const bool branch_taken_0x17aa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17aa64) {
            ctx->pc = 0x17AA94u;
            goto label_17aa94;
        }
    }
    ctx->pc = 0x17AA6Cu;
    // 0x17aa6c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x17aa6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x17aa70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17aa70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17aa74: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17AA74u;
    {
        const bool branch_taken_0x17aa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x17aa74) {
            ctx->pc = 0x17AA84u;
            goto label_17aa84;
        }
    }
    ctx->pc = 0x17AA7Cu;
    // 0x17aa7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17AA7Cu;
    {
        const bool branch_taken_0x17aa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA7Cu;
        // 0x17aa80: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aa7c) {
            ctx->pc = 0x17AA8Cu;
            goto label_17aa8c;
        }
    }
    ctx->pc = 0x17AA84u;
label_17aa84:
    // 0x17aa84: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x17aa84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17aa88: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x17aa88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_17aa8c:
    // 0x17aa8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17AA8Cu;
    {
        const bool branch_taken_0x17aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA8Cu;
        // 0x17aa90: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aa8c) {
            ctx->pc = 0x17AAACu;
            goto label_17aaac;
        }
    }
    ctx->pc = 0x17AA94u;
label_17aa94:
    // 0x17aa94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17aa94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17aa98: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x17aa98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x17aa9c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x17AA9Cu;
    {
        const bool branch_taken_0x17aa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA9Cu;
        // 0x17aaa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aa9c) {
            ctx->pc = 0x17AA48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17aa48;
        }
    }
    ctx->pc = 0x17AAA4u;
    // 0x17aaa4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17aaa8:
    // 0x17aaa8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17aaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_17aaac:
    // 0x17aaac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17aaacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17aab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17aab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17aab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17aab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17aab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17aab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17aabc: 0x3e00008  jr          $ra
    ctx->pc = 0x17AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AABCu;
        // 0x17aac0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AAC4u;
    // 0x17aac4: 0x0  nop
    ctx->pc = 0x17aac4u;
    // NOP
    // 0x17aac8: 0x0  nop
    ctx->pc = 0x17aac8u;
    // NOP
    // 0x17aacc: 0x0  nop
    ctx->pc = 0x17aaccu;
    // NOP
    ctx->pc = 0x17aad0u;
}
