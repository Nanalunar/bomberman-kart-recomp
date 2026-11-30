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

// Function: sub_00161560
// Address: 0x161560 - 0x1615f0
void sub_00161560_0x161560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161560_0x161560");
#endif

    switch (ctx->pc) {
        case 0x1615a0u: goto label_1615a0;
        case 0x1615b4u: goto label_1615b4;
        default: break;
    }

    ctx->pc = 0x161560u;

    // 0x161560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x161560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x161564: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x161564u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x161568: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x161568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16156c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x16156cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x161570: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x161570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x161574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x161574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x161578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16157c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16157cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161580: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x161580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161584: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161588: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x161588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x16158c: 0x24841500  addiu       $a0, $a0, 0x1500
    ctx->pc = 0x16158cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5376));
    // 0x161590: 0x24a51540  addiu       $a1, $a1, 0x1540
    ctx->pc = 0x161590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5440));
    // 0x161594: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x161594u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161598: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x161598u;
    SET_GPR_U32(ctx, 31, 0x1615A0u);
    ctx->pc = 0x16159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161598u;
    // 0x16159c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x161598u, 0x1615A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615A0u;
label_1615a0:
    // 0x1615a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1615a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1615a4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1615A4u;
    {
        const bool branch_taken_0x1615a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1615A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615A4u;
        // 0x1615a8: 0x3404f1fc  ori         $a0, $zero, 0xF1FC (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61948);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1615a4) {
            ctx->pc = 0x1615D0u;
            goto label_1615d0;
        }
    }
    ctx->pc = 0x1615ACu;
    // 0x1615ac: 0xc048030  jal         func_1200C0
    ctx->pc = 0x1615ACu;
    SET_GPR_U32(ctx, 31, 0x1615B4u);
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x1615ACu, 0x1615B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615B4u;
label_1615b4:
    // 0x1615b4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1615b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1615b8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1615b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1615bc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1615bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1615c0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1615c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1615c4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1615c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1615c8: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1615c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x1615cc: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1615ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_1615d0:
    // 0x1615d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1615d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1615d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1615d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1615d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1615d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1615dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1615dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1615e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1615E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1615E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615E0u;
        // 0x1615e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1615E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1615E8u;
    // 0x1615e8: 0x0  nop
    ctx->pc = 0x1615e8u;
    // NOP
    // 0x1615ec: 0x0  nop
    ctx->pc = 0x1615ecu;
    // NOP
    ctx->pc = 0x1615f0u;
}
