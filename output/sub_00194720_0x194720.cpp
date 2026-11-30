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

// Function: sub_00194720
// Address: 0x194720 - 0x1947f0
void sub_00194720_0x194720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194720_0x194720");
#endif

    switch (ctx->pc) {
        case 0x194774u: goto label_194774;
        case 0x194798u: goto label_194798;
        default: break;
    }

    ctx->pc = 0x194720u;

    // 0x194720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194724: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x194724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x194728: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x194728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19472c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19472cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194730: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x194730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x194734: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x194734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x194738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x194738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19473c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19473cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194740: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x194740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x194744: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194748: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x194748u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19474c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19474cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194750: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194754: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x194754u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x194758: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19475c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x19475cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x194760: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194764: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x194764u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x194768: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19476c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19476Cu;
    {
        const bool branch_taken_0x19476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19476Cu;
        // 0x194770: 0xa023d93b  sb          $v1, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19476c) {
            ctx->pc = 0x1947B0u;
            goto label_1947b0;
        }
    }
    ctx->pc = 0x194774u;
label_194774:
    // 0x194774: 0x862a0008  lh          $t2, 0x8($s1)
    ctx->pc = 0x194774u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x194778: 0x19400008  blez        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x194778u;
    {
        const bool branch_taken_0x194778 = (GPR_S64(ctx, 10) <= 0);
        if (branch_taken_0x194778) {
            ctx->pc = 0x19479Cu;
            goto label_19479c;
        }
    }
    ctx->pc = 0x194780u;
    // 0x194780: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x194780u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x194784: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x194784u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x194788: 0x86260002  lh          $a2, 0x2($s1)
    ctx->pc = 0x194788u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x19478c: 0x8629000a  lh          $t1, 0xA($s1)
    ctx->pc = 0x19478cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x194790: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x194790u;
    SET_GPR_U32(ctx, 31, 0x194798u);
    ctx->pc = 0x194794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194790u;
    // 0x194794: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x194790u, 0x194798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194798u;
label_194798:
    // 0x194798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x194798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19479c:
    // 0x19479c: 0x0  nop
    ctx->pc = 0x19479cu;
    // NOP
    // 0x1947a0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1947a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1947a4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1947a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1947a8: 0x2631000e  addiu       $s1, $s1, 0xE
    ctx->pc = 0x1947a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x1947ac: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1947acu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1947b0:
    // 0x1947b0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1947b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1947b4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1947b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1947b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1947b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1947bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1947bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1947c0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1947c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1947c4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1947C4u;
    {
        const bool branch_taken_0x1947c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1947c4) {
            ctx->pc = 0x194774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194774;
        }
    }
    ctx->pc = 0x1947CCu;
    // 0x1947cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1947ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1947d0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1947d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1947d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1947d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1947d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1947dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1947dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1947e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1947E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1947E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947E0u;
        // 0x1947e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1947E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1947E8u;
    // 0x1947e8: 0x0  nop
    ctx->pc = 0x1947e8u;
    // NOP
    // 0x1947ec: 0x0  nop
    ctx->pc = 0x1947ecu;
    // NOP
    ctx->pc = 0x1947f0u;
}
