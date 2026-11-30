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

// Function: entry_1096a8
// Address: 0x1096a8 - 0x109748
void entry_1096a8_0x109748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1096a8_0x109748");
#endif

    switch (ctx->pc) {
        case 0x1096bcu: goto label_1096bc;
        case 0x1096ccu: goto label_1096cc;
        case 0x1096e0u: goto label_1096e0;
        case 0x1096f4u: goto label_1096f4;
        case 0x109728u: goto label_109728;
        default: break;
    }

    ctx->pc = 0x1096a8u;

    // 0x1096a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1096a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1096ac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1096acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1096b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1096b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1096b4: 0xc042410  jal         func_109040
    ctx->pc = 0x1096B4u;
    SET_GPR_U32(ctx, 31, 0x1096BCu);
    ctx->pc = 0x1096B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1096B4u;
    // 0x1096b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109040u, 0x1096B4u, 0x1096BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1096BCu;
label_1096bc:
    // 0x1096bc: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1096BCu;
    {
        const bool branch_taken_0x1096bc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1096C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1096BCu;
        // 0x1096c0: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1096bc) {
            ctx->pc = 0x109738u;
            goto label_109738;
        }
    }
    ctx->pc = 0x1096C4u;
    // 0x1096c4: 0xc042450  jal         func_109140
    ctx->pc = 0x1096C4u;
    SET_GPR_U32(ctx, 31, 0x1096CCu);
    ctx->pc = 0x109140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109140u, 0x1096C4u, 0x1096CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1096CCu;
label_1096cc:
    // 0x1096cc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1096CCu;
    {
        const bool branch_taken_0x1096cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1096cc) {
            ctx->pc = 0x1096D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1096CCu;
            // 0x1096d0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1096E0u;
            goto label_1096e0;
        }
    }
    ctx->pc = 0x1096D4u;
    // 0x1096d4: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1096d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1096d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1096D8u;
    {
        const bool branch_taken_0x1096d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1096DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1096D8u;
        // 0x1096dc: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1096d8) {
            ctx->pc = 0x109738u;
            goto label_109738;
        }
    }
    ctx->pc = 0x1096E0u;
label_1096e0:
    // 0x1096e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1096e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1096e4: 0x2450a148  addiu       $s0, $v0, -0x5EB8
    ctx->pc = 0x1096e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943048));
    // 0x1096e8: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x1096e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1096ec: 0xc07f83a  jal         func_1FE0E8
    ctx->pc = 0x1096ECu;
    SET_GPR_U32(ctx, 31, 0x1096F4u);
    ctx->pc = 0x1096F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1096ECu;
    // 0x1096f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE0E8u, 0x1096ECu, 0x1096F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1096F4u;
label_1096f4:
    // 0x1096f4: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x1096f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x1096f8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1096f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1096fc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1096fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109700: 0xa0600103  sb          $zero, 0x103($v1)
    ctx->pc = 0x109700u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x109704: 0x2484a340  addiu       $a0, $a0, -0x5CC0
    ctx->pc = 0x109704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943552));
    // 0x109708: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x109708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10970c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10970cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x109710: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x109710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109714: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x109714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x109718: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x109718u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10971c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10971cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109720: 0xc04134a  jal         func_104D28
    ctx->pc = 0x109720u;
    SET_GPR_U32(ctx, 31, 0x109728u);
    ctx->pc = 0x109724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109720u;
    // 0x109724: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x109720u, 0x109728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109728u;
label_109728:
    // 0x109728: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x109728u;
    {
        const bool branch_taken_0x109728 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x109728) {
            ctx->pc = 0x10972Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109728u;
            // 0x10972c: 0x8e02fff8  lw          $v0, -0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109738u;
            goto label_109738;
        }
    }
    ctx->pc = 0x109730u;
    // 0x109730: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x109730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x109734: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x109734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_109738:
    // 0x109738: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x109738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10973c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10973cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109740: 0x3e00008  jr          $ra
    ctx->pc = 0x109740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109740u;
        // 0x109744: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109748u;
}
