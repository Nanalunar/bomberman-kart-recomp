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

// Function: sub_00195730
// Address: 0x195730 - 0x195800
void sub_00195730_0x195730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195730_0x195730");
#endif

    switch (ctx->pc) {
        case 0x195784u: goto label_195784;
        case 0x1957b4u: goto label_1957b4;
        default: break;
    }

    ctx->pc = 0x195730u;

    // 0x195730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x195730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x195734: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x195734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x195738: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x195738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19573c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19573cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x195740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x195740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x195744: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x195744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x195748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x195748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19574c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19574cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195750: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195754: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x195754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195758: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x195758u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19575c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19575cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195760: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x195760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x195764: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x195764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x195768: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x195768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19576c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x19576cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x195770: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x195770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x195774: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x195774u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x195778: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x195778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19577c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19577Cu;
    {
        const bool branch_taken_0x19577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19577Cu;
        // 0x195780: 0xa023d93b  sb          $v1, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19577c) {
            ctx->pc = 0x1957C8u;
            goto label_1957c8;
        }
    }
    ctx->pc = 0x195784u;
label_195784:
    // 0x195784: 0x86420012  lh          $v0, 0x12($s2)
    ctx->pc = 0x195784u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x195788: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x195788u;
    {
        const bool branch_taken_0x195788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195788) {
            ctx->pc = 0x1957B8u;
            goto label_1957b8;
        }
    }
    ctx->pc = 0x195790u;
    // 0x195790: 0x8642000e  lh          $v0, 0xE($s2)
    ctx->pc = 0x195790u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x195794: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x195794u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x195798: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x195798u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19579c: 0x86460002  lh          $a2, 0x2($s2)
    ctx->pc = 0x19579cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1957a0: 0x8649000c  lh          $t1, 0xC($s2)
    ctx->pc = 0x1957a0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1957a4: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1957a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1957a8: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1957a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1957ac: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1957ACu;
    SET_GPR_U32(ctx, 31, 0x1957B4u);
    ctx->pc = 0x1957B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1957ACu;
    // 0x1957b0: 0x8443f  dsra32      $t0, $t0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1957ACu, 0x1957B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1957B4u;
label_1957b4:
    // 0x1957b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1957b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1957b8:
    // 0x1957b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1957b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1957bc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1957bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1957c0: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x1957c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x1957c4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1957c4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1957c8:
    // 0x1957c8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1957c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1957cc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1957ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1957d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1957d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1957d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1957d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1957d8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1957d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1957dc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1957DCu;
    {
        const bool branch_taken_0x1957dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1957dc) {
            ctx->pc = 0x195784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195784;
        }
    }
    ctx->pc = 0x1957E4u;
    // 0x1957e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1957e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1957e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1957e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1957ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1957f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1957f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1957f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1957f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1957f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1957F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1957FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1957F8u;
        // 0x1957fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1957F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195800u;
}
