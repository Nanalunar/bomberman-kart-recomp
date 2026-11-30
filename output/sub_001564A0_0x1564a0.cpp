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

// Function: sub_001564A0
// Address: 0x1564a0 - 0x156530
void sub_001564A0_0x1564a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001564A0_0x1564a0");
#endif

    switch (ctx->pc) {
        case 0x1564ccu: goto label_1564cc;
        case 0x1564d4u: goto label_1564d4;
        case 0x1564dcu: goto label_1564dc;
        case 0x1564e4u: goto label_1564e4;
        case 0x1564ecu: goto label_1564ec;
        case 0x1564f4u: goto label_1564f4;
        case 0x1564fcu: goto label_1564fc;
        case 0x156504u: goto label_156504;
        case 0x15650cu: goto label_15650c;
        case 0x156514u: goto label_156514;
        case 0x15651cu: goto label_15651c;
        case 0x156524u: goto label_156524;
        default: break;
    }

    ctx->pc = 0x1564a0u;

    // 0x1564a0: 0x8c8333e4  lw          $v1, 0x33E4($a0)
    ctx->pc = 0x1564a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x1564a4: 0x2c61000c  sltiu       $at, $v1, 0xC
    ctx->pc = 0x1564a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1564a8: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1564A8u;
    {
        const bool branch_taken_0x1564a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1564a8) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564B0u;
    // 0x1564b0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1564b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1564b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1564b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1564b8: 0x24843a10  addiu       $a0, $a0, 0x3A10
    ctx->pc = 0x1564b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14864));
    // 0x1564bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1564bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1564c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1564c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1564c4: 0x600008  jr          $v1
    ctx->pc = 0x1564C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1564CCu: goto label_1564cc;
            case 0x1564D4u: goto label_1564d4;
            case 0x1564DCu: goto label_1564dc;
            case 0x1564E4u: goto label_1564e4;
            case 0x1564ECu: goto label_1564ec;
            case 0x1564F4u: goto label_1564f4;
            case 0x1564FCu: goto label_1564fc;
            case 0x156504u: goto label_156504;
            case 0x15650Cu: goto label_15650c;
            case 0x156514u: goto label_156514;
            case 0x15651Cu: goto label_15651c;
            case 0x156524u: goto label_156524;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1564C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1564CCu;
label_1564cc:
    // 0x1564cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1564CCu;
    {
        const bool branch_taken_0x1564cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564CCu;
        // 0x1564d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564cc) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564D4u;
label_1564d4:
    // 0x1564d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1564D4u;
    {
        const bool branch_taken_0x1564d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564D4u;
        // 0x1564d8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564d4) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564DCu;
label_1564dc:
    // 0x1564dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1564DCu;
    {
        const bool branch_taken_0x1564dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564DCu;
        // 0x1564e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564dc) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564E4u;
label_1564e4:
    // 0x1564e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1564E4u;
    {
        const bool branch_taken_0x1564e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564E4u;
        // 0x1564e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564e4) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564ECu;
label_1564ec:
    // 0x1564ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1564ECu;
    {
        const bool branch_taken_0x1564ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564ECu;
        // 0x1564f0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564ec) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564F4u;
label_1564f4:
    // 0x1564f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1564F4u;
    {
        const bool branch_taken_0x1564f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1564F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564F4u;
        // 0x1564f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564f4) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x1564FCu;
label_1564fc:
    // 0x1564fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1564FCu;
    {
        const bool branch_taken_0x1564fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1564FCu;
        // 0x156500: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1564fc) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x156504u;
label_156504:
    // 0x156504: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x156504u;
    {
        const bool branch_taken_0x156504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156504u;
        // 0x156508: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156504) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x15650Cu;
label_15650c:
    // 0x15650c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15650Cu;
    {
        const bool branch_taken_0x15650c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15650Cu;
        // 0x156510: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15650c) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x156514u;
label_156514:
    // 0x156514: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x156514u;
    {
        const bool branch_taken_0x156514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156514u;
        // 0x156518: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156514) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x15651Cu;
label_15651c:
    // 0x15651c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15651Cu;
    {
        const bool branch_taken_0x15651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15651Cu;
        // 0x156520: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15651c) {
            ctx->pc = 0x156528u;
            goto label_156528;
        }
    }
    ctx->pc = 0x156524u;
label_156524:
    // 0x156524: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x156524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_156528:
    // 0x156528: 0x3e00008  jr          $ra
    ctx->pc = 0x156528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156530u;
}
