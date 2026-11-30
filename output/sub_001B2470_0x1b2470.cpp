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

// Function: sub_001B2470
// Address: 0x1b2470 - 0x1b2790
void sub_001B2470_0x1b2470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2470_0x1b2470");
#endif

    switch (ctx->pc) {
        case 0x1b24b8u: goto label_1b24b8;
        case 0x1b24c0u: goto label_1b24c0;
        case 0x1b24dcu: goto label_1b24dc;
        case 0x1b24f8u: goto label_1b24f8;
        case 0x1b2510u: goto label_1b2510;
        case 0x1b2528u: goto label_1b2528;
        case 0x1b2530u: goto label_1b2530;
        case 0x1b254cu: goto label_1b254c;
        case 0x1b2568u: goto label_1b2568;
        case 0x1b2580u: goto label_1b2580;
        case 0x1b2594u: goto label_1b2594;
        case 0x1b25a4u: goto label_1b25a4;
        case 0x1b25b4u: goto label_1b25b4;
        case 0x1b25e4u: goto label_1b25e4;
        case 0x1b25f0u: goto label_1b25f0;
        case 0x1b2600u: goto label_1b2600;
        case 0x1b2610u: goto label_1b2610;
        case 0x1b2624u: goto label_1b2624;
        case 0x1b2638u: goto label_1b2638;
        case 0x1b2640u: goto label_1b2640;
        case 0x1b2664u: goto label_1b2664;
        case 0x1b2680u: goto label_1b2680;
        case 0x1b26c0u: goto label_1b26c0;
        case 0x1b26d0u: goto label_1b26d0;
        case 0x1b26e4u: goto label_1b26e4;
        case 0x1b26e8u: goto label_1b26e8;
        case 0x1b2714u: goto label_1b2714;
        case 0x1b2754u: goto label_1b2754;
        default: break;
    }

    ctx->pc = 0x1b2470u;

    // 0x1b2470: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b2470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b2474: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b2474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b2478: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b2478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1b247c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b247cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b2480: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b2480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b2484: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b2484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b2488: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b2488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b248c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b248cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b2490: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b2490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b2494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b2494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b2498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b2498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b249c: 0x8ca30214  lw          $v1, 0x214($a1)
    ctx->pc = 0x1b249cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 532)));
    // 0x1b24a0: 0x8ca20218  lw          $v0, 0x218($a1)
    ctx->pc = 0x1b24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 536)));
    // 0x1b24a4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b24a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b24a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b24a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b24ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b24acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b24b0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B24B0u;
    SET_GPR_U32(ctx, 31, 0x1B24B8u);
    ctx->pc = 0x1B24B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24B0u;
    // 0x1b24b4: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B24B0u, 0x1B24B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24B8u;
label_1b24b8:
    // 0x1b24b8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B24B8u;
    SET_GPR_U32(ctx, 31, 0x1B24C0u);
    ctx->pc = 0x1B24BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24B8u;
    // 0x1b24bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B24B8u, 0x1B24C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24C0u;
label_1b24c0:
    // 0x1b24c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b24c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b24c4: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b24c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b24c8: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b24c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b24cc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b24d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b24d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b24d4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B24D4u;
    SET_GPR_U32(ctx, 31, 0x1B24DCu);
    ctx->pc = 0x1B24D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24D4u;
    // 0x1b24d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B24D4u, 0x1B24DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24DCu;
label_1b24dc:
    // 0x1b24dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b24dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b24e0: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b24e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b24e4: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b24e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b24e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b24e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b24ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b24f0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B24F0u;
    SET_GPR_U32(ctx, 31, 0x1B24F8u);
    ctx->pc = 0x1B24F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24F0u;
    // 0x1b24f4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B24F0u, 0x1B24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24F8u;
label_1b24f8:
    // 0x1b24f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b24f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b24fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b24fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2500: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b2500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2504: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b2504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2508: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B2508u;
    SET_GPR_U32(ctx, 31, 0x1B2510u);
    ctx->pc = 0x1B250Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2508u;
    // 0x1b250c: 0x26c40004  addiu       $a0, $s6, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B2508u, 0x1B2510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2510u;
label_1b2510:
    // 0x1b2510: 0x8ec30214  lw          $v1, 0x214($s6)
    ctx->pc = 0x1b2510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b2514: 0x8ec20218  lw          $v0, 0x218($s6)
    ctx->pc = 0x1b2514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b2518: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b2518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b251c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2520: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B2520u;
    SET_GPR_U32(ctx, 31, 0x1B2528u);
    ctx->pc = 0x1B2524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2520u;
    // 0x1b2524: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B2520u, 0x1B2528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2528u;
label_1b2528:
    // 0x1b2528: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B2528u;
    SET_GPR_U32(ctx, 31, 0x1B2530u);
    ctx->pc = 0x1B252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2528u;
    // 0x1b252c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B2528u, 0x1B2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2530u;
label_1b2530:
    // 0x1b2530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b2530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2534: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b2534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b2538: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b2538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b253c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b253cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b2540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2544: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B2544u;
    SET_GPR_U32(ctx, 31, 0x1B254Cu);
    ctx->pc = 0x1B2548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2544u;
    // 0x1b2548: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B2544u, 0x1B254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B254Cu;
label_1b254c:
    // 0x1b254c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b254cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2550: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b2550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b2554: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b2554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b2558: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b2558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b255c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b255cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2560: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B2560u;
    SET_GPR_U32(ctx, 31, 0x1B2568u);
    ctx->pc = 0x1B2564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2560u;
    // 0x1b2564: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B2560u, 0x1B2568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2568u;
label_1b2568:
    // 0x1b2568: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b2568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b256c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b256cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2570: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b2570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2574: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b2574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2578: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B2578u;
    SET_GPR_U32(ctx, 31, 0x1B2580u);
    ctx->pc = 0x1B257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2578u;
    // 0x1b257c: 0x26c40108  addiu       $a0, $s6, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B2578u, 0x1B2580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2580u;
label_1b2580:
    // 0x1b2580: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x1b2580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1b2584: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1b2584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1b2588: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1b2588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b258c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B258Cu;
    SET_GPR_U32(ctx, 31, 0x1B2594u);
    ctx->pc = 0x1B2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B258Cu;
    // 0x1b2590: 0x22180  sll         $a0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B258Cu, 0x1B2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2594u;
label_1b2594:
    // 0x1b2594: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b2598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b259c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B259Cu;
    SET_GPR_U32(ctx, 31, 0x1B25A4u);
    ctx->pc = 0x1B25A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B259Cu;
    // 0x1b25a0: 0x26c60004  addiu       $a2, $s6, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B259Cu, 0x1B25A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25A4u;
label_1b25a4:
    // 0x1b25a4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1b25a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1b25a8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1b25a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b25ac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b25acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b25b0: 0xaec20108  sw          $v0, 0x108($s6)
    ctx->pc = 0x1b25b0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 264), GPR_U32(ctx, 2));
label_1b25b4:
    // 0x1b25b4: 0x2d79021  addu        $s2, $s6, $s7
    ctx->pc = 0x1b25b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x1b25b8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1b25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b25bc: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x1b25bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x1b25c0: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x1b25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1b25c4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b25c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b25c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B25C8u;
    {
        const bool branch_taken_0x1b25c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b25c8) {
            ctx->pc = 0x1B2600u;
            goto label_1b2600;
        }
    }
    ctx->pc = 0x1B25D0u;
    // 0x1b25d0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1b25d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b25d4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b25d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b25d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b25dc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B25DCu;
    SET_GPR_U32(ctx, 31, 0x1B25E4u);
    ctx->pc = 0x1B25E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25DCu;
    // 0x1b25e0: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B25DCu, 0x1B25E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25E4u;
label_1b25e4:
    // 0x1b25e4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1b25e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1b25e8: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1B25E8u;
    SET_GPR_U32(ctx, 31, 0x1B25F0u);
    ctx->pc = 0x1B25ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25E8u;
    // 0x1b25ec: 0x26500008  addiu       $s0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1B25E8u, 0x1B25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25F0u;
label_1b25f0:
    // 0x1b25f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b25f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b25f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b25f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b25f8: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1B25F8u;
    SET_GPR_U32(ctx, 31, 0x1B2600u);
    ctx->pc = 0x1B25FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25F8u;
    // 0x1b25fc: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1B25F8u, 0x1B2600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2600u;
label_1b2600:
    // 0x1b2600: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1b2600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1b2604: 0x2655002c  addiu       $s5, $s2, 0x2C
    ctx->pc = 0x1b2604u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1b2608: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B2608u;
    SET_GPR_U32(ctx, 31, 0x1B2610u);
    ctx->pc = 0x1B260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2608u;
    // 0x1b260c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B2608u, 0x1B2610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2610u;
label_1b2610:
    // 0x1b2610: 0xae420104  sw          $v0, 0x104($s2)
    ctx->pc = 0x1b2610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 2));
    // 0x1b2614: 0x26530104  addiu       $s3, $s2, 0x104
    ctx->pc = 0x1b2614u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x1b2618: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b2618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b261c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1B261Cu;
    {
        const bool branch_taken_0x1b261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B261Cu;
        // 0x1b2620: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b261c) {
            ctx->pc = 0x1B2688u;
            goto label_1b2688;
        }
    }
    ctx->pc = 0x1B2624u;
label_1b2624:
    // 0x1b2624: 0x0  nop
    ctx->pc = 0x1b2624u;
    // NOP
    // 0x1b2628: 0x26540004  addiu       $s4, $s2, 0x4
    ctx->pc = 0x1b2628u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b262c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2630: 0xc044fc0  jal         func_113F00
    ctx->pc = 0x1B2630u;
    SET_GPR_U32(ctx, 31, 0x1B2638u);
    ctx->pc = 0x1B2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2630u;
    // 0x1b2634: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F00u, 0x1B2630u, 0x1B2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2638u;
label_1b2638:
    // 0x1b2638: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B2638u;
    SET_GPR_U32(ctx, 31, 0x1B2640u);
    ctx->pc = 0x1B263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2638u;
    // 0x1b263c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B2638u, 0x1B2640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2640u;
label_1b2640:
    // 0x1b2640: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1b2640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2644: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1b2644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2648: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b2648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b264c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b264cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b2650: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1b2650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2654: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b2654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b2658: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b2658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b265c: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B265Cu;
    SET_GPR_U32(ctx, 31, 0x1B2664u);
    ctx->pc = 0x1B2660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B265Cu;
    // 0x1b2660: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B265Cu, 0x1B2664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2664u;
label_1b2664:
    // 0x1b2664: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b2668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b266c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1b266cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1b2670: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b2670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2674: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b2674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2678: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B2678u;
    SET_GPR_U32(ctx, 31, 0x1B2680u);
    ctx->pc = 0x1B267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2678u;
    // 0x1b267c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B2678u, 0x1B2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2680u;
label_1b2680:
    // 0x1b2680: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b2680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b2684: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b2684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b2688:
    // 0x1b2688: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b2688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b268c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b268cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b2690: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1B2690u;
    {
        const bool branch_taken_0x1b2690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2690) {
            ctx->pc = 0x1B2624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2624;
        }
    }
    ctx->pc = 0x1B2698u;
    // 0x1b2698: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1b2698u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1b269c: 0x2bc20002  slti        $v0, $fp, 0x2
    ctx->pc = 0x1b269cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b26a0: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B26A0u;
    {
        const bool branch_taken_0x1b26a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B26A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26A0u;
        // 0x1b26a4: 0x26f70104  addiu       $s7, $s7, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b26a0) {
            ctx->pc = 0x1B25B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b25b4;
        }
    }
    ctx->pc = 0x1B26A8u;
    // 0x1b26a8: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b26a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b26ac: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b26acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b26b0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b26b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b26b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b26b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b26b8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B26B8u;
    SET_GPR_U32(ctx, 31, 0x1B26C0u);
    ctx->pc = 0x1B26BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B26B8u;
    // 0x1b26bc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B26B8u, 0x1B26C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B26C0u;
label_1b26c0:
    // 0x1b26c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b26c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26c4: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x1b26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1b26c8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B26C8u;
    SET_GPR_U32(ctx, 31, 0x1B26D0u);
    ctx->pc = 0x1B26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B26C8u;
    // 0x1b26cc: 0x221c0  sll         $a0, $v0, 7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B26C8u, 0x1B26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B26D0u;
label_1b26d0:
    // 0x1b26d0: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1b26d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x1b26d4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b26d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b26d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B26DCu;
    {
        const bool branch_taken_0x1b26dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26DCu;
        // 0x1b26e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b26dc) {
            ctx->pc = 0x1B2730u;
            goto label_1b2730;
        }
    }
    ctx->pc = 0x1B26E4u;
label_1b26e4:
    // 0x1b26e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b26e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b26e8:
    // 0x1b26e8: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1b26e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1b26ec: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x1b26ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b26f0: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1b26f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1b26f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b26f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b26f8: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x1b26f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b26fc: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1b26fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1b2700: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1b2700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1b2704: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1b2704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1b2708: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1b2708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1b270c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1B270Cu;
    SET_GPR_U32(ctx, 31, 0x1B2714u);
    ctx->pc = 0x1B2710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B270Cu;
    // 0x1b2710: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1B270Cu, 0x1B2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2714u;
label_1b2714:
    // 0x1b2714: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b2714u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1b2718: 0x2aa20008  slti        $v0, $s5, 0x8
    ctx->pc = 0x1b2718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b271c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B271Cu;
    {
        const bool branch_taken_0x1b271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B271Cu;
        // 0x1b2720: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b271c) {
            ctx->pc = 0x1B26E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b26e8;
        }
    }
    ctx->pc = 0x1B2724u;
    // 0x1b2724: 0x26520090  addiu       $s2, $s2, 0x90
    ctx->pc = 0x1b2724u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x1b2728: 0x26730080  addiu       $s3, $s3, 0x80
    ctx->pc = 0x1b2728u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x1b272c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b272cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1b2730:
    // 0x1b2730: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x1b2730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1b2734: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1b2734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b2738: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B2738u;
    {
        const bool branch_taken_0x1b2738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2738u;
        // 0x1b273c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2738) {
            ctx->pc = 0x1B26E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b26e4;
        }
    }
    ctx->pc = 0x1B2740u;
    // 0x1b2740: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b2740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b2744: 0xaec0020c  sw          $zero, 0x20C($s6)
    ctx->pc = 0x1b2744u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 524), GPR_U32(ctx, 0));
    // 0x1b2748: 0x24842790  addiu       $a0, $a0, 0x2790
    ctx->pc = 0x1b2748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10128));
    // 0x1b274c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B274Cu;
    SET_GPR_U32(ctx, 31, 0x1B2754u);
    ctx->pc = 0x1B2750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B274Cu;
    // 0x1b2750: 0xaec00210  sw          $zero, 0x210($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 528), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B274Cu, 0x1B2754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2754u;
label_1b2754:
    // 0x1b2754: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b2754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b2758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b2758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b275c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b275cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b2760: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b2760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b2764: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b2764u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b2768: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b2768u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b276c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b276cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b2770: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b2770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b2774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b2774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b2778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b277c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b277cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2780: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2780u;
        // 0x1b2784: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2788u;
    // 0x1b2788: 0x0  nop
    ctx->pc = 0x1b2788u;
    // NOP
    // 0x1b278c: 0x0  nop
    ctx->pc = 0x1b278cu;
    // NOP
    ctx->pc = 0x1b2790u;
}
