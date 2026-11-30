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

// Function: sub_001A2400
// Address: 0x1a2400 - 0x1a24a0
void sub_001A2400_0x1a2400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2400_0x1a2400");
#endif

    switch (ctx->pc) {
        case 0x1a241cu: goto label_1a241c;
        case 0x1a242cu: goto label_1a242c;
        case 0x1a2434u: goto label_1a2434;
        case 0x1a2468u: goto label_1a2468;
        case 0x1a2474u: goto label_1a2474;
        case 0x1a2488u: goto label_1a2488;
        default: break;
    }

    ctx->pc = 0x1a2400u;

    // 0x1a2400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a2400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a2404: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a2404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a2408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a240c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2410: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a2410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2414: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1A2414u;
    SET_GPR_U32(ctx, 31, 0x1A241Cu);
    ctx->pc = 0x1A2418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2414u;
    // 0x1a2418: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1A2414u, 0x1A241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A241Cu;
label_1a241c:
    // 0x1a241c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A241Cu;
    {
        const bool branch_taken_0x1a241c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a241c) {
            ctx->pc = 0x1A2434u;
            goto label_1a2434;
        }
    }
    ctx->pc = 0x1A2424u;
    // 0x1a2424: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A2424u;
    SET_GPR_U32(ctx, 31, 0x1A242Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A2424u, 0x1A242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A242Cu;
label_1a242c:
    // 0x1a242c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A242Cu;
    {
        const bool branch_taken_0x1a242c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A242Cu;
        // 0x1a2430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a242c) {
            ctx->pc = 0x1A248Cu;
            goto label_1a248c;
        }
    }
    ctx->pc = 0x1A2434u;
label_1a2434:
    // 0x1a2434: 0x9202133e  lbu         $v0, 0x133E($s0)
    ctx->pc = 0x1a2434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4926)));
    // 0x1a2438: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1a2438u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1a243c: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1A243Cu;
    {
        const bool branch_taken_0x1a243c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A243Cu;
        // 0x1a2440: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a243c) {
            ctx->pc = 0x1A2468u;
            goto label_1a2468;
        }
    }
    ctx->pc = 0x1A2444u;
    // 0x1a2444: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a2444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1a2448: 0xa202133e  sb          $v0, 0x133E($s0)
    ctx->pc = 0x1a2448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4926), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a244c: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x1a244cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2450: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1a2450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1a2454: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x1a2454u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a2458: 0x9602001e  lhu         $v0, 0x1E($s0)
    ctx->pc = 0x1a2458u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x1a245c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a245cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a2460: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2460u;
    {
        const bool branch_taken_0x1a2460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2460u;
        // 0x1a2464: 0xa602001e  sh          $v0, 0x1E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2460) {
            ctx->pc = 0x1A2474u;
            goto label_1a2474;
        }
    }
    ctx->pc = 0x1A2468u;
label_1a2468:
    // 0x1a2468: 0xa200133e  sb          $zero, 0x133E($s0)
    ctx->pc = 0x1a2468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4926), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a246c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A246Cu;
    SET_GPR_U32(ctx, 31, 0x1A2474u);
    ctx->pc = 0x1A2470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A246Cu;
    // 0x1a2470: 0x248424a0  addiu       $a0, $a0, 0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A246Cu, 0x1A2474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2474u;
label_1a2474:
    // 0x1a2474: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2478: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a2478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a247c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a247cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2480: 0xc068980  jal         func_1A2600
    ctx->pc = 0x1A2480u;
    SET_GPR_U32(ctx, 31, 0x1A2488u);
    ctx->pc = 0x1A2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2480u;
    // 0x1a2484: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2600u, 0x1A2480u, 0x1A2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2488u;
label_1a2488:
    // 0x1a2488: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a2488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a248c:
    // 0x1a248c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a248cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a2490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2498: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2498u;
        // 0x1a249c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A24A0u;
}
