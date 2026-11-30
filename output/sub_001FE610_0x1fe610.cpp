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

// Function: sub_001FE610
// Address: 0x1fe610 - 0x1fe688
void sub_001FE610_0x1fe610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE610_0x1fe610");
#endif

    switch (ctx->pc) {
        case 0x1fe65cu: goto label_1fe65c;
        default: break;
    }

    ctx->pc = 0x1fe610u;

    // 0x1fe610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fe610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fe614: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fe614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fe618: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe61c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fe61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fe620: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fe620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe624: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fe624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fe628: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fe628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe62c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1fe62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1fe630: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fe630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fe634: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE634u;
    {
        const bool branch_taken_0x1fe634 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE634u;
        // 0x1fe638: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe634) {
            ctx->pc = 0x1FE648u;
            goto label_1fe648;
        }
    }
    ctx->pc = 0x1FE63Cu;
    // 0x1fe63c: 0x8c42d480  lw          $v0, -0x2B80($v0)
    ctx->pc = 0x1fe63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956160)));
    // 0x1fe640: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x1fe640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x1fe644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fe644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe648:
    // 0x1fe648: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x1fe648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1fe64c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE64Cu;
    {
        const bool branch_taken_0x1fe64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE64Cu;
        // 0x1fe650: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe64c) {
            ctx->pc = 0x1FE664u;
            goto label_1fe664;
        }
    }
    ctx->pc = 0x1FE654u;
    // 0x1fe654: 0xc07eae4  jal         func_1FAB90
    ctx->pc = 0x1FE654u;
    SET_GPR_U32(ctx, 31, 0x1FE65Cu);
    ctx->pc = 0x1FAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAB90u, 0x1FE654u, 0x1FE65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE65Cu;
label_1fe65c:
    // 0x1fe65c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fe65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fe660: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fe660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fe664:
    // 0x1fe664: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fe664u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe668: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fe668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe66c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fe66cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fe670: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1fe670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe674: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fe674u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe678: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1fe678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fe67c: 0x807f9a2  j           func_1FE688
    ctx->pc = 0x1FE67Cu;
    ctx->pc = 0x1FE680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE67Cu;
    // 0x1fe680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE688u;
    sub_001FE688_0x1fe688(rdram, ctx, runtime); return;
    ctx->pc = 0x1FE684u;
    // 0x1fe684: 0x0  nop
    ctx->pc = 0x1fe684u;
    // NOP
    ctx->pc = 0x1fe688u;
}
