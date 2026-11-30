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

// Function: sub_001EE090
// Address: 0x1ee090 - 0x1ee500
void sub_001EE090_0x1ee090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE090_0x1ee090");
#endif

    switch (ctx->pc) {
        case 0x1ee0c8u: goto label_1ee0c8;
        case 0x1ee0d0u: goto label_1ee0d0;
        case 0x1ee11cu: goto label_1ee11c;
        case 0x1ee13cu: goto label_1ee13c;
        case 0x1ee15cu: goto label_1ee15c;
        case 0x1ee164u: goto label_1ee164;
        case 0x1ee1a4u: goto label_1ee1a4;
        case 0x1ee1bcu: goto label_1ee1bc;
        case 0x1ee1c4u: goto label_1ee1c4;
        case 0x1ee20cu: goto label_1ee20c;
        case 0x1ee214u: goto label_1ee214;
        case 0x1ee250u: goto label_1ee250;
        case 0x1ee258u: goto label_1ee258;
        case 0x1ee298u: goto label_1ee298;
        case 0x1ee2b0u: goto label_1ee2b0;
        case 0x1ee2c8u: goto label_1ee2c8;
        case 0x1ee2e8u: goto label_1ee2e8;
        case 0x1ee300u: goto label_1ee300;
        case 0x1ee308u: goto label_1ee308;
        case 0x1ee310u: goto label_1ee310;
        case 0x1ee330u: goto label_1ee330;
        case 0x1ee338u: goto label_1ee338;
        case 0x1ee348u: goto label_1ee348;
        case 0x1ee358u: goto label_1ee358;
        case 0x1ee364u: goto label_1ee364;
        case 0x1ee374u: goto label_1ee374;
        case 0x1ee384u: goto label_1ee384;
        case 0x1ee3b8u: goto label_1ee3b8;
        case 0x1ee3dcu: goto label_1ee3dc;
        case 0x1ee3e4u: goto label_1ee3e4;
        case 0x1ee3f4u: goto label_1ee3f4;
        case 0x1ee408u: goto label_1ee408;
        case 0x1ee41cu: goto label_1ee41c;
        case 0x1ee43cu: goto label_1ee43c;
        case 0x1ee460u: goto label_1ee460;
        default: break;
    }

    ctx->pc = 0x1ee090u;

    // 0x1ee090: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1ee090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1ee094: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ee094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ee098: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ee098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ee09c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ee09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ee0a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ee0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ee0a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ee0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ee0a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee0ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee0b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee0b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee0b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0b8: 0x8cb202ec  lw          $s2, 0x2EC($a1)
    ctx->pc = 0x1ee0b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ee0bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ee0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0c0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EE0C0u;
    SET_GPR_U32(ctx, 31, 0x1EE0C8u);
    ctx->pc = 0x1EE0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE0C0u;
    // 0x1ee0c4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EE0C0u, 0x1EE0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0C8u;
label_1ee0c8:
    // 0x1ee0c8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EE0C8u;
    SET_GPR_U32(ctx, 31, 0x1EE0D0u);
    ctx->pc = 0x1EE0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE0C8u;
    // 0x1ee0cc: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EE0C8u, 0x1EE0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0D0u;
label_1ee0d0:
    // 0x1ee0d0: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1ee0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ee0d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1ee0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee0d8: 0x94430018  lhu         $v1, 0x18($v0)
    ctx->pc = 0x1ee0d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1ee0dc: 0x14650021  bne         $v1, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EE0DCu;
    {
        const bool branch_taken_0x1ee0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1EE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0DCu;
        // 0x1ee0e0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0dc) {
            ctx->pc = 0x1EE164u;
            goto label_1ee164;
        }
    }
    ctx->pc = 0x1EE0E4u;
    // 0x1ee0e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ee0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ee0e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0ec: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1ee0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1ee0f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ee0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee0f4: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1ee0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1ee0f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0fc: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1ee0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1ee100: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee104: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1ee104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1ee108: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee10c: 0xae000274  sw          $zero, 0x274($s0)
    ctx->pc = 0x1ee10cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 628), GPR_U32(ctx, 0));
    // 0x1ee110: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1ee110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee114: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE114u;
    SET_GPR_U32(ctx, 31, 0x1EE11Cu);
    ctx->pc = 0x1EE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE114u;
    // 0x1ee118: 0xe6000270  swc1        $f0, 0x270($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE114u, 0x1EE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE11Cu;
label_1ee11c:
    // 0x1ee11c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1ee11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee120: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee124: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ee124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee12c: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee12cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee130: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee134: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE134u;
    SET_GPR_U32(ctx, 31, 0x1EE13Cu);
    ctx->pc = 0x1EE138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE134u;
    // 0x1ee138: 0xe6000270  swc1        $f0, 0x270($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE134u, 0x1EE13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE13Cu;
label_1ee13c:
    // 0x1ee13c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1ee13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee140: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee144: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ee144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee14c: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee14cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee150: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee150u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee154: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE154u;
    SET_GPR_U32(ctx, 31, 0x1EE15Cu);
    ctx->pc = 0x1EE158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE154u;
    // 0x1ee158: 0xe6000270  swc1        $f0, 0x270($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE154u, 0x1EE15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE15Cu;
label_1ee15c:
    // 0x1ee15c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1EE15Cu;
    {
        const bool branch_taken_0x1ee15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE15Cu;
        // 0x1ee160: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee15c) {
            ctx->pc = 0x1EE304u;
            goto label_1ee304;
        }
    }
    ctx->pc = 0x1EE164u;
label_1ee164:
    // 0x1ee164: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EE164u;
    {
        const bool branch_taken_0x1ee164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee164) {
            ctx->pc = 0x1EE1C4u;
            goto label_1ee1c4;
        }
    }
    ctx->pc = 0x1EE16Cu;
    // 0x1ee16c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ee16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ee170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee174: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1ee174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1ee178: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ee178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee17c: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1ee17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1ee180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee184: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1ee184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1ee188: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee18c: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1ee18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1ee190: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee194: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1ee194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee198: 0xe6000274  swc1        $f0, 0x274($s0)
    ctx->pc = 0x1ee198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 628), bits); }
    // 0x1ee19c: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE19Cu;
    SET_GPR_U32(ctx, 31, 0x1EE1A4u);
    ctx->pc = 0x1EE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE19Cu;
    // 0x1ee1a0: 0xae000270  sw          $zero, 0x270($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE19Cu, 0x1EE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1A4u;
label_1ee1a4:
    // 0x1ee1a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee1a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ee1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee1ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1b0: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee1b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee1b4: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE1B4u;
    SET_GPR_U32(ctx, 31, 0x1EE1BCu);
    ctx->pc = 0x1EE1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE1B4u;
    // 0x1ee1b8: 0x27a80100  addiu       $t0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE1B4u, 0x1EE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1BCu;
label_1ee1bc:
    // 0x1ee1bc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1EE1BCu;
    {
        const bool branch_taken_0x1ee1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1bc) {
            ctx->pc = 0x1EE300u;
            goto label_1ee300;
        }
    }
    ctx->pc = 0x1EE1C4u;
label_1ee1c4:
    // 0x1ee1c4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1ee1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ee1c8: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EE1C8u;
    {
        const bool branch_taken_0x1ee1c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1C8u;
        // 0x1ee1cc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1c8) {
            ctx->pc = 0x1EE214u;
            goto label_1ee214;
        }
    }
    ctx->pc = 0x1EE1D0u;
    // 0x1ee1d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ee1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ee1d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1d8: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1ee1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1ee1dc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1ee1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ee1e0: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1ee1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1ee1e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee1e8: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1ee1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1ee1ec: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee1f0: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1ee1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1ee1f4: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee1f8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1ee1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee1fc: 0xe6000274  swc1        $f0, 0x274($s0)
    ctx->pc = 0x1ee1fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 628), bits); }
    // 0x1ee200: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1ee200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee204: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE204u;
    SET_GPR_U32(ctx, 31, 0x1EE20Cu);
    ctx->pc = 0x1EE208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE204u;
    // 0x1ee208: 0xe6000270  swc1        $f0, 0x270($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE204u, 0x1EE20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE20Cu;
label_1ee20c:
    // 0x1ee20c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1EE20Cu;
    {
        const bool branch_taken_0x1ee20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee20c) {
            ctx->pc = 0x1EE300u;
            goto label_1ee300;
        }
    }
    ctx->pc = 0x1EE214u;
label_1ee214:
    // 0x1ee214: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE214u;
    {
        const bool branch_taken_0x1ee214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee214) {
            ctx->pc = 0x1EE258u;
            goto label_1ee258;
        }
    }
    ctx->pc = 0x1EE21Cu;
    // 0x1ee21c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ee21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ee220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee224: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1ee224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1ee228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee22c: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1ee22cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1ee230: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee234: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1ee234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1ee238: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee238u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee23c: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1ee23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1ee240: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1ee240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee244: 0xe6000274  swc1        $f0, 0x274($s0)
    ctx->pc = 0x1ee244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 628), bits); }
    // 0x1ee248: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE248u;
    SET_GPR_U32(ctx, 31, 0x1EE250u);
    ctx->pc = 0x1EE24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE248u;
    // 0x1ee24c: 0xae000270  sw          $zero, 0x270($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE248u, 0x1EE250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE250u;
label_1ee250:
    // 0x1ee250: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1EE250u;
    {
        const bool branch_taken_0x1ee250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee250) {
            ctx->pc = 0x1EE300u;
            goto label_1ee300;
        }
    }
    ctx->pc = 0x1EE258u;
label_1ee258:
    // 0x1ee258: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ee258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ee25c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1EE25Cu;
    {
        const bool branch_taken_0x1ee25c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE25Cu;
        // 0x1ee260: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee25c) {
            ctx->pc = 0x1EE300u;
            goto label_1ee300;
        }
    }
    ctx->pc = 0x1EE264u;
    // 0x1ee264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee268: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1ee268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1ee26c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ee26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee270: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1ee270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1ee274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee278: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1ee278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1ee27c: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee27cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee280: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1ee280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1ee284: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee288: 0xae000274  sw          $zero, 0x274($s0)
    ctx->pc = 0x1ee288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 628), GPR_U32(ctx, 0));
    // 0x1ee28c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1ee28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee290: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE290u;
    SET_GPR_U32(ctx, 31, 0x1EE298u);
    ctx->pc = 0x1EE294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE290u;
    // 0x1ee294: 0xe6000270  swc1        $f0, 0x270($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE290u, 0x1EE298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE298u;
label_1ee298:
    // 0x1ee298: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee29c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ee29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee2a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2a4: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee2a8: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE2A8u;
    SET_GPR_U32(ctx, 31, 0x1EE2B0u);
    ctx->pc = 0x1EE2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2A8u;
    // 0x1ee2ac: 0x27a80100  addiu       $t0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE2A8u, 0x1EE2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2B0u;
label_1ee2b0:
    // 0x1ee2b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ee2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee2b4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1ee2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee2b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee2b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2bc: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee2c0: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE2C0u;
    SET_GPR_U32(ctx, 31, 0x1EE2C8u);
    ctx->pc = 0x1EE2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2C0u;
    // 0x1ee2c4: 0x27a80100  addiu       $t0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE2C0u, 0x1EE2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2C8u;
label_1ee2c8:
    // 0x1ee2c8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1ee2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee2cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee2d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ee2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee2d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2d8: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee2dc: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1ee2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ee2e0: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE2E0u;
    SET_GPR_U32(ctx, 31, 0x1EE2E8u);
    ctx->pc = 0x1EE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2E0u;
    // 0x1ee2e4: 0xe6000270  swc1        $f0, 0x270($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE2E0u, 0x1EE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2E8u;
label_1ee2e8:
    // 0x1ee2e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ee2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee2ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1ee2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee2f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ee2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2f4: 0x26070270  addiu       $a3, $s0, 0x270
    ctx->pc = 0x1ee2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x1ee2f8: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EE2F8u;
    SET_GPR_U32(ctx, 31, 0x1EE300u);
    ctx->pc = 0x1EE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2F8u;
    // 0x1ee2fc: 0x27a80100  addiu       $t0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EE2F8u, 0x1EE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE300u;
label_1ee300:
    // 0x1ee300: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ee300u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee304:
    // 0x1ee304: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ee304u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee308:
    // 0x1ee308: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EE308u;
    SET_GPR_U32(ctx, 31, 0x1EE310u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EE308u, 0x1EE310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE310u;
label_1ee310:
    // 0x1ee310: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ee310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee314: 0x2631804  sllv        $v1, $v1, $s3
    ctx->pc = 0x1ee314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 19) & 0x1F));
    // 0x1ee318: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1ee318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1ee31c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1EE31Cu;
    {
        const bool branch_taken_0x1ee31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE31Cu;
        // 0x1ee320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee31c) {
            ctx->pc = 0x1EE478u;
            goto label_1ee478;
        }
    }
    ctx->pc = 0x1EE324u;
    // 0x1ee324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ee324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee328: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1EE328u;
    SET_GPR_U32(ctx, 31, 0x1EE330u);
    ctx->pc = 0x1EE32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE328u;
    // 0x1ee32c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1EE328u, 0x1EE330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE330u;
label_1ee330:
    // 0x1ee330: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1EE330u;
    SET_GPR_U32(ctx, 31, 0x1EE338u);
    ctx->pc = 0x1EE334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE330u;
    // 0x1ee334: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1EE330u, 0x1EE338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE338u;
label_1ee338:
    // 0x1ee338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ee338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee33c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ee33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee340: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1EE340u;
    SET_GPR_U32(ctx, 31, 0x1EE348u);
    ctx->pc = 0x1EE344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE340u;
    // 0x1ee344: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1EE340u, 0x1EE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE348u;
label_1ee348:
    // 0x1ee348: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ee348u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee34c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee34cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee350: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1EE350u;
    {
        const bool branch_taken_0x1ee350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE350u;
        // 0x1ee354: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee350) {
            ctx->pc = 0x1EE38Cu;
            goto label_1ee38c;
        }
    }
    ctx->pc = 0x1EE358u;
label_1ee358:
    // 0x1ee358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee35c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1EE35Cu;
    SET_GPR_U32(ctx, 31, 0x1EE364u);
    ctx->pc = 0x1EE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE35Cu;
    // 0x1ee360: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1EE35Cu, 0x1EE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE364u;
label_1ee364:
    // 0x1ee364: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE364u;
    {
        const bool branch_taken_0x1ee364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE364u;
        // 0x1ee368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee364) {
            ctx->pc = 0x1EE388u;
            goto label_1ee388;
        }
    }
    ctx->pc = 0x1EE36Cu;
    // 0x1ee36c: 0xc07aca0  jal         func_1EB280
    ctx->pc = 0x1EE36Cu;
    SET_GPR_U32(ctx, 31, 0x1EE374u);
    ctx->pc = 0x1EE370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE36Cu;
    // 0x1ee370: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB280u, 0x1EE36Cu, 0x1EE374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE374u;
label_1ee374:
    // 0x1ee374: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ee374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee378: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ee378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee37c: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1EE37Cu;
    SET_GPR_U32(ctx, 31, 0x1EE384u);
    ctx->pc = 0x1EE380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE37Cu;
    // 0x1ee380: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1EE37Cu, 0x1EE384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE384u;
label_1ee384:
    // 0x1ee384: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ee384u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee388:
    // 0x1ee388: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ee388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ee38c:
    // 0x1ee38c: 0x0  nop
    ctx->pc = 0x1ee38cu;
    // NOP
    // 0x1ee390: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1ee390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1ee394: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ee394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ee398: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EE398u;
    {
        const bool branch_taken_0x1ee398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE398u;
        // 0x1ee39c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee398) {
            ctx->pc = 0x1EE358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee358;
        }
    }
    ctx->pc = 0x1EE3A0u;
    // 0x1ee3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ee3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3a4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ee3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ee3a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ee3a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ee3acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3b0: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1EE3B0u;
    SET_GPR_U32(ctx, 31, 0x1EE3B8u);
    ctx->pc = 0x1EE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3B0u;
    // 0x1ee3b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1EE3B0u, 0x1EE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3B8u;
label_1ee3b8:
    // 0x1ee3b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee3b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ee3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ee3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ee3c4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1ee3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3c8: 0x2442ca30  addiu       $v0, $v0, -0x35D0
    ctx->pc = 0x1ee3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953520));
    // 0x1ee3cc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ee3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1ee3d0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1ee3d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee3d4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EE3D4u;
    SET_GPR_U32(ctx, 31, 0x1EE3DCu);
    ctx->pc = 0x1EE3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3D4u;
    // 0x1ee3d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EE3D4u, 0x1EE3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3DCu;
label_1ee3dc:
    // 0x1ee3dc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1EE3DCu;
    {
        const bool branch_taken_0x1ee3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3DCu;
        // 0x1ee3e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3dc) {
            ctx->pc = 0x1EE464u;
            goto label_1ee464;
        }
    }
    ctx->pc = 0x1EE3E4u;
label_1ee3e4:
    // 0x1ee3e4: 0x0  nop
    ctx->pc = 0x1ee3e4u;
    // NOP
    // 0x1ee3e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3ec: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1EE3ECu;
    SET_GPR_U32(ctx, 31, 0x1EE3F4u);
    ctx->pc = 0x1EE3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3ECu;
    // 0x1ee3f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1EE3ECu, 0x1EE3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3F4u;
label_1ee3f4:
    // 0x1ee3f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ee3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee3f8: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EE3F8u;
    {
        const bool branch_taken_0x1ee3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3F8u;
        // 0x1ee3fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3f8) {
            ctx->pc = 0x1EE460u;
            goto label_1ee460;
        }
    }
    ctx->pc = 0x1EE400u;
    // 0x1ee400: 0xc07aca0  jal         func_1EB280
    ctx->pc = 0x1EE400u;
    SET_GPR_U32(ctx, 31, 0x1EE408u);
    ctx->pc = 0x1EE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE400u;
    // 0x1ee404: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB280u, 0x1EE400u, 0x1EE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE408u;
label_1ee408:
    // 0x1ee408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ee408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee40c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ee40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee410: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ee410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee414: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1EE414u;
    SET_GPR_U32(ctx, 31, 0x1EE41Cu);
    ctx->pc = 0x1EE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE414u;
    // 0x1ee418: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1EE414u, 0x1EE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE41Cu;
label_1ee41c:
    // 0x1ee41c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1ee41cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee420: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ee420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ee424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee428: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ee428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ee42c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ee42cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee430: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ee430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee434: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1EE434u;
    SET_GPR_U32(ctx, 31, 0x1EE43Cu);
    ctx->pc = 0x1EE438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE434u;
    // 0x1ee438: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1EE434u, 0x1EE43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE43Cu;
label_1ee43c:
    // 0x1ee43c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ee43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee440: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1ee440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee444: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ee444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ee448: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1ee448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee44c: 0x2442ca40  addiu       $v0, $v0, -0x35C0
    ctx->pc = 0x1ee44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953536));
    // 0x1ee450: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1ee450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1ee454: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1ee454u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee458: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EE458u;
    SET_GPR_U32(ctx, 31, 0x1EE460u);
    ctx->pc = 0x1EE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE458u;
    // 0x1ee45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EE458u, 0x1EE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE460u;
label_1ee460:
    // 0x1ee460: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ee460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1ee464:
    // 0x1ee464: 0x0  nop
    ctx->pc = 0x1ee464u;
    // NOP
    // 0x1ee468: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1ee468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1ee46c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1ee46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ee470: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1EE470u;
    {
        const bool branch_taken_0x1ee470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee470) {
            ctx->pc = 0x1EE3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee3e4;
        }
    }
    ctx->pc = 0x1EE478u;
label_1ee478:
    // 0x1ee478: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ee478u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ee47c: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1ee47cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ee480: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1EE480u;
    {
        const bool branch_taken_0x1ee480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE480u;
        // 0x1ee484: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee480) {
            ctx->pc = 0x1EE308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee308;
        }
    }
    ctx->pc = 0x1EE488u;
    // 0x1ee488: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ee488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ee48c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee490: 0xac23c910  sw          $v1, -0x36F0($at)
    ctx->pc = 0x1ee490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C910u, _value); } while (0);
    // 0x1ee494: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ee494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee498: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee49c: 0xac23c930  sw          $v1, -0x36D0($at)
    ctx->pc = 0x1ee49cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C930u, _value); } while (0);
    // 0x1ee4a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee4a4: 0xac23c950  sw          $v1, -0x36B0($at)
    ctx->pc = 0x1ee4a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C950u, _value); } while (0);
    // 0x1ee4a8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee4ac: 0xac23c970  sw          $v1, -0x3690($at)
    ctx->pc = 0x1ee4acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C970u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C970u, _value); } while (0);
    // 0x1ee4b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee4b4: 0xac23c990  sw          $v1, -0x3670($at)
    ctx->pc = 0x1ee4b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C990u, _value); } while (0);
    // 0x1ee4b8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee4b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee4bc: 0xac23c9b0  sw          $v1, -0x3650($at)
    ctx->pc = 0x1ee4bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9B0u, _value); } while (0);
    // 0x1ee4c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee4c4: 0xac23c9d0  sw          $v1, -0x3630($at)
    ctx->pc = 0x1ee4c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9D0u, _value); } while (0);
    // 0x1ee4c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee4c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee4cc: 0xac23c9f0  sw          $v1, -0x3610($at)
    ctx->pc = 0x1ee4ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9F0u, _value); } while (0);
    // 0x1ee4d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ee4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ee4d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ee4d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee4d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ee4d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee4dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ee4dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee4e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ee4e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee4e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ee4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee4e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee4ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4F0u;
        // 0x1ee4f4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE4F8u;
    // 0x1ee4f8: 0x0  nop
    ctx->pc = 0x1ee4f8u;
    // NOP
    // 0x1ee4fc: 0x0  nop
    ctx->pc = 0x1ee4fcu;
    // NOP
    ctx->pc = 0x1ee500u;
}
