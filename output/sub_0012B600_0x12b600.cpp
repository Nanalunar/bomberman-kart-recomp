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

// Function: sub_0012B600
// Address: 0x12b600 - 0x12b6a0
void sub_0012B600_0x12b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B600_0x12b600");
#endif

    switch (ctx->pc) {
        case 0x12b628u: goto label_12b628;
        case 0x12b63cu: goto label_12b63c;
        case 0x12b644u: goto label_12b644;
        case 0x12b650u: goto label_12b650;
        case 0x12b65cu: goto label_12b65c;
        case 0x12b668u: goto label_12b668;
        case 0x12b674u: goto label_12b674;
        case 0x12b67cu: goto label_12b67c;
        default: break;
    }

    ctx->pc = 0x12b600u;

    // 0x12b600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12b604: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12b604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12b608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b60c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b610: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12b610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b618: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12b618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b61c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12b61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b620: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B620u;
    SET_GPR_U32(ctx, 31, 0x12B628u);
    ctx->pc = 0x12B624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B620u;
    // 0x12b624: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B620u, 0x12B628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B628u;
label_12b628:
    // 0x12b628: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x12b628u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x12b62c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x12B62Cu;
    {
        const bool branch_taken_0x12b62c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B62Cu;
        // 0x12b630: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b62c) {
            ctx->pc = 0x12B67Cu;
            goto label_12b67c;
        }
    }
    ctx->pc = 0x12B634u;
    // 0x12b634: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B634u;
    SET_GPR_U32(ctx, 31, 0x12B63Cu);
    ctx->pc = 0x12B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B634u;
    // 0x12b638: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B634u, 0x12B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B63Cu;
label_12b63c:
    // 0x12b63c: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B63Cu;
    SET_GPR_U32(ctx, 31, 0x12B644u);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B63Cu, 0x12B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B644u;
label_12b644:
    // 0x12b644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b648: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B648u;
    SET_GPR_U32(ctx, 31, 0x12B650u);
    ctx->pc = 0x12B64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B648u;
    // 0x12b64c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B648u, 0x12B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B650u;
label_12b650:
    // 0x12b650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b654: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B654u;
    SET_GPR_U32(ctx, 31, 0x12B65Cu);
    ctx->pc = 0x12B658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B654u;
    // 0x12b658: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B654u, 0x12B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B65Cu;
label_12b65c:
    // 0x12b65c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b660: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B660u;
    SET_GPR_U32(ctx, 31, 0x12B668u);
    ctx->pc = 0x12B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B660u;
    // 0x12b664: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B660u, 0x12B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B668u;
label_12b668:
    // 0x12b668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b66c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B66Cu;
    SET_GPR_U32(ctx, 31, 0x12B674u);
    ctx->pc = 0x12B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B66Cu;
    // 0x12b670: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B66Cu, 0x12B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B674u;
label_12b674:
    // 0x12b674: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B674u;
    {
        const bool branch_taken_0x12b674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B674u;
        // 0x12b678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b674) {
            ctx->pc = 0x12B680u;
            goto label_12b680;
        }
    }
    ctx->pc = 0x12B67Cu;
label_12b67c:
    // 0x12b67c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b680:
    // 0x12b680: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12b680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b690: 0x3e00008  jr          $ra
    ctx->pc = 0x12B690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B690u;
        // 0x12b694: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B698u;
    // 0x12b698: 0x0  nop
    ctx->pc = 0x12b698u;
    // NOP
    // 0x12b69c: 0x0  nop
    ctx->pc = 0x12b69cu;
    // NOP
    ctx->pc = 0x12b6a0u;
}
