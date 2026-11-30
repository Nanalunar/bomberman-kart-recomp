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

// Function: sub_0012B560
// Address: 0x12b560 - 0x12b600
void sub_0012B560_0x12b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B560_0x12b560");
#endif

    switch (ctx->pc) {
        case 0x12b588u: goto label_12b588;
        case 0x12b59cu: goto label_12b59c;
        case 0x12b5a4u: goto label_12b5a4;
        case 0x12b5b0u: goto label_12b5b0;
        case 0x12b5bcu: goto label_12b5bc;
        case 0x12b5c8u: goto label_12b5c8;
        case 0x12b5d4u: goto label_12b5d4;
        case 0x12b5dcu: goto label_12b5dc;
        default: break;
    }

    ctx->pc = 0x12b560u;

    // 0x12b560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12b564: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12b564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12b568: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b56c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b570: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12b570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b574: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12b578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b57c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12b57cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b580: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B580u;
    SET_GPR_U32(ctx, 31, 0x12B588u);
    ctx->pc = 0x12B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B580u;
    // 0x12b584: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B580u, 0x12B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B588u;
label_12b588:
    // 0x12b588: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x12b588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x12b58c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x12B58Cu;
    {
        const bool branch_taken_0x12b58c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B58Cu;
        // 0x12b590: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b58c) {
            ctx->pc = 0x12B5DCu;
            goto label_12b5dc;
        }
    }
    ctx->pc = 0x12B594u;
    // 0x12b594: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B594u;
    SET_GPR_U32(ctx, 31, 0x12B59Cu);
    ctx->pc = 0x12B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B594u;
    // 0x12b598: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B594u, 0x12B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B59Cu;
label_12b59c:
    // 0x12b59c: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B59Cu;
    SET_GPR_U32(ctx, 31, 0x12B5A4u);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B59Cu, 0x12B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5A4u;
label_12b5a4:
    // 0x12b5a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b5a8: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B5A8u;
    SET_GPR_U32(ctx, 31, 0x12B5B0u);
    ctx->pc = 0x12B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5A8u;
    // 0x12b5ac: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B5A8u, 0x12B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5B0u;
label_12b5b0:
    // 0x12b5b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b5b4: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B5B4u;
    SET_GPR_U32(ctx, 31, 0x12B5BCu);
    ctx->pc = 0x12B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5B4u;
    // 0x12b5b8: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B5B4u, 0x12B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5BCu;
label_12b5bc:
    // 0x12b5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b5c0: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B5C0u;
    SET_GPR_U32(ctx, 31, 0x12B5C8u);
    ctx->pc = 0x12B5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5C0u;
    // 0x12b5c4: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B5C0u, 0x12B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5C8u;
label_12b5c8:
    // 0x12b5c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b5cc: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B5CCu;
    SET_GPR_U32(ctx, 31, 0x12B5D4u);
    ctx->pc = 0x12B5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5CCu;
    // 0x12b5d0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B5CCu, 0x12B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5D4u;
label_12b5d4:
    // 0x12b5d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B5D4u;
    {
        const bool branch_taken_0x12b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B5D4u;
        // 0x12b5d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b5d4) {
            ctx->pc = 0x12B5E0u;
            goto label_12b5e0;
        }
    }
    ctx->pc = 0x12B5DCu;
label_12b5dc:
    // 0x12b5dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b5e0:
    // 0x12b5e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12b5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b5e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b5e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b5e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b5ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x12B5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B5F0u;
        // 0x12b5f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B5F8u;
    // 0x12b5f8: 0x0  nop
    ctx->pc = 0x12b5f8u;
    // NOP
    // 0x12b5fc: 0x0  nop
    ctx->pc = 0x12b5fcu;
    // NOP
    ctx->pc = 0x12b600u;
}
