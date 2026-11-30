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

// Function: sub_00110560
// Address: 0x110560 - 0x110618
void sub_00110560_0x110560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110560_0x110560");
#endif

    ctx->pc = 0x110560u;

    // 0x110560: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x110560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x110564: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x110564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110568: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x110568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x11056c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x11056cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x110570: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x110570u;
    {
        const bool branch_taken_0x110570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110570u;
        // 0x110574: 0x8c880004  lw          $t0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110570) {
            ctx->pc = 0x1105B4u;
            goto label_1105b4;
        }
    }
    ctx->pc = 0x110578u;
    // 0x110578: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x110578u;
    {
        const bool branch_taken_0x110578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110578u;
        // 0x11057c: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110578) {
            ctx->pc = 0x1105C8u;
            goto label_1105c8;
        }
    }
    ctx->pc = 0x110580u;
    // 0x110580: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x110580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x110584: 0x2882ff82  slti        $v0, $a0, -0x7E
    ctx->pc = 0x110584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x110588: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x110588u;
    {
        const bool branch_taken_0x110588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110588) {
            ctx->pc = 0x11058Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110588u;
            // 0x11058c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1105C4u;
            goto label_1105c4;
        }
    }
    ctx->pc = 0x110590u;
    // 0x110590: 0x28820081  slti        $v0, $a0, 0x81
    ctx->pc = 0x110590u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x110594: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x110594u;
    {
        const bool branch_taken_0x110594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110594) {
            ctx->pc = 0x110598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110594u;
            // 0x110598: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1105B4u;
            goto label_1105b4;
        }
    }
    ctx->pc = 0x11059Cu;
    // 0x11059c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x11059cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1105a0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1105A0u;
    {
        const bool branch_taken_0x1105a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1105A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105A0u;
        // 0x1105a4: 0x2487007f  addiu       $a3, $a0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105a0) {
            ctx->pc = 0x1105C0u;
            goto label_1105c0;
        }
    }
    ctx->pc = 0x1105A8u;
    // 0x1105a8: 0x4a30006  bgezl       $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1105A8u;
    {
        const bool branch_taken_0x1105a8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1105a8) {
            ctx->pc = 0x1105ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1105A8u;
            // 0x1105ac: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1105C4u;
            goto label_1105c4;
        }
    }
    ctx->pc = 0x1105B0u;
    // 0x1105b0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1105b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1105b4:
    // 0x1105b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1105B4u;
    {
        const bool branch_taken_0x1105b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1105B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105B4u;
        // 0x1105b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105b4) {
            ctx->pc = 0x1105C4u;
            goto label_1105c4;
        }
    }
    ctx->pc = 0x1105BCu;
    // 0x1105bc: 0x0  nop
    ctx->pc = 0x1105bcu;
    // NOP
label_1105c0:
    // 0x1105c0: 0x529c2  srl         $a1, $a1, 7
    ctx->pc = 0x1105c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
label_1105c4:
    // 0x1105c4: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x1105c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
label_1105c8:
    // 0x1105c8: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x1105c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x1105cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1105ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1105d0: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1105d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1105d4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1105d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1105d8: 0x3c03807f  lui         $v1, 0x807F
    ctx->pc = 0x1105d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32895 << 16));
    // 0x1105dc: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1105dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1105e0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1105e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1105e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1105e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1105e8: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1105e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1105ec: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1105ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1105f0: 0x81fc0  sll         $v1, $t0, 31
    ctx->pc = 0x1105f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 31));
    // 0x1105f4: 0x425c0  sll         $a0, $a0, 23
    ctx->pc = 0x1105f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 23));
    // 0x1105f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1105f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1105fc: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x1105fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x110600: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x110600u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x110604: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x110604u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x110608: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x110608u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11060c: 0x3e00008  jr          $ra
    ctx->pc = 0x11060Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11060Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110614u;
    // 0x110614: 0x0  nop
    ctx->pc = 0x110614u;
    // NOP
    ctx->pc = 0x110618u;
}
