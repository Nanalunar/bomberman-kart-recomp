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

// Function: sub_0010D368
// Address: 0x10d368 - 0x10d3b0
void sub_0010D368_0x10d368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D368_0x10d368");
#endif

    switch (ctx->pc) {
        case 0x10d388u: goto label_10d388;
        case 0x10d398u: goto label_10d398;
        default: break;
    }

    ctx->pc = 0x10d368u;

    // 0x10d368: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d36c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d370: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10d370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10d374: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x10d374u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x10d378: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x10d378u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x10d37c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10d380: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x10D380u;
    SET_GPR_U32(ctx, 31, 0x10D388u);
    ctx->pc = 0x10D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D380u;
    // 0x10d384: 0x2610d340  addiu       $s0, $s0, -0x2CC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x10D380u, 0x10D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D388u;
label_10d388:
    // 0x10d388: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10d388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d38c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d390: 0xc040688  jal         func_101A20
    ctx->pc = 0x10D390u;
    SET_GPR_U32(ctx, 31, 0x10D398u);
    ctx->pc = 0x10D394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D390u;
    // 0x10d394: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A20u, 0x10D390u, 0x10D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D398u;
label_10d398:
    // 0x10d398: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10d398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d39c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10d39cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d3a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d3a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d3a4: 0x80406f0  j           func_101BC0
    ctx->pc = 0x10D3A4u;
    ctx->pc = 0x10D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3A4u;
    // 0x10d3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101BC0u;
    sub_00101BC0_0x101bc0(rdram, ctx, runtime); return;
    ctx->pc = 0x10D3ACu;
    // 0x10d3ac: 0x0  nop
    ctx->pc = 0x10d3acu;
    // NOP
    ctx->pc = 0x10d3b0u;
}
