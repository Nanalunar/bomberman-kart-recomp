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

// Function: sub_0013B0C0
// Address: 0x13b0c0 - 0x13b2e0
void sub_0013B0C0_0x13b0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B0C0_0x13b0c0");
#endif

    switch (ctx->pc) {
        case 0x13b0c0u: goto label_13b0c0;
        case 0x13b0c4u: goto label_13b0c4;
        case 0x13b0c8u: goto label_13b0c8;
        case 0x13b0ccu: goto label_13b0cc;
        case 0x13b0d0u: goto label_13b0d0;
        case 0x13b0d4u: goto label_13b0d4;
        case 0x13b0d8u: goto label_13b0d8;
        case 0x13b0dcu: goto label_13b0dc;
        case 0x13b0e0u: goto label_13b0e0;
        case 0x13b0e4u: goto label_13b0e4;
        case 0x13b0e8u: goto label_13b0e8;
        case 0x13b0ecu: goto label_13b0ec;
        case 0x13b0f0u: goto label_13b0f0;
        case 0x13b0f4u: goto label_13b0f4;
        case 0x13b0f8u: goto label_13b0f8;
        case 0x13b0fcu: goto label_13b0fc;
        case 0x13b100u: goto label_13b100;
        case 0x13b104u: goto label_13b104;
        case 0x13b108u: goto label_13b108;
        case 0x13b10cu: goto label_13b10c;
        case 0x13b110u: goto label_13b110;
        case 0x13b114u: goto label_13b114;
        case 0x13b118u: goto label_13b118;
        case 0x13b11cu: goto label_13b11c;
        case 0x13b120u: goto label_13b120;
        case 0x13b124u: goto label_13b124;
        case 0x13b128u: goto label_13b128;
        case 0x13b12cu: goto label_13b12c;
        case 0x13b130u: goto label_13b130;
        case 0x13b134u: goto label_13b134;
        case 0x13b138u: goto label_13b138;
        case 0x13b13cu: goto label_13b13c;
        case 0x13b140u: goto label_13b140;
        case 0x13b144u: goto label_13b144;
        case 0x13b148u: goto label_13b148;
        case 0x13b14cu: goto label_13b14c;
        case 0x13b150u: goto label_13b150;
        case 0x13b154u: goto label_13b154;
        case 0x13b158u: goto label_13b158;
        case 0x13b15cu: goto label_13b15c;
        case 0x13b160u: goto label_13b160;
        case 0x13b164u: goto label_13b164;
        case 0x13b168u: goto label_13b168;
        case 0x13b16cu: goto label_13b16c;
        case 0x13b170u: goto label_13b170;
        case 0x13b174u: goto label_13b174;
        case 0x13b178u: goto label_13b178;
        case 0x13b17cu: goto label_13b17c;
        case 0x13b180u: goto label_13b180;
        case 0x13b184u: goto label_13b184;
        case 0x13b188u: goto label_13b188;
        case 0x13b18cu: goto label_13b18c;
        case 0x13b190u: goto label_13b190;
        case 0x13b194u: goto label_13b194;
        case 0x13b198u: goto label_13b198;
        case 0x13b19cu: goto label_13b19c;
        case 0x13b1a0u: goto label_13b1a0;
        case 0x13b1a4u: goto label_13b1a4;
        case 0x13b1a8u: goto label_13b1a8;
        case 0x13b1acu: goto label_13b1ac;
        case 0x13b1b0u: goto label_13b1b0;
        case 0x13b1b4u: goto label_13b1b4;
        case 0x13b1b8u: goto label_13b1b8;
        case 0x13b1bcu: goto label_13b1bc;
        case 0x13b1c0u: goto label_13b1c0;
        case 0x13b1c4u: goto label_13b1c4;
        case 0x13b1c8u: goto label_13b1c8;
        case 0x13b1ccu: goto label_13b1cc;
        case 0x13b1d0u: goto label_13b1d0;
        case 0x13b1d4u: goto label_13b1d4;
        case 0x13b1d8u: goto label_13b1d8;
        case 0x13b1dcu: goto label_13b1dc;
        case 0x13b1e0u: goto label_13b1e0;
        case 0x13b1e4u: goto label_13b1e4;
        case 0x13b1e8u: goto label_13b1e8;
        case 0x13b1ecu: goto label_13b1ec;
        case 0x13b1f0u: goto label_13b1f0;
        case 0x13b1f4u: goto label_13b1f4;
        case 0x13b1f8u: goto label_13b1f8;
        case 0x13b1fcu: goto label_13b1fc;
        case 0x13b200u: goto label_13b200;
        case 0x13b204u: goto label_13b204;
        case 0x13b208u: goto label_13b208;
        case 0x13b20cu: goto label_13b20c;
        case 0x13b210u: goto label_13b210;
        case 0x13b214u: goto label_13b214;
        case 0x13b218u: goto label_13b218;
        case 0x13b21cu: goto label_13b21c;
        case 0x13b220u: goto label_13b220;
        case 0x13b224u: goto label_13b224;
        case 0x13b228u: goto label_13b228;
        case 0x13b22cu: goto label_13b22c;
        case 0x13b230u: goto label_13b230;
        case 0x13b234u: goto label_13b234;
        case 0x13b238u: goto label_13b238;
        case 0x13b23cu: goto label_13b23c;
        case 0x13b240u: goto label_13b240;
        case 0x13b244u: goto label_13b244;
        case 0x13b248u: goto label_13b248;
        case 0x13b24cu: goto label_13b24c;
        case 0x13b250u: goto label_13b250;
        case 0x13b254u: goto label_13b254;
        case 0x13b258u: goto label_13b258;
        case 0x13b25cu: goto label_13b25c;
        case 0x13b260u: goto label_13b260;
        case 0x13b264u: goto label_13b264;
        case 0x13b268u: goto label_13b268;
        case 0x13b26cu: goto label_13b26c;
        case 0x13b270u: goto label_13b270;
        case 0x13b274u: goto label_13b274;
        case 0x13b278u: goto label_13b278;
        case 0x13b27cu: goto label_13b27c;
        case 0x13b280u: goto label_13b280;
        case 0x13b284u: goto label_13b284;
        case 0x13b288u: goto label_13b288;
        case 0x13b28cu: goto label_13b28c;
        case 0x13b290u: goto label_13b290;
        case 0x13b294u: goto label_13b294;
        case 0x13b298u: goto label_13b298;
        case 0x13b29cu: goto label_13b29c;
        case 0x13b2a0u: goto label_13b2a0;
        case 0x13b2a4u: goto label_13b2a4;
        case 0x13b2a8u: goto label_13b2a8;
        case 0x13b2acu: goto label_13b2ac;
        case 0x13b2b0u: goto label_13b2b0;
        case 0x13b2b4u: goto label_13b2b4;
        case 0x13b2b8u: goto label_13b2b8;
        case 0x13b2bcu: goto label_13b2bc;
        case 0x13b2c0u: goto label_13b2c0;
        case 0x13b2c4u: goto label_13b2c4;
        case 0x13b2c8u: goto label_13b2c8;
        case 0x13b2ccu: goto label_13b2cc;
        case 0x13b2d0u: goto label_13b2d0;
        case 0x13b2d4u: goto label_13b2d4;
        case 0x13b2d8u: goto label_13b2d8;
        case 0x13b2dcu: goto label_13b2dc;
        default: break;
    }

    ctx->pc = 0x13b0c0u;

label_13b0c0:
    // 0x13b0c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13b0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_13b0c4:
    // 0x13b0c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13b0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_13b0c8:
    // 0x13b0c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13b0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_13b0cc:
    // 0x13b0cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_13b0d0:
    // 0x13b0d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13b0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_13b0d4:
    // 0x13b0d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_13b0d8:
    // 0x13b0d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_13b0dc:
    // 0x13b0dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_13b0e0:
    // 0x13b0e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_13b0e4:
    // 0x13b0e4: 0x8f9190e0  lw          $s1, -0x6F20($gp)
    ctx->pc = 0x13b0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
label_13b0e8:
    // 0x13b0e8: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
label_13b0ec:
    if (ctx->pc == 0x13B0ECu) {
        ctx->pc = 0x13B0F0u;
        goto label_13b0f0;
    }
    ctx->pc = 0x13B0E8u;
    {
        const bool branch_taken_0x13b0e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b0e8) {
            ctx->pc = 0x13B1B0u;
            goto label_13b1b0;
        }
    }
    ctx->pc = 0x13B0F0u;
label_13b0f0:
    // 0x13b0f0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x13b0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13b0f4:
    // 0x13b0f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13b0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13b0f8:
    // 0x13b0f8: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x13b0f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_13b0fc:
    // 0x13b0fc: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_13b100:
    if (ctx->pc == 0x13B100u) {
        ctx->pc = 0x13B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B0FCu;
        // 0x13b100: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B104u;
        goto label_13b104;
    }
    ctx->pc = 0x13B0FCu;
    {
        const bool branch_taken_0x13b0fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B0FCu;
        // 0x13b100: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b0fc) {
            ctx->pc = 0x13B148u;
            goto label_13b148;
        }
    }
    ctx->pc = 0x13B104u;
label_13b104:
    // 0x13b104: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13b104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13b108:
    // 0x13b108: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
label_13b10c:
    if (ctx->pc == 0x13B10Cu) {
        ctx->pc = 0x13B110u;
        goto label_13b110;
    }
    ctx->pc = 0x13B108u;
    {
        const bool branch_taken_0x13b108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x13b108) {
            ctx->pc = 0x13B120u;
            goto label_13b120;
        }
    }
    ctx->pc = 0x13B110u;
label_13b110:
    // 0x13b110: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_13b114:
    if (ctx->pc == 0x13B114u) {
        ctx->pc = 0x13B118u;
        goto label_13b118;
    }
    ctx->pc = 0x13B110u;
    {
        const bool branch_taken_0x13b110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b110) {
            ctx->pc = 0x13B164u;
            goto label_13b164;
        }
    }
    ctx->pc = 0x13B118u;
label_13b118:
    // 0x13b118: 0x10000012  b           . + 4 + (0x12 << 2)
label_13b11c:
    if (ctx->pc == 0x13B11Cu) {
        ctx->pc = 0x13B120u;
        goto label_13b120;
    }
    ctx->pc = 0x13B118u;
    {
        const bool branch_taken_0x13b118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b118) {
            ctx->pc = 0x13B164u;
            goto label_13b164;
        }
    }
    ctx->pc = 0x13B120u;
label_13b120:
    // 0x13b120: 0xc057848  jal         func_15E120
label_13b124:
    if (ctx->pc == 0x13B124u) {
        ctx->pc = 0x13B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B120u;
        // 0x13b124: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B128u;
        goto label_13b128;
    }
    ctx->pc = 0x13B120u;
    SET_GPR_U32(ctx, 31, 0x13B128u);
    ctx->pc = 0x13B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B120u;
    // 0x13b124: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13B120u, 0x13B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B128u;
label_13b128:
    // 0x13b128: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b12c:
    // 0x13b12c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13b130:
    // 0x13b130: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_13b134:
    if (ctx->pc == 0x13B134u) {
        ctx->pc = 0x13B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B130u;
        // 0x13b134: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B138u;
        goto label_13b138;
    }
    ctx->pc = 0x13B130u;
    {
        const bool branch_taken_0x13b130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B130u;
        // 0x13b134: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b130) {
            ctx->pc = 0x13B140u;
            goto label_13b140;
        }
    }
    ctx->pc = 0x13B138u;
label_13b138:
    // 0x13b138: 0xc0578f0  jal         func_15E3C0
label_13b13c:
    if (ctx->pc == 0x13B13Cu) {
        ctx->pc = 0x13B140u;
        goto label_13b140;
    }
    ctx->pc = 0x13B138u;
    SET_GPR_U32(ctx, 31, 0x13B140u);
    ctx->pc = 0x15E3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3C0u, 0x13B138u, 0x13B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B140u;
label_13b140:
    // 0x13b140: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13b140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13b144:
    // 0x13b144: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x13b144u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_13b148:
    // 0x13b148: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x13b148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_13b14c:
    // 0x13b14c: 0xc057848  jal         func_15E120
label_13b150:
    if (ctx->pc == 0x13B150u) {
        ctx->pc = 0x13B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B14Cu;
        // 0x13b150: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B154u;
        goto label_13b154;
    }
    ctx->pc = 0x13B14Cu;
    SET_GPR_U32(ctx, 31, 0x13B154u);
    ctx->pc = 0x13B150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B14Cu;
    // 0x13b150: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13B14Cu, 0x13B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B154u;
label_13b154:
    // 0x13b154: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13b154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b158:
    // 0x13b158: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13b158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13b15c:
    // 0x13b15c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
label_13b160:
    if (ctx->pc == 0x13B160u) {
        ctx->pc = 0x13B164u;
        goto label_13b164;
    }
    ctx->pc = 0x13B15Cu;
    {
        const bool branch_taken_0x13b15c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13b15c) {
            ctx->pc = 0x13B1A8u;
            goto label_13b1a8;
        }
    }
    ctx->pc = 0x13B164u;
label_13b164:
    // 0x13b164: 0x0  nop
    ctx->pc = 0x13b164u;
    // NOP
label_13b168:
    // 0x13b168: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x13b168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_13b16c:
    // 0x13b16c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_13b170:
    if (ctx->pc == 0x13B170u) {
        ctx->pc = 0x13B174u;
        goto label_13b174;
    }
    ctx->pc = 0x13B16Cu;
    {
        const bool branch_taken_0x13b16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b16c) {
            ctx->pc = 0x13B180u;
            goto label_13b180;
        }
    }
    ctx->pc = 0x13B174u;
label_13b174:
    // 0x13b174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x13b174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b178:
    // 0x13b178: 0x10000003  b           . + 4 + (0x3 << 2)
label_13b17c:
    if (ctx->pc == 0x13B17Cu) {
        ctx->pc = 0x13B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B178u;
        // 0x13b17c: 0xaf8290e0  sw          $v0, -0x6F20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B180u;
        goto label_13b180;
    }
    ctx->pc = 0x13B178u;
    {
        const bool branch_taken_0x13b178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B178u;
        // 0x13b17c: 0xaf8290e0  sw          $v0, -0x6F20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b178) {
            ctx->pc = 0x13B188u;
            goto label_13b188;
        }
    }
    ctx->pc = 0x13B180u;
label_13b180:
    // 0x13b180: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x13b180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b184:
    // 0x13b184: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x13b184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_13b188:
    // 0x13b188: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x13b188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b18c:
    // 0x13b18c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_13b190:
    if (ctx->pc == 0x13B190u) {
        ctx->pc = 0x13B194u;
        goto label_13b194;
    }
    ctx->pc = 0x13B18Cu;
    {
        const bool branch_taken_0x13b18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b18c) {
            ctx->pc = 0x13B19Cu;
            goto label_13b19c;
        }
    }
    ctx->pc = 0x13B194u;
label_13b194:
    // 0x13b194: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13b194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_13b198:
    // 0x13b198: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x13b198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_13b19c:
    // 0x13b19c: 0x0  nop
    ctx->pc = 0x13b19cu;
    // NOP
label_13b1a0:
    // 0x13b1a0: 0xc04eb50  jal         func_13AD40
label_13b1a4:
    if (ctx->pc == 0x13B1A4u) {
        ctx->pc = 0x13B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1A0u;
        // 0x13b1a4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1A8u;
        goto label_13b1a8;
    }
    ctx->pc = 0x13B1A0u;
    SET_GPR_U32(ctx, 31, 0x13B1A8u);
    ctx->pc = 0x13B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B1A0u;
    // 0x13b1a4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AD40u, 0x13B1A0u, 0x13B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1A8u;
label_13b1a8:
    // 0x13b1a8: 0x1620ffd2  bnez        $s1, . + 4 + (-0x2E << 2)
label_13b1ac:
    if (ctx->pc == 0x13B1ACu) {
        ctx->pc = 0x13B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1A8u;
        // 0x13b1ac: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1B0u;
        goto label_13b1b0;
    }
    ctx->pc = 0x13B1A8u;
    {
        const bool branch_taken_0x13b1a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x13B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1A8u;
        // 0x13b1ac: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b1a8) {
            ctx->pc = 0x13B0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b0f4;
        }
    }
    ctx->pc = 0x13B1B0u;
label_13b1b0:
    // 0x13b1b0: 0x8f9590dc  lw          $s5, -0x6F24($gp)
    ctx->pc = 0x13b1b0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
label_13b1b4:
    // 0x13b1b4: 0x12a0003d  beqz        $s5, . + 4 + (0x3D << 2)
label_13b1b8:
    if (ctx->pc == 0x13B1B8u) {
        ctx->pc = 0x13B1BCu;
        goto label_13b1bc;
    }
    ctx->pc = 0x13B1B4u;
    {
        const bool branch_taken_0x13b1b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b1b4) {
            ctx->pc = 0x13B2ACu;
            goto label_13b2ac;
        }
    }
    ctx->pc = 0x13B1BCu;
label_13b1bc:
    // 0x13b1bc: 0x86a3000c  lh          $v1, 0xC($s5)
    ctx->pc = 0x13b1bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
label_13b1c0:
    // 0x13b1c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13b1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13b1c4:
    // 0x13b1c4: 0x14650036  bne         $v1, $a1, . + 4 + (0x36 << 2)
label_13b1c8:
    if (ctx->pc == 0x13B1C8u) {
        ctx->pc = 0x13B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1C4u;
        // 0x13b1c8: 0x26a40018  addiu       $a0, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1CCu;
        goto label_13b1cc;
    }
    ctx->pc = 0x13B1C4u;
    {
        const bool branch_taken_0x13b1c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x13B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1C4u;
        // 0x13b1c8: 0x26a40018  addiu       $a0, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b1c4) {
            ctx->pc = 0x13B2A0u;
            goto label_13b2a0;
        }
    }
    ctx->pc = 0x13B1CCu;
label_13b1cc:
    // 0x13b1cc: 0xc057848  jal         func_15E120
label_13b1d0:
    if (ctx->pc == 0x13B1D0u) {
        ctx->pc = 0x13B1D4u;
        goto label_13b1d4;
    }
    ctx->pc = 0x13B1CCu;
    SET_GPR_U32(ctx, 31, 0x13B1D4u);
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13B1CCu, 0x13B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1D4u;
label_13b1d4:
    // 0x13b1d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13b1d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b1d8:
    // 0x13b1d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13b1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13b1dc:
    // 0x13b1dc: 0x14830030  bne         $a0, $v1, . + 4 + (0x30 << 2)
label_13b1e0:
    if (ctx->pc == 0x13B1E0u) {
        ctx->pc = 0x13B1E4u;
        goto label_13b1e4;
    }
    ctx->pc = 0x13B1DCu;
    {
        const bool branch_taken_0x13b1dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13b1dc) {
            ctx->pc = 0x13B2A0u;
            goto label_13b2a0;
        }
    }
    ctx->pc = 0x13B1E4u;
label_13b1e4:
    // 0x13b1e4: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x13b1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_13b1e8:
    // 0x13b1e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13b1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b1ec:
    // 0x13b1ec: 0x8f968ee4  lw          $s6, -0x711C($gp)
    ctx->pc = 0x13b1ecu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
label_13b1f0:
    // 0x13b1f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13b1f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b1f4:
    // 0x13b1f4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_13b1f8:
    if (ctx->pc == 0x13B1F8u) {
        ctx->pc = 0x13B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1F4u;
        // 0x13b1f8: 0x39102  srl         $s2, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1FCu;
        goto label_13b1fc;
    }
    ctx->pc = 0x13B1F4u;
    {
        const bool branch_taken_0x13b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1F4u;
        // 0x13b1f8: 0x39102  srl         $s2, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b1f4) {
            ctx->pc = 0x13B268u;
            goto label_13b268;
        }
    }
    ctx->pc = 0x13B1FCu;
label_13b1fc:
    // 0x13b1fc: 0x0  nop
    ctx->pc = 0x13b1fcu;
    // NOP
label_13b200:
    // 0x13b200: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13b200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b204:
    // 0x13b204: 0x10000012  b           . + 4 + (0x12 << 2)
label_13b208:
    if (ctx->pc == 0x13B208u) {
        ctx->pc = 0x13B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B204u;
        // 0x13b208: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B20Cu;
        goto label_13b20c;
    }
    ctx->pc = 0x13B204u;
    {
        const bool branch_taken_0x13b204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B204u;
        // 0x13b208: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b204) {
            ctx->pc = 0x13B250u;
            goto label_13b250;
        }
    }
    ctx->pc = 0x13B20Cu;
label_13b20c:
    // 0x13b20c: 0x0  nop
    ctx->pc = 0x13b20cu;
    // NOP
label_13b210:
    // 0x13b210: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x13b210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_13b214:
    // 0x13b214: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13b214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_13b218:
    // 0x13b218: 0x24635290  addiu       $v1, $v1, 0x5290
    ctx->pc = 0x13b218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21136));
label_13b21c:
    // 0x13b21c: 0x733821  addu        $a3, $v1, $s3
    ctx->pc = 0x13b21cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_13b220:
    // 0x13b220: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x13b220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_13b224:
    // 0x13b224: 0x2862821  addu        $a1, $s4, $a2
    ctx->pc = 0x13b224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
label_13b228:
    // 0x13b228: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x13b228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_13b22c:
    // 0x13b22c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
label_13b230:
    if (ctx->pc == 0x13B230u) {
        ctx->pc = 0x13B234u;
        goto label_13b234;
    }
    ctx->pc = 0x13B22Cu;
    {
        const bool branch_taken_0x13b22c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13b22c) {
            ctx->pc = 0x13B248u;
            goto label_13b248;
        }
    }
    ctx->pc = 0x13B234u;
label_13b234:
    // 0x13b234: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x13b234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_13b238:
    // 0x13b238: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x13b238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_13b23c:
    // 0x13b23c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13b23cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_13b240:
    // 0x13b240: 0x40f809  jalr        $v0
label_13b244:
    if (ctx->pc == 0x13B244u) {
        ctx->pc = 0x13B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B240u;
        // 0x13b244: 0xc32021  addu        $a0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B248u;
        goto label_13b248;
    }
    ctx->pc = 0x13B240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B248u);
        ctx->pc = 0x13B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B240u;
        // 0x13b244: 0xc32021  addu        $a0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B240u, 0x13B248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B248u;
label_13b248:
    // 0x13b248: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x13b248u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_13b24c:
    // 0x13b24c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13b24cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_13b250:
    // 0x13b250: 0x8f8390f0  lw          $v1, -0x6F10($gp)
    ctx->pc = 0x13b250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938864)));
label_13b254:
    // 0x13b254: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x13b254u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_13b258:
    // 0x13b258: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
label_13b25c:
    if (ctx->pc == 0x13B25Cu) {
        ctx->pc = 0x13B260u;
        goto label_13b260;
    }
    ctx->pc = 0x13B258u;
    {
        const bool branch_taken_0x13b258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b258) {
            ctx->pc = 0x13B20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b20c;
        }
    }
    ctx->pc = 0x13B260u;
label_13b260:
    // 0x13b260: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x13b260u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_13b264:
    // 0x13b264: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13b264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13b268:
    // 0x13b268: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x13b268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_13b26c:
    // 0x13b26c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x13b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_13b270:
    // 0x13b270: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x13b270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_13b274:
    // 0x13b274: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x13b274u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13b278:
    // 0x13b278: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13b278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_13b27c:
    // 0x13b27c: 0x24635270  addiu       $v1, $v1, 0x5270
    ctx->pc = 0x13b27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21104));
label_13b280:
    // 0x13b280: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13b284:
    // 0x13b284: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13b284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13b288:
    // 0x13b288: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x13b288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_13b28c:
    // 0x13b28c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x13b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_13b290:
    // 0x13b290: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x13b290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_13b294:
    // 0x13b294: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
label_13b298:
    if (ctx->pc == 0x13B298u) {
        ctx->pc = 0x13B29Cu;
        goto label_13b29c;
    }
    ctx->pc = 0x13B294u;
    {
        const bool branch_taken_0x13b294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b294) {
            ctx->pc = 0x13B1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b1fc;
        }
    }
    ctx->pc = 0x13B29Cu;
label_13b29c:
    // 0x13b29c: 0xa6a0000c  sh          $zero, 0xC($s5)
    ctx->pc = 0x13b29cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 0));
label_13b2a0:
    // 0x13b2a0: 0x8eb50000  lw          $s5, 0x0($s5)
    ctx->pc = 0x13b2a0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13b2a4:
    // 0x13b2a4: 0x16a0ffc5  bnez        $s5, . + 4 + (-0x3B << 2)
label_13b2a8:
    if (ctx->pc == 0x13B2A8u) {
        ctx->pc = 0x13B2ACu;
        goto label_13b2ac;
    }
    ctx->pc = 0x13B2A4u;
    {
        const bool branch_taken_0x13b2a4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b2a4) {
            ctx->pc = 0x13B1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b1bc;
        }
    }
    ctx->pc = 0x13B2ACu;
label_13b2ac:
    // 0x13b2ac: 0x0  nop
    ctx->pc = 0x13b2acu;
    // NOP
label_13b2b0:
    // 0x13b2b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13b2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_13b2b4:
    // 0x13b2b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13b2b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_13b2b8:
    // 0x13b2b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13b2b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_13b2bc:
    // 0x13b2bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13b2bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_13b2c0:
    // 0x13b2c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b2c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13b2c4:
    // 0x13b2c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b2c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13b2c8:
    // 0x13b2c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13b2cc:
    // 0x13b2cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b2ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_13b2d0:
    // 0x13b2d0: 0x3e00008  jr          $ra
label_13b2d4:
    if (ctx->pc == 0x13B2D4u) {
        ctx->pc = 0x13B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2D0u;
        // 0x13b2d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B2D8u;
        goto label_13b2d8;
    }
    ctx->pc = 0x13B2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B2D0u;
        // 0x13b2d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B2D8u;
label_13b2d8:
    // 0x13b2d8: 0x0  nop
    ctx->pc = 0x13b2d8u;
    // NOP
label_13b2dc:
    // 0x13b2dc: 0x0  nop
    ctx->pc = 0x13b2dcu;
    // NOP
    ctx->pc = 0x13b2e0u;
}
