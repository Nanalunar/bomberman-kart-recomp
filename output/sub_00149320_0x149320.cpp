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

// Function: sub_00149320
// Address: 0x149320 - 0x1493b0
void sub_00149320_0x149320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149320_0x149320");
#endif

    switch (ctx->pc) {
        case 0x14935cu: goto label_14935c;
        default: break;
    }

    ctx->pc = 0x149320u;

    // 0x149320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149324: 0x240609a4  addiu       $a2, $zero, 0x9A4
    ctx->pc = 0x149324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2468));
    // 0x149328: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x149328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14932c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14932cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x149334: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x149334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149338: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14933c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14933cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149340: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x149340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149344: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x149344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x149348: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x149348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x14934c: 0x248491e0  addiu       $a0, $a0, -0x6E20
    ctx->pc = 0x14934cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939104));
    // 0x149350: 0x24a59040  addiu       $a1, $a1, -0x6FC0
    ctx->pc = 0x149350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938688));
    // 0x149354: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x149354u;
    SET_GPR_U32(ctx, 31, 0x14935Cu);
    ctx->pc = 0x149358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149354u;
    // 0x149358: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x149354u, 0x14935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14935Cu;
label_14935c:
    // 0x14935c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14935Cu;
    {
        const bool branch_taken_0x14935c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14935c) {
            ctx->pc = 0x149390u;
            goto label_149390;
        }
    }
    ctx->pc = 0x149364u;
    // 0x149364: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x149364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x149368: 0x3c04107e  lui         $a0, 0x107E
    ctx->pc = 0x149368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4222 << 16));
    // 0x14936c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x14936cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x149370: 0x3c05107d  lui         $a1, 0x107D
    ctx->pc = 0x149370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4221 << 16));
    // 0x149374: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x149374u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x149378: 0x34830001  ori         $v1, $a0, 0x1
    ctx->pc = 0x149378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x14937c: 0xac51001c  sw          $s1, 0x1C($v0)
    ctx->pc = 0x14937cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 17));
    // 0x149380: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x149380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x149384: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x149384u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x149388: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x149388u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x14938c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x14938cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_149390:
    // 0x149390: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x149390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14939c: 0x3e00008  jr          $ra
    ctx->pc = 0x14939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1493A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14939Cu;
        // 0x1493a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14939Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1493A4u;
    // 0x1493a4: 0x0  nop
    ctx->pc = 0x1493a4u;
    // NOP
    // 0x1493a8: 0x0  nop
    ctx->pc = 0x1493a8u;
    // NOP
    // 0x1493ac: 0x0  nop
    ctx->pc = 0x1493acu;
    // NOP
    ctx->pc = 0x1493b0u;
}
