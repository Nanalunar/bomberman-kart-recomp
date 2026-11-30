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

// Function: sub_00182080
// Address: 0x182080 - 0x182140
void sub_00182080_0x182080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182080_0x182080");
#endif

    switch (ctx->pc) {
        case 0x1820c0u: goto label_1820c0;
        case 0x1820e4u: goto label_1820e4;
        case 0x182108u: goto label_182108;
        default: break;
    }

    ctx->pc = 0x182080u;

    // 0x182080: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x182080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182084: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x182084u;
    {
        const bool branch_taken_0x182084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x182084) {
            ctx->pc = 0x182108u;
            goto label_182108;
        }
    }
    ctx->pc = 0x18208Cu;
    // 0x18208c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x182090: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x182090u;
    {
        const bool branch_taken_0x182090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x182090) {
            ctx->pc = 0x182108u;
            goto label_182108;
        }
    }
    ctx->pc = 0x182098u;
    // 0x182098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18209c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18209Cu;
    {
        const bool branch_taken_0x18209c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18209c) {
            ctx->pc = 0x182108u;
            goto label_182108;
        }
    }
    ctx->pc = 0x1820A4u;
    // 0x1820a4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1820a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1820a8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1820A8u;
    {
        const bool branch_taken_0x1820a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1820ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1820A8u;
        // 0x1820ac: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1820a8) {
            ctx->pc = 0x1820E4u;
            goto label_1820e4;
        }
    }
    ctx->pc = 0x1820B0u;
    // 0x1820b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1820B0u;
    {
        const bool branch_taken_0x1820b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1820B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1820B0u;
        // 0x1820b4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1820b0) {
            ctx->pc = 0x1820C0u;
            goto label_1820c0;
        }
    }
    ctx->pc = 0x1820B8u;
    // 0x1820b8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1820B8u;
    {
        const bool branch_taken_0x1820b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1820BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1820B8u;
        // 0x1820bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1820b8) {
            ctx->pc = 0x182138u;
            goto label_182138;
        }
    }
    ctx->pc = 0x1820C0u;
label_1820c0:
    // 0x1820c0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1820c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1820c4: 0x8423f45e  lh          $v1, -0xBA2($at)
    ctx->pc = 0x1820c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964318)));
    // 0x1820c8: 0x2442f460  addiu       $v0, $v0, -0xBA0
    ctx->pc = 0x1820c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964320));
    // 0x1820cc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1820ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1820d0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1820d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1820d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1820d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1820d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1820d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1820dc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1820DCu;
    {
        const bool branch_taken_0x1820dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1820E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1820DCu;
        // 0x1820e0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1820dc) {
            ctx->pc = 0x182138u;
            goto label_182138;
        }
    }
    ctx->pc = 0x1820E4u;
label_1820e4:
    // 0x1820e4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1820e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1820e8: 0x8423f444  lh          $v1, -0xBBC($at)
    ctx->pc = 0x1820e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964292)));
    // 0x1820ec: 0x2442f460  addiu       $v0, $v0, -0xBA0
    ctx->pc = 0x1820ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964320));
    // 0x1820f0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1820f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1820f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1820f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1820f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1820f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1820fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1820fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182100: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x182100u;
    {
        const bool branch_taken_0x182100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182100u;
        // 0x182104: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182100) {
            ctx->pc = 0x182138u;
            goto label_182138;
        }
    }
    ctx->pc = 0x182108u;
label_182108:
    // 0x182108: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x182108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18210c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18210cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x182110: 0x2442f440  addiu       $v0, $v0, -0xBC0
    ctx->pc = 0x182110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964288));
    // 0x182114: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x182114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182118: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x182118u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18211c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18211cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x182120: 0x2442f460  addiu       $v0, $v0, -0xBA0
    ctx->pc = 0x182120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964320));
    // 0x182124: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x182124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x182128: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18212c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18212cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182130: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_182138:
    // 0x182138: 0x3e00008  jr          $ra
    ctx->pc = 0x182138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182140u;
}
