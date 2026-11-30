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

// Function: sub_0015A0A0
// Address: 0x15a0a0 - 0x15a6a0
void sub_0015A0A0_0x15a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A0A0_0x15a0a0");
#endif

    switch (ctx->pc) {
        case 0x15a0d0u: goto label_15a0d0;
        case 0x15a0d8u: goto label_15a0d8;
        case 0x15a0e4u: goto label_15a0e4;
        case 0x15a0f0u: goto label_15a0f0;
        case 0x15a0fcu: goto label_15a0fc;
        case 0x15a108u: goto label_15a108;
        case 0x15a110u: goto label_15a110;
        case 0x15a118u: goto label_15a118;
        case 0x15a134u: goto label_15a134;
        case 0x15a154u: goto label_15a154;
        case 0x15a15cu: goto label_15a15c;
        case 0x15a164u: goto label_15a164;
        case 0x15a170u: goto label_15a170;
        case 0x15a178u: goto label_15a178;
        case 0x15a180u: goto label_15a180;
        case 0x15a18cu: goto label_15a18c;
        case 0x15a194u: goto label_15a194;
        case 0x15a19cu: goto label_15a19c;
        case 0x15a1a8u: goto label_15a1a8;
        case 0x15a1c0u: goto label_15a1c0;
        case 0x15a1c8u: goto label_15a1c8;
        case 0x15a1f8u: goto label_15a1f8;
        case 0x15a200u: goto label_15a200;
        case 0x15a20cu: goto label_15a20c;
        case 0x15a224u: goto label_15a224;
        case 0x15a22cu: goto label_15a22c;
        case 0x15a25cu: goto label_15a25c;
        case 0x15a268u: goto label_15a268;
        case 0x15a274u: goto label_15a274;
        case 0x15a27cu: goto label_15a27c;
        case 0x15a288u: goto label_15a288;
        case 0x15a2d8u: goto label_15a2d8;
        case 0x15a2e8u: goto label_15a2e8;
        case 0x15a348u: goto label_15a348;
        case 0x15a350u: goto label_15a350;
        case 0x15a35cu: goto label_15a35c;
        case 0x15a374u: goto label_15a374;
        case 0x15a380u: goto label_15a380;
        case 0x15a3b4u: goto label_15a3b4;
        case 0x15a3c0u: goto label_15a3c0;
        case 0x15a3ccu: goto label_15a3cc;
        case 0x15a3d8u: goto label_15a3d8;
        case 0x15a3e4u: goto label_15a3e4;
        case 0x15a434u: goto label_15a434;
        case 0x15a444u: goto label_15a444;
        case 0x15a49cu: goto label_15a49c;
        case 0x15a4b4u: goto label_15a4b4;
        case 0x15a4c0u: goto label_15a4c0;
        case 0x15a53cu: goto label_15a53c;
        case 0x15a544u: goto label_15a544;
        case 0x15a550u: goto label_15a550;
        case 0x15a568u: goto label_15a568;
        case 0x15a570u: goto label_15a570;
        case 0x15a5a4u: goto label_15a5a4;
        case 0x15a5acu: goto label_15a5ac;
        case 0x15a5b8u: goto label_15a5b8;
        case 0x15a604u: goto label_15a604;
        case 0x15a614u: goto label_15a614;
        case 0x15a64cu: goto label_15a64c;
        case 0x15a654u: goto label_15a654;
        case 0x15a660u: goto label_15a660;
        case 0x15a66cu: goto label_15a66c;
        default: break;
    }

    ctx->pc = 0x15a0a0u;

    // 0x15a0a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x15a0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x15a0a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x15a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x15a0a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x15a0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x15a0ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15a0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x15a0b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15a0b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15a0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15a0b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15a0bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15a0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15a0c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15a0c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15a0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a0c8: 0xc046658  jal         func_119960
    ctx->pc = 0x15A0C8u;
    SET_GPR_U32(ctx, 31, 0x15A0D0u);
    ctx->pc = 0x15A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0C8u;
    // 0x15a0cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15A0C8u, 0x15A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A0D0u;
label_15a0d0:
    // 0x15a0d0: 0xc04665c  jal         func_119970
    ctx->pc = 0x15A0D0u;
    SET_GPR_U32(ctx, 31, 0x15A0D8u);
    ctx->pc = 0x15A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0D0u;
    // 0x15a0d4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x15A0D0u, 0x15A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A0D8u;
label_15a0d8:
    // 0x15a0d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15a0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15a0dc: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x15A0DCu;
    SET_GPR_U32(ctx, 31, 0x15A0E4u);
    ctx->pc = 0x15A0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0DCu;
    // 0x15a0e0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x15A0DCu, 0x15A0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A0E4u;
label_15a0e4:
    // 0x15a0e4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15a0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15a0e8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x15A0E8u;
    SET_GPR_U32(ctx, 31, 0x15A0F0u);
    ctx->pc = 0x15A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0E8u;
    // 0x15a0ec: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x15A0E8u, 0x15A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A0F0u;
label_15a0f0:
    // 0x15a0f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15a0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15a0f4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x15A0F4u;
    SET_GPR_U32(ctx, 31, 0x15A0FCu);
    ctx->pc = 0x15A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A0F4u;
    // 0x15a0f8: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x15A0F4u, 0x15A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A0FCu;
label_15a0fc:
    // 0x15a0fc: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x15a0fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x15a100: 0xc0599a4  jal         func_166690
    ctx->pc = 0x15A100u;
    SET_GPR_U32(ctx, 31, 0x15A108u);
    ctx->pc = 0x15A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A100u;
    // 0x15a104: 0x3c041088  lui         $a0, 0x1088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x15A100u, 0x15A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A108u;
label_15a108:
    // 0x15a108: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x15A108u;
    SET_GPR_U32(ctx, 31, 0x15A110u);
    ctx->pc = 0x15A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A108u;
    // 0x15a10c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x15A108u, 0x15A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A110u;
label_15a110:
    // 0x15a110: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x15A110u;
    SET_GPR_U32(ctx, 31, 0x15A118u);
    ctx->pc = 0x15A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A110u;
    // 0x15a114: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x15A110u, 0x15A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A118u;
label_15a118:
    // 0x15a118: 0x8e031988  lw          $v1, 0x1988($s0)
    ctx->pc = 0x15a118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6536)));
    // 0x15a11c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x15a11cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x15a120: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x15a120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x15a124: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15A124u;
    {
        const bool branch_taken_0x15a124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A124u;
        // 0x15a128: 0x2248824  and         $s1, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a124) {
            ctx->pc = 0x15A138u;
            goto label_15a138;
        }
    }
    ctx->pc = 0x15A12Cu;
    // 0x15a12c: 0xc05d868  jal         func_1761A0
    ctx->pc = 0x15A12Cu;
    SET_GPR_U32(ctx, 31, 0x15A134u);
    ctx->pc = 0x1761A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761A0u, 0x15A12Cu, 0x15A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A134u;
label_15a134:
    // 0x15a134: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x15a134u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
label_15a138:
    // 0x15a138: 0x1220014c  beqz        $s1, . + 4 + (0x14C << 2)
    ctx->pc = 0x15A138u;
    {
        const bool branch_taken_0x15a138 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a138) {
            ctx->pc = 0x15A66Cu;
            goto label_15a66c;
        }
    }
    ctx->pc = 0x15A140u;
    // 0x15a140: 0x8e021988  lw          $v0, 0x1988($s0)
    ctx->pc = 0x15a140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6536)));
    // 0x15a144: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15A144u;
    {
        const bool branch_taken_0x15a144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A144u;
        // 0x15a148: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a144) {
            ctx->pc = 0x15A15Cu;
            goto label_15a15c;
        }
    }
    ctx->pc = 0x15A14Cu;
    // 0x15a14c: 0xc07a18c  jal         func_1E8630
    ctx->pc = 0x15A14Cu;
    SET_GPR_U32(ctx, 31, 0x15A154u);
    ctx->pc = 0x1E8630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8630u, 0x15A14Cu, 0x15A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A154u;
label_15a154:
    // 0x15a154: 0xc05d884  jal         func_176210
    ctx->pc = 0x15A154u;
    SET_GPR_U32(ctx, 31, 0x15A15Cu);
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x15A154u, 0x15A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A15Cu;
label_15a15c:
    // 0x15a15c: 0xc0595e4  jal         func_165790
    ctx->pc = 0x15A15Cu;
    SET_GPR_U32(ctx, 31, 0x15A164u);
    ctx->pc = 0x165790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165790u, 0x15A15Cu, 0x15A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A164u;
label_15a164:
    // 0x15a164: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x15a164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15a168: 0xc0510c8  jal         func_144320
    ctx->pc = 0x15A168u;
    SET_GPR_U32(ctx, 31, 0x15A170u);
    ctx->pc = 0x15A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A168u;
    // 0x15a16c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x15A168u, 0x15A170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A170u;
label_15a170:
    // 0x15a170: 0xc057154  jal         func_15C550
    ctx->pc = 0x15A170u;
    SET_GPR_U32(ctx, 31, 0x15A178u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x15A170u, 0x15A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A178u;
label_15a178:
    // 0x15a178: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15A178u;
    SET_GPR_U32(ctx, 31, 0x15A180u);
    ctx->pc = 0x15A17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A178u;
    // 0x15a17c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15A178u, 0x15A180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A180u;
label_15a180:
    // 0x15a180: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15a180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a184: 0xc050a90  jal         func_142A40
    ctx->pc = 0x15A184u;
    SET_GPR_U32(ctx, 31, 0x15A18Cu);
    ctx->pc = 0x15A188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A184u;
    // 0x15a188: 0x26041258  addiu       $a0, $s0, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x15A184u, 0x15A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A18Cu;
label_15a18c:
    // 0x15a18c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A18Cu;
    SET_GPR_U32(ctx, 31, 0x15A194u);
    ctx->pc = 0x15A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A18Cu;
    // 0x15a190: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A18Cu, 0x15A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A194u;
label_15a194:
    // 0x15a194: 0xc044706  jal         func_111C18
    ctx->pc = 0x15A194u;
    SET_GPR_U32(ctx, 31, 0x15A19Cu);
    ctx->pc = 0x15A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A194u;
    // 0x15a198: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x15A194u, 0x15A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A19Cu;
label_15a19c:
    // 0x15a19c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x15a19cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a1a0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x15A1A0u;
    SET_GPR_U32(ctx, 31, 0x15A1A8u);
    ctx->pc = 0x15A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1A0u;
    // 0x15a1a4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x15A1A0u, 0x15A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A1A8u;
label_15a1a8:
    // 0x15a1a8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x15a1a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15a1ac: 0xae020618  sw          $v0, 0x618($s0)
    ctx->pc = 0x15a1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1560), GPR_U32(ctx, 2));
    // 0x15a1b0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x15A1B0u;
    {
        const bool branch_taken_0x15a1b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A1B0u;
        // 0x15a1b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a1b0) {
            ctx->pc = 0x15A1ECu;
            goto label_15a1ec;
        }
    }
    ctx->pc = 0x15A1B8u;
    // 0x15a1b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x15a1b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a1bc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x15a1bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a1c0:
    // 0x15a1c0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15A1C0u;
    SET_GPR_U32(ctx, 31, 0x15A1C8u);
    ctx->pc = 0x15A1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1C0u;
    // 0x15a1c4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15A1C0u, 0x15A1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A1C8u;
label_15a1c8:
    // 0x15a1c8: 0x8e030618  lw          $v1, 0x618($s0)
    ctx->pc = 0x15a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1560)));
    // 0x15a1cc: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x15a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x15a1d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x15a1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15a1d4: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x15a1d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x15a1d8: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x15a1d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15a1dc: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x15a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x15a1e0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15a1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15a1e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15A1E4u;
    {
        const bool branch_taken_0x15a1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A1E4u;
        // 0x15a1e8: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a1e4) {
            ctx->pc = 0x15A1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a1c0;
        }
    }
    ctx->pc = 0x15A1ECu;
label_15a1ec:
    // 0x15a1ec: 0x0  nop
    ctx->pc = 0x15a1ecu;
    // NOP
    // 0x15a1f0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A1F0u;
    SET_GPR_U32(ctx, 31, 0x15A1F8u);
    ctx->pc = 0x15A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1F0u;
    // 0x15a1f4: 0x3c041087  lui         $a0, 0x1087 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4231 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A1F0u, 0x15A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A1F8u;
label_15a1f8:
    // 0x15a1f8: 0xc044706  jal         func_111C18
    ctx->pc = 0x15A1F8u;
    SET_GPR_U32(ctx, 31, 0x15A200u);
    ctx->pc = 0x15A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1F8u;
    // 0x15a1fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x15A1F8u, 0x15A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A200u;
label_15a200:
    // 0x15a200: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x15a200u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a204: 0xc0500c4  jal         func_140310
    ctx->pc = 0x15A204u;
    SET_GPR_U32(ctx, 31, 0x15A20Cu);
    ctx->pc = 0x15A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A204u;
    // 0x15a208: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x15A204u, 0x15A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A20Cu;
label_15a20c:
    // 0x15a20c: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x15a20cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x15a210: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x15a210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x15a214: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x15A214u;
    {
        const bool branch_taken_0x15a214 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A214u;
        // 0x15a218: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a214) {
            ctx->pc = 0x15A250u;
            goto label_15a250;
        }
    }
    ctx->pc = 0x15A21Cu;
    // 0x15a21c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15a21cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a220: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15a220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a224:
    // 0x15a224: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15A224u;
    SET_GPR_U32(ctx, 31, 0x15A22Cu);
    ctx->pc = 0x15A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A224u;
    // 0x15a228: 0x3c041087  lui         $a0, 0x1087 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4231 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15A224u, 0x15A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A22Cu;
label_15a22c:
    // 0x15a22c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x15a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15a230: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x15a230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15a234: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x15a234u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x15a238: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x15a238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x15a23c: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x15a23cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x15a240: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x15a240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x15a244: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15a244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15a248: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15A248u;
    {
        const bool branch_taken_0x15a248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A248u;
        // 0x15a24c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a248) {
            ctx->pc = 0x15A224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a224;
        }
    }
    ctx->pc = 0x15A250u;
label_15a250:
    // 0x15a250: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a254: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15A254u;
    SET_GPR_U32(ctx, 31, 0x15A25Cu);
    ctx->pc = 0x15A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A254u;
    // 0x15a258: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15A254u, 0x15A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A25Cu;
label_15a25c:
    // 0x15a25c: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a260: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15A260u;
    SET_GPR_U32(ctx, 31, 0x15A268u);
    ctx->pc = 0x15A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A260u;
    // 0x15a264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15A260u, 0x15A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A268u;
label_15a268:
    // 0x15a268: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x15a268u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a26c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15a26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a270: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15a270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a274:
    // 0x15a274: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A274u;
    SET_GPR_U32(ctx, 31, 0x15A27Cu);
    ctx->pc = 0x15A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A274u;
    // 0x15a278: 0x3c041087  lui         $a0, 0x1087 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4231 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A274u, 0x15A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A27Cu;
label_15a27c:
    // 0x15a27c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15a27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a280: 0xc044710  jal         func_111C40
    ctx->pc = 0x15A280u;
    SET_GPR_U32(ctx, 31, 0x15A288u);
    ctx->pc = 0x15A284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A280u;
    // 0x15a284: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x15A280u, 0x15A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A288u;
label_15a288:
    // 0x15a288: 0x211a821  addu        $s5, $s0, $s1
    ctx->pc = 0x15a288u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x15a28c: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a290: 0xa6b60010  sh          $s6, 0x10($s5)
    ctx->pc = 0x15a290u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 16), (uint16_t)GPR_U32(ctx, 22));
    // 0x15a294: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x15a294u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a298: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a29c: 0xa6a3001a  sh          $v1, 0x1A($s5)
    ctx->pc = 0x15a29cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a2a0: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x15a2a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a2a4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a2a8: 0xa6a3001c  sh          $v1, 0x1C($s5)
    ctx->pc = 0x15a2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a2ac: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x15a2acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15a2b0: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x15a2b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a2b4: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x15a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15a2b8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a2bc: 0xa6a3001e  sh          $v1, 0x1E($s5)
    ctx->pc = 0x15a2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a2c0: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x15a2c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x15a2c4: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x15a2c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a2c8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15a2cc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a2d0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15A2D0u;
    SET_GPR_U32(ctx, 31, 0x15A2D8u);
    ctx->pc = 0x15A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2D0u;
    // 0x15a2d4: 0xa6a20020  sh          $v0, 0x20($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 32), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15A2D0u, 0x15A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A2D8u;
label_15a2d8:
    // 0x15a2d8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x15a2d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15a2dc: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a2e0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15A2E0u;
    SET_GPR_U32(ctx, 31, 0x15A2E8u);
    ctx->pc = 0x15A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2E0u;
    // 0x15a2e4: 0xa6a20012  sh          $v0, 0x12($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15A2E0u, 0x15A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A2E8u;
label_15a2e8:
    // 0x15a2e8: 0x84470004  lh          $a3, 0x4($v0)
    ctx->pc = 0x15a2e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15a2ec: 0x2124021  addu        $t0, $s0, $s2
    ctx->pc = 0x15a2ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x15a2f0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x15a2f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x15a2f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15a2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a2f8: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x15a2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x15a2fc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15a300: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15a300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15a304: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x15a304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x15a308: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x15a308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x15a30c: 0xa6a70014  sh          $a3, 0x14($s5)
    ctx->pc = 0x15a30cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 20), (uint16_t)GPR_U32(ctx, 7));
    // 0x15a310: 0x2ac20020  slti        $v0, $s6, 0x20
    ctx->pc = 0x15a310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x15a314: 0xa6a00022  sh          $zero, 0x22($s5)
    ctx->pc = 0x15a314u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x15a318: 0xa2a60024  sb          $a2, 0x24($s5)
    ctx->pc = 0x15a318u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x15a31c: 0xa2a00025  sb          $zero, 0x25($s5)
    ctx->pc = 0x15a31cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a320: 0xa6a50026  sh          $a1, 0x26($s5)
    ctx->pc = 0x15a320u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 38), (uint16_t)GPR_U32(ctx, 5));
    // 0x15a324: 0xa1040310  sb          $a0, 0x310($t0)
    ctx->pc = 0x15a324u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 784), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a328: 0xa1040311  sb          $a0, 0x311($t0)
    ctx->pc = 0x15a328u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 785), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a32c: 0xa1040312  sb          $a0, 0x312($t0)
    ctx->pc = 0x15a32cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 786), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a330: 0xa1040313  sb          $a0, 0x313($t0)
    ctx->pc = 0x15a330u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 787), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a334: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x15A334u;
    {
        const bool branch_taken_0x15a334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A334u;
        // 0x15a338: 0xad030314  sw          $v1, 0x314($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 788), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a334) {
            ctx->pc = 0x15A274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a274;
        }
    }
    ctx->pc = 0x15A33Cu;
    // 0x15a33c: 0x3c021087  lui         $v0, 0x1087
    ctx->pc = 0x15a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4231 << 16));
    // 0x15a340: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A340u;
    SET_GPR_U32(ctx, 31, 0x15A348u);
    ctx->pc = 0x15A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A340u;
    // 0x15a344: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A340u, 0x15A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A348u;
label_15a348:
    // 0x15a348: 0xc044706  jal         func_111C18
    ctx->pc = 0x15A348u;
    SET_GPR_U32(ctx, 31, 0x15A350u);
    ctx->pc = 0x15A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A348u;
    // 0x15a34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x15A348u, 0x15A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A350u;
label_15a350:
    // 0x15a350: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x15a350u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a354: 0xc0500c4  jal         func_140310
    ctx->pc = 0x15A354u;
    SET_GPR_U32(ctx, 31, 0x15A35Cu);
    ctx->pc = 0x15A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A354u;
    // 0x15a358: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x15A354u, 0x15A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A35Cu;
label_15a35c:
    // 0x15a35c: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x15a35cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x15a360: 0xae020410  sw          $v0, 0x410($s0)
    ctx->pc = 0x15a360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 2));
    // 0x15a364: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x15A364u;
    {
        const bool branch_taken_0x15a364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A364u;
        // 0x15a368: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a364) {
            ctx->pc = 0x15A3A4u;
            goto label_15a3a4;
        }
    }
    ctx->pc = 0x15A36Cu;
    // 0x15a36c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15a36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a370: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15a370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a374:
    // 0x15a374: 0x3c021087  lui         $v0, 0x1087
    ctx->pc = 0x15a374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4231 << 16));
    // 0x15a378: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15A378u;
    SET_GPR_U32(ctx, 31, 0x15A380u);
    ctx->pc = 0x15A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A378u;
    // 0x15a37c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15A378u, 0x15A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A380u;
label_15a380:
    // 0x15a380: 0x8e030410  lw          $v1, 0x410($s0)
    ctx->pc = 0x15a380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
    // 0x15a384: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x15a384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15a388: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x15a388u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x15a38c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x15a38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x15a390: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x15a390u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x15a394: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x15a394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x15a398: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15a398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15a39c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x15A39Cu;
    {
        const bool branch_taken_0x15a39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A39Cu;
        // 0x15a3a0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a39c) {
            ctx->pc = 0x15A374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a374;
        }
    }
    ctx->pc = 0x15A3A4u;
label_15a3a4:
    // 0x15a3a4: 0x0  nop
    ctx->pc = 0x15a3a4u;
    // NOP
    // 0x15a3a8: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a3ac: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15A3ACu;
    SET_GPR_U32(ctx, 31, 0x15A3B4u);
    ctx->pc = 0x15A3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A3ACu;
    // 0x15a3b0: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15A3ACu, 0x15A3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3B4u;
label_15a3b4:
    // 0x15a3b4: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a3b8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15A3B8u;
    SET_GPR_U32(ctx, 31, 0x15A3C0u);
    ctx->pc = 0x15A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A3B8u;
    // 0x15a3bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15A3B8u, 0x15A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3C0u;
label_15a3c0:
    // 0x15a3c0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x15a3c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a3c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15a3c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a3c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15a3c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a3cc:
    // 0x15a3cc: 0x3c021087  lui         $v0, 0x1087
    ctx->pc = 0x15a3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4231 << 16));
    // 0x15a3d0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A3D0u;
    SET_GPR_U32(ctx, 31, 0x15A3D8u);
    ctx->pc = 0x15A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A3D0u;
    // 0x15a3d4: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A3D0u, 0x15A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3D8u;
label_15a3d8:
    // 0x15a3d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15a3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a3dc: 0xc044710  jal         func_111C40
    ctx->pc = 0x15A3DCu;
    SET_GPR_U32(ctx, 31, 0x15A3E4u);
    ctx->pc = 0x15A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A3DCu;
    // 0x15a3e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x15A3DCu, 0x15A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A3E4u;
label_15a3e4:
    // 0x15a3e4: 0x211a821  addu        $s5, $s0, $s1
    ctx->pc = 0x15a3e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x15a3e8: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a3ec: 0xa6b60414  sh          $s6, 0x414($s5)
    ctx->pc = 0x15a3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1044), (uint16_t)GPR_U32(ctx, 22));
    // 0x15a3f0: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x15a3f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a3f4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a3f8: 0xa6a3041e  sh          $v1, 0x41E($s5)
    ctx->pc = 0x15a3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1054), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a3fc: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x15a3fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a400: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a404: 0xa6a30420  sh          $v1, 0x420($s5)
    ctx->pc = 0x15a404u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1056), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a408: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x15a408u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15a40c: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x15a40cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a410: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x15a410u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15a414: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a418: 0xa6a30422  sh          $v1, 0x422($s5)
    ctx->pc = 0x15a418u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1058), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a41c: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x15a41cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x15a420: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x15a420u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a424: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15a424u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15a428: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15a428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a42c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15A42Cu;
    SET_GPR_U32(ctx, 31, 0x15A434u);
    ctx->pc = 0x15A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A42Cu;
    // 0x15a430: 0xa6a20424  sh          $v0, 0x424($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 1060), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15A42Cu, 0x15A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A434u;
label_15a434:
    // 0x15a434: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x15a434u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15a438: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a43c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15A43Cu;
    SET_GPR_U32(ctx, 31, 0x15A444u);
    ctx->pc = 0x15A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A43Cu;
    // 0x15a440: 0xa6a20416  sh          $v0, 0x416($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 1046), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15A43Cu, 0x15A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A444u;
label_15a444:
    // 0x15a444: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x15a444u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15a448: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x15a448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x15a44c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x15a44cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x15a450: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x15a450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x15a454: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15a454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15a458: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15a458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15a45c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x15a45cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x15a460: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x15a460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x15a464: 0xa6a60418  sh          $a2, 0x418($s5)
    ctx->pc = 0x15a464u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1048), (uint16_t)GPR_U32(ctx, 6));
    // 0x15a468: 0x2ac20010  slti        $v0, $s6, 0x10
    ctx->pc = 0x15a468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15a46c: 0xa6a00426  sh          $zero, 0x426($s5)
    ctx->pc = 0x15a46cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1062), (uint16_t)GPR_U32(ctx, 0));
    // 0x15a470: 0xa2a00428  sb          $zero, 0x428($s5)
    ctx->pc = 0x15a470u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1064), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a474: 0xa2a00429  sb          $zero, 0x429($s5)
    ctx->pc = 0x15a474u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1065), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a478: 0xa6a5042a  sh          $a1, 0x42A($s5)
    ctx->pc = 0x15a478u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1066), (uint16_t)GPR_U32(ctx, 5));
    // 0x15a47c: 0xa0e40594  sb          $a0, 0x594($a3)
    ctx->pc = 0x15a47cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1428), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a480: 0xa0e40595  sb          $a0, 0x595($a3)
    ctx->pc = 0x15a480u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1429), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a484: 0xa0e40596  sb          $a0, 0x596($a3)
    ctx->pc = 0x15a484u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1430), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a488: 0xa0e40597  sb          $a0, 0x597($a3)
    ctx->pc = 0x15a488u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1431), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a48c: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x15A48Cu;
    {
        const bool branch_taken_0x15a48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A48Cu;
        // 0x15a490: 0xace30598  sw          $v1, 0x598($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 1432), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a48c) {
            ctx->pc = 0x15A3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a3cc;
        }
    }
    ctx->pc = 0x15A494u;
    // 0x15a494: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15A494u;
    SET_GPR_U32(ctx, 31, 0x15A49Cu);
    ctx->pc = 0x15A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A494u;
    // 0x15a498: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15A494u, 0x15A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A49Cu;
label_15a49c:
    // 0x15a49c: 0xae020614  sw          $v0, 0x614($s0)
    ctx->pc = 0x15a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1556), GPR_U32(ctx, 2));
    // 0x15a4a0: 0x8e020614  lw          $v0, 0x614($s0)
    ctx->pc = 0x15a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1556)));
    // 0x15a4a4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x15A4A4u;
    {
        const bool branch_taken_0x15a4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A4A4u;
        // 0x15a4a8: 0x3c041088  lui         $a0, 0x1088 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a4a4) {
            ctx->pc = 0x15A534u;
            goto label_15a534;
        }
    }
    ctx->pc = 0x15A4ACu;
    // 0x15a4ac: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A4ACu;
    SET_GPR_U32(ctx, 31, 0x15A4B4u);
    ctx->pc = 0x15A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A4ACu;
    // 0x15a4b0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A4ACu, 0x15A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4B4u;
label_15a4b4:
    // 0x15a4b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15a4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a4b8: 0xc044710  jal         func_111C40
    ctx->pc = 0x15A4B8u;
    SET_GPR_U32(ctx, 31, 0x15A4C0u);
    ctx->pc = 0x15A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A4B8u;
    // 0x15a4bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x15A4B8u, 0x15A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A4C0u;
label_15a4c0:
    // 0x15a4c0: 0xa6001240  sh          $zero, 0x1240($s0)
    ctx->pc = 0x15a4c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4672), (uint16_t)GPR_U32(ctx, 0));
    // 0x15a4c4: 0x132023  negu        $a0, $s3
    ctx->pc = 0x15a4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x15a4c8: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x15a4c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a4cc: 0x141823  negu        $v1, $s4
    ctx->pc = 0x15a4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x15a4d0: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x15a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15a4d4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15a4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15a4d8: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x15a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x15a4dc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15a4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15a4e0: 0xa606124a  sh          $a2, 0x124A($s0)
    ctx->pc = 0x15a4e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4682), (uint16_t)GPR_U32(ctx, 6));
    // 0x15a4e4: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x15a4e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a4e8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15a4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15a4ec: 0xa606124c  sh          $a2, 0x124C($s0)
    ctx->pc = 0x15a4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4684), (uint16_t)GPR_U32(ctx, 6));
    // 0x15a4f0: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x15a4f0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15a4f4: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x15a4f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a4f8: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x15a4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x15a4fc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15a4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15a500: 0xa606124e  sh          $a2, 0x124E($s0)
    ctx->pc = 0x15a500u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4686), (uint16_t)GPR_U32(ctx, 6));
    // 0x15a504: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x15a504u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x15a508: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x15a508u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a50c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x15a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x15a510: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15a510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a514: 0xa6021250  sh          $v0, 0x1250($s0)
    ctx->pc = 0x15a514u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4688), (uint16_t)GPR_U32(ctx, 2));
    // 0x15a518: 0xa6051242  sh          $a1, 0x1242($s0)
    ctx->pc = 0x15a518u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4674), (uint16_t)GPR_U32(ctx, 5));
    // 0x15a51c: 0xa6041244  sh          $a0, 0x1244($s0)
    ctx->pc = 0x15a51cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4676), (uint16_t)GPR_U32(ctx, 4));
    // 0x15a520: 0xa6001252  sh          $zero, 0x1252($s0)
    ctx->pc = 0x15a520u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4690), (uint16_t)GPR_U32(ctx, 0));
    // 0x15a524: 0xa2001254  sb          $zero, 0x1254($s0)
    ctx->pc = 0x15a524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4692), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a528: 0xa2001255  sb          $zero, 0x1255($s0)
    ctx->pc = 0x15a528u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4693), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a52c: 0xa6031256  sh          $v1, 0x1256($s0)
    ctx->pc = 0x15a52cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4694), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a530: 0x3c041088  lui         $a0, 0x1088
    ctx->pc = 0x15a530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
label_15a534:
    // 0x15a534: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A534u;
    SET_GPR_U32(ctx, 31, 0x15A53Cu);
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A534u, 0x15A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A53Cu;
label_15a53c:
    // 0x15a53c: 0xc044706  jal         func_111C18
    ctx->pc = 0x15A53Cu;
    SET_GPR_U32(ctx, 31, 0x15A544u);
    ctx->pc = 0x15A540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A53Cu;
    // 0x15a540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x15A53Cu, 0x15A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A544u;
label_15a544:
    // 0x15a544: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15a544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a548: 0xc0500c4  jal         func_140310
    ctx->pc = 0x15A548u;
    SET_GPR_U32(ctx, 31, 0x15A550u);
    ctx->pc = 0x15A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A548u;
    // 0x15a54c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x15A548u, 0x15A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A550u;
label_15a550:
    // 0x15a550: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x15a550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15a554: 0xae02061c  sw          $v0, 0x61C($s0)
    ctx->pc = 0x15a554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1564), GPR_U32(ctx, 2));
    // 0x15a558: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x15A558u;
    {
        const bool branch_taken_0x15a558 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A558u;
        // 0x15a55c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a558) {
            ctx->pc = 0x15A594u;
            goto label_15a594;
        }
    }
    ctx->pc = 0x15A560u;
    // 0x15a560: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15a560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a564: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15a564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15a568:
    // 0x15a568: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15A568u;
    SET_GPR_U32(ctx, 31, 0x15A570u);
    ctx->pc = 0x15A56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A568u;
    // 0x15a56c: 0x3c041088  lui         $a0, 0x1088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15A568u, 0x15A570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A570u;
label_15a570:
    // 0x15a570: 0x8e03061c  lw          $v1, 0x61C($s0)
    ctx->pc = 0x15a570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1564)));
    // 0x15a574: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x15a574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15a578: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x15a578u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x15a57c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x15a57cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x15a580: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x15a580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15a584: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x15a584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x15a588: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15a588u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15a58c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15A58Cu;
    {
        const bool branch_taken_0x15a58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A58Cu;
        // 0x15a590: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a58c) {
            ctx->pc = 0x15A568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a568;
        }
    }
    ctx->pc = 0x15A594u;
label_15a594:
    // 0x15a594: 0x0  nop
    ctx->pc = 0x15a594u;
    // NOP
    // 0x15a598: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a59c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15A59Cu;
    SET_GPR_U32(ctx, 31, 0x15A5A4u);
    ctx->pc = 0x15A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A59Cu;
    // 0x15a5a0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15A59Cu, 0x15A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A5A4u;
label_15a5a4:
    // 0x15a5a4: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15A5A4u;
    SET_GPR_U32(ctx, 31, 0x15A5ACu);
    ctx->pc = 0x15A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A5A4u;
    // 0x15a5a8: 0x3c041088  lui         $a0, 0x1088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15A5A4u, 0x15A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A5ACu;
label_15a5ac:
    // 0x15a5ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15a5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a5b0: 0xc044710  jal         func_111C40
    ctx->pc = 0x15A5B0u;
    SET_GPR_U32(ctx, 31, 0x15A5B8u);
    ctx->pc = 0x15A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A5B0u;
    // 0x15a5b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x15A5B0u, 0x15A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A5B8u;
label_15a5b8:
    // 0x15a5b8: 0xa6000620  sh          $zero, 0x620($s0)
    ctx->pc = 0x15a5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1568), (uint16_t)GPR_U32(ctx, 0));
    // 0x15a5bc: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a5c0: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x15a5c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a5c4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a5c8: 0xa603062a  sh          $v1, 0x62A($s0)
    ctx->pc = 0x15a5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1578), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a5cc: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x15a5ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a5d0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a5d4: 0xa603062c  sh          $v1, 0x62C($s0)
    ctx->pc = 0x15a5d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1580), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a5d8: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x15a5d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15a5dc: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x15a5dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15a5e0: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x15a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x15a5e4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a5e8: 0xa603062e  sh          $v1, 0x62E($s0)
    ctx->pc = 0x15a5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1582), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a5ec: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x15a5ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x15a5f0: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x15a5f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15a5f4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x15a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15a5f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a5fc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15A5FCu;
    SET_GPR_U32(ctx, 31, 0x15A604u);
    ctx->pc = 0x15A600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A5FCu;
    // 0x15a600: 0xa6020630  sh          $v0, 0x630($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1584), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15A5FCu, 0x15A604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A604u;
label_15a604:
    // 0x15a604: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x15a604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15a608: 0x26041258  addiu       $a0, $s0, 0x1258
    ctx->pc = 0x15a608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4696));
    // 0x15a60c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15A60Cu;
    SET_GPR_U32(ctx, 31, 0x15A614u);
    ctx->pc = 0x15A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A60Cu;
    // 0x15a610: 0xa6020622  sh          $v0, 0x622($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1570), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15A60Cu, 0x15A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A614u;
label_15a614:
    // 0x15a614: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x15a614u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15a618: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15a618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a61c: 0x2604127c  addiu       $a0, $s0, 0x127C
    ctx->pc = 0x15a61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    // 0x15a620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15a620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a624: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x15a624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15a628: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15a628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a62c: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x15a62cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15a630: 0xa6030624  sh          $v1, 0x624($s0)
    ctx->pc = 0x15a630u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1572), (uint16_t)GPR_U32(ctx, 3));
    // 0x15a634: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x15a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x15a638: 0xa6000632  sh          $zero, 0x632($s0)
    ctx->pc = 0x15a638u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1586), (uint16_t)GPR_U32(ctx, 0));
    // 0x15a63c: 0xa2050634  sb          $a1, 0x634($s0)
    ctx->pc = 0x15a63cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1588), (uint8_t)GPR_U32(ctx, 5));
    // 0x15a640: 0xa2000635  sb          $zero, 0x635($s0)
    ctx->pc = 0x15a640u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1589), (uint8_t)GPR_U32(ctx, 0));
    // 0x15a644: 0xc052e24  jal         func_14B890
    ctx->pc = 0x15A644u;
    SET_GPR_U32(ctx, 31, 0x15A64Cu);
    ctx->pc = 0x15A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A644u;
    // 0x15a648: 0xa6020636  sh          $v0, 0x636($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1590), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x15A644u, 0x15A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A64Cu;
label_15a64c:
    // 0x15a64c: 0xc051c40  jal         func_147100
    ctx->pc = 0x15A64Cu;
    SET_GPR_U32(ctx, 31, 0x15A654u);
    ctx->pc = 0x15A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A64Cu;
    // 0x15a650: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x15A64Cu, 0x15A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A654u;
label_15a654:
    // 0x15a654: 0x2604198c  addiu       $a0, $s0, 0x198C
    ctx->pc = 0x15a654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6540));
    // 0x15a658: 0xc05617c  jal         func_1585F0
    ctx->pc = 0x15A658u;
    SET_GPR_U32(ctx, 31, 0x15A660u);
    ctx->pc = 0x15A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A658u;
    // 0x15a65c: 0x26051994  addiu       $a1, $s0, 0x1994 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1585F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1585F0u, 0x15A658u, 0x15A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A660u;
label_15a660:
    // 0x15a660: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15a660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15a664: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15A664u;
    SET_GPR_U32(ctx, 31, 0x15A66Cu);
    ctx->pc = 0x15A668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A664u;
    // 0x15a668: 0x24849bf0  addiu       $a0, $a0, -0x6410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15A664u, 0x15A66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A66Cu;
label_15a66c:
    // 0x15a66c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x15a66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15a670: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x15a670u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15a674: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x15a674u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15a678: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15a678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15a67c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15a67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15a680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a684: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15a684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a688: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15a688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a68c: 0x3e00008  jr          $ra
    ctx->pc = 0x15A68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A68Cu;
        // 0x15a690: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A694u;
    // 0x15a694: 0x0  nop
    ctx->pc = 0x15a694u;
    // NOP
    // 0x15a698: 0x0  nop
    ctx->pc = 0x15a698u;
    // NOP
    // 0x15a69c: 0x0  nop
    ctx->pc = 0x15a69cu;
    // NOP
    ctx->pc = 0x15a6a0u;
}
