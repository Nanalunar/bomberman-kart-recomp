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

// Function: sub_0019C2C0
// Address: 0x19c2c0 - 0x19c350
void sub_0019C2C0_0x19c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C2C0_0x19c2c0");
#endif

    switch (ctx->pc) {
        case 0x19c2d8u: goto label_19c2d8;
        case 0x19c2e8u: goto label_19c2e8;
        case 0x19c2f0u: goto label_19c2f0;
        case 0x19c300u: goto label_19c300;
        case 0x19c310u: goto label_19c310;
        case 0x19c328u: goto label_19c328;
        case 0x19c334u: goto label_19c334;
        default: break;
    }

    ctx->pc = 0x19c2c0u;

    // 0x19c2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c2c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c2c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c2cc: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19c2ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19c2d0: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C2D0u;
    SET_GPR_U32(ctx, 31, 0x19C2D8u);
    ctx->pc = 0x19C2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2D0u;
    // 0x19c2d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C2D0u, 0x19C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2D8u;
label_19c2d8:
    // 0x19c2d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C2D8u;
    {
        const bool branch_taken_0x19c2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c2d8) {
            ctx->pc = 0x19C2F0u;
            goto label_19c2f0;
        }
    }
    ctx->pc = 0x19C2E0u;
    // 0x19c2e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19C2E0u;
    SET_GPR_U32(ctx, 31, 0x19C2E8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19C2E0u, 0x19C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2E8u;
label_19c2e8:
    // 0x19c2e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19C2E8u;
    {
        const bool branch_taken_0x19c2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2E8u;
        // 0x19c2ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c2e8) {
            ctx->pc = 0x19C338u;
            goto label_19c338;
        }
    }
    ctx->pc = 0x19C2F0u;
label_19c2f0:
    // 0x19c2f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c2f4: 0xa60210b8  sh          $v0, 0x10B8($s0)
    ctx->pc = 0x19c2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4280), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c2f8: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C2F8u;
    SET_GPR_U32(ctx, 31, 0x19C300u);
    ctx->pc = 0x19C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2F8u;
    // 0x19c2fc: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C2F8u, 0x19C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C300u;
label_19c300:
    // 0x19c300: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x19c300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x19c304: 0xa60210ae  sh          $v0, 0x10AE($s0)
    ctx->pc = 0x19c304u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4270), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c308: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C308u;
    SET_GPR_U32(ctx, 31, 0x19C310u);
    ctx->pc = 0x19C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C308u;
    // 0x19c30c: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C308u, 0x19C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C310u;
label_19c310:
    // 0x19c310: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x19c310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x19c314: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19c314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c318: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x19c318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19c31c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19c320: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19C320u;
    SET_GPR_U32(ctx, 31, 0x19C328u);
    ctx->pc = 0x19C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C320u;
    // 0x19c324: 0xa60210b0  sh          $v0, 0x10B0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4272), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19C320u, 0x19C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C328u;
label_19c328:
    // 0x19c328: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19c328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19c32c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19C32Cu;
    SET_GPR_U32(ctx, 31, 0x19C334u);
    ctx->pc = 0x19C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C32Cu;
    // 0x19c330: 0x2484c350  addiu       $a0, $a0, -0x3CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19C32Cu, 0x19C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C334u;
label_19c334:
    // 0x19c334: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19c334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c338:
    // 0x19c338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c33c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c340: 0x3e00008  jr          $ra
    ctx->pc = 0x19C340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C340u;
        // 0x19c344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C348u;
    // 0x19c348: 0x0  nop
    ctx->pc = 0x19c348u;
    // NOP
    // 0x19c34c: 0x0  nop
    ctx->pc = 0x19c34cu;
    // NOP
    ctx->pc = 0x19c350u;
}
