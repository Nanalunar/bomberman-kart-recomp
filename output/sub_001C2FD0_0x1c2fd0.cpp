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

// Function: sub_001C2FD0
// Address: 0x1c2fd0 - 0x1c33d0
void sub_001C2FD0_0x1c2fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2FD0_0x1c2fd0");
#endif

    switch (ctx->pc) {
        case 0x1c300cu: goto label_1c300c;
        case 0x1c3020u: goto label_1c3020;
        case 0x1c304cu: goto label_1c304c;
        case 0x1c3054u: goto label_1c3054;
        case 0x1c3074u: goto label_1c3074;
        case 0x1c307cu: goto label_1c307c;
        case 0x1c3098u: goto label_1c3098;
        case 0x1c30ccu: goto label_1c30cc;
        case 0x1c30d0u: goto label_1c30d0;
        case 0x1c317cu: goto label_1c317c;
        case 0x1c32bcu: goto label_1c32bc;
        case 0x1c3340u: goto label_1c3340;
        case 0x1c3398u: goto label_1c3398;
        case 0x1c33a8u: goto label_1c33a8;
        default: break;
    }

    ctx->pc = 0x1c2fd0u;

    // 0x1c2fd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c2fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c2fd4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c2fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1c2fd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c2fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c2fdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c2fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c2fe0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c2fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c2fe4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c2fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c2fe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c2fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c2fec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c2fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c2ff0: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c2ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c2ff4: 0x8cb202f0  lw          $s2, 0x2F0($a1)
    ctx->pc = 0x1c2ff4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c2ff8: 0x8cb302f4  lw          $s3, 0x2F4($a1)
    ctx->pc = 0x1c2ff8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c2ffc: 0x8cb402f8  lw          $s4, 0x2F8($a1)
    ctx->pc = 0x1c2ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c3000: 0x8cb502fc  lw          $s5, 0x2FC($a1)
    ctx->pc = 0x1c3000u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c3004: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1C3004u;
    SET_GPR_U32(ctx, 31, 0x1C300Cu);
    ctx->pc = 0x1C3008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3004u;
    // 0x1c3008: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1C3004u, 0x1C300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C300Cu;
label_1c300c:
    // 0x1c300c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c3010: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3010u;
    {
        const bool branch_taken_0x1c3010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3010u;
        // 0x1c3014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3010) {
            ctx->pc = 0x1C3030u;
            goto label_1c3030;
        }
    }
    ctx->pc = 0x1C3018u;
    // 0x1c3018: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1C3018u;
    SET_GPR_U32(ctx, 31, 0x1C3020u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1C3018u, 0x1C3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3020u;
label_1c3020:
    // 0x1c3020: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1c3020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c3024: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C3024u;
    {
        const bool branch_taken_0x1c3024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3024u;
        // 0x1c3028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3024) {
            ctx->pc = 0x1C307Cu;
            goto label_1c307c;
        }
    }
    ctx->pc = 0x1C302Cu;
    // 0x1c302c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c302cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c3030:
    // 0x1c3030: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1c3030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c3034: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c3034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3038: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c3038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c303c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c303cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3040: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c3040u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c3044: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C3044u;
    SET_GPR_U32(ctx, 31, 0x1C304Cu);
    ctx->pc = 0x1C3048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3044u;
    // 0x1c3048: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C3044u, 0x1C304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C304Cu;
label_1c304c:
    // 0x1c304c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C304Cu;
    SET_GPR_U32(ctx, 31, 0x1C3054u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C304Cu, 0x1C3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3054u;
label_1c3054:
    // 0x1c3054: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1c3054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1c3058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c3058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c305c: 0x24470020  addiu       $a3, $v0, 0x20
    ctx->pc = 0x1c305cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c3060: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x1c3060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x1c3064: 0x260602a0  addiu       $a2, $s0, 0x2A0
    ctx->pc = 0x1c3064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x1c3068: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c3068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c306c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C306Cu;
    SET_GPR_U32(ctx, 31, 0x1C3074u);
    ctx->pc = 0x1C3070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C306Cu;
    // 0x1c3070: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C306Cu, 0x1C3074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3074u;
label_1c3074:
    // 0x1c3074: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3074u;
    {
        const bool branch_taken_0x1c3074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3074u;
        // 0x1c3078: 0x8e0202e8  lw          $v0, 0x2E8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3074) {
            ctx->pc = 0x1C309Cu;
            goto label_1c309c;
        }
    }
    ctx->pc = 0x1C307Cu;
label_1c307c:
    // 0x1c307c: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x1c307cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1c3080: 0x260602a0  addiu       $a2, $s0, 0x2A0
    ctx->pc = 0x1c3080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x1c3084: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c3084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c3088: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1c3088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c308c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c308cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c3090: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C3090u;
    SET_GPR_U32(ctx, 31, 0x1C3098u);
    ctx->pc = 0x1C3094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3090u;
    // 0x1c3094: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C3090u, 0x1C3098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3098u;
label_1c3098:
    // 0x1c3098: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c3098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
label_1c309c:
    // 0x1c309c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c30a0: 0xae0202e8  sw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c30a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    // 0x1c30a4: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c30a8: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x1c30a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1c30ac: 0x14200027  bnez        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x1C30ACu;
    {
        const bool branch_taken_0x1c30ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c30ac) {
            ctx->pc = 0x1C314Cu;
            goto label_1c314c;
        }
    }
    ctx->pc = 0x1C30B4u;
    // 0x1c30b4: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1c30b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
    // 0x1c30b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c30b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c30bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c30c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c30c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c30c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c30c8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c30c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1c30cc:
    // 0x1c30cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c30ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c30d0:
    // 0x1c30d0: 0xa85021  addu        $t2, $a1, $t0
    ctx->pc = 0x1c30d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1c30d4: 0xa3080  sll         $a2, $t2, 2
    ctx->pc = 0x1c30d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1c30d8: 0x2665821  addu        $t3, $s3, $a2
    ctx->pc = 0x1c30d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1c30dc: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1c30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1c30e0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C30E0u;
    {
        const bool branch_taken_0x1c30e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30E0u;
        // 0x1c30e4: 0x2a91021  addu        $v0, $s5, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30e0) {
            ctx->pc = 0x1C3124u;
            goto label_1c3124;
        }
    }
    ctx->pc = 0x1C30E8u;
    // 0x1c30e8: 0x2466021  addu        $t4, $s2, $a2
    ctx->pc = 0x1c30e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x1c30ec: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1c30ecu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c30f0: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x1c30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x1c30f4: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x1c30f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1c30f8: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x1c30f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1c30fc: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1c30fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1c3100: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1c3100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1c3104: 0xad640000  sw          $a0, 0x0($t3)
    ctx->pc = 0x1c3104u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 4));
    // 0x1c3108: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c3108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c310c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1c310cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1c3110: 0xa1830000  sb          $v1, 0x0($t4)
    ctx->pc = 0x1c3110u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3114: 0xa1830001  sb          $v1, 0x1($t4)
    ctx->pc = 0x1c3114u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3118: 0xa1830002  sb          $v1, 0x2($t4)
    ctx->pc = 0x1c3118u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c311c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C311Cu;
    {
        const bool branch_taken_0x1c311c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C311Cu;
        // 0x1c3120: 0xa1830003  sb          $v1, 0x3($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c311c) {
            ctx->pc = 0x1C3138u;
            goto label_1c3138;
        }
    }
    ctx->pc = 0x1C3124u;
label_1c3124:
    // 0x1c3124: 0x0  nop
    ctx->pc = 0x1c3124u;
    // NOP
    // 0x1c3128: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c3128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c312c: 0x28a20016  slti        $v0, $a1, 0x16
    ctx->pc = 0x1c312cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c3130: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C3130u;
    {
        const bool branch_taken_0x1c3130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3130) {
            ctx->pc = 0x1C30D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c30d0;
        }
    }
    ctx->pc = 0x1C3138u;
label_1c3138:
    // 0x1c3138: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1c3138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1c313c: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x1c313cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c3140: 0x25080016  addiu       $t0, $t0, 0x16
    ctx->pc = 0x1c3140u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22));
    // 0x1c3144: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1C3144u;
    {
        const bool branch_taken_0x1c3144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3144u;
        // 0x1c3148: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3144) {
            ctx->pc = 0x1C30CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c30cc;
        }
    }
    ctx->pc = 0x1C314Cu;
label_1c314c:
    // 0x1c314c: 0x0  nop
    ctx->pc = 0x1c314cu;
    // NOP
    // 0x1c3150: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c3150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3154: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c3154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3158: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c3158u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c315c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c315cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3160: 0x3c053ecc  lui         $a1, 0x3ECC
    ctx->pc = 0x1c3160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16076 << 16));
    // 0x1c3164: 0x3c073f00  lui         $a3, 0x3F00
    ctx->pc = 0x1c3164u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16128 << 16));
    // 0x1c3168: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x1c3168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x1c316c: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x1c316cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c3170: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1c3170u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c3174: 0x3c054080  lui         $a1, 0x4080
    ctx->pc = 0x1c3174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16512 << 16));
    // 0x1c3178: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1c3178u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1c317c:
    // 0x1c317c: 0x2624021  addu        $t0, $s3, $v0
    ctx->pc = 0x1c317cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c3180: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1c3180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c3184: 0x10a0003b  beqz        $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C3184u;
    {
        const bool branch_taken_0x1c3184 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3184) {
            ctx->pc = 0x1C3274u;
            goto label_1c3274;
        }
    }
    ctx->pc = 0x1C318Cu;
    // 0x1c318c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c318cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c3190: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x1c3190u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x1c3194: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1c3194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c3198: 0x28a10010  slti        $at, $a1, 0x10
    ctx->pc = 0x1c3198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c319c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C319Cu;
    {
        const bool branch_taken_0x1c319c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c319c) {
            ctx->pc = 0x1C31C4u;
            goto label_1c31c4;
        }
    }
    ctx->pc = 0x1C31A4u;
    // 0x1c31a4: 0x2832821  addu        $a1, $s4, $v1
    ctx->pc = 0x1c31a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1c31a8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1c31a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c31ac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1c31acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1c31b0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1c31b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1c31b4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1c31b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c31b8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1c31b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1c31bc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1C31BCu;
    {
        const bool branch_taken_0x1c31bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31BCu;
        // 0x1c31c0: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31bc) {
            ctx->pc = 0x1C3274u;
            goto label_1c3274;
        }
    }
    ctx->pc = 0x1C31C4u;
label_1c31c4:
    // 0x1c31c4: 0x0  nop
    ctx->pc = 0x1c31c4u;
    // NOP
    // 0x1c31c8: 0x2243821  addu        $a3, $s1, $a0
    ctx->pc = 0x1c31c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1c31cc: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x1c31ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c31d0: 0x2424821  addu        $t1, $s2, $v0
    ctx->pc = 0x1c31d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1c31d4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c31d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c31d8: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x1c31d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x1c31dc: 0x91270003  lbu         $a3, 0x3($t1)
    ctx->pc = 0x1c31dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1c31e0: 0x14e00006  bnez        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C31E0u;
    {
        const bool branch_taken_0x1c31e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31E0u;
        // 0x1c31e4: 0x25250003  addiu       $a1, $t1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31e0) {
            ctx->pc = 0x1C31FCu;
            goto label_1c31fc;
        }
    }
    ctx->pc = 0x1C31E8u;
    // 0x1c31e8: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1c31e8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1c31ec: 0x2832821  addu        $a1, $s4, $v1
    ctx->pc = 0x1c31ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1c31f0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c31f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c31f4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C31F4u;
    {
        const bool branch_taken_0x1c31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31F4u;
        // 0x1c31f8: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31f4) {
            ctx->pc = 0x1C3274u;
            goto label_1c3274;
        }
    }
    ctx->pc = 0x1C31FCu;
label_1c31fc:
    // 0x1c31fc: 0x0  nop
    ctx->pc = 0x1c31fcu;
    // NOP
    // 0x1c3200: 0x2833821  addu        $a3, $s4, $v1
    ctx->pc = 0x1c3200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1c3204: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1c3204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3208: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1c3208u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1c320c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1c320cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1c3210: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x1c3210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3214: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1c3214u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1c3218: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x1c3218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x1c321c: 0x91270000  lbu         $a3, 0x0($t1)
    ctx->pc = 0x1c321cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1c3220: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3220u;
    {
        const bool branch_taken_0x1c3220 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3220) {
            ctx->pc = 0x1C3230u;
            goto label_1c3230;
        }
    }
    ctx->pc = 0x1C3228u;
    // 0x1c3228: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c3228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c322c: 0xa1270000  sb          $a3, 0x0($t1)
    ctx->pc = 0x1c322cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 7));
label_1c3230:
    // 0x1c3230: 0x91270001  lbu         $a3, 0x1($t1)
    ctx->pc = 0x1c3230u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1c3234: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3234u;
    {
        const bool branch_taken_0x1c3234 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3234u;
        // 0x1c3238: 0x25280001  addiu       $t0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3234) {
            ctx->pc = 0x1C3244u;
            goto label_1c3244;
        }
    }
    ctx->pc = 0x1C323Cu;
    // 0x1c323c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c323cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c3240: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1c3240u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
label_1c3244:
    // 0x1c3244: 0x0  nop
    ctx->pc = 0x1c3244u;
    // NOP
    // 0x1c3248: 0x91270002  lbu         $a3, 0x2($t1)
    ctx->pc = 0x1c3248u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1c324c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C324Cu;
    {
        const bool branch_taken_0x1c324c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C324Cu;
        // 0x1c3250: 0x25280002  addiu       $t0, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c324c) {
            ctx->pc = 0x1C325Cu;
            goto label_1c325c;
        }
    }
    ctx->pc = 0x1C3254u;
    // 0x1c3254: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c3254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c3258: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1c3258u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
label_1c325c:
    // 0x1c325c: 0x0  nop
    ctx->pc = 0x1c325cu;
    // NOP
    // 0x1c3260: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x1c3260u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c3264: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3264u;
    {
        const bool branch_taken_0x1c3264 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3264) {
            ctx->pc = 0x1C3274u;
            goto label_1c3274;
        }
    }
    ctx->pc = 0x1C326Cu;
    // 0x1c326c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c326cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c3270: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x1c3270u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
label_1c3274:
    // 0x1c3274: 0x0  nop
    ctx->pc = 0x1c3274u;
    // NOP
    // 0x1c3278: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c3278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c327c: 0x28c50016  slti        $a1, $a2, 0x16
    ctx->pc = 0x1c327cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c3280: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c3280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c3284: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c3284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c3288: 0x14a0ffbc  bnez        $a1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1C3288u;
    {
        const bool branch_taken_0x1c3288 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3288u;
        // 0x1c328c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3288) {
            ctx->pc = 0x1C317Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c317c;
        }
    }
    ctx->pc = 0x1C3290u;
    // 0x1c3290: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1c3290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1c3294: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x1c3294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1c3298: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x1c3298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1c329c: 0x24070160  addiu       $a3, $zero, 0x160
    ctx->pc = 0x1c329cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x1c32a0: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x1c32a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x1c32a4: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x1c32a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x1c32a8: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1c32a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1c32ac: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c32acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c32b0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1c32b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c32b4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c32b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c32b8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1c32b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1c32bc:
    // 0x1c32bc: 0x2654021  addu        $t0, $s3, $a1
    ctx->pc = 0x1c32bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1c32c0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1c32c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c32c4: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1C32C4u;
    {
        const bool branch_taken_0x1c32c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c32c4) {
            ctx->pc = 0x1C3370u;
            goto label_1c3370;
        }
    }
    ctx->pc = 0x1C32CCu;
    // 0x1c32cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c32ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c32d0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x1c32d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x1c32d4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1c32d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c32d8: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1c32d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c32dc: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C32DCu;
    {
        const bool branch_taken_0x1c32dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c32dc) {
            ctx->pc = 0x1C3304u;
            goto label_1c3304;
        }
    }
    ctx->pc = 0x1C32E4u;
    // 0x1c32e4: 0x2861821  addu        $v1, $s4, $a2
    ctx->pc = 0x1c32e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1c32e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c32e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c32ec: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1c32ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1c32f0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c32f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c32f4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c32f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c32f8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1c32f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1c32fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C32FCu;
    {
        const bool branch_taken_0x1c32fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32FCu;
        // 0x1c3300: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32fc) {
            ctx->pc = 0x1C3370u;
            goto label_1c3370;
        }
    }
    ctx->pc = 0x1C3304u;
label_1c3304:
    // 0x1c3304: 0x0  nop
    ctx->pc = 0x1c3304u;
    // NOP
    // 0x1c3308: 0x2272021  addu        $a0, $s1, $a3
    ctx->pc = 0x1c3308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x1c330c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1c330cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3310: 0x2451821  addu        $v1, $s2, $a1
    ctx->pc = 0x1c3310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1c3314: 0x24690003  addiu       $t1, $v1, 0x3
    ctx->pc = 0x1c3314u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1c3318: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c3318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c331c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1c331cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c3320: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x1c3320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1c3324: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3324u;
    {
        const bool branch_taken_0x1c3324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3324) {
            ctx->pc = 0x1C3340u;
            goto label_1c3340;
        }
    }
    ctx->pc = 0x1C332Cu;
    // 0x1c332c: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1c332cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1c3330: 0x2861821  addu        $v1, $s4, $a2
    ctx->pc = 0x1c3330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1c3334: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c3334u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c3338: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C3338u;
    {
        const bool branch_taken_0x1c3338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3338u;
        // 0x1c333c: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3338) {
            ctx->pc = 0x1C3370u;
            goto label_1c3370;
        }
    }
    ctx->pc = 0x1C3340u;
label_1c3340:
    // 0x1c3340: 0x2861821  addu        $v1, $s4, $a2
    ctx->pc = 0x1c3340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1c3344: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c3344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3348: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1c3348u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1c334c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c334cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c3350: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c3350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3354: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1c3354u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1c3358: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1c3358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1c335c: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x1c335cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1c3360: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3360u;
    {
        const bool branch_taken_0x1c3360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3360) {
            ctx->pc = 0x1C3370u;
            goto label_1c3370;
        }
    }
    ctx->pc = 0x1C3368u;
    // 0x1c3368: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c3368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c336c: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x1c336cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c3370:
    // 0x1c3370: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c3374: 0x28430042  slti        $v1, $v0, 0x42
    ctx->pc = 0x1c3374u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1c3378: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1c3378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1c337c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1c337cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1c3380: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1C3380u;
    {
        const bool branch_taken_0x1c3380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3380u;
        // 0x1c3384: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3380) {
            ctx->pc = 0x1C32BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c32bc;
        }
    }
    ctx->pc = 0x1C3388u;
    // 0x1c3388: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1c3388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1c338c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c338cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c3390: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C3390u;
    SET_GPR_U32(ctx, 31, 0x1C3398u);
    ctx->pc = 0x1C3394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3390u;
    // 0x1c3394: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C3390u, 0x1C3398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3398u;
label_1c3398:
    // 0x1c3398: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c3398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c339c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c339cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33a0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C33A0u;
    SET_GPR_U32(ctx, 31, 0x1C33A8u);
    ctx->pc = 0x1C33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C33A0u;
    // 0x1c33a4: 0x24842800  addiu       $a0, $a0, 0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C33A0u, 0x1C33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C33A8u;
label_1c33a8:
    // 0x1c33a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c33a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c33ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c33acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c33b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c33b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c33b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c33b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c33b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c33bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c33bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c33c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c33c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c33c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c33c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c33c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C33C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C33CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33C8u;
        // 0x1c33cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C33C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C33D0u;
}
