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

// Function: sub_0018A8C0
// Address: 0x18a8c0 - 0x18a990
void sub_0018A8C0_0x18a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A8C0_0x18a8c0");
#endif

    switch (ctx->pc) {
        case 0x18a900u: goto label_18a900;
        case 0x18a928u: goto label_18a928;
        case 0x18a950u: goto label_18a950;
        default: break;
    }

    ctx->pc = 0x18a8c0u;

    // 0x18a8c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18a8c4: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x18A8C4u;
    {
        const bool branch_taken_0x18a8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a8c4) {
            ctx->pc = 0x18A950u;
            goto label_18a950;
        }
    }
    ctx->pc = 0x18A8CCu;
    // 0x18a8cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a8d0: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x18A8D0u;
    {
        const bool branch_taken_0x18a8d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a8d0) {
            ctx->pc = 0x18A950u;
            goto label_18a950;
        }
    }
    ctx->pc = 0x18A8D8u;
    // 0x18a8d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a8dc: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x18A8DCu;
    {
        const bool branch_taken_0x18a8dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a8dc) {
            ctx->pc = 0x18A950u;
            goto label_18a950;
        }
    }
    ctx->pc = 0x18A8E4u;
    // 0x18a8e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18a8e8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18A8E8u;
    {
        const bool branch_taken_0x18a8e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8E8u;
        // 0x18a8ec: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a8e8) {
            ctx->pc = 0x18A928u;
            goto label_18a928;
        }
    }
    ctx->pc = 0x18A8F0u;
    // 0x18a8f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A8F0u;
    {
        const bool branch_taken_0x18a8f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8F0u;
        // 0x18a8f4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a8f0) {
            ctx->pc = 0x18A900u;
            goto label_18a900;
        }
    }
    ctx->pc = 0x18A8F8u;
    // 0x18a8f8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x18A8F8u;
    {
        const bool branch_taken_0x18a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8F8u;
        // 0x18a8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a8f8) {
            ctx->pc = 0x18A984u;
            goto label_18a984;
        }
    }
    ctx->pc = 0x18A900u;
label_18a900:
    // 0x18a900: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a904: 0x8424fbbe  lh          $a0, -0x442($at)
    ctx->pc = 0x18a904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294966206)));
    // 0x18a908: 0x2442fbc0  addiu       $v0, $v0, -0x440
    ctx->pc = 0x18a908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966208));
    // 0x18a90c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18a910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18a910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18a914: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a918: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a918u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a91c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a920: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x18A920u;
    {
        const bool branch_taken_0x18a920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A920u;
        // 0x18a924: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a920) {
            ctx->pc = 0x18A984u;
            goto label_18a984;
        }
    }
    ctx->pc = 0x18A928u;
label_18a928:
    // 0x18a928: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a92c: 0x8424fba4  lh          $a0, -0x45C($at)
    ctx->pc = 0x18a92cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294966180)));
    // 0x18a930: 0x2442fbc0  addiu       $v0, $v0, -0x440
    ctx->pc = 0x18a930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966208));
    // 0x18a934: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18a934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18a938: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18a938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18a93c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a940: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a940u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a944: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a948: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18A948u;
    {
        const bool branch_taken_0x18a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A948u;
        // 0x18a94c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a948) {
            ctx->pc = 0x18A984u;
            goto label_18a984;
        }
    }
    ctx->pc = 0x18A950u;
label_18a950:
    // 0x18a950: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a954: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18a954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18a958: 0x2442fba0  addiu       $v0, $v0, -0x460
    ctx->pc = 0x18a958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966176));
    // 0x18a95c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18a95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18a960: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x18a960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18a964: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a968: 0x2442fbc0  addiu       $v0, $v0, -0x440
    ctx->pc = 0x18a968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966208));
    // 0x18a96c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18a96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18a970: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18a970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18a974: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a978: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a978u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a97c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18a984:
    // 0x18a984: 0x3e00008  jr          $ra
    ctx->pc = 0x18A984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A98Cu;
    // 0x18a98c: 0x0  nop
    ctx->pc = 0x18a98cu;
    // NOP
    ctx->pc = 0x18a990u;
}
