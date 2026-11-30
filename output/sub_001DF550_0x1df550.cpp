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

// Function: sub_001DF550
// Address: 0x1df550 - 0x1df610
void sub_001DF550_0x1df550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF550_0x1df550");
#endif

    switch (ctx->pc) {
        case 0x1df568u: goto label_1df568;
        case 0x1df574u: goto label_1df574;
        case 0x1df580u: goto label_1df580;
        case 0x1df590u: goto label_1df590;
        case 0x1df5d0u: goto label_1df5d0;
        case 0x1df5fcu: goto label_1df5fc;
        default: break;
    }

    ctx->pc = 0x1df550u;

    // 0x1df550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1df550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1df554: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x1df554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1df558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1df558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1df55c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df560: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DF560u;
    SET_GPR_U32(ctx, 31, 0x1DF568u);
    ctx->pc = 0x1DF564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF560u;
    // 0x1df564: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DF560u, 0x1DF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF568u;
label_1df568:
    // 0x1df568: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1df568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1df56c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DF56Cu;
    SET_GPR_U32(ctx, 31, 0x1DF574u);
    ctx->pc = 0x1DF570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF56Cu;
    // 0x1df570: 0x240400c0  addiu       $a0, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DF56Cu, 0x1DF574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF574u;
label_1df574:
    // 0x1df574: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1df574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1df578: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DF578u;
    SET_GPR_U32(ctx, 31, 0x1DF580u);
    ctx->pc = 0x1DF57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF578u;
    // 0x1df57c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DF578u, 0x1DF580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF580u;
label_1df580:
    // 0x1df580: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1df580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1df584: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1df584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df588: 0x8e0402f4  lw          $a0, 0x2F4($s0)
    ctx->pc = 0x1df588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1df58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1df58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df590:
    // 0x1df590: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1df590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1df594: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1df594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1df598: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1df598u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1df59c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1df59cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1df5a0: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x1df5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x1df5a4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1df5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1df5a8: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x1df5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x1df5ac: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x1df5acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x1df5b0: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1df5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1df5b4: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x1df5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x1df5b8: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x1df5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x1df5bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DF5BCu;
    {
        const bool branch_taken_0x1df5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5BCu;
        // 0x1df5c0: 0xacc0001c  sw          $zero, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5bc) {
            ctx->pc = 0x1DF590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df590;
        }
    }
    ctx->pc = 0x1DF5C4u;
    // 0x1df5c4: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x1df5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1df5c8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF5C8u;
    {
        const bool branch_taken_0x1df5c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5C8u;
        // 0x1df5cc: 0x32880  sll         $a1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5c8) {
            ctx->pc = 0x1DF5ECu;
            goto label_1df5ec;
        }
    }
    ctx->pc = 0x1DF5D0u;
label_1df5d0:
    // 0x1df5d0: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1df5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1df5d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1df5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1df5d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1df5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1df5dc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1df5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1df5e0: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x1df5e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1df5e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF5E4u;
    {
        const bool branch_taken_0x1df5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df5e4) {
            ctx->pc = 0x1DF5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df5d0;
        }
    }
    ctx->pc = 0x1DF5ECu;
label_1df5ec:
    // 0x1df5ec: 0x0  nop
    ctx->pc = 0x1df5ecu;
    // NOP
    // 0x1df5f0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1df5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1df5f4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DF5F4u;
    SET_GPR_U32(ctx, 31, 0x1DF5FCu);
    ctx->pc = 0x1DF5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF5F4u;
    // 0x1df5f8: 0x2484f610  addiu       $a0, $a0, -0x9F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DF5F4u, 0x1DF5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF5FCu;
label_1df5fc:
    // 0x1df5fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1df5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df600: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1df600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df608: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF608u;
        // 0x1df60c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF610u;
}
