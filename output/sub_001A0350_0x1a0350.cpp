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

// Function: sub_001A0350
// Address: 0x1a0350 - 0x1a03e0
void sub_001A0350_0x1a0350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0350_0x1a0350");
#endif

    switch (ctx->pc) {
        case 0x1a0380u: goto label_1a0380;
        case 0x1a0388u: goto label_1a0388;
        case 0x1a0394u: goto label_1a0394;
        case 0x1a039cu: goto label_1a039c;
        case 0x1a03b0u: goto label_1a03b0;
        case 0x1a03c0u: goto label_1a03c0;
        case 0x1a03ccu: goto label_1a03cc;
        default: break;
    }

    ctx->pc = 0x1a0350u;

    // 0x1a0350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a0354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a0358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a035c: 0x84a30026  lh          $v1, 0x26($a1)
    ctx->pc = 0x1a035cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x1a0360: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A0360u;
    {
        const bool branch_taken_0x1a0360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0360u;
        // 0x1a0364: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0360) {
            ctx->pc = 0x1A03A0u;
            goto label_1a03a0;
        }
    }
    ctx->pc = 0x1A0368u;
    // 0x1a0368: 0x94a20022  lhu         $v0, 0x22($a1)
    ctx->pc = 0x1a0368u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x1a036c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A036Cu;
    {
        const bool branch_taken_0x1a036c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1A0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A036Cu;
        // 0x1a0370: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a036c) {
            ctx->pc = 0x1A0380u;
            goto label_1a0380;
        }
    }
    ctx->pc = 0x1A0374u;
    // 0x1a0374: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a0374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a0378: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A0378u;
    {
        const bool branch_taken_0x1a0378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0378u;
        // 0x1a037c: 0xa4a20022  sh          $v0, 0x22($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0378) {
            ctx->pc = 0x1A039Cu;
            goto label_1a039c;
        }
    }
    ctx->pc = 0x1A0380u;
label_1a0380:
    // 0x1a0380: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0380u;
    SET_GPR_U32(ctx, 31, 0x1A0388u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0380u, 0x1A0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0388u;
label_1a0388:
    // 0x1a0388: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a038c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A038Cu;
    SET_GPR_U32(ctx, 31, 0x1A0394u);
    ctx->pc = 0x1A0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A038Cu;
    // 0x1a0390: 0x248403e0  addiu       $a0, $a0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A038Cu, 0x1A0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0394u;
label_1a0394:
    // 0x1a0394: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A0394u;
    {
        const bool branch_taken_0x1a0394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0394u;
        // 0x1a0398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0394) {
            ctx->pc = 0x1A03D0u;
            goto label_1a03d0;
        }
    }
    ctx->pc = 0x1A039Cu;
label_1a039c:
    // 0x1a039c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a039cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a03a0:
    // 0x1a03a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a03a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a03a4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a03a8: 0xc054060  jal         func_150180
    ctx->pc = 0x1A03A8u;
    SET_GPR_U32(ctx, 31, 0x1A03B0u);
    ctx->pc = 0x1A03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03A8u;
    // 0x1a03ac: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A03A8u, 0x1A03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03B0u;
label_1a03b0:
    // 0x1a03b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A03B0u;
    {
        const bool branch_taken_0x1a03b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A03B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03B0u;
        // 0x1a03b4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03b0) {
            ctx->pc = 0x1A03CCu;
            goto label_1a03cc;
        }
    }
    ctx->pc = 0x1A03B8u;
    // 0x1a03b8: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A03B8u;
    SET_GPR_U32(ctx, 31, 0x1A03C0u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A03B8u, 0x1A03C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03C0u;
label_1a03c0:
    // 0x1a03c0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a03c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a03c4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A03C4u;
    SET_GPR_U32(ctx, 31, 0x1A03CCu);
    ctx->pc = 0x1A03C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03C4u;
    // 0x1a03c8: 0x248403e0  addiu       $a0, $a0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A03C4u, 0x1A03CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03CCu;
label_1a03cc:
    // 0x1a03cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a03ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a03d0:
    // 0x1a03d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a03d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a03d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A03D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03D4u;
        // 0x1a03d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A03D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A03DCu;
    // 0x1a03dc: 0x0  nop
    ctx->pc = 0x1a03dcu;
    // NOP
    ctx->pc = 0x1a03e0u;
}
