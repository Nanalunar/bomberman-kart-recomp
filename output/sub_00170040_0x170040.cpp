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

// Function: sub_00170040
// Address: 0x170040 - 0x170120
void sub_00170040_0x170040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170040_0x170040");
#endif

    switch (ctx->pc) {
        case 0x170068u: goto label_170068;
        case 0x17007cu: goto label_17007c;
        case 0x170084u: goto label_170084;
        case 0x1700a4u: goto label_1700a4;
        default: break;
    }

    ctx->pc = 0x170040u;

    // 0x170040: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x170040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x170044: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x170044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x170048: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x170048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17004c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17004cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x170050: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x170050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170054: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x170054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x170058: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x170058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17005c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x170060: 0xc051b90  jal         func_146E40
    ctx->pc = 0x170060u;
    SET_GPR_U32(ctx, 31, 0x170068u);
    ctx->pc = 0x170064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170060u;
    // 0x170064: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x170060u, 0x170068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170068u;
label_170068:
    // 0x170068: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x170068u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17006c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17006cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170070: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x170070u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x170074: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x170074u;
    {
        const bool branch_taken_0x170074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170074u;
        // 0x170078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170074) {
            ctx->pc = 0x1700CCu;
            goto label_1700cc;
        }
    }
    ctx->pc = 0x17007Cu;
label_17007c:
    // 0x17007c: 0xc04920c  jal         func_124830
    ctx->pc = 0x17007Cu;
    SET_GPR_U32(ctx, 31, 0x170084u);
    ctx->pc = 0x170080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17007Cu;
    // 0x170080: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x17007Cu, 0x170084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170084u;
label_170084:
    // 0x170084: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x170084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x170088: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x170088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x17008c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17008cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x170090: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x170090u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x170094: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x170094u;
    {
        const bool branch_taken_0x170094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x170094) {
            ctx->pc = 0x1700ECu;
            goto label_1700ec;
        }
    }
    ctx->pc = 0x17009Cu;
    // 0x17009c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17009Cu;
    SET_GPR_U32(ctx, 31, 0x1700A4u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17009Cu, 0x1700A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1700A4u;
label_1700a4:
    // 0x1700a4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1700a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1700a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1700A8u;
    {
        const bool branch_taken_0x1700a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1700a8) {
            ctx->pc = 0x1700BCu;
            goto label_1700bc;
        }
    }
    ctx->pc = 0x1700B0u;
    // 0x1700b0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1700b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1700b4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1700b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1700b8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1700b8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1700bc:
    // 0x1700bc: 0x0  nop
    ctx->pc = 0x1700bcu;
    // NOP
    // 0x1700c0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1700c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1700c4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1700c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1700c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1700c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1700cc:
    // 0x1700cc: 0x0  nop
    ctx->pc = 0x1700ccu;
    // NOP
    // 0x1700d0: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1700d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1700d4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1700d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1700d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1700d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1700dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1700dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1700e0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1700e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1700e4: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1700E4u;
    {
        const bool branch_taken_0x1700e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1700e4) {
            ctx->pc = 0x17007Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17007c;
        }
    }
    ctx->pc = 0x1700ECu;
label_1700ec:
    // 0x1700ec: 0x0  nop
    ctx->pc = 0x1700ecu;
    // NOP
    // 0x1700f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1700f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1700f4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1700f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1700f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1700f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1700fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1700fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x170100: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x170100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x170104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170108: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17010c: 0x3e00008  jr          $ra
    ctx->pc = 0x17010Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17010Cu;
        // 0x170110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17010Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170114u;
    // 0x170114: 0x0  nop
    ctx->pc = 0x170114u;
    // NOP
    // 0x170118: 0x0  nop
    ctx->pc = 0x170118u;
    // NOP
    // 0x17011c: 0x0  nop
    ctx->pc = 0x17011cu;
    // NOP
    ctx->pc = 0x170120u;
}
