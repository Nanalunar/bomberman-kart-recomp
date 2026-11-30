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

// Function: sub_0015B820
// Address: 0x15b820 - 0x15b8e0
void sub_0015B820_0x15b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B820_0x15b820");
#endif

    switch (ctx->pc) {
        case 0x15b844u: goto label_15b844;
        case 0x15b86cu: goto label_15b86c;
        case 0x15b8c0u: goto label_15b8c0;
        default: break;
    }

    ctx->pc = 0x15b820u;

    // 0x15b820: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b824: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15b824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15b828: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15b828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15b82c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15b82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15b830: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15b830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b834: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15b834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15b838: 0x8cb0001c  lw          $s0, 0x1C($a1)
    ctx->pc = 0x15b838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x15b83c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x15B83Cu;
    {
        const bool branch_taken_0x15b83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B83Cu;
        // 0x15b840: 0x108880  sll         $s1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b83c) {
            ctx->pc = 0x15B888u;
            goto label_15b888;
        }
    }
    ctx->pc = 0x15B844u;
label_15b844:
    // 0x15b844: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b848: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15b848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15b84c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x15B84Cu;
    {
        const bool branch_taken_0x15b84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15b84c) {
            ctx->pc = 0x15B880u;
            goto label_15b880;
        }
    }
    ctx->pc = 0x15B854u;
    // 0x15b854: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b858: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x15b858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15b85c: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15b860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b864: 0xc05031c  jal         func_140C70
    ctx->pc = 0x15B864u;
    SET_GPR_U32(ctx, 31, 0x15B86Cu);
    ctx->pc = 0x15B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B864u;
    // 0x15b868: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140C70u, 0x15B864u, 0x15B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B86Cu;
label_15b86c:
    // 0x15b86c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x15B86Cu;
    {
        const bool branch_taken_0x15b86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b86c) {
            ctx->pc = 0x15B8C0u;
            goto label_15b8c0;
        }
    }
    ctx->pc = 0x15B874u;
    // 0x15b874: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x15b874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x15b878: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15b878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15b87c: 0xae43001c  sw          $v1, 0x1C($s2)
    ctx->pc = 0x15b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
label_15b880:
    // 0x15b880: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x15b880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15b884: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15b884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15b888:
    // 0x15b888: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x15b888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15b88c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x15b88cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15b890: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x15B890u;
    {
        const bool branch_taken_0x15b890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B890u;
        // 0x15b894: 0x2512021  addu        $a0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b890) {
            ctx->pc = 0x15B844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b844;
        }
    }
    ctx->pc = 0x15B898u;
    // 0x15b898: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x15b898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x15b89c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15b89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15b8a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x15b8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x15b8a4: 0xae440020  sw          $a0, 0x20($s2)
    ctx->pc = 0x15b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 4));
    // 0x15b8a8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x15b8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x15b8ac: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15B8ACu;
    {
        const bool branch_taken_0x15b8ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B8ACu;
        // 0x15b8b0: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b8ac) {
            ctx->pc = 0x15B8C0u;
            goto label_15b8c0;
        }
    }
    ctx->pc = 0x15B8B4u;
    // 0x15b8b4: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x15b8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x15b8b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x15B8B8u;
    SET_GPR_U32(ctx, 31, 0x15B8C0u);
    ctx->pc = 0x15B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B8B8u;
    // 0x15b8bc: 0x2484b6d0  addiu       $a0, $a0, -0x4930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x15B8B8u, 0x15B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B8C0u;
label_15b8c0:
    // 0x15b8c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15b8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b8c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15b8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b8c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15b8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b8cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15b8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x15B8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B8D0u;
        // 0x15b8d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B8D8u;
    // 0x15b8d8: 0x0  nop
    ctx->pc = 0x15b8d8u;
    // NOP
    // 0x15b8dc: 0x0  nop
    ctx->pc = 0x15b8dcu;
    // NOP
    ctx->pc = 0x15b8e0u;
}
