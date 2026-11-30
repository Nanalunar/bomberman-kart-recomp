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

// Function: sub_00161780
// Address: 0x161780 - 0x161820
void sub_00161780_0x161780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161780_0x161780");
#endif

    switch (ctx->pc) {
        case 0x1617c0u: goto label_1617c0;
        case 0x1617f0u: goto label_1617f0;
        case 0x1617f8u: goto label_1617f8;
        default: break;
    }

    ctx->pc = 0x161780u;

    // 0x161780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x161780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x161784: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x161784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161788: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x161788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16178c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16178cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161790: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x161790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x161794: 0x248416c0  addiu       $a0, $a0, 0x16C0
    ctx->pc = 0x161794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5824));
    // 0x161798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x161798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16179c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16179cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1617a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1617a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1617a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617a8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1617a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1617acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1617b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617b4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1617b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1617b8: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1617B8u;
    SET_GPR_U32(ctx, 31, 0x1617C0u);
    ctx->pc = 0x1617BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617B8u;
    // 0x1617bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1617B8u, 0x1617C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617C0u;
label_1617c0:
    // 0x1617c0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1617C0u;
    {
        const bool branch_taken_0x1617c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1617c0) {
            ctx->pc = 0x1617F8u;
            goto label_1617f8;
        }
    }
    ctx->pc = 0x1617C8u;
    // 0x1617c8: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x1617c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x1617cc: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x1617ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1617d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1617d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1617d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1617d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1617d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1617dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617e0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1617e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1617e4: 0xac520018  sw          $s2, 0x18($v0)
    ctx->pc = 0x1617e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 18));
    // 0x1617e8: 0xc04accc  jal         func_12B330
    ctx->pc = 0x1617E8u;
    SET_GPR_U32(ctx, 31, 0x1617F0u);
    ctx->pc = 0x1617ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617E8u;
    // 0x1617ec: 0xac50001c  sw          $s0, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x1617E8u, 0x1617F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617F0u;
label_1617f0:
    // 0x1617f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1617F0u;
    {
        const bool branch_taken_0x1617f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1617F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617F0u;
        // 0x1617f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617f0) {
            ctx->pc = 0x1617FCu;
            goto label_1617fc;
        }
    }
    ctx->pc = 0x1617F8u;
label_1617f8:
    // 0x1617f8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1617f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1617fc:
    // 0x1617fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1617fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161800: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x161800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x161804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16180c: 0x3e00008  jr          $ra
    ctx->pc = 0x16180Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16180Cu;
        // 0x161810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16180Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161814u;
    // 0x161814: 0x0  nop
    ctx->pc = 0x161814u;
    // NOP
    // 0x161818: 0x0  nop
    ctx->pc = 0x161818u;
    // NOP
    // 0x16181c: 0x0  nop
    ctx->pc = 0x16181cu;
    // NOP
    ctx->pc = 0x161820u;
}
