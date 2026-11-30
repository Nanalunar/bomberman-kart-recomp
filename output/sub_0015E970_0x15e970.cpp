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

// Function: sub_0015E970
// Address: 0x15e970 - 0x15ea20
void sub_0015E970_0x15e970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E970_0x15e970");
#endif

    switch (ctx->pc) {
        case 0x15e988u: goto label_15e988;
        case 0x15e994u: goto label_15e994;
        case 0x15e9a4u: goto label_15e9a4;
        case 0x15e9acu: goto label_15e9ac;
        case 0x15e9c8u: goto label_15e9c8;
        case 0x15e9e0u: goto label_15e9e0;
        case 0x15e9ecu: goto label_15e9ec;
        case 0x15ea00u: goto label_15ea00;
        default: break;
    }

    ctx->pc = 0x15e970u;

    // 0x15e970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e974: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15e974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15e978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15e978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15e97c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15e97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e980: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x15E980u;
    SET_GPR_U32(ctx, 31, 0x15E988u);
    ctx->pc = 0x15E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E980u;
    // 0x15e984: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x15E980u, 0x15E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E988u;
label_15e988:
    // 0x15e988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e98c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15E98Cu;
    SET_GPR_U32(ctx, 31, 0x15E994u);
    ctx->pc = 0x15E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E98Cu;
    // 0x15e990: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15E98Cu, 0x15E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E994u;
label_15e994:
    // 0x15e994: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15e994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e998: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x15e998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15e99c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15E99Cu;
    SET_GPR_U32(ctx, 31, 0x15E9A4u);
    ctx->pc = 0x15E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E99Cu;
    // 0x15e9a0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15E99Cu, 0x15E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9A4u;
label_15e9a4:
    // 0x15e9a4: 0xc046650  jal         func_119940
    ctx->pc = 0x15E9A4u;
    SET_GPR_U32(ctx, 31, 0x15E9ACu);
    ctx->pc = 0x15E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9A4u;
    // 0x15e9a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x15E9A4u, 0x15E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9ACu;
label_15e9ac:
    // 0x15e9ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x15e9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x15e9b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15e9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e9b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e9b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x15e9b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x15e9bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15e9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x15e9c0: 0xc047618  jal         func_11D860
    ctx->pc = 0x15E9C0u;
    SET_GPR_U32(ctx, 31, 0x15E9C8u);
    ctx->pc = 0x15E9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9C0u;
    // 0x15e9c4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x15E9C0u, 0x15E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9C8u;
label_15e9c8:
    // 0x15e9c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15e9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e9cc: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x15e9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x15e9d0: 0x26260118  addiu       $a2, $s1, 0x118
    ctx->pc = 0x15e9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
    // 0x15e9d4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x15e9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15e9d8: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x15E9D8u;
    SET_GPR_U32(ctx, 31, 0x15E9E0u);
    ctx->pc = 0x15E9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9D8u;
    // 0x15e9dc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x15E9D8u, 0x15E9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9E0u;
label_15e9e0:
    // 0x15e9e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15e9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e9e4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x15E9E4u;
    SET_GPR_U32(ctx, 31, 0x15E9ECu);
    ctx->pc = 0x15E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9E4u;
    // 0x15e9e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x15E9E4u, 0x15E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9ECu;
label_15e9ec:
    // 0x15e9ec: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x15e9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x15e9f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15e9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15e9f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15e9f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e9f8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x15E9F8u;
    SET_GPR_U32(ctx, 31, 0x15EA00u);
    ctx->pc = 0x15E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9F8u;
    // 0x15e9fc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x15E9F8u, 0x15EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA00u;
label_15ea00:
    // 0x15ea00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15ea00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15ea04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ea08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15ea08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ea0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ea0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ea10: 0x3e00008  jr          $ra
    ctx->pc = 0x15EA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EA10u;
        // 0x15ea14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EA18u;
    // 0x15ea18: 0x0  nop
    ctx->pc = 0x15ea18u;
    // NOP
    // 0x15ea1c: 0x0  nop
    ctx->pc = 0x15ea1cu;
    // NOP
    ctx->pc = 0x15ea20u;
}
