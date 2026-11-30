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

// Function: sub_0021CBB0
// Address: 0x21cbb0 - 0x21ccb0
void sub_0021CBB0_0x21cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CBB0_0x21cbb0");
#endif

    switch (ctx->pc) {
        case 0x21cbc8u: goto label_21cbc8;
        case 0x21cbd4u: goto label_21cbd4;
        case 0x21cbf8u: goto label_21cbf8;
        case 0x21cc1cu: goto label_21cc1c;
        case 0x21cc48u: goto label_21cc48;
        case 0x21cc68u: goto label_21cc68;
        case 0x21cc94u: goto label_21cc94;
        default: break;
    }

    ctx->pc = 0x21cbb0u;

    // 0x21cbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21cbb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21cbb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21cbbc: 0x8f8494f8  lw          $a0, -0x6B08($gp)
    ctx->pc = 0x21cbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939896)));
    // 0x21cbc0: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CBC0u;
    SET_GPR_U32(ctx, 31, 0x21CBC8u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CBC0u, 0x21CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBC8u;
label_21cbc8:
    // 0x21cbc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21cbc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cbcc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21CBCCu;
    {
        const bool branch_taken_0x21cbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cbcc) {
            ctx->pc = 0x21CC28u;
            goto label_21cc28;
        }
    }
    ctx->pc = 0x21CBD4u;
label_21cbd4:
    // 0x21cbd4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cbd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cbd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cbdc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21cbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21cbe0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21cbe4: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21cbe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cbec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x21cbecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21cbf0: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CBF0u;
    SET_GPR_U32(ctx, 31, 0x21CBF8u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CBF0u, 0x21CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBF8u;
label_21cbf8:
    // 0x21cbf8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cbfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cbfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cc00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21cc04: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21cc08: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21cc0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cc10: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x21cc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21cc14: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CC14u;
    SET_GPR_U32(ctx, 31, 0x21CC1Cu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CC14u, 0x21CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC1Cu;
label_21cc1c:
    // 0x21cc1c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21cc20: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21cc20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cc24: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21cc24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21cc28:
    // 0x21cc28: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cc2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cc2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cc30: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21cc30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21cc34: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x21CC34u;
    {
        const bool branch_taken_0x21cc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cc34) {
            ctx->pc = 0x21CBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21cbd4;
        }
    }
    ctx->pc = 0x21CC3Cu;
    // 0x21cc3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21cc3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21CC40u;
    {
        const bool branch_taken_0x21cc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cc40) {
            ctx->pc = 0x21CC74u;
            goto label_21cc74;
        }
    }
    ctx->pc = 0x21CC48u;
label_21cc48:
    // 0x21cc48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cc4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cc4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cc50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21cc54: 0x27829500  addiu       $v0, $gp, -0x6B00
    ctx->pc = 0x21cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21cc58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cc5c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x21cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21cc60: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CC60u;
    SET_GPR_U32(ctx, 31, 0x21CC68u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CC60u, 0x21CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC68u;
label_21cc68:
    // 0x21cc68: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21cc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21cc6c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21cc6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cc70: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21cc70u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21cc74:
    // 0x21cc74: 0x0  nop
    ctx->pc = 0x21cc74u;
    // NOP
    // 0x21cc78: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cc7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cc7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cc80: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21cc80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21cc84: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21CC84u;
    {
        const bool branch_taken_0x21cc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cc84) {
            ctx->pc = 0x21CC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21cc48;
        }
    }
    ctx->pc = 0x21CC8Cu;
    // 0x21cc8c: 0xc087198  jal         func_21C660
    ctx->pc = 0x21CC8Cu;
    SET_GPR_U32(ctx, 31, 0x21CC94u);
    ctx->pc = 0x21C660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C660u, 0x21CC8Cu, 0x21CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC94u;
label_21cc94:
    // 0x21cc94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21cc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cc98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cc9c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21cc9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21cca0: 0x3e00008  jr          $ra
    ctx->pc = 0x21CCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CCA8u;
    // 0x21cca8: 0x0  nop
    ctx->pc = 0x21cca8u;
    // NOP
    // 0x21ccac: 0x0  nop
    ctx->pc = 0x21ccacu;
    // NOP
    ctx->pc = 0x21ccb0u;
}
