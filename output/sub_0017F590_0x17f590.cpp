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

// Function: sub_0017F590
// Address: 0x17f590 - 0x17f640
void sub_0017F590_0x17f590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F590_0x17f590");
#endif

    switch (ctx->pc) {
        case 0x17f5a8u: goto label_17f5a8;
        case 0x17f5b8u: goto label_17f5b8;
        case 0x17f5dcu: goto label_17f5dc;
        case 0x17f5f0u: goto label_17f5f0;
        default: break;
    }

    ctx->pc = 0x17f590u;

    // 0x17f590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17f594: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17f598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17f598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17f59c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f5a0: 0xc05fd2c  jal         func_17F4B0
    ctx->pc = 0x17F5A0u;
    SET_GPR_U32(ctx, 31, 0x17F5A8u);
    ctx->pc = 0x17F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F5A0u;
    // 0x17f5a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F4B0u, 0x17F5A0u, 0x17F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5A8u;
label_17f5a8:
    // 0x17f5a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17f5a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17f5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5b0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x17F5B0u;
    {
        const bool branch_taken_0x17f5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F5B0u;
        // 0x17f5b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f5b0) {
            ctx->pc = 0x17F610u;
            goto label_17f610;
        }
    }
    ctx->pc = 0x17F5B8u;
label_17f5b8:
    // 0x17f5b8: 0x2463eea8  addiu       $v1, $v1, -0x1158
    ctx->pc = 0x17f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962856));
    // 0x17f5bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f5c0: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x17f5c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f5c4: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x17F5C4u;
    {
        const bool branch_taken_0x17f5c4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x17f5c4) {
            ctx->pc = 0x17F5F0u;
            goto label_17f5f0;
        }
    }
    ctx->pc = 0x17F5CCu;
    // 0x17f5cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f5d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x17f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x17f5d4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17F5D4u;
    SET_GPR_U32(ctx, 31, 0x17F5DCu);
    ctx->pc = 0x17F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F5D4u;
    // 0x17f5d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17F5D4u, 0x17F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5DCu;
label_17f5dc:
    // 0x17f5dc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x17f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x17f5e0: 0x24630d40  addiu       $v1, $v1, 0xD40
    ctx->pc = 0x17f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3392));
    // 0x17f5e4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17f5e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17F5E8u;
    {
        const bool branch_taken_0x17f5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F5E8u;
        // 0x17f5ec: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f5e8) {
            ctx->pc = 0x17F600u;
            goto label_17f600;
        }
    }
    ctx->pc = 0x17F5F0u;
label_17f5f0:
    // 0x17f5f0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x17f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x17f5f4: 0x24630d40  addiu       $v1, $v1, 0xD40
    ctx->pc = 0x17f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3392));
    // 0x17f5f8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17f5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17f5fc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x17f5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_17f600:
    // 0x17f600: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17f600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f604: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x17f604u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17f608: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x17f608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x17f60c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x17f60cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_17f610:
    // 0x17f610: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x17f610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x17f614: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17f614u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x17f618: 0x2881000f  slti        $at, $a0, 0xF
    ctx->pc = 0x17f618u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x17f61c: 0x1420ffe6  bnez        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x17F61Cu;
    {
        const bool branch_taken_0x17f61c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F61Cu;
        // 0x17f620: 0x3c030026  lui         $v1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f61c) {
            ctx->pc = 0x17F5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f5b8;
        }
    }
    ctx->pc = 0x17F624u;
    // 0x17f624: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17f624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17f628: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17f628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f62c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f630: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f634: 0x3e00008  jr          $ra
    ctx->pc = 0x17F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F634u;
        // 0x17f638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F63Cu;
    // 0x17f63c: 0x0  nop
    ctx->pc = 0x17f63cu;
    // NOP
    ctx->pc = 0x17f640u;
}
