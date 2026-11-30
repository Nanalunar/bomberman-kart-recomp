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

// Function: sub_001D2460
// Address: 0x1d2460 - 0x1d26e0
void sub_001D2460_0x1d2460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2460_0x1d2460");
#endif

    switch (ctx->pc) {
        case 0x1d2480u: goto label_1d2480;
        case 0x1d2490u: goto label_1d2490;
        case 0x1d2498u: goto label_1d2498;
        case 0x1d24c0u: goto label_1d24c0;
        case 0x1d24d0u: goto label_1d24d0;
        case 0x1d24d8u: goto label_1d24d8;
        case 0x1d24f8u: goto label_1d24f8;
        case 0x1d2500u: goto label_1d2500;
        case 0x1d2520u: goto label_1d2520;
        case 0x1d2528u: goto label_1d2528;
        case 0x1d2544u: goto label_1d2544;
        case 0x1d2550u: goto label_1d2550;
        case 0x1d2560u: goto label_1d2560;
        case 0x1d2568u: goto label_1d2568;
        case 0x1d2580u: goto label_1d2580;
        case 0x1d258cu: goto label_1d258c;
        case 0x1d259cu: goto label_1d259c;
        case 0x1d25b0u: goto label_1d25b0;
        case 0x1d25c4u: goto label_1d25c4;
        case 0x1d25ccu: goto label_1d25cc;
        case 0x1d25e8u: goto label_1d25e8;
        case 0x1d25f8u: goto label_1d25f8;
        case 0x1d2600u: goto label_1d2600;
        case 0x1d261cu: goto label_1d261c;
        case 0x1d2624u: goto label_1d2624;
        case 0x1d262cu: goto label_1d262c;
        case 0x1d2640u: goto label_1d2640;
        case 0x1d2670u: goto label_1d2670;
        case 0x1d269cu: goto label_1d269c;
        case 0x1d26b0u: goto label_1d26b0;
        case 0x1d26bcu: goto label_1d26bc;
        default: break;
    }

    ctx->pc = 0x1d2460u;

    // 0x1d2460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d2460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d2464: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d2464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d2468: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d2468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d246c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d2470: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d2470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2478: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x1D2478u;
    SET_GPR_U32(ctx, 31, 0x1D2480u);
    ctx->pc = 0x1D247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2478u;
    // 0x1d247c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x1D2478u, 0x1D2480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2480u;
label_1d2480:
    // 0x1d2480: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2480u;
    {
        const bool branch_taken_0x1d2480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2480) {
            ctx->pc = 0x1D2490u;
            goto label_1d2490;
        }
    }
    ctx->pc = 0x1D2488u;
    // 0x1d2488: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x1D2488u;
    {
        const bool branch_taken_0x1d2488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2488u;
        // 0x1d248c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2488) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D2490u;
label_1d2490:
    // 0x1d2490: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D2490u;
    SET_GPR_U32(ctx, 31, 0x1D2498u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D2490u, 0x1D2498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2498u;
label_1d2498:
    // 0x1d2498: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x1d2498u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d249c: 0x10200089  beqz        $at, . + 4 + (0x89 << 2)
    ctx->pc = 0x1D249Cu;
    {
        const bool branch_taken_0x1d249c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d249c) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D24A4u;
    // 0x1d24a4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1d24a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1d24a8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d24a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d24ac: 0x24845310  addiu       $a0, $a0, 0x5310
    ctx->pc = 0x1d24acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21264));
    // 0x1d24b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d24b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d24b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d24b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d24b8: 0x600008  jr          $v1
    ctx->pc = 0x1D24B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D24C0u: goto label_1d24c0;
            case 0x1D2550u: goto label_1d2550;
            case 0x1D258Cu: goto label_1d258c;
            case 0x1D25E8u: goto label_1d25e8;
            case 0x1D261Cu: goto label_1d261c;
            case 0x1D26C4u: goto label_1d26c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D24B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D24C0u;
label_1d24c0:
    // 0x1d24c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d24c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d24c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d24c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d24c8: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D24C8u;
    SET_GPR_U32(ctx, 31, 0x1D24D0u);
    ctx->pc = 0x1D24CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D24C8u;
    // 0x1d24cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D24C8u, 0x1D24D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D24D0u;
label_1d24d0:
    // 0x1d24d0: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D24D0u;
    SET_GPR_U32(ctx, 31, 0x1D24D8u);
    ctx->pc = 0x1D24D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D24D0u;
    // 0x1d24d4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D24D0u, 0x1D24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D24D8u;
label_1d24d8:
    // 0x1d24d8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1d24d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d24dc: 0x0  nop
    ctx->pc = 0x1d24dcu;
    // NOP
    // 0x1d24e0: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1D24E0u;
    {
        const bool branch_taken_0x1d24e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D24E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D24E0u;
        // 0x1d24e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d24e0) {
            ctx->pc = 0x1D253Cu;
            goto label_1d253c;
        }
    }
    ctx->pc = 0x1D24E8u;
    // 0x1d24e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d24e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d24ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d24ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d24f0: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D24F0u;
    SET_GPR_U32(ctx, 31, 0x1D24F8u);
    ctx->pc = 0x1D24F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D24F0u;
    // 0x1d24f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D24F0u, 0x1D24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D24F8u;
label_1d24f8:
    // 0x1d24f8: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D24F8u;
    SET_GPR_U32(ctx, 31, 0x1D2500u);
    ctx->pc = 0x1D24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D24F8u;
    // 0x1d24fc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D24F8u, 0x1D2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2500u;
label_1d2500:
    // 0x1d2500: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1d2500u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2504: 0x0  nop
    ctx->pc = 0x1d2504u;
    // NOP
    // 0x1d2508: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1D2508u;
    {
        const bool branch_taken_0x1d2508 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d2508) {
            ctx->pc = 0x1D2538u;
            goto label_1d2538;
        }
    }
    ctx->pc = 0x1D2510u;
    // 0x1d2510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2514: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d2514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d2518: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D2518u;
    SET_GPR_U32(ctx, 31, 0x1D2520u);
    ctx->pc = 0x1D251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2518u;
    // 0x1d251c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D2518u, 0x1D2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2520u;
label_1d2520:
    // 0x1d2520: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D2520u;
    SET_GPR_U32(ctx, 31, 0x1D2528u);
    ctx->pc = 0x1D2524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2520u;
    // 0x1d2524: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D2520u, 0x1D2528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2528u;
label_1d2528:
    // 0x1d2528: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1d2528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d252c: 0x0  nop
    ctx->pc = 0x1d252cu;
    // NOP
    // 0x1d2530: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2530u;
    {
        const bool branch_taken_0x1d2530 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2530u;
        // 0x1d2534: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2530) {
            ctx->pc = 0x1D2548u;
            goto label_1d2548;
        }
    }
    ctx->pc = 0x1D2538u;
label_1d2538:
    // 0x1d2538: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d253c:
    // 0x1d253c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1D253Cu;
    {
        const bool branch_taken_0x1d253c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D253Cu;
        // 0x1d2540: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d253c) {
            ctx->pc = 0x1D26C8u;
            goto label_1d26c8;
        }
    }
    ctx->pc = 0x1D2544u;
label_1d2544:
    // 0x1d2544: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2548:
    // 0x1d2548: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1D2548u;
    {
        const bool branch_taken_0x1d2548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2548) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D2550u;
label_1d2550:
    // 0x1d2550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d2554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2558: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D2558u;
    SET_GPR_U32(ctx, 31, 0x1D2560u);
    ctx->pc = 0x1D255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2558u;
    // 0x1d255c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D2558u, 0x1D2560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2560u;
label_1d2560:
    // 0x1d2560: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D2560u;
    SET_GPR_U32(ctx, 31, 0x1D2568u);
    ctx->pc = 0x1D2564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2560u;
    // 0x1d2564: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D2560u, 0x1D2568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2568u;
label_1d2568:
    // 0x1d2568: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1d2568u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d256c: 0x0  nop
    ctx->pc = 0x1d256cu;
    // NOP
    // 0x1d2570: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2570u;
    {
        const bool branch_taken_0x1d2570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D2574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2570u;
        // 0x1d2574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2570) {
            ctx->pc = 0x1D2584u;
            goto label_1d2584;
        }
    }
    ctx->pc = 0x1D2578u;
    // 0x1d2578: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1D2578u;
    {
        const bool branch_taken_0x1d2578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2578u;
        // 0x1d257c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2578) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D2580u;
label_1d2580:
    // 0x1d2580: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2584:
    // 0x1d2584: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1D2584u;
    {
        const bool branch_taken_0x1d2584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2584) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D258Cu;
label_1d258c:
    // 0x1d258c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d2590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2594: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D2594u;
    SET_GPR_U32(ctx, 31, 0x1D259Cu);
    ctx->pc = 0x1D2598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2594u;
    // 0x1d2598: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D2594u, 0x1D259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D259Cu;
label_1d259c:
    // 0x1d259c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d259cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d25a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d25a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d25a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d25a8: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D25A8u;
    SET_GPR_U32(ctx, 31, 0x1D25B0u);
    ctx->pc = 0x1D25ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D25A8u;
    // 0x1d25ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D25A8u, 0x1D25B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D25B0u;
label_1d25b0:
    // 0x1d25b0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1d25b0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1d25b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d25b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d25b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d25bc: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D25BCu;
    SET_GPR_U32(ctx, 31, 0x1D25C4u);
    ctx->pc = 0x1D25C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D25BCu;
    // 0x1d25c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D25BCu, 0x1D25C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D25C4u;
label_1d25c4:
    // 0x1d25c4: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D25C4u;
    SET_GPR_U32(ctx, 31, 0x1D25CCu);
    ctx->pc = 0x1D25C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D25C4u;
    // 0x1d25c8: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D25C4u, 0x1D25CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D25CCu;
label_1d25cc:
    // 0x1d25cc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1d25ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d25d0: 0x0  nop
    ctx->pc = 0x1d25d0u;
    // NOP
    // 0x1d25d4: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x1D25D4u;
    {
        const bool branch_taken_0x1d25d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D25D4u;
        // 0x1d25d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d25d4) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D25DCu;
    // 0x1d25dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d25dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25e0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1D25E0u;
    {
        const bool branch_taken_0x1d25e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d25e0) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D25E8u;
label_1d25e8:
    // 0x1d25e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d25e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d25ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25f0: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D25F0u;
    SET_GPR_U32(ctx, 31, 0x1D25F8u);
    ctx->pc = 0x1D25F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D25F0u;
    // 0x1d25f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D25F0u, 0x1D25F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D25F8u;
label_1d25f8:
    // 0x1d25f8: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D25F8u;
    SET_GPR_U32(ctx, 31, 0x1D2600u);
    ctx->pc = 0x1D25FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D25F8u;
    // 0x1d25fc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D25F8u, 0x1D2600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2600u;
label_1d2600:
    // 0x1d2600: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1d2600u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2604: 0x0  nop
    ctx->pc = 0x1d2604u;
    // NOP
    // 0x1d2608: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x1D2608u;
    {
        const bool branch_taken_0x1d2608 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2608u;
        // 0x1d260c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2608) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D2610u;
    // 0x1d2610: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2614: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1D2614u;
    {
        const bool branch_taken_0x1d2614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2614) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D261Cu;
label_1d261c:
    // 0x1d261c: 0xc049308  jal         func_124C20
    ctx->pc = 0x1D261Cu;
    SET_GPR_U32(ctx, 31, 0x1D2624u);
    ctx->pc = 0x124C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C20u, 0x1D261Cu, 0x1D2624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2624u;
label_1d2624:
    // 0x1d2624: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x1D2624u;
    SET_GPR_U32(ctx, 31, 0x1D262Cu);
    ctx->pc = 0x1D2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2624u;
    // 0x1d2628: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x1D2624u, 0x1D262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D262Cu;
label_1d262c:
    // 0x1d262c: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1d262cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d2630: 0x2630ffff  addiu       $s0, $s1, -0x1
    ctx->pc = 0x1d2630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1d2634: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1D2634u;
    {
        const bool branch_taken_0x1d2634 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2634u;
        // 0x1d2638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2634) {
            ctx->pc = 0x1D2668u;
            goto label_1d2668;
        }
    }
    ctx->pc = 0x1D263Cu;
    // 0x1d263c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d263cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2640:
    // 0x1d2640: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1d2640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1d2644: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d2644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2648: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2648u;
    {
        const bool branch_taken_0x1d2648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2648) {
            ctx->pc = 0x1D2654u;
            goto label_1d2654;
        }
    }
    ctx->pc = 0x1D2650u;
    // 0x1d2650: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d2650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d2654:
    // 0x1d2654: 0x0  nop
    ctx->pc = 0x1d2654u;
    // NOP
    // 0x1d2658: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d2658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d265c: 0x91182a  slt         $v1, $a0, $s1
    ctx->pc = 0x1d265cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d2660: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D2660u;
    {
        const bool branch_taken_0x1d2660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2660u;
        // 0x1d2664: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2660) {
            ctx->pc = 0x1D2640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2640;
        }
    }
    ctx->pc = 0x1D2668u;
label_1d2668:
    // 0x1d2668: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1D2668u;
    SET_GPR_U32(ctx, 31, 0x1D2670u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1D2668u, 0x1D2670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2670u;
label_1d2670:
    // 0x1d2670: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d2670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2674: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D2674u;
    {
        const bool branch_taken_0x1d2674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d2674) {
            ctx->pc = 0x1D26BCu;
            goto label_1d26bc;
        }
    }
    ctx->pc = 0x1D267Cu;
    // 0x1d267c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d267cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d2680: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2680u;
    {
        const bool branch_taken_0x1d2680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2680u;
        // 0x1d2684: 0x2a010004  slti        $at, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2680) {
            ctx->pc = 0x1D26A0u;
            goto label_1d26a0;
        }
    }
    ctx->pc = 0x1D2688u;
    // 0x1d2688: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d2688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d268c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D268Cu;
    {
        const bool branch_taken_0x1d268c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d268c) {
            ctx->pc = 0x1D269Cu;
            goto label_1d269c;
        }
    }
    ctx->pc = 0x1D2694u;
    // 0x1d2694: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D2694u;
    {
        const bool branch_taken_0x1d2694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2694) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D269Cu;
label_1d269c:
    // 0x1d269c: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x1d269cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_1d26a0:
    // 0x1d26a0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D26A0u;
    {
        const bool branch_taken_0x1d26a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D26A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26A0u;
        // 0x1d26a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d26a0) {
            ctx->pc = 0x1D26B4u;
            goto label_1d26b4;
        }
    }
    ctx->pc = 0x1D26A8u;
    // 0x1d26a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D26A8u;
    {
        const bool branch_taken_0x1d26a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26A8u;
        // 0x1d26ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d26a8) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D26B0u;
label_1d26b0:
    // 0x1d26b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d26b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d26b4:
    // 0x1d26b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D26B4u;
    {
        const bool branch_taken_0x1d26b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d26b4) {
            ctx->pc = 0x1D26C4u;
            goto label_1d26c4;
        }
    }
    ctx->pc = 0x1D26BCu;
label_1d26bc:
    // 0x1d26bc: 0x2001026  xor         $v0, $s0, $zero
    ctx->pc = 0x1d26bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x1d26c0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d26c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d26c4:
    // 0x1d26c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d26c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d26c8:
    // 0x1d26c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d26c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d26cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d26ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d26d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d26d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d26d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D26D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26D4u;
        // 0x1d26d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D26D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D26DCu;
    // 0x1d26dc: 0x0  nop
    ctx->pc = 0x1d26dcu;
    // NOP
    ctx->pc = 0x1d26e0u;
}
