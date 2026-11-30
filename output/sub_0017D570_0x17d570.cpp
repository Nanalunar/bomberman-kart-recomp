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

// Function: sub_0017D570
// Address: 0x17d570 - 0x17d630
void sub_0017D570_0x17d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D570_0x17d570");
#endif

    switch (ctx->pc) {
        case 0x17d5b0u: goto label_17d5b0;
        case 0x17d5d4u: goto label_17d5d4;
        case 0x17d5f8u: goto label_17d5f8;
        default: break;
    }

    ctx->pc = 0x17d570u;

    // 0x17d570: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d574: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17D574u;
    {
        const bool branch_taken_0x17d574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d574) {
            ctx->pc = 0x17D5F8u;
            goto label_17d5f8;
        }
    }
    ctx->pc = 0x17D57Cu;
    // 0x17d57c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17d57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17d580: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17D580u;
    {
        const bool branch_taken_0x17d580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d580) {
            ctx->pc = 0x17D5F8u;
            goto label_17d5f8;
        }
    }
    ctx->pc = 0x17D588u;
    // 0x17d588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d58c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17D58Cu;
    {
        const bool branch_taken_0x17d58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d58c) {
            ctx->pc = 0x17D5F8u;
            goto label_17d5f8;
        }
    }
    ctx->pc = 0x17D594u;
    // 0x17d594: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17d594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17d598: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17D598u;
    {
        const bool branch_taken_0x17d598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D598u;
        // 0x17d59c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d598) {
            ctx->pc = 0x17D5D4u;
            goto label_17d5d4;
        }
    }
    ctx->pc = 0x17D5A0u;
    // 0x17d5a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D5A0u;
    {
        const bool branch_taken_0x17d5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D5A0u;
        // 0x17d5a4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d5a0) {
            ctx->pc = 0x17D5B0u;
            goto label_17d5b0;
        }
    }
    ctx->pc = 0x17D5A8u;
    // 0x17d5a8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17D5A8u;
    {
        const bool branch_taken_0x17d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D5A8u;
        // 0x17d5ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d5a8) {
            ctx->pc = 0x17D628u;
            goto label_17d628;
        }
    }
    ctx->pc = 0x17D5B0u;
label_17d5b0:
    // 0x17d5b0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d5b4: 0x8423ea4e  lh          $v1, -0x15B2($at)
    ctx->pc = 0x17d5b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961742)));
    // 0x17d5b8: 0x2442ea50  addiu       $v0, $v0, -0x15B0
    ctx->pc = 0x17d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961744));
    // 0x17d5bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d5c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d5c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d5c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d5c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d5cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17D5CCu;
    {
        const bool branch_taken_0x17d5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D5CCu;
        // 0x17d5d0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d5cc) {
            ctx->pc = 0x17D628u;
            goto label_17d628;
        }
    }
    ctx->pc = 0x17D5D4u;
label_17d5d4:
    // 0x17d5d4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d5d8: 0x8423ea34  lh          $v1, -0x15CC($at)
    ctx->pc = 0x17d5d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961716)));
    // 0x17d5dc: 0x2442ea50  addiu       $v0, $v0, -0x15B0
    ctx->pc = 0x17d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961744));
    // 0x17d5e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d5e4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d5e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d5e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d5ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d5f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17D5F0u;
    {
        const bool branch_taken_0x17d5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D5F0u;
        // 0x17d5f4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d5f0) {
            ctx->pc = 0x17D628u;
            goto label_17d628;
        }
    }
    ctx->pc = 0x17D5F8u;
label_17d5f8:
    // 0x17d5f8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d5fc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17d600: 0x2442ea30  addiu       $v0, $v0, -0x15D0
    ctx->pc = 0x17d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961712));
    // 0x17d604: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d608: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17d608u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17d60c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d610: 0x2442ea50  addiu       $v0, $v0, -0x15B0
    ctx->pc = 0x17d610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961744));
    // 0x17d614: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d618: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d61c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d61cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d620: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d624: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17d628:
    // 0x17d628: 0x3e00008  jr          $ra
    ctx->pc = 0x17D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D630u;
}
