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

// Function: sub_001DA4A0
// Address: 0x1da4a0 - 0x1daad0
void sub_001DA4A0_0x1da4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA4A0_0x1da4a0");
#endif

    switch (ctx->pc) {
        case 0x1da4ccu: goto label_1da4cc;
        case 0x1da52cu: goto label_1da52c;
        case 0x1da540u: goto label_1da540;
        case 0x1da548u: goto label_1da548;
        case 0x1da550u: goto label_1da550;
        case 0x1da55cu: goto label_1da55c;
        case 0x1da564u: goto label_1da564;
        case 0x1da574u: goto label_1da574;
        case 0x1da57cu: goto label_1da57c;
        case 0x1da59cu: goto label_1da59c;
        case 0x1da5a8u: goto label_1da5a8;
        case 0x1da5b0u: goto label_1da5b0;
        case 0x1da5b8u: goto label_1da5b8;
        case 0x1da5c8u: goto label_1da5c8;
        case 0x1da5d0u: goto label_1da5d0;
        case 0x1da5d8u: goto label_1da5d8;
        case 0x1da5f4u: goto label_1da5f4;
        case 0x1da608u: goto label_1da608;
        case 0x1da614u: goto label_1da614;
        case 0x1da61cu: goto label_1da61c;
        case 0x1da63cu: goto label_1da63c;
        case 0x1da66cu: goto label_1da66c;
        case 0x1da678u: goto label_1da678;
        case 0x1da680u: goto label_1da680;
        case 0x1da68cu: goto label_1da68c;
        case 0x1da694u: goto label_1da694;
        case 0x1da6ccu: goto label_1da6cc;
        case 0x1da6dcu: goto label_1da6dc;
        case 0x1da6f0u: goto label_1da6f0;
        case 0x1da6fcu: goto label_1da6fc;
        case 0x1da710u: goto label_1da710;
        case 0x1da73cu: goto label_1da73c;
        case 0x1da748u: goto label_1da748;
        case 0x1da754u: goto label_1da754;
        case 0x1da768u: goto label_1da768;
        case 0x1da778u: goto label_1da778;
        case 0x1da790u: goto label_1da790;
        case 0x1da79cu: goto label_1da79c;
        case 0x1da7a4u: goto label_1da7a4;
        case 0x1da7b0u: goto label_1da7b0;
        case 0x1da7c0u: goto label_1da7c0;
        case 0x1da7c8u: goto label_1da7c8;
        case 0x1da7e0u: goto label_1da7e0;
        case 0x1da7f0u: goto label_1da7f0;
        case 0x1da7f8u: goto label_1da7f8;
        case 0x1da818u: goto label_1da818;
        case 0x1da828u: goto label_1da828;
        case 0x1da844u: goto label_1da844;
        case 0x1da858u: goto label_1da858;
        case 0x1da860u: goto label_1da860;
        case 0x1da870u: goto label_1da870;
        case 0x1da878u: goto label_1da878;
        case 0x1da884u: goto label_1da884;
        case 0x1da890u: goto label_1da890;
        case 0x1da89cu: goto label_1da89c;
        case 0x1da8a8u: goto label_1da8a8;
        case 0x1da8c0u: goto label_1da8c0;
        case 0x1da8c8u: goto label_1da8c8;
        case 0x1da8ecu: goto label_1da8ec;
        case 0x1da8f4u: goto label_1da8f4;
        case 0x1da900u: goto label_1da900;
        case 0x1da908u: goto label_1da908;
        case 0x1da91cu: goto label_1da91c;
        case 0x1da928u: goto label_1da928;
        case 0x1da930u: goto label_1da930;
        case 0x1da93cu: goto label_1da93c;
        case 0x1da950u: goto label_1da950;
        case 0x1da968u: goto label_1da968;
        case 0x1da980u: goto label_1da980;
        case 0x1da98cu: goto label_1da98c;
        case 0x1da9a8u: goto label_1da9a8;
        case 0x1da9c0u: goto label_1da9c0;
        case 0x1da9e0u: goto label_1da9e0;
        case 0x1da9ecu: goto label_1da9ec;
        case 0x1daa10u: goto label_1daa10;
        case 0x1daa2cu: goto label_1daa2c;
        case 0x1daa38u: goto label_1daa38;
        case 0x1daa54u: goto label_1daa54;
        case 0x1daa9cu: goto label_1daa9c;
        default: break;
    }

    ctx->pc = 0x1da4a0u;

    // 0x1da4a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1da4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1da4a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1da4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1da4a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1da4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1da4ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1da4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1da4b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1da4b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1da4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1da4b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1da4b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1da4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1da4c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1da4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1da4c4: 0xc049248  jal         func_124920
    ctx->pc = 0x1DA4C4u;
    SET_GPR_U32(ctx, 31, 0x1DA4CCu);
    ctx->pc = 0x1DA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4C4u;
    // 0x1da4c8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1DA4C4u, 0x1DA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4CCu;
label_1da4cc:
    // 0x1da4cc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DA4CCu;
    {
        const bool branch_taken_0x1da4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da4cc) {
            ctx->pc = 0x1DA4FCu;
            goto label_1da4fc;
        }
    }
    ctx->pc = 0x1DA4D4u;
    // 0x1da4d4: 0x9262001b  lbu         $v0, 0x1B($s3)
    ctx->pc = 0x1da4d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x1da4d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA4D8u;
    {
        const bool branch_taken_0x1da4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da4d8) {
            ctx->pc = 0x1DA4FCu;
            goto label_1da4fc;
        }
    }
    ctx->pc = 0x1DA4E0u;
    // 0x1da4e0: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x1da4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da4e4: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1da4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1da4e8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1da4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1da4ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da4ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da4f0: 0x0  nop
    ctx->pc = 0x1da4f0u;
    // NOP
    // 0x1da4f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1da4f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1da4f8: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x1da4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_1da4fc:
    // 0x1da4fc: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1da4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da500: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1da500u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da504: 0x0  nop
    ctx->pc = 0x1da504u;
    // NOP
    // 0x1da508: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1da508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1da50c: 0x0  nop
    ctx->pc = 0x1da50cu;
    // NOP
    // 0x1da510: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x1DA510u;
    {
        const bool branch_taken_0x1da510 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1da510) {
            ctx->pc = 0x1DA634u;
            goto label_1da634;
        }
    }
    ctx->pc = 0x1DA518u;
    // 0x1da518: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x1da518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1da51c: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1DA51Cu;
    {
        const bool branch_taken_0x1da51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da51c) {
            ctx->pc = 0x1DA628u;
            goto label_1da628;
        }
    }
    ctx->pc = 0x1DA524u;
    // 0x1da524: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA524u;
    SET_GPR_U32(ctx, 31, 0x1DA52Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA524u, 0x1DA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA52Cu;
label_1da52c:
    // 0x1da52c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da530: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA530u;
    {
        const bool branch_taken_0x1da530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA530u;
        // 0x1da534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da530) {
            ctx->pc = 0x1DA540u;
            goto label_1da540;
        }
    }
    ctx->pc = 0x1DA538u;
    // 0x1da538: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1DA538u;
    {
        const bool branch_taken_0x1da538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA538u;
        // 0x1da53c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da538) {
            ctx->pc = 0x1DA5B0u;
            goto label_1da5b0;
        }
    }
    ctx->pc = 0x1DA540u;
label_1da540:
    // 0x1da540: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA540u;
    SET_GPR_U32(ctx, 31, 0x1DA548u);
    ctx->pc = 0x1DA544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA540u;
    // 0x1da544: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA540u, 0x1DA548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA548u;
label_1da548:
    // 0x1da548: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA548u;
    SET_GPR_U32(ctx, 31, 0x1DA550u);
    ctx->pc = 0x1DA54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA548u;
    // 0x1da54c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA548u, 0x1DA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA550u;
label_1da550:
    // 0x1da550: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da554: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA554u;
    {
        const bool branch_taken_0x1da554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da554) {
            ctx->pc = 0x1DA588u;
            goto label_1da588;
        }
    }
    ctx->pc = 0x1DA55Cu;
label_1da55c:
    // 0x1da55c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1DA55Cu;
    SET_GPR_U32(ctx, 31, 0x1DA564u);
    ctx->pc = 0x1DA560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA55Cu;
    // 0x1da560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1DA55Cu, 0x1DA564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA564u;
label_1da564:
    // 0x1da564: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1da564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da56c: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1DA56Cu;
    SET_GPR_U32(ctx, 31, 0x1DA574u);
    ctx->pc = 0x1DA570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA56Cu;
    // 0x1da570: 0x26650013  addiu       $a1, $s3, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1DA56Cu, 0x1DA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA574u;
label_1da574:
    // 0x1da574: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA574u;
    SET_GPR_U32(ctx, 31, 0x1DA57Cu);
    ctx->pc = 0x1DA578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA574u;
    // 0x1da578: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA574u, 0x1DA57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA57Cu;
label_1da57c:
    // 0x1da57c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1da57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da580: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DA580u;
    {
        const bool branch_taken_0x1da580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da580) {
            ctx->pc = 0x1DA55Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da55c;
        }
    }
    ctx->pc = 0x1DA588u;
label_1da588:
    // 0x1da588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da58c: 0xa2620013  sb          $v0, 0x13($s3)
    ctx->pc = 0x1da58cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da594: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1DA594u;
    SET_GPR_U32(ctx, 31, 0x1DA59Cu);
    ctx->pc = 0x1DA598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA594u;
    // 0x1da598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1DA594u, 0x1DA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA59Cu;
label_1da59c:
    // 0x1da59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5a0: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1DA5A0u;
    SET_GPR_U32(ctx, 31, 0x1DA5A8u);
    ctx->pc = 0x1DA5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5A0u;
    // 0x1da5a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1DA5A0u, 0x1DA5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5A8u;
label_1da5a8:
    // 0x1da5a8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1DA5A8u;
    {
        const bool branch_taken_0x1da5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da5a8) {
            ctx->pc = 0x1DA628u;
            goto label_1da628;
        }
    }
    ctx->pc = 0x1DA5B0u;
label_1da5b0:
    // 0x1da5b0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA5B0u;
    SET_GPR_U32(ctx, 31, 0x1DA5B8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA5B0u, 0x1DA5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5B8u;
label_1da5b8:
    // 0x1da5b8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da5b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da5bc: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DA5BCu;
    {
        const bool branch_taken_0x1da5bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da5bc) {
            ctx->pc = 0x1DA628u;
            goto label_1da628;
        }
    }
    ctx->pc = 0x1DA5C4u;
    // 0x1da5c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1da5c8:
    // 0x1da5c8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA5C8u;
    SET_GPR_U32(ctx, 31, 0x1DA5D0u);
    ctx->pc = 0x1DA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5C8u;
    // 0x1da5cc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA5C8u, 0x1DA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5D0u;
label_1da5d0:
    // 0x1da5d0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1DA5D0u;
    SET_GPR_U32(ctx, 31, 0x1DA5D8u);
    ctx->pc = 0x1DA5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5D0u;
    // 0x1da5d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1DA5D0u, 0x1DA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5D8u;
label_1da5d8:
    // 0x1da5d8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1da5d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da5dc: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1da5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1da5e0: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x1da5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1da5e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da5e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da5e8: 0x24500013  addiu       $s0, $v0, 0x13
    ctx->pc = 0x1da5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x1da5ec: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1DA5ECu;
    SET_GPR_U32(ctx, 31, 0x1DA5F4u);
    ctx->pc = 0x1DA5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5ECu;
    // 0x1da5f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1DA5ECu, 0x1DA5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5F4u;
label_1da5f4:
    // 0x1da5f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da5f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5fc: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1da5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da600: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1DA600u;
    SET_GPR_U32(ctx, 31, 0x1DA608u);
    ctx->pc = 0x1DA604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA600u;
    // 0x1da604: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1DA600u, 0x1DA608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA608u;
label_1da608:
    // 0x1da608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da60c: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1DA60Cu;
    SET_GPR_U32(ctx, 31, 0x1DA614u);
    ctx->pc = 0x1DA610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA60Cu;
    // 0x1da610: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1DA60Cu, 0x1DA614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA614u;
label_1da614:
    // 0x1da614: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA614u;
    SET_GPR_U32(ctx, 31, 0x1DA61Cu);
    ctx->pc = 0x1DA618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA614u;
    // 0x1da618: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA614u, 0x1DA61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA61Cu;
label_1da61c:
    // 0x1da61c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1da61cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da620: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1DA620u;
    {
        const bool branch_taken_0x1da620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA620u;
        // 0x1da624: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da620) {
            ctx->pc = 0x1DA5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da5c8;
        }
    }
    ctx->pc = 0x1DA628u;
label_1da628:
    // 0x1da628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da62c: 0xa262000c  sb          $v0, 0xC($s3)
    ctx->pc = 0x1da62cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da630: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x1da630u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_1da634:
    // 0x1da634: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1DA634u;
    SET_GPR_U32(ctx, 31, 0x1DA63Cu);
    ctx->pc = 0x1DA638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA634u;
    // 0x1da638: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1DA634u, 0x1DA63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA63Cu;
label_1da63c:
    // 0x1da63c: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x1da63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da640: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1da640u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da644: 0x0  nop
    ctx->pc = 0x1da644u;
    // NOP
    // 0x1da648: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1da648u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1da64c: 0x0  nop
    ctx->pc = 0x1da64cu;
    // NOP
    // 0x1da650: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA650u;
    {
        const bool branch_taken_0x1da650 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA650u;
        // 0x1da654: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da650) {
            ctx->pc = 0x1DA678u;
            goto label_1da678;
        }
    }
    ctx->pc = 0x1DA658u;
    // 0x1da658: 0x9262000e  lbu         $v0, 0xE($s3)
    ctx->pc = 0x1da658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1da65c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA65Cu;
    {
        const bool branch_taken_0x1da65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA65Cu;
        // 0x1da660: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da65c) {
            ctx->pc = 0x1DA670u;
            goto label_1da670;
        }
    }
    ctx->pc = 0x1DA664u;
    // 0x1da664: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1DA664u;
    SET_GPR_U32(ctx, 31, 0x1DA66Cu);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1DA664u, 0x1DA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA66Cu;
label_1da66c:
    // 0x1da66c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1da66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da670:
    // 0x1da670: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x1DA670u;
    {
        const bool branch_taken_0x1da670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA670u;
        // 0x1da674: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da670) {
            ctx->pc = 0x1DAAA4u;
            goto label_1daaa4;
        }
    }
    ctx->pc = 0x1DA678u;
label_1da678:
    // 0x1da678: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA678u;
    SET_GPR_U32(ctx, 31, 0x1DA680u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA678u, 0x1DA680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA680u;
label_1da680:
    // 0x1da680: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da684: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x1DA684u;
    {
        const bool branch_taken_0x1da684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da684) {
            ctx->pc = 0x1DA784u;
            goto label_1da784;
        }
    }
    ctx->pc = 0x1DA68Cu;
label_1da68c:
    // 0x1da68c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DA68Cu;
    SET_GPR_U32(ctx, 31, 0x1DA694u);
    ctx->pc = 0x1DA690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA68Cu;
    // 0x1da690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DA68Cu, 0x1DA694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA694u;
label_1da694:
    // 0x1da694: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1da694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da698: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1da698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1da69c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da6a0: 0x0  nop
    ctx->pc = 0x1da6a0u;
    // NOP
    // 0x1da6a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1da6a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1da6a8: 0x0  nop
    ctx->pc = 0x1da6a8u;
    // NOP
    // 0x1da6ac: 0x4501002f  bc1t        . + 4 + (0x2F << 2)
    ctx->pc = 0x1DA6ACu;
    {
        const bool branch_taken_0x1da6ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA6ACu;
        // 0x1da6b0: 0x2709021  addu        $s2, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da6ac) {
            ctx->pc = 0x1DA76Cu;
            goto label_1da76c;
        }
    }
    ctx->pc = 0x1DA6B4u;
    // 0x1da6b4: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x1da6b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x1da6b8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA6B8u;
    {
        const bool branch_taken_0x1da6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA6B8u;
        // 0x1da6bc: 0x2651000f  addiu       $s1, $s2, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da6b8) {
            ctx->pc = 0x1DA6FCu;
            goto label_1da6fc;
        }
    }
    ctx->pc = 0x1DA6C0u;
    // 0x1da6c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6c4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA6C4u;
    SET_GPR_U32(ctx, 31, 0x1DA6CCu);
    ctx->pc = 0x1DA6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6C4u;
    // 0x1da6c8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA6C4u, 0x1DA6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6CCu;
label_1da6cc:
    // 0x1da6cc: 0x26520013  addiu       $s2, $s2, 0x13
    ctx->pc = 0x1da6ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 19));
    // 0x1da6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6d4: 0xc07a024  jal         func_1E8090
    ctx->pc = 0x1DA6D4u;
    SET_GPR_U32(ctx, 31, 0x1DA6DCu);
    ctx->pc = 0x1DA6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6D4u;
    // 0x1da6d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8090u, 0x1DA6D4u, 0x1DA6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6DCu;
label_1da6dc:
    // 0x1da6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da6e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6e4: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1da6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da6e8: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1DA6E8u;
    SET_GPR_U32(ctx, 31, 0x1DA6F0u);
    ctx->pc = 0x1DA6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6E8u;
    // 0x1da6ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1DA6E8u, 0x1DA6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6F0u;
label_1da6f0:
    // 0x1da6f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6f4: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1DA6F4u;
    SET_GPR_U32(ctx, 31, 0x1DA6FCu);
    ctx->pc = 0x1DA6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6F4u;
    // 0x1da6f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1DA6F4u, 0x1DA6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6FCu;
label_1da6fc:
    // 0x1da6fc: 0x0  nop
    ctx->pc = 0x1da6fcu;
    // NOP
    // 0x1da700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da704: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1da704u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da708: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DA708u;
    SET_GPR_U32(ctx, 31, 0x1DA710u);
    ctx->pc = 0x1DA70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA708u;
    // 0x1da70c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DA708u, 0x1DA710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA710u;
label_1da710:
    // 0x1da710: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1da710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da714: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1da714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1da718: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1da718u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da71c: 0x0  nop
    ctx->pc = 0x1da71cu;
    // NOP
    // 0x1da720: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1da720u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1da724: 0x0  nop
    ctx->pc = 0x1da724u;
    // NOP
    // 0x1da728: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA728u;
    {
        const bool branch_taken_0x1da728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1da728) {
            ctx->pc = 0x1DA76Cu;
            goto label_1da76c;
        }
    }
    ctx->pc = 0x1DA730u;
    // 0x1da730: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1da730u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1da734: 0xc04e000  jal         func_138000
    ctx->pc = 0x1DA734u;
    SET_GPR_U32(ctx, 31, 0x1DA73Cu);
    ctx->pc = 0x1DA738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA734u;
    // 0x1da738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1DA734u, 0x1DA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA73Cu;
label_1da73c:
    // 0x1da73c: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x1da73cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1da740: 0xc04e000  jal         func_138000
    ctx->pc = 0x1DA740u;
    SET_GPR_U32(ctx, 31, 0x1DA748u);
    ctx->pc = 0x1DA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA740u;
    // 0x1da744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1DA740u, 0x1DA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA748u;
label_1da748:
    // 0x1da748: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x1da748u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1da74c: 0xc04e000  jal         func_138000
    ctx->pc = 0x1DA74Cu;
    SET_GPR_U32(ctx, 31, 0x1DA754u);
    ctx->pc = 0x1DA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA74Cu;
    // 0x1da750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1DA74Cu, 0x1DA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA754u;
label_1da754:
    // 0x1da754: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x1da754u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1da758: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1da758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1da75c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1da75cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1da760: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DA760u;
    SET_GPR_U32(ctx, 31, 0x1DA768u);
    ctx->pc = 0x1DA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA760u;
    // 0x1da764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DA760u, 0x1DA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA768u;
label_1da768:
    // 0x1da768: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x1da768u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_1da76c:
    // 0x1da76c: 0x0  nop
    ctx->pc = 0x1da76cu;
    // NOP
    // 0x1da770: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA770u;
    SET_GPR_U32(ctx, 31, 0x1DA778u);
    ctx->pc = 0x1DA774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA770u;
    // 0x1da774: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA770u, 0x1DA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA778u;
label_1da778:
    // 0x1da778: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1da778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da77c: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1DA77Cu;
    {
        const bool branch_taken_0x1da77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da77c) {
            ctx->pc = 0x1DA68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da68c;
        }
    }
    ctx->pc = 0x1DA784u;
label_1da784:
    // 0x1da784: 0x0  nop
    ctx->pc = 0x1da784u;
    // NOP
    // 0x1da788: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA788u;
    SET_GPR_U32(ctx, 31, 0x1DA790u);
    ctx->pc = 0x1DA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA788u;
    // 0x1da78c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA788u, 0x1DA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA790u;
label_1da790:
    // 0x1da790: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da794: 0x10200087  beqz        $at, . + 4 + (0x87 << 2)
    ctx->pc = 0x1DA794u;
    {
        const bool branch_taken_0x1da794 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da794) {
            ctx->pc = 0x1DA9B4u;
            goto label_1da9b4;
        }
    }
    ctx->pc = 0x1DA79Cu;
label_1da79c:
    // 0x1da79c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1DA79Cu;
    SET_GPR_U32(ctx, 31, 0x1DA7A4u);
    ctx->pc = 0x1DA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA79Cu;
    // 0x1da7a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1DA79Cu, 0x1DA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7A4u;
label_1da7a4:
    // 0x1da7a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1da7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da7a8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DA7A8u;
    SET_GPR_U32(ctx, 31, 0x1DA7B0u);
    ctx->pc = 0x1DA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA7A8u;
    // 0x1da7ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DA7A8u, 0x1DA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7B0u;
label_1da7b0:
    // 0x1da7b0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1da7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1da7b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1da7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da7b8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DA7B8u;
    SET_GPR_U32(ctx, 31, 0x1DA7C0u);
    ctx->pc = 0x1DA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA7B8u;
    // 0x1da7bc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DA7B8u, 0x1DA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7C0u;
label_1da7c0:
    // 0x1da7c0: 0xc0750a8  jal         func_1D42A0
    ctx->pc = 0x1DA7C0u;
    SET_GPR_U32(ctx, 31, 0x1DA7C8u);
    ctx->pc = 0x1DA7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA7C0u;
    // 0x1da7c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D42A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D42A0u, 0x1DA7C0u, 0x1DA7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7C8u;
label_1da7c8:
    // 0x1da7c8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1da7c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1da7cc: 0x0  nop
    ctx->pc = 0x1da7ccu;
    // NOP
    // 0x1da7d0: 0x45010073  bc1t        . + 4 + (0x73 << 2)
    ctx->pc = 0x1DA7D0u;
    {
        const bool branch_taken_0x1da7d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7D0u;
        // 0x1da7d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7d0) {
            ctx->pc = 0x1DA9A0u;
            goto label_1da9a0;
        }
    }
    ctx->pc = 0x1DA7D8u;
    // 0x1da7d8: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1DA7D8u;
    SET_GPR_U32(ctx, 31, 0x1DA7E0u);
    ctx->pc = 0x1DA7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA7D8u;
    // 0x1da7dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1DA7D8u, 0x1DA7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7E0u;
label_1da7e0:
    // 0x1da7e0: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1DA7E0u;
    {
        const bool branch_taken_0x1da7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7E0u;
        // 0x1da7e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7e0) {
            ctx->pc = 0x1DA9A0u;
            goto label_1da9a0;
        }
    }
    ctx->pc = 0x1DA7E8u;
    // 0x1da7e8: 0xc04e264  jal         func_138990
    ctx->pc = 0x1DA7E8u;
    SET_GPR_U32(ctx, 31, 0x1DA7F0u);
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1DA7E8u, 0x1DA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7F0u;
label_1da7f0:
    // 0x1da7f0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DA7F0u;
    SET_GPR_U32(ctx, 31, 0x1DA7F8u);
    ctx->pc = 0x1DA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA7F0u;
    // 0x1da7f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DA7F0u, 0x1DA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7F8u;
label_1da7f8:
    // 0x1da7f8: 0x3c044003  lui         $a0, 0x4003
    ctx->pc = 0x1da7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16387 << 16));
    // 0x1da7fc: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1da7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1da800: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1da800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1da804: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1da804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1da808: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1da808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1da80c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da810: 0xc040090  jal         func_100240
    ctx->pc = 0x1DA810u;
    SET_GPR_U32(ctx, 31, 0x1DA818u);
    ctx->pc = 0x1DA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA810u;
    // 0x1da814: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100240u, 0x1DA810u, 0x1DA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA818u;
label_1da818:
    // 0x1da818: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1DA818u;
    {
        const bool branch_taken_0x1da818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA818u;
        // 0x1da81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da818) {
            ctx->pc = 0x1DA9A0u;
            goto label_1da9a0;
        }
    }
    ctx->pc = 0x1DA820u;
    // 0x1da820: 0xc04e0d0  jal         func_138340
    ctx->pc = 0x1DA820u;
    SET_GPR_U32(ctx, 31, 0x1DA828u);
    ctx->pc = 0x138340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138340u, 0x1DA820u, 0x1DA828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA828u;
label_1da828:
    // 0x1da828: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1DA828u;
    {
        const bool branch_taken_0x1da828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA828u;
        // 0x1da82c: 0x2728021  addu        $s0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da828) {
            ctx->pc = 0x1DA9A0u;
            goto label_1da9a0;
        }
    }
    ctx->pc = 0x1DA830u;
    // 0x1da830: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x1da830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x1da834: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1DA834u;
    {
        const bool branch_taken_0x1da834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA834u;
        // 0x1da838: 0x2611000f  addiu       $s1, $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da834) {
            ctx->pc = 0x1DA998u;
            goto label_1da998;
        }
    }
    ctx->pc = 0x1DA83Cu;
    // 0x1da83c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA83Cu;
    SET_GPR_U32(ctx, 31, 0x1DA844u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA83Cu, 0x1DA844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA844u;
label_1da844:
    // 0x1da844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da848: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA848u;
    {
        const bool branch_taken_0x1da848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1da848) {
            ctx->pc = 0x1DA858u;
            goto label_1da858;
        }
    }
    ctx->pc = 0x1DA850u;
    // 0x1da850: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DA850u;
    {
        const bool branch_taken_0x1da850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da850) {
            ctx->pc = 0x1DA908u;
            goto label_1da908;
        }
    }
    ctx->pc = 0x1DA858u;
label_1da858:
    // 0x1da858: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1DA858u;
    SET_GPR_U32(ctx, 31, 0x1DA860u);
    ctx->pc = 0x1DA85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA858u;
    // 0x1da85c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1DA858u, 0x1DA860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA860u;
label_1da860:
    // 0x1da860: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA860u;
    {
        const bool branch_taken_0x1da860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA860u;
        // 0x1da864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da860) {
            ctx->pc = 0x1DA878u;
            goto label_1da878;
        }
    }
    ctx->pc = 0x1DA868u;
    // 0x1da868: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA868u;
    SET_GPR_U32(ctx, 31, 0x1DA870u);
    ctx->pc = 0x1DA86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA868u;
    // 0x1da86c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA868u, 0x1DA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA870u;
label_1da870:
    // 0x1da870: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA870u;
    {
        const bool branch_taken_0x1da870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da870) {
            ctx->pc = 0x1DA884u;
            goto label_1da884;
        }
    }
    ctx->pc = 0x1DA878u;
label_1da878:
    // 0x1da878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da87c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA87Cu;
    SET_GPR_U32(ctx, 31, 0x1DA884u);
    ctx->pc = 0x1DA880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA87Cu;
    // 0x1da880: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA87Cu, 0x1DA884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA884u;
label_1da884:
    // 0x1da884: 0x0  nop
    ctx->pc = 0x1da884u;
    // NOP
    // 0x1da888: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA888u;
    SET_GPR_U32(ctx, 31, 0x1DA890u);
    ctx->pc = 0x1DA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA888u;
    // 0x1da88c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA888u, 0x1DA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA890u;
label_1da890:
    // 0x1da890: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da890u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da894: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1DA894u;
    {
        const bool branch_taken_0x1da894 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da894) {
            ctx->pc = 0x1DA8D4u;
            goto label_1da8d4;
        }
    }
    ctx->pc = 0x1DA89Cu;
label_1da89c:
    // 0x1da89c: 0x0  nop
    ctx->pc = 0x1da89cu;
    // NOP
    // 0x1da8a0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1DA8A0u;
    SET_GPR_U32(ctx, 31, 0x1DA8A8u);
    ctx->pc = 0x1DA8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA8A0u;
    // 0x1da8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1DA8A0u, 0x1DA8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8A8u;
label_1da8a8:
    // 0x1da8a8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1da8a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da8ac: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1da8acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1da8b0: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1da8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1da8b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da8b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da8b8: 0xc064880  jal         func_192200
    ctx->pc = 0x1DA8B8u;
    SET_GPR_U32(ctx, 31, 0x1DA8C0u);
    ctx->pc = 0x1DA8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA8B8u;
    // 0x1da8bc: 0x24450013  addiu       $a1, $v0, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1DA8B8u, 0x1DA8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8C0u;
label_1da8c0:
    // 0x1da8c0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA8C0u;
    SET_GPR_U32(ctx, 31, 0x1DA8C8u);
    ctx->pc = 0x1DA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA8C0u;
    // 0x1da8c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA8C0u, 0x1DA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8C8u;
label_1da8c8:
    // 0x1da8c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1da8c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da8cc: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1DA8CCu;
    {
        const bool branch_taken_0x1da8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da8cc) {
            ctx->pc = 0x1DA89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da89c;
        }
    }
    ctx->pc = 0x1DA8D4u;
label_1da8d4:
    // 0x1da8d4: 0x0  nop
    ctx->pc = 0x1da8d4u;
    // NOP
    // 0x1da8d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da8dc: 0xa2620013  sb          $v0, 0x13($s3)
    ctx->pc = 0x1da8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da8e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da8e4: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1DA8E4u;
    SET_GPR_U32(ctx, 31, 0x1DA8ECu);
    ctx->pc = 0x1DA8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA8E4u;
    // 0x1da8e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1DA8E4u, 0x1DA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8ECu;
label_1da8ec:
    // 0x1da8ec: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1DA8ECu;
    SET_GPR_U32(ctx, 31, 0x1DA8F4u);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1DA8ECu, 0x1DA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8F4u;
label_1da8f4:
    // 0x1da8f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da8f8: 0xc049224  jal         func_124890
    ctx->pc = 0x1DA8F8u;
    SET_GPR_U32(ctx, 31, 0x1DA900u);
    ctx->pc = 0x1DA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA8F8u;
    // 0x1da8fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1DA8F8u, 0x1DA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA900u;
label_1da900:
    // 0x1da900: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1DA900u;
    {
        const bool branch_taken_0x1da900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da900) {
            ctx->pc = 0x1DA98Cu;
            goto label_1da98c;
        }
    }
    ctx->pc = 0x1DA908u;
label_1da908:
    // 0x1da908: 0x9262001c  lbu         $v0, 0x1C($s3)
    ctx->pc = 0x1da908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1da90c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA90Cu;
    {
        const bool branch_taken_0x1da90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da90c) {
            ctx->pc = 0x1DA930u;
            goto label_1da930;
        }
    }
    ctx->pc = 0x1DA914u;
    // 0x1da914: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1DA914u;
    SET_GPR_U32(ctx, 31, 0x1DA91Cu);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1DA914u, 0x1DA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA91Cu;
label_1da91c:
    // 0x1da91c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da920: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA920u;
    SET_GPR_U32(ctx, 31, 0x1DA928u);
    ctx->pc = 0x1DA924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA920u;
    // 0x1da924: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA920u, 0x1DA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA928u;
label_1da928:
    // 0x1da928: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA928u;
    {
        const bool branch_taken_0x1da928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da928) {
            ctx->pc = 0x1DA93Cu;
            goto label_1da93c;
        }
    }
    ctx->pc = 0x1DA930u;
label_1da930:
    // 0x1da930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da934: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1DA934u;
    SET_GPR_U32(ctx, 31, 0x1DA93Cu);
    ctx->pc = 0x1DA938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA934u;
    // 0x1da938: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1DA934u, 0x1DA93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA93Cu;
label_1da93c:
    // 0x1da93c: 0x0  nop
    ctx->pc = 0x1da93cu;
    // NOP
    // 0x1da940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da944: 0xa262001c  sb          $v0, 0x1C($s3)
    ctx->pc = 0x1da944u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da948: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1DA948u;
    SET_GPR_U32(ctx, 31, 0x1DA950u);
    ctx->pc = 0x1DA94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA948u;
    // 0x1da94c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1DA948u, 0x1DA950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA950u;
label_1da950:
    // 0x1da950: 0x26100013  addiu       $s0, $s0, 0x13
    ctx->pc = 0x1da950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19));
    // 0x1da954: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1da954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1da958: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1da958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da95c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da95cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da960: 0xc064880  jal         func_192200
    ctx->pc = 0x1DA960u;
    SET_GPR_U32(ctx, 31, 0x1DA968u);
    ctx->pc = 0x1DA964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA960u;
    // 0x1da964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1DA960u, 0x1DA968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA968u;
label_1da968:
    // 0x1da968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da96c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da970: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1da970u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da978: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1DA978u;
    SET_GPR_U32(ctx, 31, 0x1DA980u);
    ctx->pc = 0x1DA97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA978u;
    // 0x1da97c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1DA978u, 0x1DA980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA980u;
label_1da980:
    // 0x1da980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da984: 0xc049224  jal         func_124890
    ctx->pc = 0x1DA984u;
    SET_GPR_U32(ctx, 31, 0x1DA98Cu);
    ctx->pc = 0x1DA988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA984u;
    // 0x1da988: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1DA984u, 0x1DA98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA98Cu;
label_1da98c:
    // 0x1da98c: 0x0  nop
    ctx->pc = 0x1da98cu;
    // NOP
    // 0x1da990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da994: 0xa262001c  sb          $v0, 0x1C($s3)
    ctx->pc = 0x1da994u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 2));
label_1da998:
    // 0x1da998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da99c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1da99cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_1da9a0:
    // 0x1da9a0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA9A0u;
    SET_GPR_U32(ctx, 31, 0x1DA9A8u);
    ctx->pc = 0x1DA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9A0u;
    // 0x1da9a4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA9A0u, 0x1DA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9A8u;
label_1da9a8:
    // 0x1da9a8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1da9a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da9ac: 0x1440ff7b  bnez        $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x1DA9ACu;
    {
        const bool branch_taken_0x1da9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da9ac) {
            ctx->pc = 0x1DA79Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da79c;
        }
    }
    ctx->pc = 0x1DA9B4u;
label_1da9b4:
    // 0x1da9b4: 0x0  nop
    ctx->pc = 0x1da9b4u;
    // NOP
    // 0x1da9b8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA9B8u;
    SET_GPR_U32(ctx, 31, 0x1DA9C0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA9B8u, 0x1DA9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9C0u;
label_1da9c0:
    // 0x1da9c0: 0xa262000d  sb          $v0, 0xD($s3)
    ctx->pc = 0x1da9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da9c4: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x1da9c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x1da9c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA9C8u;
    {
        const bool branch_taken_0x1da9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9C8u;
        // 0x1da9cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da9c8) {
            ctx->pc = 0x1DA9D8u;
            goto label_1da9d8;
        }
    }
    ctx->pc = 0x1DA9D0u;
    // 0x1da9d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da9d4: 0xa262000d  sb          $v0, 0xD($s3)
    ctx->pc = 0x1da9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 2));
label_1da9d8:
    // 0x1da9d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA9D8u;
    SET_GPR_U32(ctx, 31, 0x1DA9E0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA9D8u, 0x1DA9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9E0u;
label_1da9e0:
    // 0x1da9e0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da9e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da9e4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1DA9E4u;
    {
        const bool branch_taken_0x1da9e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9e4) {
            ctx->pc = 0x1DAA1Cu;
            goto label_1daa1c;
        }
    }
    ctx->pc = 0x1DA9ECu;
label_1da9ec:
    // 0x1da9ec: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1da9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1da9f0: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x1da9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x1da9f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA9F4u;
    {
        const bool branch_taken_0x1da9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9f4) {
            ctx->pc = 0x1DAA08u;
            goto label_1daa08;
        }
    }
    ctx->pc = 0x1DA9FCu;
    // 0x1da9fc: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x1da9fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x1daa00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1daa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1daa04: 0xa262000d  sb          $v0, 0xD($s3)
    ctx->pc = 0x1daa04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 13), (uint8_t)GPR_U32(ctx, 2));
label_1daa08:
    // 0x1daa08: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DAA08u;
    SET_GPR_U32(ctx, 31, 0x1DAA10u);
    ctx->pc = 0x1DAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA08u;
    // 0x1daa0c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DAA08u, 0x1DAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA10u;
label_1daa10:
    // 0x1daa10: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1daa10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1daa14: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DAA14u;
    {
        const bool branch_taken_0x1daa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daa14) {
            ctx->pc = 0x1DA9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da9ec;
        }
    }
    ctx->pc = 0x1DAA1Cu;
label_1daa1c:
    // 0x1daa1c: 0x0  nop
    ctx->pc = 0x1daa1cu;
    // NOP
    // 0x1daa20: 0xa260000e  sb          $zero, 0xE($s3)
    ctx->pc = 0x1daa20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x1daa24: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DAA24u;
    SET_GPR_U32(ctx, 31, 0x1DAA2Cu);
    ctx->pc = 0x1DAA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA24u;
    // 0x1daa28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DAA24u, 0x1DAA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA2Cu;
label_1daa2c:
    // 0x1daa2c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1daa2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1daa30: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1DAA30u;
    {
        const bool branch_taken_0x1daa30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa30) {
            ctx->pc = 0x1DAA60u;
            goto label_1daa60;
        }
    }
    ctx->pc = 0x1DAA38u;
label_1daa38:
    // 0x1daa38: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1daa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1daa3c: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x1daa3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1daa40: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1daa40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1daa44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1daa44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1daa48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1daa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1daa4c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DAA4Cu;
    SET_GPR_U32(ctx, 31, 0x1DAA54u);
    ctx->pc = 0x1DAA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA4Cu;
    // 0x1daa50: 0xa262000e  sb          $v0, 0xE($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DAA4Cu, 0x1DAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA54u;
label_1daa54:
    // 0x1daa54: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1daa54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1daa58: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DAA58u;
    {
        const bool branch_taken_0x1daa58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daa58) {
            ctx->pc = 0x1DAA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daa38;
        }
    }
    ctx->pc = 0x1DAA60u;
label_1daa60:
    // 0x1daa60: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x1daa60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x1daa64: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DAA64u;
    {
        const bool branch_taken_0x1daa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA64u;
        // 0x1daa68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa64) {
            ctx->pc = 0x1DAA70u;
            goto label_1daa70;
        }
    }
    ctx->pc = 0x1DAA6Cu;
    // 0x1daa6c: 0xa262001b  sb          $v0, 0x1B($s3)
    ctx->pc = 0x1daa6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 27), (uint8_t)GPR_U32(ctx, 2));
label_1daa70:
    // 0x1daa70: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x1daa70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x1daa74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DAA74u;
    {
        const bool branch_taken_0x1daa74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa74) {
            ctx->pc = 0x1DAA88u;
            goto label_1daa88;
        }
    }
    ctx->pc = 0x1DAA7Cu;
    // 0x1daa7c: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x1daa7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1daa80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAA80u;
    {
        const bool branch_taken_0x1daa80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA80u;
        // 0x1daa84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa80) {
            ctx->pc = 0x1DAAA0u;
            goto label_1daaa0;
        }
    }
    ctx->pc = 0x1DAA88u;
label_1daa88:
    // 0x1daa88: 0x9262000e  lbu         $v0, 0xE($s3)
    ctx->pc = 0x1daa88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x1daa8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DAA8Cu;
    {
        const bool branch_taken_0x1daa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA8Cu;
        // 0x1daa90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa8c) {
            ctx->pc = 0x1DAAA0u;
            goto label_1daaa0;
        }
    }
    ctx->pc = 0x1DAA94u;
    // 0x1daa94: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1DAA94u;
    SET_GPR_U32(ctx, 31, 0x1DAA9Cu);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1DAA94u, 0x1DAA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA9Cu;
label_1daa9c:
    // 0x1daa9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1daa9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1daaa0:
    // 0x1daaa0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1daaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1daaa4:
    // 0x1daaa4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1daaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1daaa8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1daaa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1daaac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1daaacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1daab0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1daab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1daab4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1daab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1daab8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1daab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1daabc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAABCu;
        // 0x1daac0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAAC4u;
    // 0x1daac4: 0x0  nop
    ctx->pc = 0x1daac4u;
    // NOP
    // 0x1daac8: 0x0  nop
    ctx->pc = 0x1daac8u;
    // NOP
    // 0x1daacc: 0x0  nop
    ctx->pc = 0x1daaccu;
    // NOP
    ctx->pc = 0x1daad0u;
}
