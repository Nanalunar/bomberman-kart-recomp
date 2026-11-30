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

// Function: sub_001E5480
// Address: 0x1e5480 - 0x1e5500
void sub_001E5480_0x1e5480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5480_0x1e5480");
#endif

    switch (ctx->pc) {
        case 0x1e549cu: goto label_1e549c;
        case 0x1e54bcu: goto label_1e54bc;
        case 0x1e54c4u: goto label_1e54c4;
        case 0x1e54ccu: goto label_1e54cc;
        default: break;
    }

    ctx->pc = 0x1e5480u;

    // 0x1e5480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e5480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e5484: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e5484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e5488: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e5488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e548c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e5490: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e5490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5494: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E5494u;
    SET_GPR_U32(ctx, 31, 0x1E549Cu);
    ctx->pc = 0x1E5498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5494u;
    // 0x1e5498: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E5494u, 0x1E549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E549Cu;
label_1e549c:
    // 0x1e549c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e549cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e54a0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E54A0u;
    {
        const bool branch_taken_0x1e54a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54A0u;
        // 0x1e54a4: 0x3c03002c  lui         $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54a0) {
            ctx->pc = 0x1E54CCu;
            goto label_1e54cc;
        }
    }
    ctx->pc = 0x1E54A8u;
    // 0x1e54a8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e54a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e54ac: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E54ACu;
    {
        const bool branch_taken_0x1e54ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E54B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54ACu;
        // 0x1e54b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54ac) {
            ctx->pc = 0x1E54BCu;
            goto label_1e54bc;
        }
    }
    ctx->pc = 0x1E54B4u;
    // 0x1e54b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E54B4u;
    {
        const bool branch_taken_0x1e54b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54B4u;
        // 0x1e54b8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54b4) {
            ctx->pc = 0x1E54E8u;
            goto label_1e54e8;
        }
    }
    ctx->pc = 0x1E54BCu;
label_1e54bc:
    // 0x1e54bc: 0xc07a234  jal         func_1E88D0
    ctx->pc = 0x1E54BCu;
    SET_GPR_U32(ctx, 31, 0x1E54C4u);
    ctx->pc = 0x1E54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E54BCu;
    // 0x1e54c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E88D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E88D0u, 0x1E54BCu, 0x1E54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54C4u;
label_1e54c4:
    // 0x1e54c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E54C4u;
    {
        const bool branch_taken_0x1e54c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e54c4) {
            ctx->pc = 0x1E54E4u;
            goto label_1e54e4;
        }
    }
    ctx->pc = 0x1E54CCu;
label_1e54cc:
    // 0x1e54cc: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1e54ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1e54d0: 0x24631f78  addiu       $v1, $v1, 0x1F78
    ctx->pc = 0x1e54d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8056));
    // 0x1e54d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1e54d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e54d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e54d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e54dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1e54dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1e54e0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1e54e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1e54e4:
    // 0x1e54e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e54e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e54e8:
    // 0x1e54e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e54e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e54ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e54ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e54f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E54F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E54F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54F0u;
        // 0x1e54f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E54F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E54F8u;
    // 0x1e54f8: 0x0  nop
    ctx->pc = 0x1e54f8u;
    // NOP
    // 0x1e54fc: 0x0  nop
    ctx->pc = 0x1e54fcu;
    // NOP
    ctx->pc = 0x1e5500u;
}
