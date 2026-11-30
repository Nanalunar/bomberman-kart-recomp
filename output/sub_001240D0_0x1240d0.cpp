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

// Function: sub_001240D0
// Address: 0x1240d0 - 0x124180
void sub_001240D0_0x1240d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001240D0_0x1240d0");
#endif

    switch (ctx->pc) {
        case 0x1240f0u: goto label_1240f0;
        case 0x1240f8u: goto label_1240f8;
        case 0x124100u: goto label_124100;
        case 0x12411cu: goto label_12411c;
        case 0x124124u: goto label_124124;
        case 0x124140u: goto label_124140;
        case 0x124148u: goto label_124148;
        case 0x124150u: goto label_124150;
        case 0x124168u: goto label_124168;
        default: break;
    }

    ctx->pc = 0x1240d0u;

    // 0x1240d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1240d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1240d4: 0x3402fa8c  ori         $v0, $zero, 0xFA8C
    ctx->pc = 0x1240d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64140);
    // 0x1240d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1240d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1240dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1240dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1240e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1240e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1240e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1240e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1240e8: 0xc046cfc  jal         func_11B3F0
    ctx->pc = 0x1240E8u;
    SET_GPR_U32(ctx, 31, 0x1240F0u);
    ctx->pc = 0x1240ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1240E8u;
    // 0x1240ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3F0u, 0x1240E8u, 0x1240F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1240F0u;
label_1240f0:
    // 0x1240f0: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x1240F0u;
    SET_GPR_U32(ctx, 31, 0x1240F8u);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x1240F0u, 0x1240F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1240F8u;
label_1240f8:
    // 0x1240f8: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x1240F8u;
    SET_GPR_U32(ctx, 31, 0x124100u);
    ctx->pc = 0x1240FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1240F8u;
    // 0x1240fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x1240F8u, 0x124100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124100u;
label_124100:
    // 0x124100: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124104: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x124104u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x124108: 0x8c22fa6c  lw          $v0, -0x594($at)
    ctx->pc = 0x124108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965868)));
    // 0x12410c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12410Cu;
    {
        const bool branch_taken_0x12410c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12410c) {
            ctx->pc = 0x124148u;
            goto label_124148;
        }
    }
    ctx->pc = 0x124114u;
    // 0x124114: 0xc057168  jal         func_15C5A0
    ctx->pc = 0x124114u;
    SET_GPR_U32(ctx, 31, 0x12411Cu);
    ctx->pc = 0x15C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5A0u, 0x124114u, 0x12411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12411Cu;
label_12411c:
    // 0x12411c: 0xc059878  jal         func_1661E0
    ctx->pc = 0x12411Cu;
    SET_GPR_U32(ctx, 31, 0x124124u);
    ctx->pc = 0x1661E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1661E0u, 0x12411Cu, 0x124124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124124u;
label_124124:
    // 0x124124: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124128: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x124128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12412c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x124130: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x124130u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x124134: 0x24844180  addiu       $a0, $a0, 0x4180
    ctx->pc = 0x124134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16768));
    // 0x124138: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x124138u;
    SET_GPR_U32(ctx, 31, 0x124140u);
    ctx->pc = 0x12413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124138u;
    // 0x12413c: 0xac22fa70  sw          $v0, -0x590($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x124138u, 0x124140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124140u;
label_124140:
    // 0x124140: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x124140u;
    {
        const bool branch_taken_0x124140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124140u;
        // 0x124144: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124140) {
            ctx->pc = 0x12416Cu;
            goto label_12416c;
        }
    }
    ctx->pc = 0x124148u;
label_124148:
    // 0x124148: 0xc046cf8  jal         func_11B3E0
    ctx->pc = 0x124148u;
    SET_GPR_U32(ctx, 31, 0x124150u);
    ctx->pc = 0x11B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3E0u, 0x124148u, 0x124150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124150u;
label_124150:
    // 0x124150: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124154: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x124154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x124158: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x124158u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12415c: 0x248440d0  addiu       $a0, $a0, 0x40D0
    ctx->pc = 0x12415cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16592));
    // 0x124160: 0xc050104  jal         func_140410
    ctx->pc = 0x124160u;
    SET_GPR_U32(ctx, 31, 0x124168u);
    ctx->pc = 0x124164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124160u;
    // 0x124164: 0xac22fa8c  sw          $v0, -0x574($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140410u, 0x124160u, 0x124168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124168u;
label_124168:
    // 0x124168: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12416c:
    // 0x12416c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12416cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124170: 0x3e00008  jr          $ra
    ctx->pc = 0x124170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124170u;
        // 0x124174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124178u;
    // 0x124178: 0x0  nop
    ctx->pc = 0x124178u;
    // NOP
    // 0x12417c: 0x0  nop
    ctx->pc = 0x12417cu;
    // NOP
    ctx->pc = 0x124180u;
}
