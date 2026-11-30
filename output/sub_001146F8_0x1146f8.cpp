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

// Function: sub_001146F8
// Address: 0x1146f8 - 0x1147c0
void sub_001146F8_0x1146f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001146F8_0x1146f8");
#endif

    switch (ctx->pc) {
        case 0x114778u: goto label_114778;
        default: break;
    }

    ctx->pc = 0x1146f8u;

    // 0x1146f8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1146f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1146fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x114700: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x114700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x114704: 0xad200024  sw          $zero, 0x24($t1)
    ctx->pc = 0x114704u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 36), GPR_U32(ctx, 0));
    // 0x114708: 0x24a40010  addiu       $a0, $a1, 0x10
    ctx->pc = 0x114708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x11470c: 0xad260018  sw          $a2, 0x18($t1)
    ctx->pc = 0x11470cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 6));
    // 0x114710: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x114710u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114714: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x114714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x114718: 0x252c00e0  addiu       $t4, $t1, 0xE0
    ctx->pc = 0x114718u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 224));
    // 0x11471c: 0xad270010  sw          $a3, 0x10($t1)
    ctx->pc = 0x11471cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 7));
    // 0x114720: 0x252b00c0  addiu       $t3, $t1, 0xC0
    ctx->pc = 0x114720u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 192));
    // 0x114724: 0xad22002c  sw          $v0, 0x2C($t1)
    ctx->pc = 0x114724u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 44), GPR_U32(ctx, 2));
    // 0x114728: 0x252a00a0  addiu       $t2, $t1, 0xA0
    ctx->pc = 0x114728u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 160));
    // 0x11472c: 0xad280014  sw          $t0, 0x14($t1)
    ctx->pc = 0x11472cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 8));
    // 0x114730: 0x25270060  addiu       $a3, $t1, 0x60
    ctx->pc = 0x114730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x114734: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x114734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x114738: 0x25280080  addiu       $t0, $t1, 0x80
    ctx->pc = 0x114738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 128));
    // 0x11473c: 0xad25001c  sw          $a1, 0x1C($t1)
    ctx->pc = 0x11473cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 5));
    // 0x114740: 0x25260040  addiu       $a2, $t1, 0x40
    ctx->pc = 0x114740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x114744: 0xad220028  sw          $v0, 0x28($t1)
    ctx->pc = 0x114744u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 40), GPR_U32(ctx, 2));
    // 0x114748: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x114748u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11474c: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x11474cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x114750: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x114750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x114754: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x114754u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x114758: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x114758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11475c: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x11475cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x114760: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x114760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x114764: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x114764u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x114768: 0xad220038  sw          $v0, 0x38($t1)
    ctx->pc = 0x114768u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 56), GPR_U32(ctx, 2));
    // 0x11476c: 0xad230030  sw          $v1, 0x30($t1)
    ctx->pc = 0x11476cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 48), GPR_U32(ctx, 3));
    // 0x114770: 0xad240034  sw          $a0, 0x34($t1)
    ctx->pc = 0x114770u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 52), GPR_U32(ctx, 4));
    // 0x114774: 0x0  nop
    ctx->pc = 0x114774u;
    // NOP
label_114778:
    // 0x114778: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x114778u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x11477c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x11477cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x114780: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x114780u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x114784: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x114784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x114788: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x114788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x11478c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x11478cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x114790: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x114790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x114794: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x114794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x114798: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x114798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x11479c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x11479cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1147a0: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x1147a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x1147a4: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1147a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1147a8: 0x5a1fff3  bgez        $t5, . + 4 + (-0xD << 2)
    ctx->pc = 0x1147A8u;
    {
        const bool branch_taken_0x1147a8 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1147ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147A8u;
        // 0x1147ac: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147a8) {
            ctx->pc = 0x114778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114778;
        }
    }
    ctx->pc = 0x1147B0u;
    // 0x1147b0: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x1147b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1147b4: 0x1c21021  addu        $v0, $t6, $v0
    ctx->pc = 0x1147b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1147b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1147B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1147BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147B8u;
        // 0x1147bc: 0xad22003c  sw          $v0, 0x3C($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1147B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1147C0u;
}
