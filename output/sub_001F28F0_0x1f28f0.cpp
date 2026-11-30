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

// Function: sub_001F28F0
// Address: 0x1f28f0 - 0x1f29a0
void sub_001F28F0_0x1f28f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F28F0_0x1f28f0");
#endif

    switch (ctx->pc) {
        case 0x1f2908u: goto label_1f2908;
        case 0x1f2914u: goto label_1f2914;
        case 0x1f2924u: goto label_1f2924;
        case 0x1f292cu: goto label_1f292c;
        case 0x1f2948u: goto label_1f2948;
        case 0x1f2960u: goto label_1f2960;
        case 0x1f296cu: goto label_1f296c;
        case 0x1f2980u: goto label_1f2980;
        default: break;
    }

    ctx->pc = 0x1f28f0u;

    // 0x1f28f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f28f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f28f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f28f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f28f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f28f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f28fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f28fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2900: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F2900u;
    SET_GPR_U32(ctx, 31, 0x1F2908u);
    ctx->pc = 0x1F2904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2900u;
    // 0x1f2904: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F2900u, 0x1F2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2908u;
label_1f2908:
    // 0x1f2908: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f2908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f290c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F290Cu;
    SET_GPR_U32(ctx, 31, 0x1F2914u);
    ctx->pc = 0x1F2910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F290Cu;
    // 0x1f2910: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F290Cu, 0x1F2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2914u;
label_1f2914:
    // 0x1f2914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f2914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2918: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f2918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f291c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F291Cu;
    SET_GPR_U32(ctx, 31, 0x1F2924u);
    ctx->pc = 0x1F2920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F291Cu;
    // 0x1f2920: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F291Cu, 0x1F2924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2924u;
label_1f2924:
    // 0x1f2924: 0xc046650  jal         func_119940
    ctx->pc = 0x1F2924u;
    SET_GPR_U32(ctx, 31, 0x1F292Cu);
    ctx->pc = 0x1F2928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2924u;
    // 0x1f2928: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F2924u, 0x1F292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F292Cu;
label_1f292c:
    // 0x1f292c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f292cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f2930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f2930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2938: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f2938u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f293c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f293cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f2940: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F2940u;
    SET_GPR_U32(ctx, 31, 0x1F2948u);
    ctx->pc = 0x1F2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2940u;
    // 0x1f2944: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F2940u, 0x1F2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2948u;
label_1f2948:
    // 0x1f2948: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1f2948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f294c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f294cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2950: 0x8e280840  lw          $t0, 0x840($s1)
    ctx->pc = 0x1f2950u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2112)));
    // 0x1f2954: 0x26260848  addiu       $a2, $s1, 0x848
    ctx->pc = 0x1f2954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2120));
    // 0x1f2958: 0xc050d50  jal         func_143540
    ctx->pc = 0x1F2958u;
    SET_GPR_U32(ctx, 31, 0x1F2960u);
    ctx->pc = 0x1F295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2958u;
    // 0x1f295c: 0x26270e48  addiu       $a3, $s1, 0xE48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 3656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1F2958u, 0x1F2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2960u;
label_1f2960:
    // 0x1f2960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2964: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F2964u;
    SET_GPR_U32(ctx, 31, 0x1F296Cu);
    ctx->pc = 0x1F2968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2964u;
    // 0x1f2968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F2964u, 0x1F296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F296Cu;
label_1f296c:
    // 0x1f296c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f296cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f2970: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f2970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f2974: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f2974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2978: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F2978u;
    SET_GPR_U32(ctx, 31, 0x1F2980u);
    ctx->pc = 0x1F297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2978u;
    // 0x1f297c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F2978u, 0x1F2980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2980u;
label_1f2980:
    // 0x1f2980: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2984: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f2984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f298c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f298cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2990: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2990u;
        // 0x1f2994: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2998u;
    // 0x1f2998: 0x0  nop
    ctx->pc = 0x1f2998u;
    // NOP
    // 0x1f299c: 0x0  nop
    ctx->pc = 0x1f299cu;
    // NOP
    ctx->pc = 0x1f29a0u;
}
