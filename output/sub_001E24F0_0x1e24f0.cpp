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

// Function: sub_001E24F0
// Address: 0x1e24f0 - 0x1e2800
void sub_001E24F0_0x1e24f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E24F0_0x1e24f0");
#endif

    switch (ctx->pc) {
        case 0x1e2520u: goto label_1e2520;
        case 0x1e2560u: goto label_1e2560;
        case 0x1e2584u: goto label_1e2584;
        case 0x1e2590u: goto label_1e2590;
        case 0x1e2598u: goto label_1e2598;
        case 0x1e25b0u: goto label_1e25b0;
        case 0x1e25d0u: goto label_1e25d0;
        case 0x1e261cu: goto label_1e261c;
        case 0x1e2624u: goto label_1e2624;
        case 0x1e2634u: goto label_1e2634;
        case 0x1e264cu: goto label_1e264c;
        case 0x1e2678u: goto label_1e2678;
        case 0x1e2680u: goto label_1e2680;
        case 0x1e2688u: goto label_1e2688;
        case 0x1e2698u: goto label_1e2698;
        case 0x1e26a0u: goto label_1e26a0;
        case 0x1e26c4u: goto label_1e26c4;
        case 0x1e26d8u: goto label_1e26d8;
        case 0x1e26f4u: goto label_1e26f4;
        case 0x1e2700u: goto label_1e2700;
        case 0x1e272cu: goto label_1e272c;
        case 0x1e2734u: goto label_1e2734;
        case 0x1e273cu: goto label_1e273c;
        case 0x1e274cu: goto label_1e274c;
        case 0x1e2760u: goto label_1e2760;
        case 0x1e2768u: goto label_1e2768;
        case 0x1e278cu: goto label_1e278c;
        case 0x1e27a4u: goto label_1e27a4;
        default: break;
    }

    ctx->pc = 0x1e24f0u;

    // 0x1e24f0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1e24f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1e24f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e24f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e24f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e24f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e24fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e24fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e2500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e2500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e2504: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e2504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e2508: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e2508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e250c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1e250cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2510: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1e2510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e2514: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1e2514u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1e2518: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e2518u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e251c: 0x24c6b070  addiu       $a2, $a2, -0x4F90
    ctx->pc = 0x1e251cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946928));
label_1e2520:
    // 0x1e2520: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1e2520u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2524: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e2524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1e2528: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1e2528u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1e252c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e252cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1e2530: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1e2530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1e2534: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1e2534u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1e2538: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E2538u;
    {
        const bool branch_taken_0x1e2538 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1E253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2538u;
        // 0x1e253c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2538) {
            ctx->pc = 0x1E2520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2520;
        }
    }
    ctx->pc = 0x1E2540u;
    // 0x1e2540: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1e2540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1e2544: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e2544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2548: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e2548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e254c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e254cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e2550: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1e2550u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1e2554: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e2554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e2558: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E2558u;
    SET_GPR_U32(ctx, 31, 0x1E2560u);
    ctx->pc = 0x1E255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2558u;
    // 0x1e255c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E2558u, 0x1E2560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2560u;
label_1e2560:
    // 0x1e2560: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e2560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e2564: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2568: 0xae221d64  sw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e2568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7524), GPR_U32(ctx, 2));
    // 0x1e256c: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e256cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e2570: 0x28410200  slti        $at, $v0, 0x200
    ctx->pc = 0x1e2570u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x1e2574: 0x14200021  bnez        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E2574u;
    {
        const bool branch_taken_0x1e2574 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2574u;
        // 0x1e2578: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2574) {
            ctx->pc = 0x1E25FCu;
            goto label_1e25fc;
        }
    }
    ctx->pc = 0x1E257Cu;
    // 0x1e257c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E257Cu;
    SET_GPR_U32(ctx, 31, 0x1E2584u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E257Cu, 0x1E2584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2584u;
label_1e2584:
    // 0x1e2584: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e2584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e2588: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E2588u;
    {
        const bool branch_taken_0x1e2588 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2588) {
            ctx->pc = 0x1E25DCu;
            goto label_1e25dc;
        }
    }
    ctx->pc = 0x1E2590u;
label_1e2590:
    // 0x1e2590: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E2590u;
    SET_GPR_U32(ctx, 31, 0x1E2598u);
    ctx->pc = 0x1E2594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2590u;
    // 0x1e2594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E2590u, 0x1E2598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2598u;
label_1e2598:
    // 0x1e2598: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e2598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e259c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e259cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e25a0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E25A0u;
    {
        const bool branch_taken_0x1e25a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25A0u;
        // 0x1e25a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e25a0) {
            ctx->pc = 0x1E25C8u;
            goto label_1e25c8;
        }
    }
    ctx->pc = 0x1E25A8u;
    // 0x1e25a8: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E25A8u;
    SET_GPR_U32(ctx, 31, 0x1E25B0u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E25A8u, 0x1E25B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E25B0u;
label_1e25b0:
    // 0x1e25b0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1e25b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e25b4: 0x0  nop
    ctx->pc = 0x1e25b4u;
    // NOP
    // 0x1e25b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E25B8u;
    {
        const bool branch_taken_0x1e25b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e25b8) {
            ctx->pc = 0x1E25C8u;
            goto label_1e25c8;
        }
    }
    ctx->pc = 0x1E25C0u;
    // 0x1e25c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e25c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e25c4: 0xae320030  sw          $s2, 0x30($s1)
    ctx->pc = 0x1e25c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
label_1e25c8:
    // 0x1e25c8: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E25C8u;
    SET_GPR_U32(ctx, 31, 0x1E25D0u);
    ctx->pc = 0x1E25CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E25C8u;
    // 0x1e25cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E25C8u, 0x1E25D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E25D0u;
label_1e25d0:
    // 0x1e25d0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1e25d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e25d4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E25D4u;
    {
        const bool branch_taken_0x1e25d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e25d4) {
            ctx->pc = 0x1E2590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2590;
        }
    }
    ctx->pc = 0x1E25DCu;
label_1e25dc:
    // 0x1e25dc: 0x0  nop
    ctx->pc = 0x1e25dcu;
    // NOP
    // 0x1e25e0: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
    // 0x1e25e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e25e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e25e8: 0xae221d6c  sw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e25e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7532), GPR_U32(ctx, 2));
    // 0x1e25ec: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e25ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
    // 0x1e25f0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1e25f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1e25f4: 0xae221d6c  sw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e25f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7532), GPR_U32(ctx, 2));
    // 0x1e25f8: 0xae201d64  sw          $zero, 0x1D64($s1)
    ctx->pc = 0x1e25f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7524), GPR_U32(ctx, 0));
label_1e25fc:
    // 0x1e25fc: 0x8e231d68  lw          $v1, 0x1D68($s1)
    ctx->pc = 0x1e25fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7528)));
    // 0x1e2600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2604: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E2604u;
    {
        const bool branch_taken_0x1e2604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e2604) {
            ctx->pc = 0x1E26D8u;
            goto label_1e26d8;
        }
    }
    ctx->pc = 0x1E260Cu;
    // 0x1e260c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E260Cu;
    {
        const bool branch_taken_0x1e260c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e260c) {
            ctx->pc = 0x1E261Cu;
            goto label_1e261c;
        }
    }
    ctx->pc = 0x1E2614u;
    // 0x1e2614: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1E2614u;
    {
        const bool branch_taken_0x1e2614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2614u;
        // 0x1e2618: 0x8e221d6c  lw          $v0, 0x1D6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2614) {
            ctx->pc = 0x1E26DCu;
            goto label_1e26dc;
        }
    }
    ctx->pc = 0x1E261Cu;
label_1e261c:
    // 0x1e261c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E261Cu;
    SET_GPR_U32(ctx, 31, 0x1E2624u);
    ctx->pc = 0x1E2620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E261Cu;
    // 0x1e2620: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E261Cu, 0x1E2624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2624u;
label_1e2624:
    // 0x1e2624: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e2624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2628: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e2628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e262c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E262Cu;
    SET_GPR_U32(ctx, 31, 0x1E2634u);
    ctx->pc = 0x1E2630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E262Cu;
    // 0x1e2630: 0x26260020  addiu       $a2, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E262Cu, 0x1E2634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2634u;
label_1e2634:
    // 0x1e2634: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x1e2634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2638: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e2638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e263c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e263cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2640: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1e2640u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1e2644: 0xc046102  jal         func_118408
    ctx->pc = 0x1E2644u;
    SET_GPR_U32(ctx, 31, 0x1E264Cu);
    ctx->pc = 0x1E2648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2644u;
    // 0x1e2648: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1E2644u, 0x1E264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E264Cu;
label_1e264c:
    // 0x1e264c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1e264cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1e2650: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2654: 0x0  nop
    ctx->pc = 0x1e2654u;
    // NOP
    // 0x1e2658: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x1e2658u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e265c: 0x0  nop
    ctx->pc = 0x1e265cu;
    // NOP
    // 0x1e2660: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2660u;
    {
        const bool branch_taken_0x1e2660 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2660u;
        // 0x1e2664: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2660) {
            ctx->pc = 0x1E2680u;
            goto label_1e2680;
        }
    }
    ctx->pc = 0x1E2668u;
    // 0x1e2668: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e2668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e266c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1e266cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1e2670: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2670u;
    SET_GPR_U32(ctx, 31, 0x1E2678u);
    ctx->pc = 0x1E2674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2670u;
    // 0x1e2674: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2670u, 0x1E2678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2678u;
label_1e2678:
    // 0x1e2678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2678u;
    {
        const bool branch_taken_0x1e2678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2678u;
        // 0x1e267c: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2678) {
            ctx->pc = 0x1E268Cu;
            goto label_1e268c;
        }
    }
    ctx->pc = 0x1E2680u;
label_1e2680:
    // 0x1e2680: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2680u;
    SET_GPR_U32(ctx, 31, 0x1E2688u);
    ctx->pc = 0x1E2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2680u;
    // 0x1e2684: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2680u, 0x1E2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2688u;
label_1e2688:
    // 0x1e2688: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x1e2688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_1e268c:
    // 0x1e268c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1e268cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e2690: 0xc04604a  jal         func_118128
    ctx->pc = 0x1E2690u;
    SET_GPR_U32(ctx, 31, 0x1E2698u);
    ctx->pc = 0x1E2694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2690u;
    // 0x1e2694: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1E2690u, 0x1E2698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2698u;
label_1e2698:
    // 0x1e2698: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E2698u;
    SET_GPR_U32(ctx, 31, 0x1E26A0u);
    ctx->pc = 0x1E269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2698u;
    // 0x1e269c: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E2698u, 0x1E26A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E26A0u;
label_1e26a0:
    // 0x1e26a0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1e26a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1e26a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e26a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e26a8: 0x0  nop
    ctx->pc = 0x1e26a8u;
    // NOP
    // 0x1e26ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1e26acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e26b0: 0x0  nop
    ctx->pc = 0x1e26b0u;
    // NOP
    // 0x1e26b4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1E26B4u;
    {
        const bool branch_taken_0x1e26b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26B4u;
        // 0x1e26b8: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e26b4) {
            ctx->pc = 0x1E26D8u;
            goto label_1e26d8;
        }
    }
    ctx->pc = 0x1E26BCu;
    // 0x1e26bc: 0xc046102  jal         func_118408
    ctx->pc = 0x1E26BCu;
    SET_GPR_U32(ctx, 31, 0x1E26C4u);
    ctx->pc = 0x1E26C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E26BCu;
    // 0x1e26c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1E26BCu, 0x1E26C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E26C4u;
label_1e26c4:
    // 0x1e26c4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1e26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1e26c8: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x1e26c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1e26cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e26ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e26d0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E26D0u;
    SET_GPR_U32(ctx, 31, 0x1E26D8u);
    ctx->pc = 0x1E26D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E26D0u;
    // 0x1e26d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E26D0u, 0x1E26D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E26D8u;
label_1e26d8:
    // 0x1e26d8: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e26d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
label_1e26dc:
    // 0x1e26dc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e26dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e26e0: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x1e26e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1e26e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e26e8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e26e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e26ec: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E26ECu;
    SET_GPR_U32(ctx, 31, 0x1E26F4u);
    ctx->pc = 0x1E26F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E26ECu;
    // 0x1e26f0: 0x24450080  addiu       $a1, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E26ECu, 0x1E26F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E26F4u;
label_1e26f4:
    // 0x1e26f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e26f8: 0xc046102  jal         func_118408
    ctx->pc = 0x1E26F8u;
    SET_GPR_U32(ctx, 31, 0x1E2700u);
    ctx->pc = 0x1E26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E26F8u;
    // 0x1e26fc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1E26F8u, 0x1E2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2700u;
label_1e2700:
    // 0x1e2700: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1e2700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1e2704: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2708: 0x0  nop
    ctx->pc = 0x1e2708u;
    // NOP
    // 0x1e270c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x1e270cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2710: 0x0  nop
    ctx->pc = 0x1e2710u;
    // NOP
    // 0x1e2714: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2714u;
    {
        const bool branch_taken_0x1e2714 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2714u;
        // 0x1e2718: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2714) {
            ctx->pc = 0x1E2734u;
            goto label_1e2734;
        }
    }
    ctx->pc = 0x1E271Cu;
    // 0x1e271c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e271cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e2720: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1e2720u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1e2724: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2724u;
    SET_GPR_U32(ctx, 31, 0x1E272Cu);
    ctx->pc = 0x1E2728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2724u;
    // 0x1e2728: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2724u, 0x1E272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E272Cu;
label_1e272c:
    // 0x1e272c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E272Cu;
    {
        const bool branch_taken_0x1e272c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E272Cu;
        // 0x1e2730: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e272c) {
            ctx->pc = 0x1E2740u;
            goto label_1e2740;
        }
    }
    ctx->pc = 0x1E2734u;
label_1e2734:
    // 0x1e2734: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2734u;
    SET_GPR_U32(ctx, 31, 0x1E273Cu);
    ctx->pc = 0x1E2738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2734u;
    // 0x1e2738: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2734u, 0x1E273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E273Cu;
label_1e273c:
    // 0x1e273c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1e273cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1e2740:
    // 0x1e2740: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1e2740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e2744: 0xc04604a  jal         func_118128
    ctx->pc = 0x1E2744u;
    SET_GPR_U32(ctx, 31, 0x1E274Cu);
    ctx->pc = 0x1E2748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2744u;
    // 0x1e2748: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1E2744u, 0x1E274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E274Cu;
label_1e274c:
    // 0x1e274c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1e274cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1e2750: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e2750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e2754: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2758: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2758u;
    SET_GPR_U32(ctx, 31, 0x1E2760u);
    ctx->pc = 0x1E275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2758u;
    // 0x1e275c: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2758u, 0x1E2760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2760u;
label_1e2760:
    // 0x1e2760: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E2760u;
    SET_GPR_U32(ctx, 31, 0x1E2768u);
    ctx->pc = 0x1E2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2760u;
    // 0x1e2764: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E2760u, 0x1E2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2768u;
label_1e2768:
    // 0x1e2768: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e2768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e276c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e276cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2770: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e2770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e2774: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1e2774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e2778: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e2778u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e277c: 0x0  nop
    ctx->pc = 0x1e277cu;
    // NOP
    // 0x1e2780: 0x0  nop
    ctx->pc = 0x1e2780u;
    // NOP
    // 0x1e2784: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2784u;
    SET_GPR_U32(ctx, 31, 0x1E278Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2784u, 0x1E278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E278Cu;
label_1e278c:
    // 0x1e278c: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e278cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e2790: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1e2790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2794: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e2794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e2798: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1e2798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e279c: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E279Cu;
    SET_GPR_U32(ctx, 31, 0x1E27A4u);
    ctx->pc = 0x1E27A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E279Cu;
    // 0x1e27a0: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E279Cu, 0x1E27A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27A4u;
label_1e27a4:
    // 0x1e27a4: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x1e27a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e27a8: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1e27a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e27ac: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x1e27acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e27b0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e27b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e27b4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e27b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e27b8: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e27b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e27bc: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x1e27bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e27c0: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x1e27c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e27c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e27c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e27c8: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e27c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e27cc: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x1e27ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e27d0: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x1e27d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e27d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e27d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e27d8: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e27d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e27dc: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x1e27dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
    // 0x1e27e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e27e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e27e4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e27e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e27e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e27e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e27ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e27ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e27f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e27f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e27f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E27F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27F4u;
        // 0x1e27f8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E27F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E27FCu;
    // 0x1e27fc: 0x0  nop
    ctx->pc = 0x1e27fcu;
    // NOP
    ctx->pc = 0x1e2800u;
}
