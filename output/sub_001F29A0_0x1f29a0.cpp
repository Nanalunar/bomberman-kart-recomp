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

// Function: sub_001F29A0
// Address: 0x1f29a0 - 0x1f3c90
void sub_001F29A0_0x1f29a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F29A0_0x1f29a0");
#endif

    switch (ctx->pc) {
        case 0x1f29ccu: goto label_1f29cc;
        case 0x1f29e8u: goto label_1f29e8;
        case 0x1f29f8u: goto label_1f29f8;
        case 0x1f2a08u: goto label_1f2a08;
        case 0x1f2a18u: goto label_1f2a18;
        case 0x1f2a28u: goto label_1f2a28;
        case 0x1f2a30u: goto label_1f2a30;
        case 0x1f2a3cu: goto label_1f2a3c;
        case 0x1f2a48u: goto label_1f2a48;
        case 0x1f2a50u: goto label_1f2a50;
        case 0x1f2a70u: goto label_1f2a70;
        case 0x1f2a98u: goto label_1f2a98;
        case 0x1f2b2cu: goto label_1f2b2c;
        case 0x1f2b34u: goto label_1f2b34;
        case 0x1f2b44u: goto label_1f2b44;
        case 0x1f2b50u: goto label_1f2b50;
        case 0x1f2b58u: goto label_1f2b58;
        case 0x1f2b78u: goto label_1f2b78;
        case 0x1f2ba0u: goto label_1f2ba0;
        case 0x1f2c38u: goto label_1f2c38;
        case 0x1f2c40u: goto label_1f2c40;
        case 0x1f2cb8u: goto label_1f2cb8;
        case 0x1f2cd0u: goto label_1f2cd0;
        case 0x1f2cd8u: goto label_1f2cd8;
        case 0x1f2d04u: goto label_1f2d04;
        case 0x1f2d14u: goto label_1f2d14;
        case 0x1f2d20u: goto label_1f2d20;
        case 0x1f2d28u: goto label_1f2d28;
        case 0x1f2d48u: goto label_1f2d48;
        case 0x1f2d74u: goto label_1f2d74;
        case 0x1f2d7cu: goto label_1f2d7c;
        case 0x1f2da0u: goto label_1f2da0;
        case 0x1f2dc0u: goto label_1f2dc0;
        case 0x1f2dd0u: goto label_1f2dd0;
        case 0x1f2e38u: goto label_1f2e38;
        case 0x1f2f24u: goto label_1f2f24;
        case 0x1f2fb0u: goto label_1f2fb0;
        case 0x1f2ffcu: goto label_1f2ffc;
        case 0x1f3020u: goto label_1f3020;
        case 0x1f3028u: goto label_1f3028;
        case 0x1f3048u: goto label_1f3048;
        case 0x1f3070u: goto label_1f3070;
        case 0x1f3090u: goto label_1f3090;
        case 0x1f30a0u: goto label_1f30a0;
        case 0x1f3108u: goto label_1f3108;
        case 0x1f316cu: goto label_1f316c;
        case 0x1f318cu: goto label_1f318c;
        case 0x1f31dcu: goto label_1f31dc;
        case 0x1f31f8u: goto label_1f31f8;
        case 0x1f3200u: goto label_1f3200;
        case 0x1f3220u: goto label_1f3220;
        case 0x1f3248u: goto label_1f3248;
        case 0x1f3268u: goto label_1f3268;
        case 0x1f3278u: goto label_1f3278;
        case 0x1f32e0u: goto label_1f32e0;
        case 0x1f3344u: goto label_1f3344;
        case 0x1f3368u: goto label_1f3368;
        case 0x1f33b0u: goto label_1f33b0;
        case 0x1f33bcu: goto label_1f33bc;
        case 0x1f33c8u: goto label_1f33c8;
        case 0x1f33d0u: goto label_1f33d0;
        case 0x1f33f0u: goto label_1f33f0;
        case 0x1f3418u: goto label_1f3418;
        case 0x1f3438u: goto label_1f3438;
        case 0x1f3448u: goto label_1f3448;
        case 0x1f34b0u: goto label_1f34b0;
        case 0x1f3514u: goto label_1f3514;
        case 0x1f3534u: goto label_1f3534;
        case 0x1f3584u: goto label_1f3584;
        case 0x1f3598u: goto label_1f3598;
        case 0x1f35a0u: goto label_1f35a0;
        case 0x1f35c0u: goto label_1f35c0;
        case 0x1f35e8u: goto label_1f35e8;
        case 0x1f3608u: goto label_1f3608;
        case 0x1f3618u: goto label_1f3618;
        case 0x1f3680u: goto label_1f3680;
        case 0x1f36e4u: goto label_1f36e4;
        case 0x1f3708u: goto label_1f3708;
        case 0x1f3750u: goto label_1f3750;
        case 0x1f375cu: goto label_1f375c;
        case 0x1f3768u: goto label_1f3768;
        case 0x1f3770u: goto label_1f3770;
        case 0x1f3790u: goto label_1f3790;
        case 0x1f37b8u: goto label_1f37b8;
        case 0x1f3838u: goto label_1f3838;
        case 0x1f3840u: goto label_1f3840;
        case 0x1f3864u: goto label_1f3864;
        case 0x1f3888u: goto label_1f3888;
        case 0x1f3930u: goto label_1f3930;
        case 0x1f3948u: goto label_1f3948;
        case 0x1f396cu: goto label_1f396c;
        case 0x1f3974u: goto label_1f3974;
        case 0x1f3990u: goto label_1f3990;
        case 0x1f39b8u: goto label_1f39b8;
        case 0x1f3a38u: goto label_1f3a38;
        case 0x1f3a58u: goto label_1f3a58;
        case 0x1f3a7cu: goto label_1f3a7c;
        case 0x1f3ab0u: goto label_1f3ab0;
        case 0x1f3accu: goto label_1f3acc;
        case 0x1f3ad4u: goto label_1f3ad4;
        case 0x1f3af0u: goto label_1f3af0;
        case 0x1f3b18u: goto label_1f3b18;
        case 0x1f3b98u: goto label_1f3b98;
        case 0x1f3bbcu: goto label_1f3bbc;
        case 0x1f3be0u: goto label_1f3be0;
        case 0x1f3c18u: goto label_1f3c18;
        case 0x1f3c34u: goto label_1f3c34;
        case 0x1f3c44u: goto label_1f3c44;
        case 0x1f3c54u: goto label_1f3c54;
        case 0x1f3c6cu: goto label_1f3c6c;
        default: break;
    }

    ctx->pc = 0x1f29a0u;

    // 0x1f29a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f29a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f29a4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1f29a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f29a8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f29a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f29ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f29acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f29b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f29b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f29b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f29b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f29b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f29b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f29bc: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1f29bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1f29c0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1f29c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1f29c4: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1F29C4u;
    SET_GPR_U32(ctx, 31, 0x1F29CCu);
    ctx->pc = 0x1F29C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F29C4u;
    // 0x1f29c8: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1F29C4u, 0x1F29CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29CCu;
label_1f29cc:
    // 0x1f29cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F29CCu;
    {
        const bool branch_taken_0x1f29cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F29CCu;
        // 0x1f29d0: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f29cc) {
            ctx->pc = 0x1F29FCu;
            goto label_1f29fc;
        }
    }
    ctx->pc = 0x1F29D4u;
    // 0x1f29d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f29d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f29d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f29d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f29dc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f29dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f29e0: 0xc054060  jal         func_150180
    ctx->pc = 0x1F29E0u;
    SET_GPR_U32(ctx, 31, 0x1F29E8u);
    ctx->pc = 0x1F29E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F29E0u;
    // 0x1f29e4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F29E0u, 0x1F29E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29E8u;
label_1f29e8:
    // 0x1f29e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F29E8u;
    {
        const bool branch_taken_0x1f29e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f29e8) {
            ctx->pc = 0x1F29F8u;
            goto label_1f29f8;
        }
    }
    ctx->pc = 0x1F29F0u;
    // 0x1f29f0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F29F0u;
    SET_GPR_U32(ctx, 31, 0x1F29F8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F29F0u, 0x1F29F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29F8u;
label_1f29f8:
    // 0x1f29f8: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x1f29f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_1f29fc:
    // 0x1f29fc: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1f29fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1f2a00: 0xc0794a4  jal         func_1E5290
    ctx->pc = 0x1F2A00u;
    SET_GPR_U32(ctx, 31, 0x1F2A08u);
    ctx->pc = 0x1F2A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A00u;
    // 0x1f2a04: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5290u, 0x1F2A00u, 0x1F2A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A08u;
label_1f2a08:
    // 0x1f2a08: 0xae401b1c  sw          $zero, 0x1B1C($s2)
    ctx->pc = 0x1f2a08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6940), GPR_U32(ctx, 0));
    // 0x1f2a0c: 0xae400840  sw          $zero, 0x840($s2)
    ctx->pc = 0x1f2a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 0));
    // 0x1f2a10: 0xc079570  jal         func_1E55C0
    ctx->pc = 0x1F2A10u;
    SET_GPR_U32(ctx, 31, 0x1F2A18u);
    ctx->pc = 0x1F2A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A10u;
    // 0x1f2a14: 0xae40083c  sw          $zero, 0x83C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E55C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E55C0u, 0x1F2A10u, 0x1F2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A18u;
label_1f2a18:
    // 0x1f2a18: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1F2A18u;
    {
        const bool branch_taken_0x1f2a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A18u;
        // 0x1f2a1c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a18) {
            ctx->pc = 0x1F2B30u;
            goto label_1f2b30;
        }
    }
    ctx->pc = 0x1F2A20u;
    // 0x1f2a20: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F2A20u;
    SET_GPR_U32(ctx, 31, 0x1F2A28u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F2A20u, 0x1F2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A28u;
label_1f2a28:
    // 0x1f2a28: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F2A28u;
    {
        const bool branch_taken_0x1f2a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A28u;
        // 0x1f2a2c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a28) {
            ctx->pc = 0x1F2B2Cu;
            goto label_1f2b2c;
        }
    }
    ctx->pc = 0x1F2A30u;
label_1f2a30:
    // 0x1f2a30: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f2a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2a34: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F2A34u;
    SET_GPR_U32(ctx, 31, 0x1F2A3Cu);
    ctx->pc = 0x1F2A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A34u;
    // 0x1f2a38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F2A34u, 0x1F2A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A3Cu;
label_1f2a3c:
    // 0x1f2a3c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f2a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2a40: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F2A40u;
    SET_GPR_U32(ctx, 31, 0x1F2A48u);
    ctx->pc = 0x1F2A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A40u;
    // 0x1f2a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F2A40u, 0x1F2A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A48u;
label_1f2a48:
    // 0x1f2a48: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2A48u;
    SET_GPR_U32(ctx, 31, 0x1F2A50u);
    ctx->pc = 0x1F2A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A48u;
    // 0x1f2a4c: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2A48u, 0x1F2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A50u;
label_1f2a50:
    // 0x1f2a50: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f2a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2a54: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f2a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f2a58: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f2a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f2a5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f2a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f2a60: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2a64: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2a68: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f2a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f2a6c: 0x0  nop
    ctx->pc = 0x1f2a6cu;
    // NOP
label_1f2a70:
    // 0x1f2a70: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f2a70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2a74: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f2a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f2a78: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f2a78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f2a7c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f2a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f2a80: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f2a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f2a84: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f2a84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f2a88: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F2A88u;
    {
        const bool branch_taken_0x1f2a88 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A88u;
        // 0x1f2a8c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a88) {
            ctx->pc = 0x1F2A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2a70;
        }
    }
    ctx->pc = 0x1F2A90u;
    // 0x1f2a90: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2A90u;
    SET_GPR_U32(ctx, 31, 0x1F2A98u);
    ctx->pc = 0x1F2A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A90u;
    // 0x1f2a94: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2A90u, 0x1F2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A98u;
label_1f2a98:
    // 0x1f2a98: 0x8e460840  lw          $a2, 0x840($s2)
    ctx->pc = 0x1f2a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2a9c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1f2a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2aa0: 0x94470016  lhu         $a3, 0x16($v0)
    ctx->pc = 0x1f2aa0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f2aa4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f2aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f2aa8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1f2aac: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1f2aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f2ab0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1f2ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f2ab4: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x1f2ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f2ab8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2abc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2ac0: 0xa467085e  sh          $a3, 0x85E($v1)
    ctx->pc = 0x1f2ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2142), (uint16_t)GPR_U32(ctx, 7));
    // 0x1f2ac4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f2ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2ac8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2acc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2ad0: 0xa0650e48  sb          $a1, 0xE48($v1)
    ctx->pc = 0x1f2ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3656), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2ad4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f2ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2ad8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2adc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2ae0: 0xa0650e49  sb          $a1, 0xE49($v1)
    ctx->pc = 0x1f2ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3657), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2ae4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2ae8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2aec: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2af0: 0xa0650e4a  sb          $a1, 0xE4A($v1)
    ctx->pc = 0x1f2af0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3658), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2af4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f2af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2af8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2afc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2b00: 0xa0650e4b  sb          $a1, 0xE4B($v1)
    ctx->pc = 0x1f2b00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3659), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2b04: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f2b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2b08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2b0c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2b10: 0xac640e4c  sw          $a0, 0xE4C($v1)
    ctx->pc = 0x1f2b10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3660), GPR_U32(ctx, 4));
    // 0x1f2b14: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f2b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2b18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f2b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f2b1c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1F2B1Cu;
    {
        const bool branch_taken_0x1f2b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B1Cu;
        // 0x1f2b20: 0xae430840  sw          $v1, 0x840($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b1c) {
            ctx->pc = 0x1F2A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2a30;
        }
    }
    ctx->pc = 0x1F2B24u;
    // 0x1f2b24: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1F2B24u;
    {
        const bool branch_taken_0x1f2b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B24u;
        // 0x1f2b28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b24) {
            ctx->pc = 0x1F2CC8u;
            goto label_1f2cc8;
        }
    }
    ctx->pc = 0x1F2B2Cu;
label_1f2b2c:
    // 0x1f2b2c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1f2b2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1f2b30:
    // 0x1f2b30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f2b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f2b34:
    // 0x1f2b34: 0x1202003a  beq         $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1F2B34u;
    {
        const bool branch_taken_0x1f2b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B34u;
        // 0x1f2b38: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b34) {
            ctx->pc = 0x1F2C20u;
            goto label_1f2c20;
        }
    }
    ctx->pc = 0x1F2B3Cu;
    // 0x1f2b3c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F2B3Cu;
    SET_GPR_U32(ctx, 31, 0x1F2B44u);
    ctx->pc = 0x1F2B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B3Cu;
    // 0x1f2b40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F2B3Cu, 0x1F2B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B44u;
label_1f2b44:
    // 0x1f2b44: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f2b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2b48: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F2B48u;
    SET_GPR_U32(ctx, 31, 0x1F2B50u);
    ctx->pc = 0x1F2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B48u;
    // 0x1f2b4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F2B48u, 0x1F2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B50u;
label_1f2b50:
    // 0x1f2b50: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2B50u;
    SET_GPR_U32(ctx, 31, 0x1F2B58u);
    ctx->pc = 0x1F2B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B50u;
    // 0x1f2b54: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2B50u, 0x1F2B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B58u;
label_1f2b58:
    // 0x1f2b58: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f2b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2b5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f2b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f2b60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f2b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f2b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f2b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f2b68: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2b6c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2b70: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f2b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f2b74: 0x0  nop
    ctx->pc = 0x1f2b74u;
    // NOP
label_1f2b78:
    // 0x1f2b78: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f2b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2b7c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f2b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f2b80: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f2b80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f2b84: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f2b84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f2b88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f2b8c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f2b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f2b90: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F2B90u;
    {
        const bool branch_taken_0x1f2b90 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B90u;
        // 0x1f2b94: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b90) {
            ctx->pc = 0x1F2B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2b78;
        }
    }
    ctx->pc = 0x1F2B98u;
    // 0x1f2b98: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2B98u;
    SET_GPR_U32(ctx, 31, 0x1F2BA0u);
    ctx->pc = 0x1F2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B98u;
    // 0x1f2b9c: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2B98u, 0x1F2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BA0u;
label_1f2ba0:
    // 0x1f2ba0: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x1f2ba0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f2ba4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f2ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2ba8: 0x8e450840  lw          $a1, 0x840($s2)
    ctx->pc = 0x1f2ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2bac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f2bb0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1f2bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f2bb4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f2bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f2bb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2bbc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2bc0: 0xa446085e  sh          $a2, 0x85E($v0)
    ctx->pc = 0x1f2bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f2bc4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2bc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2bcc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2bd0: 0xa0440e48  sb          $a0, 0xE48($v0)
    ctx->pc = 0x1f2bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2bd4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f2bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2bd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2bdc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2be0: 0xa0440e49  sb          $a0, 0xE49($v0)
    ctx->pc = 0x1f2be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2be4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2be8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2bec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2bf0: 0xa0440e4a  sb          $a0, 0xE4A($v0)
    ctx->pc = 0x1f2bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2bf4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f2bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2bf8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2bfc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2c00: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f2c00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2c04: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2c08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2c0c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2c10: 0xac430e4c  sw          $v1, 0xE4C($v0)
    ctx->pc = 0x1f2c10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
    // 0x1f2c14: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f2c18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f2c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f2c1c: 0xae420840  sw          $v0, 0x840($s2)
    ctx->pc = 0x1f2c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
label_1f2c20:
    // 0x1f2c20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f2c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f2c24: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x1f2c24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f2c28: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1F2C28u;
    {
        const bool branch_taken_0x1f2c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C28u;
        // 0x1f2c2c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c28) {
            ctx->pc = 0x1F2B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2b34;
        }
    }
    ctx->pc = 0x1F2C30u;
    // 0x1f2c30: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F2C30u;
    SET_GPR_U32(ctx, 31, 0x1F2C38u);
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F2C30u, 0x1F2C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C38u;
label_1f2c38:
    // 0x1f2c38: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F2C38u;
    SET_GPR_U32(ctx, 31, 0x1F2C40u);
    ctx->pc = 0x1F2C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2C38u;
    // 0x1f2c3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F2C38u, 0x1F2C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C40u;
label_1f2c40:
    // 0x1f2c40: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x1f2c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f2c44: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f2c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f2c48: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f2c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f2c4c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f2c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f2c50: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f2c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f2c54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f2c54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f2c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2c5c: 0x26471164  addiu       $a3, $s2, 0x1164
    ctx->pc = 0x1f2c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2c60: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f2c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f2c64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f2c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f2c68: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f2c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f2c6c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f2c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2c70: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f2c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f2c74: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1f2c74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f2c78: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x1f2c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x1f2c7c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f2c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2c80: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f2c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f2c84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f2c84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c88: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x1f2c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x1f2c8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f2c8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c90: 0x8e431b1c  lw          $v1, 0x1B1C($s2)
    ctx->pc = 0x1f2c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f2c94: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f2c94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c98: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f2c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f2c9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2ca0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f2ca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2ca8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f2cac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2cb0: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F2CB0u;
    SET_GPR_U32(ctx, 31, 0x1F2CB8u);
    ctx->pc = 0x1F2CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2CB0u;
    // 0x1f2cb4: 0x2444185c  addiu       $a0, $v0, 0x185C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F2CB0u, 0x1F2CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2CB8u;
label_1f2cb8:
    // 0x1f2cb8: 0x8e421b1c  lw          $v0, 0x1B1C($s2)
    ctx->pc = 0x1f2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f2cbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f2cc0: 0xae421b1c  sw          $v0, 0x1B1C($s2)
    ctx->pc = 0x1f2cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6940), GPR_U32(ctx, 2));
    // 0x1f2cc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f2cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f2cc8:
    // 0x1f2cc8: 0x100003d1  b           . + 4 + (0x3D1 << 2)
    ctx->pc = 0x1F2CC8u;
    {
        const bool branch_taken_0x1f2cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CC8u;
        // 0x1f2ccc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cc8) {
            ctx->pc = 0x1F3C10u;
            goto label_1f3c10;
        }
    }
    ctx->pc = 0x1F2CD0u;
label_1f2cd0:
    // 0x1f2cd0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1F2CD0u;
    SET_GPR_U32(ctx, 31, 0x1F2CD8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1F2CD0u, 0x1F2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2CD8u;
label_1f2cd8:
    // 0x1f2cd8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f2cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f2cdc: 0x1043029c  beq         $v0, $v1, . + 4 + (0x29C << 2)
    ctx->pc = 0x1F2CDCu;
    {
        const bool branch_taken_0x1f2cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CDCu;
        // 0x1f2ce0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cdc) {
            ctx->pc = 0x1F3750u;
            goto label_1f3750;
        }
    }
    ctx->pc = 0x1F2CE4u;
    // 0x1f2ce4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2CE4u;
    {
        const bool branch_taken_0x1f2ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f2ce4) {
            ctx->pc = 0x1F2CF4u;
            goto label_1f2cf4;
        }
    }
    ctx->pc = 0x1F2CECu;
    // 0x1f2cec: 0x100003c6  b           . + 4 + (0x3C6 << 2)
    ctx->pc = 0x1F2CECu;
    {
        const bool branch_taken_0x1f2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2cec) {
            ctx->pc = 0x1F3C08u;
            goto label_1f3c08;
        }
    }
    ctx->pc = 0x1F2CF4u;
label_1f2cf4:
    // 0x1f2cf4: 0x0  nop
    ctx->pc = 0x1f2cf4u;
    // NOP
    // 0x1f2cf8: 0x26440618  addiu       $a0, $s2, 0x618
    ctx->pc = 0x1f2cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1560));
    // 0x1f2cfc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F2CFCu;
    SET_GPR_U32(ctx, 31, 0x1F2D04u);
    ctx->pc = 0x1F2D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2CFCu;
    // 0x1f2d00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F2CFCu, 0x1F2D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D04u;
label_1f2d04:
    // 0x1f2d04: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1f2d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1f2d08: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f2d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f2d0c: 0xc051ac4  jal         func_146B10
    ctx->pc = 0x1F2D0Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D14u);
    ctx->pc = 0x1F2D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D0Cu;
    // 0x1f2d10: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146B10u, 0x1F2D0Cu, 0x1F2D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D14u;
label_1f2d14:
    // 0x1f2d14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f2d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d18: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F2D18u;
    SET_GPR_U32(ctx, 31, 0x1F2D20u);
    ctx->pc = 0x1F2D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D18u;
    // 0x1f2d1c: 0x26440618  addiu       $a0, $s2, 0x618 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F2D18u, 0x1F2D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D20u;
label_1f2d20:
    // 0x1f2d20: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2D20u;
    SET_GPR_U32(ctx, 31, 0x1F2D28u);
    ctx->pc = 0x1F2D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D20u;
    // 0x1f2d24: 0x26440618  addiu       $a0, $s2, 0x618 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2D20u, 0x1F2D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D28u;
label_1f2d28:
    // 0x1f2d28: 0x8e44083c  lw          $a0, 0x83C($s2)
    ctx->pc = 0x1f2d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2d2c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f2d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f2d30: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f2d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f2d34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f2d38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f2d3c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f2d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f2d40: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1f2d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x1f2d44: 0x0  nop
    ctx->pc = 0x1f2d44u;
    // NOP
label_1f2d48:
    // 0x1f2d48: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f2d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2d4c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f2d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f2d50: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f2d50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f2d54: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f2d54u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f2d58: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f2d5c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f2d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f2d60: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F2D60u;
    {
        const bool branch_taken_0x1f2d60 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D60u;
        // 0x1f2d64: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d60) {
            ctx->pc = 0x1F2D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2d48;
        }
    }
    ctx->pc = 0x1F2D68u;
    // 0x1f2d68: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f2d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f2d6c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F2D6Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D74u);
    ctx->pc = 0x1F2D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D6Cu;
    // 0x1f2d70: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F2D6Cu, 0x1F2D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D74u;
label_1f2d74:
    // 0x1f2d74: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2D74u;
    SET_GPR_U32(ctx, 31, 0x1F2D7Cu);
    ctx->pc = 0x1F2D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D74u;
    // 0x1f2d78: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2D74u, 0x1F2D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D7Cu;
label_1f2d7c:
    // 0x1f2d7c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f2d7cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f2d80: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f2d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2d84: 0x8e43083c  lw          $v1, 0x83C($s2)
    ctx->pc = 0x1f2d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2d88: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f2d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f2d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2d90: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2d94: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2d98: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F2D98u;
    SET_GPR_U32(ctx, 31, 0x1F2DA0u);
    ctx->pc = 0x1F2D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D98u;
    // 0x1f2d9c: 0xa445001a  sh          $a1, 0x1A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F2D98u, 0x1F2DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DA0u;
label_1f2da0:
    // 0x1f2da0: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x1f2da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f2da4: 0x8e43083c  lw          $v1, 0x83C($s2)
    ctx->pc = 0x1f2da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2da8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f2dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2db0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2db4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2db8: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F2DB8u;
    SET_GPR_U32(ctx, 31, 0x1F2DC0u);
    ctx->pc = 0x1F2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2DB8u;
    // 0x1f2dbc: 0xa444001c  sh          $a0, 0x1C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F2DB8u, 0x1F2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DC0u;
label_1f2dc0:
    // 0x1f2dc0: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F2DC0u;
    {
        const bool branch_taken_0x1f2dc0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f2dc0) {
            ctx->pc = 0x1F2E38u;
            goto label_1f2e38;
        }
    }
    ctx->pc = 0x1F2DC8u;
    // 0x1f2dc8: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F2DC8u;
    SET_GPR_U32(ctx, 31, 0x1F2DD0u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F2DC8u, 0x1F2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DD0u;
label_1f2dd0:
    // 0x1f2dd0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F2DD0u;
    {
        const bool branch_taken_0x1f2dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2dd0) {
            ctx->pc = 0x1F2E38u;
            goto label_1f2e38;
        }
    }
    ctx->pc = 0x1F2DD8u;
    // 0x1f2dd8: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2ddc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f2ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f2de0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f2de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2de4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f2de8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2dec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2df0: 0xa045063c  sb          $a1, 0x63C($v0)
    ctx->pc = 0x1f2df0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2df4: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2df8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2dfc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e00: 0xa045063d  sb          $a1, 0x63D($v0)
    ctx->pc = 0x1f2e00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2e04: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e0c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e10: 0xa045063e  sb          $a1, 0x63E($v0)
    ctx->pc = 0x1f2e10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f2e14: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e1c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e20: 0xa044063f  sb          $a0, 0x63F($v0)
    ctx->pc = 0x1f2e20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2e24: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e2c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e30: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1F2E30u;
    {
        const bool branch_taken_0x1f2e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E30u;
        // 0x1f2e34: 0xac430640  sw          $v1, 0x640($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e30) {
            ctx->pc = 0x1F2E90u;
            goto label_1f2e90;
        }
    }
    ctx->pc = 0x1F2E38u;
label_1f2e38:
    // 0x1f2e38: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e3c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f2e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2e40: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f2e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f2e44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e48: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e4c: 0xa044063c  sb          $a0, 0x63C($v0)
    ctx->pc = 0x1f2e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1596), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2e50: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e58: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e5c: 0xa044063d  sb          $a0, 0x63D($v0)
    ctx->pc = 0x1f2e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1597), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2e60: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e64: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e68: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e6c: 0xa044063e  sb          $a0, 0x63E($v0)
    ctx->pc = 0x1f2e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1598), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2e70: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e78: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e7c: 0xa044063f  sb          $a0, 0x63F($v0)
    ctx->pc = 0x1f2e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1599), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f2e80: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f2e88: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2e8c: 0xac430640  sw          $v1, 0x640($v0)
    ctx->pc = 0x1f2e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1600), GPR_U32(ctx, 3));
label_1f2e90:
    // 0x1f2e90: 0x8e42083c  lw          $v0, 0x83C($s2)
    ctx->pc = 0x1f2e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2108)));
    // 0x1f2e94: 0x2a210009  slti        $at, $s1, 0x9
    ctx->pc = 0x1f2e94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f2e98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f2e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f2e9c: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F2E9Cu;
    {
        const bool branch_taken_0x1f2e9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E9Cu;
        // 0x1f2ea0: 0xae42083c  sw          $v0, 0x83C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e9c) {
            ctx->pc = 0x1F2F2Cu;
            goto label_1f2f2c;
        }
    }
    ctx->pc = 0x1F2EA4u;
    // 0x1f2ea4: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f2ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f2ea8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1f2ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f2eac: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f2eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f2eb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f2eb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f2eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2eb8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f2eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f2ebc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f2ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f2ec0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1f2ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2ec4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f2ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f2ec8: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x1f2ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1f2ecc: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f2eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f2ed0: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1f2ed0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f2ed4: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x1f2ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x1f2ed8: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1f2ed8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f2edc: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f2edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f2ee0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1f2ee0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1f2ee4: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x1f2ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x1f2ee8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f2ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f2eec: 0x8e431b1c  lw          $v1, 0x1B1C($s2)
    ctx->pc = 0x1f2eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f2ef0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f2ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f2ef4: 0x26471164  addiu       $a3, $s2, 0x1164
    ctx->pc = 0x1f2ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2ef8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f2ef8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2efc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f2efcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f00: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f2f00u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f04: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f2f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f2f08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2f0c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f2f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f2f10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2f14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f2f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f2f18: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2f1c: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F2F1Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F24u);
    ctx->pc = 0x1F2F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F1Cu;
    // 0x1f2f20: 0x2444185c  addiu       $a0, $v0, 0x185C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F2F1Cu, 0x1F2F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F24u;
label_1f2f24:
    // 0x1f2f24: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1F2F24u;
    {
        const bool branch_taken_0x1f2f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f24) {
            ctx->pc = 0x1F2FB0u;
            goto label_1f2fb0;
        }
    }
    ctx->pc = 0x1F2F2Cu;
label_1f2f2c:
    // 0x1f2f2c: 0x0  nop
    ctx->pc = 0x1f2f2cu;
    // NOP
    // 0x1f2f30: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1f2f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f2f34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f2f34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f2f38: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1f2f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f2f3c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f2f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f2f40: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f2f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f2f44: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f2f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f2f48: 0x26471164  addiu       $a3, $s2, 0x1164
    ctx->pc = 0x1f2f48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2f4c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f2f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f2f50: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1f2f50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f2f54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f2f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2f58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f2f58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f5c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f2f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f2f60: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f2f60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f64: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f2f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f2f68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f2f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f2f6c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f2f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f2f70: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f2f70u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f74: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x1f2f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x1f2f78: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f2f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f2f7c: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x1f2f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1f2f80: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x1f2f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x1f2f84: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1f2f84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f2f88: 0x8e431b1c  lw          $v1, 0x1B1C($s2)
    ctx->pc = 0x1f2f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f2f8c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1f2f8cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1f2f90: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f2f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f2f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2f98: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f2f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f2f9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2fa0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f2fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f2fa4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f2fa8: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F2FA8u;
    SET_GPR_U32(ctx, 31, 0x1F2FB0u);
    ctx->pc = 0x1F2FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FA8u;
    // 0x1f2fac: 0x2444185c  addiu       $a0, $v0, 0x185C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F2FA8u, 0x1F2FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FB0u;
label_1f2fb0:
    // 0x1f2fb0: 0x8e431b1c  lw          $v1, 0x1B1C($s2)
    ctx->pc = 0x1f2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f2fb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f2fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2fb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f2fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f2fbc: 0xae431b1c  sw          $v1, 0x1B1C($s2)
    ctx->pc = 0x1f2fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6940), GPR_U32(ctx, 3));
    // 0x1f2fc0: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x1f2fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1f2fc4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1f2fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1f2fc8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1f2fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f2fcc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2FCCu;
    {
        const bool branch_taken_0x1f2fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FCCu;
        // 0x1f2fd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2fcc) {
            ctx->pc = 0x1F2FECu;
            goto label_1f2fec;
        }
    }
    ctx->pc = 0x1F2FD4u;
    // 0x1f2fd4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2FD4u;
    {
        const bool branch_taken_0x1f2fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f2fd4) {
            ctx->pc = 0x1F2FECu;
            goto label_1f2fec;
        }
    }
    ctx->pc = 0x1F2FDCu;
    // 0x1f2fdc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2FDCu;
    {
        const bool branch_taken_0x1f2fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2fdc) {
            ctx->pc = 0x1F2FECu;
            goto label_1f2fec;
        }
    }
    ctx->pc = 0x1F2FE4u;
    // 0x1f2fe4: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x1F2FE4u;
    {
        const bool branch_taken_0x1f2fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2fe4) {
            ctx->pc = 0x1F33B0u;
            goto label_1f33b0;
        }
    }
    ctx->pc = 0x1F2FECu;
label_1f2fec:
    // 0x1f2fec: 0x0  nop
    ctx->pc = 0x1f2fecu;
    // NOP
    // 0x1f2ff0: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f2ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f2ff4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F2FF4u;
    SET_GPR_U32(ctx, 31, 0x1F2FFCu);
    ctx->pc = 0x1F2FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FF4u;
    // 0x1f2ff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F2FF4u, 0x1F2FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FFCu;
label_1f2ffc:
    // 0x1f2ffc: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1f2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1f3000: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3004: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f3004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f3008: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f3008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f300c: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x1f300cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1f3010: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1f3010u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1f3014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f3014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f3018: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F3018u;
    SET_GPR_U32(ctx, 31, 0x1F3020u);
    ctx->pc = 0x1F301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3018u;
    // 0x1f301c: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F3018u, 0x1F3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3020u;
label_1f3020:
    // 0x1f3020: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3020u;
    SET_GPR_U32(ctx, 31, 0x1F3028u);
    ctx->pc = 0x1F3024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3020u;
    // 0x1f3024: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3020u, 0x1F3028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3028u;
label_1f3028:
    // 0x1f3028: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f3028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f302c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f3030: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f3030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f3034: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3038: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f303c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f303cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f3040: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f3040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f3044: 0x0  nop
    ctx->pc = 0x1f3044u;
    // NOP
label_1f3048:
    // 0x1f3048: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f3048u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f304c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f304cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f3050: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f3050u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f3054: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f3054u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3058: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f3058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f305c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f305cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f3060: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F3060u;
    {
        const bool branch_taken_0x1f3060 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F3064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3060u;
        // 0x1f3064: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3060) {
            ctx->pc = 0x1F3048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3048;
        }
    }
    ctx->pc = 0x1F3068u;
    // 0x1f3068: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3068u;
    SET_GPR_U32(ctx, 31, 0x1F3070u);
    ctx->pc = 0x1F306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3068u;
    // 0x1f306c: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3068u, 0x1F3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3070u;
label_1f3070:
    // 0x1f3070: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x1f3070u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f3074: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3078: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f307c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f307cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3080: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3084: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3088: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F3088u;
    SET_GPR_U32(ctx, 31, 0x1F3090u);
    ctx->pc = 0x1F308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3088u;
    // 0x1f308c: 0xa444085e  sh          $a0, 0x85E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F3088u, 0x1F3090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3090u;
label_1f3090:
    // 0x1f3090: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F3090u;
    {
        const bool branch_taken_0x1f3090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f3090) {
            ctx->pc = 0x1F3108u;
            goto label_1f3108;
        }
    }
    ctx->pc = 0x1F3098u;
    // 0x1f3098: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F3098u;
    SET_GPR_U32(ctx, 31, 0x1F30A0u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F3098u, 0x1F30A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F30A0u;
label_1f30a0:
    // 0x1f30a0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F30A0u;
    {
        const bool branch_taken_0x1f30a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f30a0) {
            ctx->pc = 0x1F3108u;
            goto label_1f3108;
        }
    }
    ctx->pc = 0x1F30A8u;
    // 0x1f30a8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f30a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f30ac: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f30acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f30b0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f30b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f30b4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f30b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f30b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f30b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f30bc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f30bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f30c0: 0xa0450e48  sb          $a1, 0xE48($v0)
    ctx->pc = 0x1f30c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f30c4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f30c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f30c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f30c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f30cc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f30d0: 0xa0450e49  sb          $a1, 0xE49($v0)
    ctx->pc = 0x1f30d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f30d4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f30d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f30d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f30d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f30dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f30e0: 0xa0450e4a  sb          $a1, 0xE4A($v0)
    ctx->pc = 0x1f30e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f30e4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f30e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f30e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f30ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f30f0: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f30f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f30f4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f30f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f30f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f30f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f30fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3100: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3100u;
    {
        const bool branch_taken_0x1f3100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3100u;
        // 0x1f3104: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3100) {
            ctx->pc = 0x1F3160u;
            goto label_1f3160;
        }
    }
    ctx->pc = 0x1F3108u;
label_1f3108:
    // 0x1f3108: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f310c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f310cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f3110: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f3110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3114: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3118: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f311c: 0xa0440e48  sb          $a0, 0xE48($v0)
    ctx->pc = 0x1f311cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3120: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3124: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3128: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f312c: 0xa0440e49  sb          $a0, 0xE49($v0)
    ctx->pc = 0x1f312cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3130: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3134: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3138: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f313c: 0xa0440e4a  sb          $a0, 0xE4A($v0)
    ctx->pc = 0x1f313cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3140: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3144: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3148: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f314c: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f314cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3150: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3154: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3158: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f315c: 0xac430e4c  sw          $v1, 0xE4C($v0)
    ctx->pc = 0x1f315cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
label_1f3160:
    // 0x1f3160: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f3160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f3164: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3164u;
    SET_GPR_U32(ctx, 31, 0x1F316Cu);
    ctx->pc = 0x1F3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3164u;
    // 0x1f3168: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3164u, 0x1F316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F316Cu;
label_1f316c:
    // 0x1f316c: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f316cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3170: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3174: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3178: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f317c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f317cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3180: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3184: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3184u;
    SET_GPR_U32(ctx, 31, 0x1F318Cu);
    ctx->pc = 0x1F3188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3184u;
    // 0x1f3188: 0xa440084a  sh          $zero, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3184u, 0x1F318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F318Cu;
label_1f318c:
    // 0x1f318c: 0x84470004  lh          $a3, 0x4($v0)
    ctx->pc = 0x1f318cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f3190: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x1f3190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1f3194: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3198: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f319c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f319cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f31a0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f31a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f31a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f31a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f31a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f31ac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f31acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f31b0: 0xa447084c  sh          $a3, 0x84C($v0)
    ctx->pc = 0x1f31b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 7));
    // 0x1f31b4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f31b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f31b8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f31bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f31bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f31c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f31c4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f31c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f31c8: 0xa446085e  sh          $a2, 0x85E($v0)
    ctx->pc = 0x1f31c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f31cc: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f31d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f31d4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F31D4u;
    SET_GPR_U32(ctx, 31, 0x1F31DCu);
    ctx->pc = 0x1F31D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F31D4u;
    // 0x1f31d8: 0xae420840  sw          $v0, 0x840($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F31D4u, 0x1F31DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F31DCu;
label_1f31dc:
    // 0x1f31dc: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1f31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1f31e0: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f31e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f31e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f31e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f31ec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1f31ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1f31f0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F31F0u;
    SET_GPR_U32(ctx, 31, 0x1F31F8u);
    ctx->pc = 0x1F31F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F31F0u;
    // 0x1f31f4: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F31F0u, 0x1F31F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F31F8u;
label_1f31f8:
    // 0x1f31f8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F31F8u;
    SET_GPR_U32(ctx, 31, 0x1F3200u);
    ctx->pc = 0x1F31FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F31F8u;
    // 0x1f31fc: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F31F8u, 0x1F3200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3200u;
label_1f3200:
    // 0x1f3200: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f3200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3204: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f3204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f3208: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f3208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f320c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f320cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3210: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3214: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f3214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f3218: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f3218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f321c: 0x0  nop
    ctx->pc = 0x1f321cu;
    // NOP
label_1f3220:
    // 0x1f3220: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f3220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3224: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f3224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f3228: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f3228u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f322c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f322cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3230: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f3230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f3234: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f3234u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f3238: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F3238u;
    {
        const bool branch_taken_0x1f3238 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3238u;
        // 0x1f323c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3238) {
            ctx->pc = 0x1F3220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3220;
        }
    }
    ctx->pc = 0x1F3240u;
    // 0x1f3240: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3240u;
    SET_GPR_U32(ctx, 31, 0x1F3248u);
    ctx->pc = 0x1F3244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3240u;
    // 0x1f3244: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3240u, 0x1F3248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3248u;
label_1f3248:
    // 0x1f3248: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x1f3248u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f324c: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f324cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3250: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3258: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f325c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f325cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3260: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F3260u;
    SET_GPR_U32(ctx, 31, 0x1F3268u);
    ctx->pc = 0x1F3264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3260u;
    // 0x1f3264: 0xa444085e  sh          $a0, 0x85E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F3260u, 0x1F3268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3268u;
label_1f3268:
    // 0x1f3268: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F3268u;
    {
        const bool branch_taken_0x1f3268 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f3268) {
            ctx->pc = 0x1F32E0u;
            goto label_1f32e0;
        }
    }
    ctx->pc = 0x1F3270u;
    // 0x1f3270: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F3270u;
    SET_GPR_U32(ctx, 31, 0x1F3278u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F3270u, 0x1F3278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3278u;
label_1f3278:
    // 0x1f3278: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F3278u;
    {
        const bool branch_taken_0x1f3278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3278) {
            ctx->pc = 0x1F32E0u;
            goto label_1f32e0;
        }
    }
    ctx->pc = 0x1F3280u;
    // 0x1f3280: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3284: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f3284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f3288: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f3288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f328c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f328cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3290: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3294: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3298: 0xa0450e48  sb          $a1, 0xE48($v0)
    ctx->pc = 0x1f3298u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f329c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f329cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f32a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f32a4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f32a8: 0xa0450e49  sb          $a1, 0xE49($v0)
    ctx->pc = 0x1f32a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f32ac: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f32acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f32b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f32b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f32b4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f32b8: 0xa0450e4a  sb          $a1, 0xE4A($v0)
    ctx->pc = 0x1f32b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f32bc: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f32c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f32c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f32c4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f32c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f32c8: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f32c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f32cc: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f32d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f32d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f32d4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f32d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1F32D8u;
    {
        const bool branch_taken_0x1f32d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F32D8u;
        // 0x1f32dc: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f32d8) {
            ctx->pc = 0x1F3338u;
            goto label_1f3338;
        }
    }
    ctx->pc = 0x1F32E0u;
label_1f32e0:
    // 0x1f32e0: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f32e4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f32e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f32e8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f32e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f32ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f32ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f32f0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f32f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f32f4: 0xa0440e48  sb          $a0, 0xE48($v0)
    ctx->pc = 0x1f32f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f32f8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f32f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f32fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f32fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3300: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3304: 0xa0440e49  sb          $a0, 0xE49($v0)
    ctx->pc = 0x1f3304u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3308: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f330c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f330cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3310: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3314: 0xa0440e4a  sb          $a0, 0xE4A($v0)
    ctx->pc = 0x1f3314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3318: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f331c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f331cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3320: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3324: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f3324u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3328: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f332c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f332cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3330: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3334: 0xac430e4c  sw          $v1, 0xE4C($v0)
    ctx->pc = 0x1f3334u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
label_1f3338:
    // 0x1f3338: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f3338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f333c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F333Cu;
    SET_GPR_U32(ctx, 31, 0x1F3344u);
    ctx->pc = 0x1F3340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F333Cu;
    // 0x1f3340: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F333Cu, 0x1F3344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3344u;
label_1f3344:
    // 0x1f3344: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3348: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f3348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f334c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f334cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3350: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3354: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3358: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f335c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3360: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3360u;
    SET_GPR_U32(ctx, 31, 0x1F3368u);
    ctx->pc = 0x1F3364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3360u;
    // 0x1f3364: 0xa445084a  sh          $a1, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3360u, 0x1F3368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3368u;
label_1f3368:
    // 0x1f3368: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x1f3368u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f336c: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x1f336cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1f3370: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3374: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3378: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f337c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f337cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3380: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3384: 0xa445084c  sh          $a1, 0x84C($v0)
    ctx->pc = 0x1f3384u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f3388: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f338c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f338cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3394: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3398: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f339c: 0xa444085e  sh          $a0, 0x85E($v0)
    ctx->pc = 0x1f339cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f33a0: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f33a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f33a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f33a8: 0x10000217  b           . + 4 + (0x217 << 2)
    ctx->pc = 0x1F33A8u;
    {
        const bool branch_taken_0x1f33a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F33A8u;
        // 0x1f33ac: 0xae420840  sw          $v0, 0x840($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f33a8) {
            ctx->pc = 0x1F3C08u;
            goto label_1f3c08;
        }
    }
    ctx->pc = 0x1F33B0u;
label_1f33b0:
    // 0x1f33b0: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f33b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f33b4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F33B4u;
    SET_GPR_U32(ctx, 31, 0x1F33BCu);
    ctx->pc = 0x1F33B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F33B4u;
    // 0x1f33b8: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F33B4u, 0x1F33BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F33BCu;
label_1f33bc:
    // 0x1f33bc: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f33bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f33c0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F33C0u;
    SET_GPR_U32(ctx, 31, 0x1F33C8u);
    ctx->pc = 0x1F33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F33C0u;
    // 0x1f33c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F33C0u, 0x1F33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F33C8u;
label_1f33c8:
    // 0x1f33c8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F33C8u;
    SET_GPR_U32(ctx, 31, 0x1F33D0u);
    ctx->pc = 0x1F33CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F33C8u;
    // 0x1f33cc: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F33C8u, 0x1F33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F33D0u;
label_1f33d0:
    // 0x1f33d0: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f33d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f33d4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f33d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f33d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f33d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f33dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f33e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f33e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f33e4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f33e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f33e8: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f33e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f33ec: 0x0  nop
    ctx->pc = 0x1f33ecu;
    // NOP
label_1f33f0:
    // 0x1f33f0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f33f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f33f4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f33f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f33f8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f33f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f33fc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f33fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3400: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f3400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f3404: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f3404u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f3408: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F3408u;
    {
        const bool branch_taken_0x1f3408 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3408u;
        // 0x1f340c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3408) {
            ctx->pc = 0x1F33F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f33f0;
        }
    }
    ctx->pc = 0x1F3410u;
    // 0x1f3410: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3410u;
    SET_GPR_U32(ctx, 31, 0x1F3418u);
    ctx->pc = 0x1F3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3410u;
    // 0x1f3414: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3410u, 0x1F3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3418u;
label_1f3418:
    // 0x1f3418: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x1f3418u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f341c: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f341cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3420: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3428: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f342c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3430: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F3430u;
    SET_GPR_U32(ctx, 31, 0x1F3438u);
    ctx->pc = 0x1F3434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3430u;
    // 0x1f3434: 0xa444085e  sh          $a0, 0x85E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F3430u, 0x1F3438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3438u;
label_1f3438:
    // 0x1f3438: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F3438u;
    {
        const bool branch_taken_0x1f3438 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f3438) {
            ctx->pc = 0x1F34B0u;
            goto label_1f34b0;
        }
    }
    ctx->pc = 0x1F3440u;
    // 0x1f3440: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F3440u;
    SET_GPR_U32(ctx, 31, 0x1F3448u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F3440u, 0x1F3448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3448u;
label_1f3448:
    // 0x1f3448: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F3448u;
    {
        const bool branch_taken_0x1f3448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3448) {
            ctx->pc = 0x1F34B0u;
            goto label_1f34b0;
        }
    }
    ctx->pc = 0x1F3450u;
    // 0x1f3450: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3454: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f3454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f3458: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f3458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f345c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f345cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3460: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3464: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3468: 0xa0450e48  sb          $a1, 0xE48($v0)
    ctx->pc = 0x1f3468u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f346c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f346cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3470: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3474: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3478: 0xa0450e49  sb          $a1, 0xE49($v0)
    ctx->pc = 0x1f3478u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f347c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f347cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3480: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3484: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3488: 0xa0450e4a  sb          $a1, 0xE4A($v0)
    ctx->pc = 0x1f3488u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f348c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f348cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3490: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3494: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3498: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f3498u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f349c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f349cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f34a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f34a4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f34a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f34a8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1F34A8u;
    {
        const bool branch_taken_0x1f34a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34A8u;
        // 0x1f34ac: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34a8) {
            ctx->pc = 0x1F3508u;
            goto label_1f3508;
        }
    }
    ctx->pc = 0x1F34B0u;
label_1f34b0:
    // 0x1f34b0: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f34b4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f34b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f34b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f34b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f34bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f34c0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f34c4: 0xa0440e48  sb          $a0, 0xE48($v0)
    ctx->pc = 0x1f34c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f34c8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f34c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f34cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f34ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f34d0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f34d4: 0xa0440e49  sb          $a0, 0xE49($v0)
    ctx->pc = 0x1f34d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f34d8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f34dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f34e0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f34e4: 0xa0440e4a  sb          $a0, 0xE4A($v0)
    ctx->pc = 0x1f34e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f34e8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f34e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f34ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f34ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f34f0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f34f4: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f34f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f34f8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f34f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f34fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3500: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3504: 0xac430e4c  sw          $v1, 0xE4C($v0)
    ctx->pc = 0x1f3504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
label_1f3508:
    // 0x1f3508: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f3508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f350c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F350Cu;
    SET_GPR_U32(ctx, 31, 0x1F3514u);
    ctx->pc = 0x1F3510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F350Cu;
    // 0x1f3510: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F350Cu, 0x1F3514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3514u;
label_1f3514:
    // 0x1f3514: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3518: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f351c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f351cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3520: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3524: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3528: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f352c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F352Cu;
    SET_GPR_U32(ctx, 31, 0x1F3534u);
    ctx->pc = 0x1F3530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F352Cu;
    // 0x1f3530: 0xa440084a  sh          $zero, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F352Cu, 0x1F3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3534u;
label_1f3534:
    // 0x1f3534: 0x84470004  lh          $a3, 0x4($v0)
    ctx->pc = 0x1f3534u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f3538: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x1f3538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1f353c: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f353cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3540: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3544: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1f3544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1f3548: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f354c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3550: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3554: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3558: 0xa447084c  sh          $a3, 0x84C($v0)
    ctx->pc = 0x1f3558u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 7));
    // 0x1f355c: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f355cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3560: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3568: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f356c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f356cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3570: 0xa446085e  sh          $a2, 0x85E($v0)
    ctx->pc = 0x1f3570u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f3574: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3578: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f3578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f357c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F357Cu;
    SET_GPR_U32(ctx, 31, 0x1F3584u);
    ctx->pc = 0x1F3580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F357Cu;
    // 0x1f3580: 0xae420840  sw          $v0, 0x840($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F357Cu, 0x1F3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3584u;
label_1f3584:
    // 0x1f3584: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1f3584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1f3588: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f3588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f358c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1f358cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3590: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F3590u;
    SET_GPR_U32(ctx, 31, 0x1F3598u);
    ctx->pc = 0x1F3594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3590u;
    // 0x1f3594: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F3590u, 0x1F3598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3598u;
label_1f3598:
    // 0x1f3598: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3598u;
    SET_GPR_U32(ctx, 31, 0x1F35A0u);
    ctx->pc = 0x1F359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3598u;
    // 0x1f359c: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3598u, 0x1F35A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F35A0u;
label_1f35a0:
    // 0x1f35a0: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f35a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f35a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f35a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f35a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f35a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f35ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f35acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f35b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f35b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f35b4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f35b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f35b8: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f35b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f35bc: 0x0  nop
    ctx->pc = 0x1f35bcu;
    // NOP
label_1f35c0:
    // 0x1f35c0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f35c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f35c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f35c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f35c8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f35c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f35cc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f35ccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f35d0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f35d4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f35d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f35d8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F35D8u;
    {
        const bool branch_taken_0x1f35d8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35D8u;
        // 0x1f35dc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35d8) {
            ctx->pc = 0x1F35C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f35c0;
        }
    }
    ctx->pc = 0x1F35E0u;
    // 0x1f35e0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F35E0u;
    SET_GPR_U32(ctx, 31, 0x1F35E8u);
    ctx->pc = 0x1F35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F35E0u;
    // 0x1f35e4: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F35E0u, 0x1F35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F35E8u;
label_1f35e8:
    // 0x1f35e8: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x1f35e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f35ec: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f35ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f35f0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f35f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f35f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f35f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f35fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f35fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3600: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F3600u;
    SET_GPR_U32(ctx, 31, 0x1F3608u);
    ctx->pc = 0x1F3604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3600u;
    // 0x1f3604: 0xa444085e  sh          $a0, 0x85E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F3600u, 0x1F3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3608u;
label_1f3608:
    // 0x1f3608: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F3608u;
    {
        const bool branch_taken_0x1f3608 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f3608) {
            ctx->pc = 0x1F3680u;
            goto label_1f3680;
        }
    }
    ctx->pc = 0x1F3610u;
    // 0x1f3610: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1F3610u;
    SET_GPR_U32(ctx, 31, 0x1F3618u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1F3610u, 0x1F3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3618u;
label_1f3618:
    // 0x1f3618: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F3618u;
    {
        const bool branch_taken_0x1f3618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3618) {
            ctx->pc = 0x1F3680u;
            goto label_1f3680;
        }
    }
    ctx->pc = 0x1F3620u;
    // 0x1f3620: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3624: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f3624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f3628: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f3628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f362c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f362cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3630: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3634: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3638: 0xa0450e48  sb          $a1, 0xE48($v0)
    ctx->pc = 0x1f3638u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f363c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f363cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3640: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3644: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3648: 0xa0450e49  sb          $a1, 0xE49($v0)
    ctx->pc = 0x1f3648u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f364c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f364cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3650: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3654: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3658: 0xa0450e4a  sb          $a1, 0xE4A($v0)
    ctx->pc = 0x1f3658u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f365c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f365cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3660: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3664: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3668: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f3668u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f366c: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f366cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3670: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3674: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3678: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3678u;
    {
        const bool branch_taken_0x1f3678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3678u;
        // 0x1f367c: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3678) {
            ctx->pc = 0x1F36D8u;
            goto label_1f36d8;
        }
    }
    ctx->pc = 0x1F3680u;
label_1f3680:
    // 0x1f3680: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3684: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f3684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f3688: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f3688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f368c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f368cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3690: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3694: 0xa0440e48  sb          $a0, 0xE48($v0)
    ctx->pc = 0x1f3694u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f3698: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f369c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f369cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f36a0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f36a4: 0xa0440e49  sb          $a0, 0xE49($v0)
    ctx->pc = 0x1f36a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f36a8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f36a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f36ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f36acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f36b0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f36b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f36b4: 0xa0440e4a  sb          $a0, 0xE4A($v0)
    ctx->pc = 0x1f36b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f36b8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f36b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f36bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f36c0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f36c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f36c4: 0xa0440e4b  sb          $a0, 0xE4B($v0)
    ctx->pc = 0x1f36c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f36c8: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f36c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f36cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f36ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f36d0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f36d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f36d4: 0xac430e4c  sw          $v1, 0xE4C($v0)
    ctx->pc = 0x1f36d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
label_1f36d8:
    // 0x1f36d8: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f36d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f36dc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F36DCu;
    SET_GPR_U32(ctx, 31, 0x1F36E4u);
    ctx->pc = 0x1F36E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36DCu;
    // 0x1f36e0: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F36DCu, 0x1F36E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36E4u;
label_1f36e4:
    // 0x1f36e4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f36e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f36e8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f36e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f36ec: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f36ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f36f0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f36f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f36f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f36f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f36f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f36f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f36fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3700: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3700u;
    SET_GPR_U32(ctx, 31, 0x1F3708u);
    ctx->pc = 0x1F3704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3700u;
    // 0x1f3704: 0xa445084a  sh          $a1, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3700u, 0x1F3708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3708u;
label_1f3708:
    // 0x1f3708: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x1f3708u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f370c: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x1f370cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1f3710: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3714: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f371c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f371cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3720: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3724: 0xa445084c  sh          $a1, 0x84C($v0)
    ctx->pc = 0x1f3724u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f3728: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f372c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f372cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3734: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3738: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f373c: 0xa444085e  sh          $a0, 0x85E($v0)
    ctx->pc = 0x1f373cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3740: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3744: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f3744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f3748: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x1F3748u;
    {
        const bool branch_taken_0x1f3748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3748u;
        // 0x1f374c: 0xae420840  sw          $v0, 0x840($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3748) {
            ctx->pc = 0x1F3C08u;
            goto label_1f3c08;
        }
    }
    ctx->pc = 0x1F3750u;
label_1f3750:
    // 0x1f3750: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3754: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3754u;
    SET_GPR_U32(ctx, 31, 0x1F375Cu);
    ctx->pc = 0x1F3758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3754u;
    // 0x1f3758: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3754u, 0x1F375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F375Cu;
label_1f375c:
    // 0x1f375c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f375cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3760: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F3760u;
    SET_GPR_U32(ctx, 31, 0x1F3768u);
    ctx->pc = 0x1F3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3760u;
    // 0x1f3764: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F3760u, 0x1F3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3768u;
label_1f3768:
    // 0x1f3768: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3768u;
    SET_GPR_U32(ctx, 31, 0x1F3770u);
    ctx->pc = 0x1F376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3768u;
    // 0x1f376c: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3768u, 0x1F3770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3770u;
label_1f3770:
    // 0x1f3770: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f3770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3774: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f3774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f3778: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f3778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f377c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f377cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3780: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3784: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f3784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f3788: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f3788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
    // 0x1f378c: 0x0  nop
    ctx->pc = 0x1f378cu;
    // NOP
label_1f3790:
    // 0x1f3790: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f3790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3794: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f3794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f3798: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f3798u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f379c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f379cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f37a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f37a4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f37a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f37a8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F37A8u;
    {
        const bool branch_taken_0x1f37a8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F37ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F37A8u;
        // 0x1f37ac: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f37a8) {
            ctx->pc = 0x1F3790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3790;
        }
    }
    ctx->pc = 0x1F37B0u;
    // 0x1f37b0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F37B0u;
    SET_GPR_U32(ctx, 31, 0x1F37B8u);
    ctx->pc = 0x1F37B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37B0u;
    // 0x1f37b4: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F37B0u, 0x1F37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37B8u;
label_1f37b8:
    // 0x1f37b8: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1f37b8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f37bc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f37bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f37c0: 0x8e470840  lw          $a3, 0x840($s2)
    ctx->pc = 0x1f37c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f37c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f37c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f37c8: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f37c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f37cc: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f37ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f37d0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f37d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f37d4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f37d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f37d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f37d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f37dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f37dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f37e0: 0xa448085e  sh          $t0, 0x85E($v0)
    ctx->pc = 0x1f37e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f37e4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f37e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f37e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f37e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f37ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f37ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f37f0: 0xa0460e48  sb          $a2, 0xE48($v0)
    ctx->pc = 0x1f37f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f37f4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f37f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f37f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f37f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f37fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f37fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3800: 0xa0460e49  sb          $a2, 0xE49($v0)
    ctx->pc = 0x1f3800u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3804: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3808: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f380c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3810: 0xa0460e4a  sb          $a2, 0xE4A($v0)
    ctx->pc = 0x1f3810u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3814: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3818: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f381c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f381cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3820: 0xa0460e4b  sb          $a2, 0xE4B($v0)
    ctx->pc = 0x1f3820u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3824: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3828: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f382c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f382cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3830: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3830u;
    SET_GPR_U32(ctx, 31, 0x1F3838u);
    ctx->pc = 0x1F3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3830u;
    // 0x1f3834: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3830u, 0x1F3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3838u;
label_1f3838:
    // 0x1f3838: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3838u;
    SET_GPR_U32(ctx, 31, 0x1F3840u);
    ctx->pc = 0x1F383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3838u;
    // 0x1f383c: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3838u, 0x1F3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3840u;
label_1f3840:
    // 0x1f3840: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f3840u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f3844: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3848: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f384c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f384cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3854: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3858: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f385c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F385Cu;
    SET_GPR_U32(ctx, 31, 0x1F3864u);
    ctx->pc = 0x1F3860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F385Cu;
    // 0x1f3860: 0xa445084a  sh          $a1, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F385Cu, 0x1F3864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3864u;
label_1f3864:
    // 0x1f3864: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x1f3864u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f3868: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f386c: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f386cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3870: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3878: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f387c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3880: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3880u;
    SET_GPR_U32(ctx, 31, 0x1F3888u);
    ctx->pc = 0x1F3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3880u;
    // 0x1f3884: 0xa445084c  sh          $a1, 0x84C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3880u, 0x1F3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3888u;
label_1f3888:
    // 0x1f3888: 0x944e0016  lhu         $t6, 0x16($v0)
    ctx->pc = 0x1f3888u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f388c: 0x340dfffa  ori         $t5, $zero, 0xFFFA
    ctx->pc = 0x1f388cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f3890: 0x8e4a0840  lw          $t2, 0x840($s2)
    ctx->pc = 0x1f3890u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3894: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1f3894u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3898: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f3898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f389c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1f389cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f38a0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f38a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f38a4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f38a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f38a8: 0x26471164  addiu       $a3, $s2, 0x1164
    ctx->pc = 0x1f38a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f38ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f38acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38b0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f38b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38b4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1f38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f38b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f38b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f38bc: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x1f38bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1f38c0: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1f38c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f38c4: 0xa1040  sll         $v0, $t2, 1
    ctx->pc = 0x1f38c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x1f38c8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1f38c8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1f38cc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1f38ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1f38d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f38d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f38d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f38d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38d8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f38dc: 0xa44e085e  sh          $t6, 0x85E($v0)
    ctx->pc = 0x1f38dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 14));
    // 0x1f38e0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1f38e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f38e4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f38e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f38e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f38e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f38ec: 0xae420840  sw          $v0, 0x840($s2)
    ctx->pc = 0x1f38ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
    // 0x1f38f0: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x1f38f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
    // 0x1f38f4: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x1f38f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x1f38f8: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f38f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f38fc: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f38fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f3900: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x1f3900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x1f3904: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f3904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f3908: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x1f3908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x1f390c: 0x8e431b1c  lw          $v1, 0x1B1C($s2)
    ctx->pc = 0x1f390cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f3910: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f3910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f3914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3918: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f3918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f391c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f391cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3920: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f3920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f3924: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3928: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F3928u;
    SET_GPR_U32(ctx, 31, 0x1F3930u);
    ctx->pc = 0x1F392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3928u;
    // 0x1f392c: 0x2444185c  addiu       $a0, $v0, 0x185C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F3928u, 0x1F3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3930u;
label_1f3930:
    // 0x1f3930: 0x8e421b1c  lw          $v0, 0x1B1C($s2)
    ctx->pc = 0x1f3930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f3934: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f3938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f393c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f393cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f3940: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3940u;
    SET_GPR_U32(ctx, 31, 0x1F3948u);
    ctx->pc = 0x1F3944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3940u;
    // 0x1f3944: 0xae421b1c  sw          $v0, 0x1B1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 6940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3940u, 0x1F3948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3948u;
label_1f3948:
    // 0x1f3948: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1f3948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1f394c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f394cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3950: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f3950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f3954: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f3954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3958: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x1f3958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1f395c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1f395cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1f3960: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f3960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f3964: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F3964u;
    SET_GPR_U32(ctx, 31, 0x1F396Cu);
    ctx->pc = 0x1F3968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3964u;
    // 0x1f3968: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F3964u, 0x1F396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F396Cu;
label_1f396c:
    // 0x1f396c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F396Cu;
    SET_GPR_U32(ctx, 31, 0x1F3974u);
    ctx->pc = 0x1F3970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F396Cu;
    // 0x1f3970: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F396Cu, 0x1F3974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3974u;
label_1f3974:
    // 0x1f3974: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f3974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3978: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f3978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f397c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f397cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f3980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3984: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3988: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f3988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f398c: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f398cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
label_1f3990:
    // 0x1f3990: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f3990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3994: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f3994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f3998: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f3998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f399c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f399cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f39a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f39a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f39a4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f39a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f39a8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F39A8u;
    {
        const bool branch_taken_0x1f39a8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F39ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F39A8u;
        // 0x1f39ac: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f39a8) {
            ctx->pc = 0x1F3990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3990;
        }
    }
    ctx->pc = 0x1F39B0u;
    // 0x1f39b0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F39B0u;
    SET_GPR_U32(ctx, 31, 0x1F39B8u);
    ctx->pc = 0x1F39B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F39B0u;
    // 0x1f39b4: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F39B0u, 0x1F39B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39B8u;
label_1f39b8:
    // 0x1f39b8: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1f39b8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f39bc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f39bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f39c0: 0x8e470840  lw          $a3, 0x840($s2)
    ctx->pc = 0x1f39c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f39c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f39c8: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f39c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f39cc: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f39ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f39d0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f39d4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f39d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f39d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f39dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f39e0: 0xa448085e  sh          $t0, 0x85E($v0)
    ctx->pc = 0x1f39e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f39e4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f39e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f39e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f39e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f39ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f39f0: 0xa0460e48  sb          $a2, 0xE48($v0)
    ctx->pc = 0x1f39f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f39f4: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f39f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f39f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f39fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f39fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a00: 0xa0460e49  sb          $a2, 0xE49($v0)
    ctx->pc = 0x1f3a00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3a04: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3a08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3a0c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a10: 0xa0460e4a  sb          $a2, 0xE4A($v0)
    ctx->pc = 0x1f3a10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3a14: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3a18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3a1c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a20: 0xa0460e4b  sb          $a2, 0xE4B($v0)
    ctx->pc = 0x1f3a20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3a24: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3a28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3a2c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a30: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3A30u;
    SET_GPR_U32(ctx, 31, 0x1F3A38u);
    ctx->pc = 0x1F3A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A30u;
    // 0x1f3a34: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3A30u, 0x1F3A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A38u;
label_1f3a38:
    // 0x1f3a38: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3a3c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3a40: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3a44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3a48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3a4c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a50: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3A50u;
    SET_GPR_U32(ctx, 31, 0x1F3A58u);
    ctx->pc = 0x1F3A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A50u;
    // 0x1f3a54: 0xa440084a  sh          $zero, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3A50u, 0x1F3A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A58u;
label_1f3a58:
    // 0x1f3a58: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x1f3a58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f3a5c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3a60: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3a64: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3a6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3a70: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a74: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3A74u;
    SET_GPR_U32(ctx, 31, 0x1F3A7Cu);
    ctx->pc = 0x1F3A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A74u;
    // 0x1f3a78: 0xa445084c  sh          $a1, 0x84C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3A74u, 0x1F3A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A7Cu;
label_1f3a7c:
    // 0x1f3a7c: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x1f3a7cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f3a80: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3a84: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3a88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f3a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3a8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3a90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3a94: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3a98: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3a9c: 0xa446085e  sh          $a2, 0x85E($v0)
    ctx->pc = 0x1f3a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f3aa0: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3aa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f3aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f3aa8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3AA8u;
    SET_GPR_U32(ctx, 31, 0x1F3AB0u);
    ctx->pc = 0x1F3AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3AA8u;
    // 0x1f3aac: 0xae420840  sw          $v0, 0x840($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3AA8u, 0x1F3AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3AB0u;
label_1f3ab0:
    // 0x1f3ab0: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1f3ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1f3ab4: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3ab8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f3ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f3abc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3ac0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1f3ac0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1f3ac4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F3AC4u;
    SET_GPR_U32(ctx, 31, 0x1F3ACCu);
    ctx->pc = 0x1F3AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3AC4u;
    // 0x1f3ac8: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F3AC4u, 0x1F3ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3ACCu;
label_1f3acc:
    // 0x1f3acc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3ACCu;
    SET_GPR_U32(ctx, 31, 0x1F3AD4u);
    ctx->pc = 0x1F3AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3ACCu;
    // 0x1f3ad0: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3ACCu, 0x1F3AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3AD4u;
label_1f3ad4:
    // 0x1f3ad4: 0x8e440840  lw          $a0, 0x840($s2)
    ctx->pc = 0x1f3ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3ad8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f3ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f3adc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f3adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f3ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f3ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3ae4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f3ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3ae8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1f3ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1f3aec: 0x24660848  addiu       $a2, $v1, 0x848
    ctx->pc = 0x1f3aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2120));
label_1f3af0:
    // 0x1f3af0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f3af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f3af4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f3af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f3af8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f3af8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f3afc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f3afcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3b00: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f3b04: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f3b04u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f3b08: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F3B08u;
    {
        const bool branch_taken_0x1f3b08 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3B08u;
        // 0x1f3b0c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3b08) {
            ctx->pc = 0x1F3AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3af0;
        }
    }
    ctx->pc = 0x1F3B10u;
    // 0x1f3b10: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3B10u;
    SET_GPR_U32(ctx, 31, 0x1F3B18u);
    ctx->pc = 0x1F3B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3B10u;
    // 0x1f3b14: 0x26441164  addiu       $a0, $s2, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3B10u, 0x1F3B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B18u;
label_1f3b18:
    // 0x1f3b18: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1f3b18u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f3b1c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f3b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f3b20: 0x8e470840  lw          $a3, 0x840($s2)
    ctx->pc = 0x1f3b20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b24: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f3b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f3b28: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x1f3b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1f3b2c: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3b30: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f3b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f3b34: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f3b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f3b38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3b3c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3b40: 0xa448085e  sh          $t0, 0x85E($v0)
    ctx->pc = 0x1f3b40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f3b44: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3b4c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3b50: 0xa0460e48  sb          $a2, 0xE48($v0)
    ctx->pc = 0x1f3b50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3656), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3b54: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b58: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3b5c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3b60: 0xa0460e49  sb          $a2, 0xE49($v0)
    ctx->pc = 0x1f3b60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3657), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3b64: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3b6c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3b70: 0xa0460e4a  sb          $a2, 0xE4A($v0)
    ctx->pc = 0x1f3b70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3658), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3b74: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3b7c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3b80: 0xa0460e4b  sb          $a2, 0xE4B($v0)
    ctx->pc = 0x1f3b80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3659), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f3b84: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3b8c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3b90: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F3B90u;
    SET_GPR_U32(ctx, 31, 0x1F3B98u);
    ctx->pc = 0x1F3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3B90u;
    // 0x1f3b94: 0xac430e4c  sw          $v1, 0xE4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 3660), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F3B90u, 0x1F3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B98u;
label_1f3b98:
    // 0x1f3b98: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3b9c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f3b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f3ba0: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3ba4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3bac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3bb0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3bb4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3BB4u;
    SET_GPR_U32(ctx, 31, 0x1F3BBCu);
    ctx->pc = 0x1F3BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3BB4u;
    // 0x1f3bb8: 0xa445084a  sh          $a1, 0x84A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2122), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3BB4u, 0x1F3BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3BBCu;
label_1f3bbc:
    // 0x1f3bbc: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x1f3bbcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f3bc0: 0x26441164  addiu       $a0, $s2, 0x1164
    ctx->pc = 0x1f3bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4452));
    // 0x1f3bc4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3bc8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3bcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3bd0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3bd4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3bd8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F3BD8u;
    SET_GPR_U32(ctx, 31, 0x1F3BE0u);
    ctx->pc = 0x1F3BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3BD8u;
    // 0x1f3bdc: 0xa445084c  sh          $a1, 0x84C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 2124), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F3BD8u, 0x1F3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3BE0u;
label_1f3be0:
    // 0x1f3be0: 0x94440016  lhu         $a0, 0x16($v0)
    ctx->pc = 0x1f3be0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f3be4: 0x8e430840  lw          $v1, 0x840($s2)
    ctx->pc = 0x1f3be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3be8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f3bec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f3becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f3bf0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f3bf4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1f3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f3bf8: 0xa444085e  sh          $a0, 0x85E($v0)
    ctx->pc = 0x1f3bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2142), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3bfc: 0x8e420840  lw          $v0, 0x840($s2)
    ctx->pc = 0x1f3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2112)));
    // 0x1f3c00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f3c04: 0xae420840  sw          $v0, 0x840($s2)
    ctx->pc = 0x1f3c04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2112), GPR_U32(ctx, 2));
label_1f3c08:
    // 0x1f3c08: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1f3c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1f3c0c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f3c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1f3c10:
    // 0x1f3c10: 0xc079590  jal         func_1E5640
    ctx->pc = 0x1F3C10u;
    SET_GPR_U32(ctx, 31, 0x1F3C18u);
    ctx->pc = 0x1E5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5640u, 0x1F3C10u, 0x1F3C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C18u;
label_1f3c18:
    // 0x1f3c18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f3c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f3c1c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1f3c1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f3c20: 0x1440fc2b  bnez        $v0, . + 4 + (-0x3D5 << 2)
    ctx->pc = 0x1F3C20u;
    {
        const bool branch_taken_0x1f3c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3c20) {
            ctx->pc = 0x1F2CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2cd0;
        }
    }
    ctx->pc = 0x1F3C28u;
    // 0x1f3c28: 0x86451b1c  lh          $a1, 0x1B1C($s2)
    ctx->pc = 0x1f3c28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6940)));
    // 0x1f3c2c: 0xc05bf08  jal         func_16FC20
    ctx->pc = 0x1F3C2Cu;
    SET_GPR_U32(ctx, 31, 0x1F3C34u);
    ctx->pc = 0x1F3C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C2Cu;
    // 0x1f3c30: 0x2644185c  addiu       $a0, $s2, 0x185C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC20u, 0x1F3C2Cu, 0x1F3C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C34u;
label_1f3c34:
    // 0x1f3c34: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f3c34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f3c38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c3c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F3C3Cu;
    SET_GPR_U32(ctx, 31, 0x1F3C44u);
    ctx->pc = 0x1F3C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C3Cu;
    // 0x1f3c40: 0x24842840  addiu       $a0, $a0, 0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F3C3Cu, 0x1F3C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C44u;
label_1f3c44:
    // 0x1f3c44: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f3c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f3c48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c4c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F3C4Cu;
    SET_GPR_U32(ctx, 31, 0x1F3C54u);
    ctx->pc = 0x1F3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C4Cu;
    // 0x1f3c50: 0x248428f0  addiu       $a0, $a0, 0x28F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F3C4Cu, 0x1F3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C54u;
label_1f3c54:
    // 0x1f3c54: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1f3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1f3c58: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3C58u;
    {
        const bool branch_taken_0x1f3c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C58u;
        // 0x1f3c5c: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c58) {
            ctx->pc = 0x1F3C6Cu;
            goto label_1f3c6c;
        }
    }
    ctx->pc = 0x1F3C60u;
    // 0x1f3c60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c64: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F3C64u;
    SET_GPR_U32(ctx, 31, 0x1F3C6Cu);
    ctx->pc = 0x1F3C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C64u;
    // 0x1f3c68: 0x24842790  addiu       $a0, $a0, 0x2790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F3C64u, 0x1F3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C6Cu;
label_1f3c6c:
    // 0x1f3c6c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f3c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f3c70: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f3c70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f3c74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f3c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f3c78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f3c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C7Cu;
        // 0x1f3c80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3C84u;
    // 0x1f3c84: 0x0  nop
    ctx->pc = 0x1f3c84u;
    // NOP
    // 0x1f3c88: 0x0  nop
    ctx->pc = 0x1f3c88u;
    // NOP
    // 0x1f3c8c: 0x0  nop
    ctx->pc = 0x1f3c8cu;
    // NOP
    ctx->pc = 0x1f3c90u;
}
