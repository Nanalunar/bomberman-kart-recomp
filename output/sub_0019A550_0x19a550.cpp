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

// Function: sub_0019A550
// Address: 0x19a550 - 0x19a600
void sub_0019A550_0x19a550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A550_0x19a550");
#endif

    switch (ctx->pc) {
        case 0x19a56cu: goto label_19a56c;
        case 0x19a578u: goto label_19a578;
        case 0x19a58cu: goto label_19a58c;
        case 0x19a5a8u: goto label_19a5a8;
        case 0x19a5b8u: goto label_19a5b8;
        case 0x19a5dcu: goto label_19a5dc;
        default: break;
    }

    ctx->pc = 0x19a550u;

    // 0x19a550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19a550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19a554: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x19a554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x19a558: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19a558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19a55c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a564: 0xc0599a4  jal         func_166690
    ctx->pc = 0x19A564u;
    SET_GPR_U32(ctx, 31, 0x19A56Cu);
    ctx->pc = 0x19A568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A564u;
    // 0x19a568: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x19A564u, 0x19A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A56Cu;
label_19a56c:
    // 0x19a56c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a570: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a574: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a578:
    // 0x19a578: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x19a578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19a57c: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19a580: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19a580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19a584: 0xc0599a4  jal         func_166690
    ctx->pc = 0x19A584u;
    SET_GPR_U32(ctx, 31, 0x19A58Cu);
    ctx->pc = 0x19A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A584u;
    // 0x19a588: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x19A584u, 0x19A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A58Cu;
label_19a58c:
    // 0x19a58c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19a58cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19a590: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19a590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a594: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x19a594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a598: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19A598u;
    {
        const bool branch_taken_0x19a598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A598u;
        // 0x19a59c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a598) {
            ctx->pc = 0x19A578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a578;
        }
    }
    ctx->pc = 0x19A5A0u;
    // 0x19a5a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a5a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a5a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a5a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a5a8:
    // 0x19a5a8: 0x27828290  addiu       $v0, $gp, -0x7D70
    ctx->pc = 0x19a5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
    // 0x19a5ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19a5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x19a5b0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x19A5B0u;
    SET_GPR_U32(ctx, 31, 0x19A5B8u);
    ctx->pc = 0x19A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5B0u;
    // 0x19a5b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x19A5B0u, 0x19A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A5B8u;
label_19a5b8:
    // 0x19a5b8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19a5b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19a5bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19a5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19a5c0: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x19a5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a5c4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19A5C4u;
    {
        const bool branch_taken_0x19a5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5C4u;
        // 0x19a5c8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5c4) {
            ctx->pc = 0x19A5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5a8;
        }
    }
    ctx->pc = 0x19A5CCu;
    // 0x19a5cc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A5CCu;
    {
        const bool branch_taken_0x19a5cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5CCu;
        // 0x19a5d0: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5cc) {
            ctx->pc = 0x19A5DCu;
            goto label_19a5dc;
        }
    }
    ctx->pc = 0x19A5D4u;
    // 0x19a5d4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19A5D4u;
    SET_GPR_U32(ctx, 31, 0x19A5DCu);
    ctx->pc = 0x19A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5D4u;
    // 0x19a5d8: 0x2484a600  addiu       $a0, $a0, -0x5A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19A5D4u, 0x19A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A5DCu;
label_19a5dc:
    // 0x19a5dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19a5dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a5e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19a5e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a5e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a5e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a5e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a5ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x19A5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5F0u;
        // 0x19a5f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A5F8u;
    // 0x19a5f8: 0x0  nop
    ctx->pc = 0x19a5f8u;
    // NOP
    // 0x19a5fc: 0x0  nop
    ctx->pc = 0x19a5fcu;
    // NOP
    ctx->pc = 0x19a600u;
}
