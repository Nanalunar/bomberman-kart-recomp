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

// Function: sub_0016FDF0
// Address: 0x16fdf0 - 0x16fe60
void sub_0016FDF0_0x16fdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FDF0_0x16fdf0");
#endif

    switch (ctx->pc) {
        case 0x16fe40u: goto label_16fe40;
        default: break;
    }

    ctx->pc = 0x16fdf0u;

    // 0x16fdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16fdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16fdf4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x16fdf4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fdf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16fdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16fdfc: 0x94840028  lhu         $a0, 0x28($a0)
    ctx->pc = 0x16fdfcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x16fe00: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x16fe00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x16fe04: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x16FE04u;
    {
        const bool branch_taken_0x16fe04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE04u;
        // 0x16fe08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe04) {
            ctx->pc = 0x16FE48u;
            goto label_16fe48;
        }
    }
    ctx->pc = 0x16FE0Cu;
    // 0x16fe0c: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x16fe0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x16fe10: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x16FE10u;
    {
        const bool branch_taken_0x16fe10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE10u;
        // 0x16fe14: 0x30830008  andi        $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe10) {
            ctx->pc = 0x16FE48u;
            goto label_16fe48;
        }
    }
    ctx->pc = 0x16FE18u;
    // 0x16fe18: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x16FE18u;
    {
        const bool branch_taken_0x16fe18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16fe18) {
            ctx->pc = 0x16FE48u;
            goto label_16fe48;
        }
    }
    ctx->pc = 0x16FE20u;
    // 0x16fe20: 0x9124001a  lbu         $a0, 0x1A($t1)
    ctx->pc = 0x16fe20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 26)));
    // 0x16fe24: 0xc52c0004  lwc1        $f12, 0x4($t1)
    ctx->pc = 0x16fe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16fe28: 0x9125001b  lbu         $a1, 0x1B($t1)
    ctx->pc = 0x16fe28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 27)));
    // 0x16fe2c: 0x9126001c  lbu         $a2, 0x1C($t1)
    ctx->pc = 0x16fe2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x16fe30: 0x8527000c  lh          $a3, 0xC($t1)
    ctx->pc = 0x16fe30u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x16fe34: 0x8528000e  lh          $t0, 0xE($t1)
    ctx->pc = 0x16fe34u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 14)));
    // 0x16fe38: 0xc05bd40  jal         func_16F500
    ctx->pc = 0x16FE38u;
    SET_GPR_U32(ctx, 31, 0x16FE40u);
    ctx->pc = 0x16FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FE38u;
    // 0x16fe3c: 0x8d290008  lw          $t1, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F500u, 0x16FE38u, 0x16FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FE40u;
label_16fe40:
    // 0x16fe40: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16fe40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16fe44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16fe44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_16fe48:
    // 0x16fe48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16fe48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fe4c: 0x3e00008  jr          $ra
    ctx->pc = 0x16FE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE4Cu;
        // 0x16fe50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FE54u;
    // 0x16fe54: 0x0  nop
    ctx->pc = 0x16fe54u;
    // NOP
    // 0x16fe58: 0x0  nop
    ctx->pc = 0x16fe58u;
    // NOP
    // 0x16fe5c: 0x0  nop
    ctx->pc = 0x16fe5cu;
    // NOP
    ctx->pc = 0x16fe60u;
}
