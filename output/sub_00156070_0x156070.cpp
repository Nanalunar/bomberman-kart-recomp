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

// Function: sub_00156070
// Address: 0x156070 - 0x156120
void sub_00156070_0x156070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156070_0x156070");
#endif

    switch (ctx->pc) {
        case 0x156088u: goto label_156088;
        case 0x156094u: goto label_156094;
        case 0x1560a4u: goto label_1560a4;
        case 0x1560acu: goto label_1560ac;
        case 0x1560c8u: goto label_1560c8;
        case 0x1560e0u: goto label_1560e0;
        case 0x1560ecu: goto label_1560ec;
        case 0x156100u: goto label_156100;
        default: break;
    }

    ctx->pc = 0x156070u;

    // 0x156070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15607c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15607cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156080: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x156080u;
    SET_GPR_U32(ctx, 31, 0x156088u);
    ctx->pc = 0x156084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156080u;
    // 0x156084: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x156080u, 0x156088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156088u;
label_156088:
    // 0x156088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15608c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15608Cu;
    SET_GPR_U32(ctx, 31, 0x156094u);
    ctx->pc = 0x156090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15608Cu;
    // 0x156090: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15608Cu, 0x156094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156094u;
label_156094:
    // 0x156094: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156098: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x156098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15609c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15609Cu;
    SET_GPR_U32(ctx, 31, 0x1560A4u);
    ctx->pc = 0x1560A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15609Cu;
    // 0x1560a0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15609Cu, 0x1560A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560A4u;
label_1560a4:
    // 0x1560a4: 0xc046650  jal         func_119940
    ctx->pc = 0x1560A4u;
    SET_GPR_U32(ctx, 31, 0x1560ACu);
    ctx->pc = 0x1560A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1560A4u;
    // 0x1560a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1560A4u, 0x1560ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560ACu;
label_1560ac:
    // 0x1560ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1560acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1560b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1560b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1560b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1560b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1560b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1560b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1560bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1560bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1560c0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1560C0u;
    SET_GPR_U32(ctx, 31, 0x1560C8u);
    ctx->pc = 0x1560C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1560C0u;
    // 0x1560c4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1560C0u, 0x1560C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560C8u;
label_1560c8:
    // 0x1560c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1560c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1560cc: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x1560ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1560d0: 0x26262ce4  addiu       $a2, $s1, 0x2CE4
    ctx->pc = 0x1560d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 11492));
    // 0x1560d4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1560d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1560d8: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1560D8u;
    SET_GPR_U32(ctx, 31, 0x1560E0u);
    ctx->pc = 0x1560DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1560D8u;
    // 0x1560dc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1560D8u, 0x1560E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560E0u;
label_1560e0:
    // 0x1560e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1560e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1560e4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1560E4u;
    SET_GPR_U32(ctx, 31, 0x1560ECu);
    ctx->pc = 0x1560E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1560E4u;
    // 0x1560e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1560E4u, 0x1560ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560ECu;
label_1560ec:
    // 0x1560ec: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1560ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1560f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1560f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1560f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1560f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1560f8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1560F8u;
    SET_GPR_U32(ctx, 31, 0x156100u);
    ctx->pc = 0x1560FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1560F8u;
    // 0x1560fc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1560F8u, 0x156100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156100u;
label_156100:
    // 0x156100: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x156100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156104: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x156104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x156108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15610c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15610cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156110: 0x3e00008  jr          $ra
    ctx->pc = 0x156110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156110u;
        // 0x156114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156118u;
    // 0x156118: 0x0  nop
    ctx->pc = 0x156118u;
    // NOP
    // 0x15611c: 0x0  nop
    ctx->pc = 0x15611cu;
    // NOP
    ctx->pc = 0x156120u;
}
