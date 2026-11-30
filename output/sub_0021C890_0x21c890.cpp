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

// Function: sub_0021C890
// Address: 0x21c890 - 0x21c9c0
void sub_0021C890_0x21c890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C890_0x21c890");
#endif

    switch (ctx->pc) {
        case 0x21c8acu: goto label_21c8ac;
        case 0x21c8b8u: goto label_21c8b8;
        case 0x21c8c4u: goto label_21c8c4;
        case 0x21c904u: goto label_21c904;
        case 0x21c950u: goto label_21c950;
        case 0x21c970u: goto label_21c970;
        case 0x21c99cu: goto label_21c99c;
        default: break;
    }

    ctx->pc = 0x21c890u;

    // 0x21c890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c894: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c89c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c8a0: 0x8f8494f8  lw          $a0, -0x6B08($gp)
    ctx->pc = 0x21c8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939896)));
    // 0x21c8a4: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21C8A4u;
    SET_GPR_U32(ctx, 31, 0x21C8ACu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21C8A4u, 0x21C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8ACu;
label_21c8ac:
    // 0x21c8ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21c8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c8b0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x21C8B0u;
    {
        const bool branch_taken_0x21c8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8b0) {
            ctx->pc = 0x21C930u;
            goto label_21c930;
        }
    }
    ctx->pc = 0x21C8B8u;
label_21c8b8:
    // 0x21c8b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21c8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c8bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21C8BCu;
    {
        const bool branch_taken_0x21c8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8bc) {
            ctx->pc = 0x21C910u;
            goto label_21c910;
        }
    }
    ctx->pc = 0x21C8C4u;
label_21c8c4:
    // 0x21c8c4: 0x0  nop
    ctx->pc = 0x21c8c4u;
    // NOP
    // 0x21c8c8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21c8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c8cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c8ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c8d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c8d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c8dc: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21c8e0: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21c8e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c8e8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21c8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21c8ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c8ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c8f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c8f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c8f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x21c8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c8fc: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21C8FCu;
    SET_GPR_U32(ctx, 31, 0x21C904u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21C8FCu, 0x21C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C904u;
label_21c904:
    // 0x21c904: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21c904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21c908: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21c908u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c90c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21c90cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21c910:
    // 0x21c910: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21c910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21c914: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c914u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c918: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21c918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21c91c: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x21C91Cu;
    {
        const bool branch_taken_0x21c91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c91c) {
            ctx->pc = 0x21C8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c8c4;
        }
    }
    ctx->pc = 0x21C924u;
    // 0x21c924: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21c924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c928: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21c928u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c92c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21c92cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21c930:
    // 0x21c930: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c934: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c934u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c938: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21c938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21c93c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x21C93Cu;
    {
        const bool branch_taken_0x21c93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c93c) {
            ctx->pc = 0x21C8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c8b8;
        }
    }
    ctx->pc = 0x21C944u;
    // 0x21c944: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21c944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c948: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21C948u;
    {
        const bool branch_taken_0x21c948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c948) {
            ctx->pc = 0x21C97Cu;
            goto label_21c97c;
        }
    }
    ctx->pc = 0x21C950u;
label_21c950:
    // 0x21c950: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c954: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c954u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c958: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c95c: 0x27829500  addiu       $v0, $gp, -0x6B00
    ctx->pc = 0x21c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21c960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c964: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x21c964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c968: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21C968u;
    SET_GPR_U32(ctx, 31, 0x21C970u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21C968u, 0x21C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C970u;
label_21c970:
    // 0x21c970: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21c970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c974: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21c974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c978: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21c978u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21c97c:
    // 0x21c97c: 0x0  nop
    ctx->pc = 0x21c97cu;
    // NOP
    // 0x21c980: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c984: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c984u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c988: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21c988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21c98c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21C98Cu;
    {
        const bool branch_taken_0x21c98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c98c) {
            ctx->pc = 0x21C950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c950;
        }
    }
    ctx->pc = 0x21C994u;
    // 0x21c994: 0xc087198  jal         func_21C660
    ctx->pc = 0x21C994u;
    SET_GPR_U32(ctx, 31, 0x21C99Cu);
    ctx->pc = 0x21C660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C660u, 0x21C994u, 0x21C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C99Cu;
label_21c99c:
    // 0x21c99c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21c99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c9a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c9a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c9a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c9a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21c9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21c9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x21C9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C9B4u;
    // 0x21c9b4: 0x0  nop
    ctx->pc = 0x21c9b4u;
    // NOP
    // 0x21c9b8: 0x0  nop
    ctx->pc = 0x21c9b8u;
    // NOP
    // 0x21c9bc: 0x0  nop
    ctx->pc = 0x21c9bcu;
    // NOP
    ctx->pc = 0x21c9c0u;
}
