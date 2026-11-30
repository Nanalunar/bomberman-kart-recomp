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

// Function: entry_109618
// Address: 0x109618 - 0x1096a8
void entry_109618_0x1096a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_109618_0x1096a8");
#endif

    switch (ctx->pc) {
        case 0x109630u: goto label_109630;
        case 0x109640u: goto label_109640;
        case 0x109654u: goto label_109654;
        case 0x109684u: goto label_109684;
        default: break;
    }

    ctx->pc = 0x109618u;

    // 0x109618: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x109618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10961c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10961cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x109620: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x109620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x109624: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x109624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109628: 0xc042410  jal         func_109040
    ctx->pc = 0x109628u;
    SET_GPR_U32(ctx, 31, 0x109630u);
    ctx->pc = 0x10962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109628u;
    // 0x10962c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109040u, 0x109628u, 0x109630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109630u;
label_109630:
    // 0x109630: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x109630u;
    {
        const bool branch_taken_0x109630 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x109634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109630u;
        // 0x109634: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109630) {
            ctx->pc = 0x109694u;
            goto label_109694;
        }
    }
    ctx->pc = 0x109638u;
    // 0x109638: 0xc042450  jal         func_109140
    ctx->pc = 0x109638u;
    SET_GPR_U32(ctx, 31, 0x109640u);
    ctx->pc = 0x109140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109140u, 0x109638u, 0x109640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109640u;
label_109640:
    // 0x109640: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x109640u;
    {
        const bool branch_taken_0x109640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109640u;
        // 0x109644: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109640) {
            ctx->pc = 0x109654u;
            goto label_109654;
        }
    }
    ctx->pc = 0x109648u;
    // 0x109648: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x109648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10964c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10964Cu;
    {
        const bool branch_taken_0x10964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10964Cu;
        // 0x109650: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10964c) {
            ctx->pc = 0x109694u;
            goto label_109694;
        }
    }
    ctx->pc = 0x109654u;
label_109654:
    // 0x109654: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x109654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x109658: 0x2607a140  addiu       $a3, $s0, -0x5EC0
    ctx->pc = 0x109658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943040));
    // 0x10965c: 0xae11a140  sw          $s1, -0x5EC0($s0)
    ctx->pc = 0x10965cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294943040), GPR_U32(ctx, 17));
    // 0x109660: 0x2484a340  addiu       $a0, $a0, -0x5CC0
    ctx->pc = 0x109660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943552));
    // 0x109664: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x109664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x109668: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x109668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10966c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10966cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109670: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x109670u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109674: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x109674u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109678: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x109678u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10967c: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10967Cu;
    SET_GPR_U32(ctx, 31, 0x109684u);
    ctx->pc = 0x109680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10967Cu;
    // 0x109680: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10967Cu, 0x109684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109684u;
label_109684:
    // 0x109684: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x109684u;
    {
        const bool branch_taken_0x109684 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x109684) {
            ctx->pc = 0x109688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109684u;
            // 0x109688: 0x8e02a140  lw          $v0, -0x5EC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943040)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109694u;
            goto label_109694;
        }
    }
    ctx->pc = 0x10968Cu;
    // 0x10968c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10968cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x109690: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x109690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_109694:
    // 0x109694: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x109694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x109698: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x109698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10969c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10969cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1096a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1096A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1096A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1096A0u;
        // 0x1096a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1096A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1096A8u;
}
