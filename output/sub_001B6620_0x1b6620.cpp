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

// Function: sub_001B6620
// Address: 0x1b6620 - 0x1b6940
void sub_001B6620_0x1b6620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6620_0x1b6620");
#endif

    switch (ctx->pc) {
        case 0x1b6670u: goto label_1b6670;
        case 0x1b6678u: goto label_1b6678;
        case 0x1b6694u: goto label_1b6694;
        case 0x1b66b0u: goto label_1b66b0;
        case 0x1b66c8u: goto label_1b66c8;
        case 0x1b66e0u: goto label_1b66e0;
        case 0x1b66e8u: goto label_1b66e8;
        case 0x1b6704u: goto label_1b6704;
        case 0x1b6720u: goto label_1b6720;
        case 0x1b6738u: goto label_1b6738;
        case 0x1b674cu: goto label_1b674c;
        case 0x1b675cu: goto label_1b675c;
        case 0x1b676cu: goto label_1b676c;
        case 0x1b679cu: goto label_1b679c;
        case 0x1b67a8u: goto label_1b67a8;
        case 0x1b67b8u: goto label_1b67b8;
        case 0x1b67c8u: goto label_1b67c8;
        case 0x1b67dcu: goto label_1b67dc;
        case 0x1b67f0u: goto label_1b67f0;
        case 0x1b67f8u: goto label_1b67f8;
        case 0x1b681cu: goto label_1b681c;
        case 0x1b6838u: goto label_1b6838;
        case 0x1b6878u: goto label_1b6878;
        case 0x1b6888u: goto label_1b6888;
        case 0x1b689cu: goto label_1b689c;
        case 0x1b68a0u: goto label_1b68a0;
        case 0x1b68ccu: goto label_1b68cc;
        case 0x1b690cu: goto label_1b690c;
        default: break;
    }

    ctx->pc = 0x1b6620u;

    // 0x1b6620: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b6620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b6624: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b6624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b6628: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b6628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1b662c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b6630: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b6630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b6634: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b6634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b6638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b6638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b663c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b6640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b6644: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b664c: 0xaca0021c  sw          $zero, 0x21C($a1)
    ctx->pc = 0x1b664cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 540), GPR_U32(ctx, 0));
    // 0x1b6650: 0xaca0021c  sw          $zero, 0x21C($a1)
    ctx->pc = 0x1b6650u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 540), GPR_U32(ctx, 0));
    // 0x1b6654: 0x8ca30214  lw          $v1, 0x214($a1)
    ctx->pc = 0x1b6654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 532)));
    // 0x1b6658: 0x8ca20218  lw          $v0, 0x218($a1)
    ctx->pc = 0x1b6658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 536)));
    // 0x1b665c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b665cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b6660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6664: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b6664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6668: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B6668u;
    SET_GPR_U32(ctx, 31, 0x1B6670u);
    ctx->pc = 0x1B666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6668u;
    // 0x1b666c: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B6668u, 0x1B6670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6670u;
label_1b6670:
    // 0x1b6670: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B6670u;
    SET_GPR_U32(ctx, 31, 0x1B6678u);
    ctx->pc = 0x1B6674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6670u;
    // 0x1b6674: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B6670u, 0x1B6678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6678u;
label_1b6678:
    // 0x1b6678: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b6678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b667c: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b667cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b6680: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b6680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b6684: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b6684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b6688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b668c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B668Cu;
    SET_GPR_U32(ctx, 31, 0x1B6694u);
    ctx->pc = 0x1B6690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B668Cu;
    // 0x1b6690: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B668Cu, 0x1B6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6694u;
label_1b6694:
    // 0x1b6694: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6698: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b669c: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b669cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b66a0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b66a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b66a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b66a8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B66A8u;
    SET_GPR_U32(ctx, 31, 0x1B66B0u);
    ctx->pc = 0x1B66ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66A8u;
    // 0x1b66ac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B66A8u, 0x1B66B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66B0u;
label_1b66b0:
    // 0x1b66b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b66b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b66b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b66b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b66bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66c0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B66C0u;
    SET_GPR_U32(ctx, 31, 0x1B66C8u);
    ctx->pc = 0x1B66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66C0u;
    // 0x1b66c4: 0x26c40004  addiu       $a0, $s6, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B66C0u, 0x1B66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66C8u;
label_1b66c8:
    // 0x1b66c8: 0x8ec30214  lw          $v1, 0x214($s6)
    ctx->pc = 0x1b66c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b66cc: 0x8ec20218  lw          $v0, 0x218($s6)
    ctx->pc = 0x1b66ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b66d0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b66d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b66d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b66d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b66d8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B66D8u;
    SET_GPR_U32(ctx, 31, 0x1B66E0u);
    ctx->pc = 0x1B66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66D8u;
    // 0x1b66dc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B66D8u, 0x1B66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66E0u;
label_1b66e0:
    // 0x1b66e0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B66E0u;
    SET_GPR_U32(ctx, 31, 0x1B66E8u);
    ctx->pc = 0x1B66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66E0u;
    // 0x1b66e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B66E0u, 0x1B66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66E8u;
label_1b66e8:
    // 0x1b66e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b66e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66ec: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b66ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b66f0: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b66f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b66f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b66f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b66f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b66fc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B66FCu;
    SET_GPR_U32(ctx, 31, 0x1B6704u);
    ctx->pc = 0x1B6700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66FCu;
    // 0x1b6700: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B66FCu, 0x1B6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6704u;
label_1b6704:
    // 0x1b6704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6708: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b6708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b670c: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b670cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b6710: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b6710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b6714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6718: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B6718u;
    SET_GPR_U32(ctx, 31, 0x1B6720u);
    ctx->pc = 0x1B671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6718u;
    // 0x1b671c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B6718u, 0x1B6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6720u;
label_1b6720:
    // 0x1b6720: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b6720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6724: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b6724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6728: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b6728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b672c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b672cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6730: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B6730u;
    SET_GPR_U32(ctx, 31, 0x1B6738u);
    ctx->pc = 0x1B6734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6730u;
    // 0x1b6734: 0x26c40108  addiu       $a0, $s6, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B6730u, 0x1B6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6738u;
label_1b6738:
    // 0x1b6738: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x1b6738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1b673c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1b673cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1b6740: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1b6740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b6744: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B6744u;
    SET_GPR_U32(ctx, 31, 0x1B674Cu);
    ctx->pc = 0x1B6748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6744u;
    // 0x1b6748: 0x22180  sll         $a0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B6744u, 0x1B674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B674Cu;
label_1b674c:
    // 0x1b674c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6754: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B6754u;
    SET_GPR_U32(ctx, 31, 0x1B675Cu);
    ctx->pc = 0x1B6758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6754u;
    // 0x1b6758: 0x26c60004  addiu       $a2, $s6, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B6754u, 0x1B675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B675Cu;
label_1b675c:
    // 0x1b675c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1b675cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1b6760: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1b6760u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6764: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b6764u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6768: 0xaec20108  sw          $v0, 0x108($s6)
    ctx->pc = 0x1b6768u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 264), GPR_U32(ctx, 2));
label_1b676c:
    // 0x1b676c: 0x2d79021  addu        $s2, $s6, $s7
    ctx->pc = 0x1b676cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x1b6770: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1b6770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b6774: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x1b6774u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x1b6778: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x1b6778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1b677c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b677cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b6780: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B6780u;
    {
        const bool branch_taken_0x1b6780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6780) {
            ctx->pc = 0x1B67B8u;
            goto label_1b67b8;
        }
    }
    ctx->pc = 0x1B6788u;
    // 0x1b6788: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1b6788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b678c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b678cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6790: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b6790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b6794: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B6794u;
    SET_GPR_U32(ctx, 31, 0x1B679Cu);
    ctx->pc = 0x1B6798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6794u;
    // 0x1b6798: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B6794u, 0x1B679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B679Cu;
label_1b679c:
    // 0x1b679c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1b679cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1b67a0: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1B67A0u;
    SET_GPR_U32(ctx, 31, 0x1B67A8u);
    ctx->pc = 0x1B67A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67A0u;
    // 0x1b67a4: 0x26500008  addiu       $s0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1B67A0u, 0x1B67A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67A8u;
label_1b67a8:
    // 0x1b67a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b67a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b67ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b67acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b67b0: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1B67B0u;
    SET_GPR_U32(ctx, 31, 0x1B67B8u);
    ctx->pc = 0x1B67B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67B0u;
    // 0x1b67b4: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1B67B0u, 0x1B67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67B8u;
label_1b67b8:
    // 0x1b67b8: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1b67b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1b67bc: 0x2655002c  addiu       $s5, $s2, 0x2C
    ctx->pc = 0x1b67bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1b67c0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B67C0u;
    SET_GPR_U32(ctx, 31, 0x1B67C8u);
    ctx->pc = 0x1B67C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67C0u;
    // 0x1b67c4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B67C0u, 0x1B67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67C8u;
label_1b67c8:
    // 0x1b67c8: 0xae420104  sw          $v0, 0x104($s2)
    ctx->pc = 0x1b67c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 2));
    // 0x1b67cc: 0x26530104  addiu       $s3, $s2, 0x104
    ctx->pc = 0x1b67ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x1b67d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b67d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b67d4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1B67D4u;
    {
        const bool branch_taken_0x1b67d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67D4u;
        // 0x1b67d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67d4) {
            ctx->pc = 0x1B6840u;
            goto label_1b6840;
        }
    }
    ctx->pc = 0x1B67DCu;
label_1b67dc:
    // 0x1b67dc: 0x0  nop
    ctx->pc = 0x1b67dcu;
    // NOP
    // 0x1b67e0: 0x26540004  addiu       $s4, $s2, 0x4
    ctx->pc = 0x1b67e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b67e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b67e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b67e8: 0xc044fc0  jal         func_113F00
    ctx->pc = 0x1B67E8u;
    SET_GPR_U32(ctx, 31, 0x1B67F0u);
    ctx->pc = 0x1B67ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67E8u;
    // 0x1b67ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F00u, 0x1B67E8u, 0x1B67F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67F0u;
label_1b67f0:
    // 0x1b67f0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B67F0u;
    SET_GPR_U32(ctx, 31, 0x1B67F8u);
    ctx->pc = 0x1B67F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67F0u;
    // 0x1b67f4: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B67F0u, 0x1B67F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67F8u;
label_1b67f8:
    // 0x1b67f8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1b67f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b67fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1b67fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6800: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b6800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b6804: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b6804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b6808: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1b6808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b680c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b680cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b6810: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b6810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6814: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B6814u;
    SET_GPR_U32(ctx, 31, 0x1B681Cu);
    ctx->pc = 0x1B6818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6814u;
    // 0x1b6818: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B6814u, 0x1B681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B681Cu;
label_1b681c:
    // 0x1b681c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b681cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6824: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1b6824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1b6828: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b6828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b682c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b682cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6830: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B6830u;
    SET_GPR_U32(ctx, 31, 0x1B6838u);
    ctx->pc = 0x1B6834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6830u;
    // 0x1b6834: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B6830u, 0x1B6838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6838u;
label_1b6838:
    // 0x1b6838: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b6838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b683c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b683cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b6840:
    // 0x1b6840: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b6840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b6844: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b6844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b6848: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1B6848u;
    {
        const bool branch_taken_0x1b6848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6848) {
            ctx->pc = 0x1B67DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b67dc;
        }
    }
    ctx->pc = 0x1B6850u;
    // 0x1b6850: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1b6850u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1b6854: 0x2bc20002  slti        $v0, $fp, 0x2
    ctx->pc = 0x1b6854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b6858: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B6858u;
    {
        const bool branch_taken_0x1b6858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6858u;
        // 0x1b685c: 0x26f70104  addiu       $s7, $s7, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6858) {
            ctx->pc = 0x1B676Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b676c;
        }
    }
    ctx->pc = 0x1B6860u;
    // 0x1b6860: 0x8ec20214  lw          $v0, 0x214($s6)
    ctx->pc = 0x1b6860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1b6864: 0x8ec30218  lw          $v1, 0x218($s6)
    ctx->pc = 0x1b6864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 536)));
    // 0x1b6868: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b6868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b686c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6870: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B6870u;
    SET_GPR_U32(ctx, 31, 0x1B6878u);
    ctx->pc = 0x1B6874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6870u;
    // 0x1b6874: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B6870u, 0x1B6878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6878u;
label_1b6878:
    // 0x1b6878: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b687c: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x1b687cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1b6880: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B6880u;
    SET_GPR_U32(ctx, 31, 0x1B6888u);
    ctx->pc = 0x1B6884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6880u;
    // 0x1b6884: 0x221c0  sll         $a0, $v0, 7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B6880u, 0x1B6888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6888u;
label_1b6888:
    // 0x1b6888: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1b6888u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x1b688c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b688cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6890: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b6890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6894: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B6894u;
    {
        const bool branch_taken_0x1b6894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6894u;
        // 0x1b6898: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6894) {
            ctx->pc = 0x1B68E8u;
            goto label_1b68e8;
        }
    }
    ctx->pc = 0x1B689Cu;
label_1b689c:
    // 0x1b689c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b689cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b68a0:
    // 0x1b68a0: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1b68a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1b68a4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x1b68a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b68a8: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1b68a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1b68ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b68acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b68b0: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x1b68b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b68b4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1b68b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1b68b8: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1b68b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1b68bc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1b68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1b68c0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1b68c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1b68c4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1B68C4u;
    SET_GPR_U32(ctx, 31, 0x1B68CCu);
    ctx->pc = 0x1B68C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B68C4u;
    // 0x1b68c8: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1B68C4u, 0x1B68CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68CCu;
label_1b68cc:
    // 0x1b68cc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b68ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1b68d0: 0x2aa20008  slti        $v0, $s5, 0x8
    ctx->pc = 0x1b68d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b68d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B68D4u;
    {
        const bool branch_taken_0x1b68d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68D4u;
        // 0x1b68d8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b68d4) {
            ctx->pc = 0x1B68A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b68a0;
        }
    }
    ctx->pc = 0x1B68DCu;
    // 0x1b68dc: 0x26520090  addiu       $s2, $s2, 0x90
    ctx->pc = 0x1b68dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x1b68e0: 0x26730080  addiu       $s3, $s3, 0x80
    ctx->pc = 0x1b68e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x1b68e4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b68e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1b68e8:
    // 0x1b68e8: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x1b68e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1b68ec: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1b68ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b68f0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B68F0u;
    {
        const bool branch_taken_0x1b68f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68F0u;
        // 0x1b68f4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b68f0) {
            ctx->pc = 0x1B689Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b689c;
        }
    }
    ctx->pc = 0x1B68F8u;
    // 0x1b68f8: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b68f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b68fc: 0xaec0020c  sw          $zero, 0x20C($s6)
    ctx->pc = 0x1b68fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 524), GPR_U32(ctx, 0));
    // 0x1b6900: 0x24846940  addiu       $a0, $a0, 0x6940
    ctx->pc = 0x1b6900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26944));
    // 0x1b6904: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B6904u;
    SET_GPR_U32(ctx, 31, 0x1B690Cu);
    ctx->pc = 0x1B6908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6904u;
    // 0x1b6908: 0xaec00210  sw          $zero, 0x210($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 528), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B6904u, 0x1B690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B690Cu;
label_1b690c:
    // 0x1b690c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b6910: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b6910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6914: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b6914u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b6918: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b6918u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b691c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b691cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6920: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b6920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6924: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b6924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6928: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b6928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b692c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b692cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6934: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6938: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6938u;
        // 0x1b693c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6940u;
}
