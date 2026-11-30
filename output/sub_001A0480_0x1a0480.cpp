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

// Function: sub_001A0480
// Address: 0x1a0480 - 0x1a0500
void sub_001A0480_0x1a0480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0480_0x1a0480");
#endif

    switch (ctx->pc) {
        case 0x1a04acu: goto label_1a04ac;
        case 0x1a04b8u: goto label_1a04b8;
        case 0x1a04c4u: goto label_1a04c4;
        case 0x1a04d0u: goto label_1a04d0;
        case 0x1a04dcu: goto label_1a04dc;
        case 0x1a04e8u: goto label_1a04e8;
        default: break;
    }

    ctx->pc = 0x1a0480u;

    // 0x1a0480: 0x20830009  addi        $v1, $a0, 0x9
    ctx->pc = 0x1a0480u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)9, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x1a0484: 0x2c61000b  sltiu       $at, $v1, 0xB
    ctx->pc = 0x1a0484u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1a0488: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A0488u;
    {
        const bool branch_taken_0x1a0488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0488u;
        // 0x1a048c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0488) {
            ctx->pc = 0x1A04E8u;
            goto label_1a04e8;
        }
    }
    ctx->pc = 0x1A0490u;
    // 0x1a0490: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1a0490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1a0494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a0494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a0498: 0x24843ff0  addiu       $a0, $a0, 0x3FF0
    ctx->pc = 0x1a0498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16368));
    // 0x1a049c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a049cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a04a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a04a4: 0x600008  jr          $v1
    ctx->pc = 0x1A04A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A04ACu: goto label_1a04ac;
            case 0x1A04B8u: goto label_1a04b8;
            case 0x1A04C4u: goto label_1a04c4;
            case 0x1A04D0u: goto label_1a04d0;
            case 0x1A04DCu: goto label_1a04dc;
            case 0x1A04E8u: goto label_1a04e8;
            case 0x1A04F0u: goto label_1a04f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A04A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A04ACu;
label_1a04ac:
    // 0x1a04ac: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a04acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a04b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A04B0u;
    {
        const bool branch_taken_0x1a04b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04B0u;
        // 0x1a04b4: 0x24420500  addiu       $v0, $v0, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04b0) {
            ctx->pc = 0x1A04F0u;
            goto label_1a04f0;
        }
    }
    ctx->pc = 0x1A04B8u;
label_1a04b8:
    // 0x1a04b8: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a04b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a04bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A04BCu;
    {
        const bool branch_taken_0x1a04bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04BCu;
        // 0x1a04c0: 0x24420590  addiu       $v0, $v0, 0x590 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04bc) {
            ctx->pc = 0x1A04F0u;
            goto label_1a04f0;
        }
    }
    ctx->pc = 0x1A04C4u;
label_1a04c4:
    // 0x1a04c4: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a04c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a04c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A04C8u;
    {
        const bool branch_taken_0x1a04c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04C8u;
        // 0x1a04cc: 0x24420890  addiu       $v0, $v0, 0x890 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04c8) {
            ctx->pc = 0x1A04F0u;
            goto label_1a04f0;
        }
    }
    ctx->pc = 0x1A04D0u;
label_1a04d0:
    // 0x1a04d0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a04d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A04D4u;
    {
        const bool branch_taken_0x1a04d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04D4u;
        // 0x1a04d8: 0x24420930  addiu       $v0, $v0, 0x930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04d4) {
            ctx->pc = 0x1A04F0u;
            goto label_1a04f0;
        }
    }
    ctx->pc = 0x1A04DCu;
label_1a04dc:
    // 0x1a04dc: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a04e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A04E0u;
    {
        const bool branch_taken_0x1a04e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04E0u;
        // 0x1a04e4: 0x244208d0  addiu       $v0, $v0, 0x8D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04e0) {
            ctx->pc = 0x1A04F0u;
            goto label_1a04f0;
        }
    }
    ctx->pc = 0x1A04E8u;
label_1a04e8:
    // 0x1a04e8: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a04e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a04ec: 0x24420970  addiu       $v0, $v0, 0x970
    ctx->pc = 0x1a04ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
label_1a04f0:
    // 0x1a04f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A04F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A04F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A04F8u;
    // 0x1a04f8: 0x0  nop
    ctx->pc = 0x1a04f8u;
    // NOP
    // 0x1a04fc: 0x0  nop
    ctx->pc = 0x1a04fcu;
    // NOP
    ctx->pc = 0x1a0500u;
}
