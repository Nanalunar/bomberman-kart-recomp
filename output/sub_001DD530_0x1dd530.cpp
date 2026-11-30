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

// Function: sub_001DD530
// Address: 0x1dd530 - 0x1ddbb0
void sub_001DD530_0x1dd530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD530_0x1dd530");
#endif

    switch (ctx->pc) {
        case 0x1dd590u: goto label_1dd590;
        case 0x1dd5a0u: goto label_1dd5a0;
        case 0x1dd5d4u: goto label_1dd5d4;
        case 0x1dd5ecu: goto label_1dd5ec;
        case 0x1dd600u: goto label_1dd600;
        case 0x1dd610u: goto label_1dd610;
        case 0x1dd624u: goto label_1dd624;
        case 0x1dd634u: goto label_1dd634;
        case 0x1dd670u: goto label_1dd670;
        case 0x1dd6a4u: goto label_1dd6a4;
        case 0x1dd6bcu: goto label_1dd6bc;
        case 0x1dd6d0u: goto label_1dd6d0;
        case 0x1dd6e0u: goto label_1dd6e0;
        case 0x1dd6f4u: goto label_1dd6f4;
        case 0x1dd704u: goto label_1dd704;
        case 0x1dd76cu: goto label_1dd76c;
        case 0x1dd7a8u: goto label_1dd7a8;
        case 0x1dd7b0u: goto label_1dd7b0;
        case 0x1dd7c0u: goto label_1dd7c0;
        case 0x1dd7c8u: goto label_1dd7c8;
        case 0x1dd7d0u: goto label_1dd7d0;
        case 0x1dd7e4u: goto label_1dd7e4;
        case 0x1dd7ecu: goto label_1dd7ec;
        case 0x1dd800u: goto label_1dd800;
        case 0x1dd810u: goto label_1dd810;
        case 0x1dd820u: goto label_1dd820;
        case 0x1dd830u: goto label_1dd830;
        case 0x1dd84cu: goto label_1dd84c;
        case 0x1dd85cu: goto label_1dd85c;
        case 0x1dd8b0u: goto label_1dd8b0;
        case 0x1dd8c8u: goto label_1dd8c8;
        case 0x1dd8dcu: goto label_1dd8dc;
        case 0x1dd8ecu: goto label_1dd8ec;
        case 0x1dd900u: goto label_1dd900;
        case 0x1dd910u: goto label_1dd910;
        case 0x1dd9a0u: goto label_1dd9a0;
        case 0x1dd9b8u: goto label_1dd9b8;
        case 0x1dd9ccu: goto label_1dd9cc;
        case 0x1dd9dcu: goto label_1dd9dc;
        case 0x1dd9f0u: goto label_1dd9f0;
        case 0x1dda00u: goto label_1dda00;
        case 0x1dda88u: goto label_1dda88;
        case 0x1ddaa0u: goto label_1ddaa0;
        case 0x1ddaa8u: goto label_1ddaa8;
        case 0x1ddab0u: goto label_1ddab0;
        case 0x1ddab8u: goto label_1ddab8;
        case 0x1ddb00u: goto label_1ddb00;
        case 0x1ddb24u: goto label_1ddb24;
        case 0x1ddb2cu: goto label_1ddb2c;
        case 0x1ddb44u: goto label_1ddb44;
        case 0x1ddb64u: goto label_1ddb64;
        default: break;
    }

    ctx->pc = 0x1dd530u;

    // 0x1dd530: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1dd530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1dd534: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1dd534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1dd538: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1dd538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1dd53c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1dd53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dd540: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dd540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dd544: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dd544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dd548: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dd548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dd54c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dd54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dd550: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dd550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dd554: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dd554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dd558: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dd558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dd55c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dd55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd560: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1dd560u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1dd564: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd568: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1dd568u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1dd56c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dd56cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dd570: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x1dd570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x1dd574: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1dd574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1dd578: 0x8cb702ec  lw          $s7, 0x2EC($a1)
    ctx->pc = 0x1dd578u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dd57c: 0x8cb602f0  lw          $s6, 0x2F0($a1)
    ctx->pc = 0x1dd57cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dd580: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x1dd580u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
    // 0x1dd584: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1dd584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dd588: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DD588u;
    SET_GPR_U32(ctx, 31, 0x1DD590u);
    ctx->pc = 0x1DD58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD588u;
    // 0x1dd58c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DD588u, 0x1DD590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD590u;
label_1dd590:
    // 0x1dd590: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1dd590u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd594: 0x10200078  beqz        $at, . + 4 + (0x78 << 2)
    ctx->pc = 0x1DD594u;
    {
        const bool branch_taken_0x1dd594 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD594u;
        // 0x1dd598: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd594) {
            ctx->pc = 0x1DD778u;
            goto label_1dd778;
        }
    }
    ctx->pc = 0x1DD59Cu;
    // 0x1dd59c: 0x2d29821  addu        $s3, $s6, $s2
    ctx->pc = 0x1dd59cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
label_1dd5a0:
    // 0x1dd5a0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1dd5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1dd5a4: 0x284100a3  slti        $at, $v0, 0xA3
    ctx->pc = 0x1dd5a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)163) ? 1 : 0);
    // 0x1dd5a8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD5A8u;
    {
        const bool branch_taken_0x1dd5a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5a8) {
            ctx->pc = 0x1DD5BCu;
            goto label_1dd5bc;
        }
    }
    ctx->pc = 0x1DD5B0u;
    // 0x1dd5b0: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1dd5b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1dd5b4: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1DD5B4u;
    {
        const bool branch_taken_0x1dd5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5b4) {
            ctx->pc = 0x1DD748u;
            goto label_1dd748;
        }
    }
    ctx->pc = 0x1DD5BCu;
label_1dd5bc:
    // 0x1dd5bc: 0x0  nop
    ctx->pc = 0x1dd5bcu;
    // NOP
    // 0x1dd5c0: 0x284100af  slti        $at, $v0, 0xAF
    ctx->pc = 0x1dd5c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)175) ? 1 : 0);
    // 0x1dd5c4: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DD5C4u;
    {
        const bool branch_taken_0x1dd5c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD5C4u;
        // 0x1dd5c8: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd5c4) {
            ctx->pc = 0x1DD670u;
            goto label_1dd670;
        }
    }
    ctx->pc = 0x1DD5CCu;
    // 0x1dd5cc: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DD5CCu;
    SET_GPR_U32(ctx, 31, 0x1DD5D4u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DD5CCu, 0x1DD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5D4u;
label_1dd5d4:
    // 0x1dd5d4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dd5d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dd5d8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1dd5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dd5dc: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1dd5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1dd5e0: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd5e4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD5E4u;
    SET_GPR_U32(ctx, 31, 0x1DD5ECu);
    ctx->pc = 0x1DD5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD5E4u;
    // 0x1dd5e8: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD5E4u, 0x1DD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD5ECu;
label_1dd5ec:
    // 0x1dd5ec: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd5f0: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1dd5f0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd5f4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1dd5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1dd5f8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD5F8u;
    SET_GPR_U32(ctx, 31, 0x1DD600u);
    ctx->pc = 0x1DD5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD5F8u;
    // 0x1dd5fc: 0x240600a3  addiu       $a2, $zero, 0xA3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD5F8u, 0x1DD600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD600u;
label_1dd600:
    // 0x1dd600: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd604: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x1dd604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x1dd608: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD608u;
    SET_GPR_U32(ctx, 31, 0x1DD610u);
    ctx->pc = 0x1DD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD608u;
    // 0x1dd60c: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD608u, 0x1DD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD610u;
label_1dd610:
    // 0x1dd610: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd614: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd614u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd618: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1dd618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1dd61c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD61Cu;
    SET_GPR_U32(ctx, 31, 0x1DD624u);
    ctx->pc = 0x1DD620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD61Cu;
    // 0x1dd620: 0x240600af  addiu       $a2, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD61Cu, 0x1DD624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD624u;
label_1dd624:
    // 0x1dd624: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd628: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x1dd628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x1dd62c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD62Cu;
    SET_GPR_U32(ctx, 31, 0x1DD634u);
    ctx->pc = 0x1DD630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD62Cu;
    // 0x1dd630: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD62Cu, 0x1DD634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD634u;
label_1dd634:
    // 0x1dd634: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1dd634u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1dd638: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dd638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dd63c: 0x4614b581  sub.s       $f22, $f22, $f20
    ctx->pc = 0x1dd63cu;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
    // 0x1dd640: 0x4600b583  div.s       $f22, $f22, $f0
    ctx->pc = 0x1dd640u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[22], ctx->f[0]); }
    // 0x1dd644: 0x0  nop
    ctx->pc = 0x1dd644u;
    // NOP
    // 0x1dd648: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd64c: 0x0  nop
    ctx->pc = 0x1dd64cu;
    // NOP
    // 0x1dd650: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1dd650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd654: 0x0  nop
    ctx->pc = 0x1dd654u;
    // NOP
    // 0x1dd658: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD658u;
    {
        const bool branch_taken_0x1dd658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd658) {
            ctx->pc = 0x1DD664u;
            goto label_1dd664;
        }
    }
    ctx->pc = 0x1DD660u;
    // 0x1dd660: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1dd660u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_1dd664:
    // 0x1dd664: 0x0  nop
    ctx->pc = 0x1dd664u;
    // NOP
    // 0x1dd668: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1DD668u;
    {
        const bool branch_taken_0x1dd668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd668) {
            ctx->pc = 0x1DD748u;
            goto label_1dd748;
        }
    }
    ctx->pc = 0x1DD670u;
label_1dd670:
    // 0x1dd670: 0x28410113  slti        $at, $v0, 0x113
    ctx->pc = 0x1dd670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)275) ? 1 : 0);
    // 0x1dd674: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD674u;
    {
        const bool branch_taken_0x1dd674 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd674) {
            ctx->pc = 0x1DD68Cu;
            goto label_1dd68c;
        }
    }
    ctx->pc = 0x1DD67Cu;
    // 0x1dd67c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dd680: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x1dd680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1dd684: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1DD684u;
    {
        const bool branch_taken_0x1dd684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd684) {
            ctx->pc = 0x1DD748u;
            goto label_1dd748;
        }
    }
    ctx->pc = 0x1DD68Cu;
label_1dd68c:
    // 0x1dd68c: 0x0  nop
    ctx->pc = 0x1dd68cu;
    // NOP
    // 0x1dd690: 0x2841011f  slti        $at, $v0, 0x11F
    ctx->pc = 0x1dd690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)287) ? 1 : 0);
    // 0x1dd694: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x1DD694u;
    {
        const bool branch_taken_0x1dd694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD694u;
        // 0x1dd698: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd694) {
            ctx->pc = 0x1DD748u;
            goto label_1dd748;
        }
    }
    ctx->pc = 0x1DD69Cu;
    // 0x1dd69c: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DD69Cu;
    SET_GPR_U32(ctx, 31, 0x1DD6A4u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DD69Cu, 0x1DD6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6A4u;
label_1dd6a4:
    // 0x1dd6a4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dd6a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dd6a8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1dd6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dd6ac: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1dd6acu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1dd6b0: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd6b4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD6B4u;
    SET_GPR_U32(ctx, 31, 0x1DD6BCu);
    ctx->pc = 0x1DD6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6B4u;
    // 0x1dd6b8: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD6B4u, 0x1DD6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6BCu;
label_1dd6bc:
    // 0x1dd6bc: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd6c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd6c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd6c4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1dd6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1dd6c8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD6C8u;
    SET_GPR_U32(ctx, 31, 0x1DD6D0u);
    ctx->pc = 0x1DD6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6C8u;
    // 0x1dd6cc: 0x24060113  addiu       $a2, $zero, 0x113 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD6C8u, 0x1DD6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6D0u;
label_1dd6d0:
    // 0x1dd6d0: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd6d4: 0x24050113  addiu       $a1, $zero, 0x113
    ctx->pc = 0x1dd6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1dd6d8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD6D8u;
    SET_GPR_U32(ctx, 31, 0x1DD6E0u);
    ctx->pc = 0x1DD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6D8u;
    // 0x1dd6dc: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD6D8u, 0x1DD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6E0u;
label_1dd6e0:
    // 0x1dd6e0: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd6e4: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1dd6e4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd6e8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1dd6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1dd6ec: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD6ECu;
    SET_GPR_U32(ctx, 31, 0x1DD6F4u);
    ctx->pc = 0x1DD6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6ECu;
    // 0x1dd6f0: 0x2406011f  addiu       $a2, $zero, 0x11F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD6ECu, 0x1DD6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6F4u;
label_1dd6f4:
    // 0x1dd6f4: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd6f8: 0x2405011f  addiu       $a1, $zero, 0x11F
    ctx->pc = 0x1dd6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    // 0x1dd6fc: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD6FCu;
    SET_GPR_U32(ctx, 31, 0x1DD704u);
    ctx->pc = 0x1DD700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6FCu;
    // 0x1dd700: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD6FCu, 0x1DD704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD704u;
label_1dd704:
    // 0x1dd704: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x1dd704u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x1dd708: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dd708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dd70c: 0x4616a501  sub.s       $f20, $f20, $f22
    ctx->pc = 0x1dd70cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x1dd710: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1dd710u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1dd714: 0x0  nop
    ctx->pc = 0x1dd714u;
    // NOP
    // 0x1dd718: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd718u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd71c: 0x0  nop
    ctx->pc = 0x1dd71cu;
    // NOP
    // 0x1dd720: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1dd720u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd724: 0x0  nop
    ctx->pc = 0x1dd724u;
    // NOP
    // 0x1dd728: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD728u;
    {
        const bool branch_taken_0x1dd728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd728) {
            ctx->pc = 0x1DD734u;
            goto label_1dd734;
        }
    }
    ctx->pc = 0x1DD730u;
    // 0x1dd730: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd730u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1dd734:
    // 0x1dd734: 0x0  nop
    ctx->pc = 0x1dd734u;
    // NOP
    // 0x1dd738: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dd738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dd73c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd73cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd740: 0x0  nop
    ctx->pc = 0x1dd740u;
    // NOP
    // 0x1dd744: 0x46140581  sub.s       $f22, $f0, $f20
    ctx->pc = 0x1dd744u;
    ctx->f[22] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_1dd748:
    // 0x1dd748: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x1dd748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd74c: 0x0  nop
    ctx->pc = 0x1dd74cu;
    // NOP
    // 0x1dd750: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD750u;
    {
        const bool branch_taken_0x1dd750 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd750) {
            ctx->pc = 0x1DD75Cu;
            goto label_1dd75c;
        }
    }
    ctx->pc = 0x1DD758u;
    // 0x1dd758: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x1dd758u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
label_1dd75c:
    // 0x1dd75c: 0x0  nop
    ctx->pc = 0x1dd75cu;
    // NOP
    // 0x1dd760: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1dd760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1dd764: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DD764u;
    SET_GPR_U32(ctx, 31, 0x1DD76Cu);
    ctx->pc = 0x1DD768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD764u;
    // 0x1dd768: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DD764u, 0x1DD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD76Cu;
label_1dd76c:
    // 0x1dd76c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1dd76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd770: 0x1440ff8b  bnez        $v0, . + 4 + (-0x75 << 2)
    ctx->pc = 0x1DD770u;
    {
        const bool branch_taken_0x1dd770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD770u;
        // 0x1dd774: 0x2d29821  addu        $s3, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd770) {
            ctx->pc = 0x1DD5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd5a0;
        }
    }
    ctx->pc = 0x1DD778u;
label_1dd778:
    // 0x1dd778: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x1dd778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x1dd77c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd77cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dd780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd784: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x1dd784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1dd788: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dd788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd78c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1dd78cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1dd790: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1dd790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dd794: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dd794u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd798: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dd798u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dd79c: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1dd79cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1dd7a0: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1DD7A0u;
    SET_GPR_U32(ctx, 31, 0x1DD7A8u);
    ctx->pc = 0x1DD7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7A0u;
    // 0x1dd7a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1DD7A0u, 0x1DD7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7A8u;
label_1dd7a8:
    // 0x1dd7a8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DD7A8u;
    SET_GPR_U32(ctx, 31, 0x1DD7B0u);
    ctx->pc = 0x1DD7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7A8u;
    // 0x1dd7ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DD7A8u, 0x1DD7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7B0u;
label_1dd7b0:
    // 0x1dd7b0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1dd7b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd7b4: 0x102000b7  beqz        $at, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1DD7B4u;
    {
        const bool branch_taken_0x1dd7b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD7B4u;
        // 0x1dd7b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd7b4) {
            ctx->pc = 0x1DDA94u;
            goto label_1dda94;
        }
    }
    ctx->pc = 0x1DD7BCu;
    // 0x1dd7bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dd7bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd7c0:
    // 0x1dd7c0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1DD7C0u;
    SET_GPR_U32(ctx, 31, 0x1DD7C8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1DD7C0u, 0x1DD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7C8u;
label_1dd7c8:
    // 0x1dd7c8: 0xc049250  jal         func_124940
    ctx->pc = 0x1DD7C8u;
    SET_GPR_U32(ctx, 31, 0x1DD7D0u);
    ctx->pc = 0x1DD7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7C8u;
    // 0x1dd7cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1DD7C8u, 0x1DD7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7D0u;
label_1dd7d0:
    // 0x1dd7d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1dd7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dd7d4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD7D4u;
    {
        const bool branch_taken_0x1dd7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dd7d4) {
            ctx->pc = 0x1DD7F8u;
            goto label_1dd7f8;
        }
    }
    ctx->pc = 0x1DD7DCu;
    // 0x1dd7dc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1DD7DCu;
    SET_GPR_U32(ctx, 31, 0x1DD7E4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1DD7DCu, 0x1DD7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7E4u;
label_1dd7e4:
    // 0x1dd7e4: 0xc049250  jal         func_124940
    ctx->pc = 0x1DD7E4u;
    SET_GPR_U32(ctx, 31, 0x1DD7ECu);
    ctx->pc = 0x1DD7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7E4u;
    // 0x1dd7e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1DD7E4u, 0x1DD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7ECu;
label_1dd7ec:
    // 0x1dd7ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1dd7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd7f0: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD7F0u;
    {
        const bool branch_taken_0x1dd7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1dd7f0) {
            ctx->pc = 0x1DD818u;
            goto label_1dd818;
        }
    }
    ctx->pc = 0x1DD7F8u;
label_1dd7f8:
    // 0x1dd7f8: 0xc06c2e8  jal         func_1B0BA0
    ctx->pc = 0x1DD7F8u;
    SET_GPR_U32(ctx, 31, 0x1DD800u);
    ctx->pc = 0x1DD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7F8u;
    // 0x1dd7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0BA0u, 0x1DD7F8u, 0x1DD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD800u;
label_1dd800:
    // 0x1dd800: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD800u;
    {
        const bool branch_taken_0x1dd800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD800u;
        // 0x1dd804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd800) {
            ctx->pc = 0x1DD818u;
            goto label_1dd818;
        }
    }
    ctx->pc = 0x1DD808u;
    // 0x1dd808: 0xc06c2e8  jal         func_1B0BA0
    ctx->pc = 0x1DD808u;
    SET_GPR_U32(ctx, 31, 0x1DD810u);
    ctx->pc = 0x1B0BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0BA0u, 0x1DD808u, 0x1DD810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD810u;
label_1dd810:
    // 0x1dd810: 0x2d31821  addu        $v1, $s6, $s3
    ctx->pc = 0x1dd810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1dd814: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1dd814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1dd818:
    // 0x1dd818: 0xc049248  jal         func_124920
    ctx->pc = 0x1DD818u;
    SET_GPR_U32(ctx, 31, 0x1DD820u);
    ctx->pc = 0x1DD81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD818u;
    // 0x1dd81c: 0x8fa400cc  lw          $a0, 0xCC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1DD818u, 0x1DD820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD820u;
label_1dd820:
    // 0x1dd820: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD820u;
    {
        const bool branch_taken_0x1dd820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd820) {
            ctx->pc = 0x1DD838u;
            goto label_1dd838;
        }
    }
    ctx->pc = 0x1DD828u;
    // 0x1dd828: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1DD828u;
    SET_GPR_U32(ctx, 31, 0x1DD830u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1DD828u, 0x1DD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD830u;
label_1dd830:
    // 0x1dd830: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DD830u;
    {
        const bool branch_taken_0x1dd830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd830) {
            ctx->pc = 0x1DD874u;
            goto label_1dd874;
        }
    }
    ctx->pc = 0x1DD838u;
label_1dd838:
    // 0x1dd838: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd83c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD83Cu;
    {
        const bool branch_taken_0x1dd83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD83Cu;
        // 0x1dd840: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd83c) {
            ctx->pc = 0x1DD864u;
            goto label_1dd864;
        }
    }
    ctx->pc = 0x1DD844u;
    // 0x1dd844: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DD844u;
    SET_GPR_U32(ctx, 31, 0x1DD84Cu);
    ctx->pc = 0x1DD848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD844u;
    // 0x1dd848: 0x2d39021  addu        $s2, $s6, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DD844u, 0x1DD84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD84Cu;
label_1dd84c:
    // 0x1dd84c: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd850: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1dd850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1dd854: 0xc04a444  jal         func_129110
    ctx->pc = 0x1DD854u;
    SET_GPR_U32(ctx, 31, 0x1DD85Cu);
    ctx->pc = 0x1DD858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD854u;
    // 0x1dd858: 0x24460030  addiu       $a2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1DD854u, 0x1DD85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD85Cu;
label_1dd85c:
    // 0x1dd85c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD85Cu;
    {
        const bool branch_taken_0x1dd85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD85Cu;
        // 0x1dd860: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd85c) {
            ctx->pc = 0x1DD884u;
            goto label_1dd884;
        }
    }
    ctx->pc = 0x1DD864u;
label_1dd864:
    // 0x1dd864: 0x0  nop
    ctx->pc = 0x1dd864u;
    // NOP
    // 0x1dd868: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd86c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD86Cu;
    {
        const bool branch_taken_0x1dd86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD86Cu;
        // 0x1dd870: 0xae2202e8  sw          $v0, 0x2E8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd86c) {
            ctx->pc = 0x1DD884u;
            goto label_1dd884;
        }
    }
    ctx->pc = 0x1DD874u;
label_1dd874:
    // 0x1dd874: 0x0  nop
    ctx->pc = 0x1dd874u;
    // NOP
    // 0x1dd878: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd87c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd880: 0xae2202e8  sw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
label_1dd884:
    // 0x1dd884: 0x0  nop
    ctx->pc = 0x1dd884u;
    // NOP
    // 0x1dd888: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x1dd888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1dd88c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1dd88cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd890: 0x2a420113  slti        $v0, $s2, 0x113
    ctx->pc = 0x1dd890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)275) ? 1 : 0);
    // 0x1dd894: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1DD894u;
    {
        const bool branch_taken_0x1dd894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD894u;
        // 0x1dd898: 0x2f4a821  addu        $s5, $s7, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd894) {
            ctx->pc = 0x1DD97Cu;
            goto label_1dd97c;
        }
    }
    ctx->pc = 0x1DD89Cu;
    // 0x1dd89c: 0x26040006  addiu       $a0, $s0, 0x6
    ctx->pc = 0x1dd89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x1dd8a0: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1dd8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x1dd8a4: 0x26be0004  addiu       $fp, $s5, 0x4
    ctx->pc = 0x1dd8a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1dd8a8: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DD8A8u;
    SET_GPR_U32(ctx, 31, 0x1DD8B0u);
    ctx->pc = 0x1DD8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD8A8u;
    // 0x1dd8ac: 0xaea00004  sw          $zero, 0x4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DD8A8u, 0x1DD8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD8B0u;
label_1dd8b0:
    // 0x1dd8b0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dd8b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dd8b4: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1dd8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dd8b8: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1dd8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1dd8bc: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd8c0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD8C0u;
    SET_GPR_U32(ctx, 31, 0x1DD8C8u);
    ctx->pc = 0x1DD8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD8C0u;
    // 0x1dd8c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD8C0u, 0x1DD8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD8C8u;
label_1dd8c8:
    // 0x1dd8c8: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd8cc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd8ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd8d0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1dd8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1dd8d4: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD8D4u;
    SET_GPR_U32(ctx, 31, 0x1DD8DCu);
    ctx->pc = 0x1DD8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD8D4u;
    // 0x1dd8d8: 0x24060113  addiu       $a2, $zero, 0x113 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD8D4u, 0x1DD8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD8DCu;
label_1dd8dc:
    // 0x1dd8dc: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd8e0: 0x24050113  addiu       $a1, $zero, 0x113
    ctx->pc = 0x1dd8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1dd8e4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD8E4u;
    SET_GPR_U32(ctx, 31, 0x1DD8ECu);
    ctx->pc = 0x1DD8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD8E4u;
    // 0x1dd8e8: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD8E4u, 0x1DD8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD8ECu;
label_1dd8ec:
    // 0x1dd8ec: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd8f0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1dd8f0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd8f4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1dd8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1dd8f8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD8F8u;
    SET_GPR_U32(ctx, 31, 0x1DD900u);
    ctx->pc = 0x1DD8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD8F8u;
    // 0x1dd8fc: 0x2406011f  addiu       $a2, $zero, 0x11F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD8F8u, 0x1DD900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD900u;
label_1dd900:
    // 0x1dd900: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd904: 0x2405011f  addiu       $a1, $zero, 0x11F
    ctx->pc = 0x1dd904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    // 0x1dd908: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD908u;
    SET_GPR_U32(ctx, 31, 0x1DD910u);
    ctx->pc = 0x1DD90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD908u;
    // 0x1dd90c: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD908u, 0x1DD910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD910u;
label_1dd910:
    // 0x1dd910: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1dd910u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd914: 0x0  nop
    ctx->pc = 0x1dd914u;
    // NOP
    // 0x1dd918: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x1DD918u;
    {
        const bool branch_taken_0x1dd918 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd918) {
            ctx->pc = 0x1DDA78u;
            goto label_1dda78;
        }
    }
    ctx->pc = 0x1DD920u;
    // 0x1dd920: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1dd920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd924: 0x0  nop
    ctx->pc = 0x1dd924u;
    // NOP
    // 0x1dd928: 0x45010053  bc1t        . + 4 + (0x53 << 2)
    ctx->pc = 0x1DD928u;
    {
        const bool branch_taken_0x1dd928 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd928) {
            ctx->pc = 0x1DDA78u;
            goto label_1dda78;
        }
    }
    ctx->pc = 0x1DD930u;
    // 0x1dd930: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1dd930u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1dd934: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dd934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dd938: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1dd938u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1dd93c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1dd93cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1dd940: 0x0  nop
    ctx->pc = 0x1dd940u;
    // NOP
    // 0x1dd944: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd948: 0x0  nop
    ctx->pc = 0x1dd948u;
    // NOP
    // 0x1dd94c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1dd94cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd950: 0x0  nop
    ctx->pc = 0x1dd950u;
    // NOP
    // 0x1dd954: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD954u;
    {
        const bool branch_taken_0x1dd954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd954) {
            ctx->pc = 0x1DD960u;
            goto label_1dd960;
        }
    }
    ctx->pc = 0x1DD95Cu;
    // 0x1dd95c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd95cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1dd960:
    // 0x1dd960: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1dd960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1dd964: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dd964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dd968: 0x0  nop
    ctx->pc = 0x1dd968u;
    // NOP
    // 0x1dd96c: 0x46140802  mul.s       $f0, $f1, $f20
    ctx->pc = 0x1dd96cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1dd970: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1dd970u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1dd974: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1dd974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1dd978: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1dd978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_1dd97c:
    // 0x1dd97c: 0x0  nop
    ctx->pc = 0x1dd97cu;
    // NOP
    // 0x1dd980: 0x2a4100b0  slti        $at, $s2, 0xB0
    ctx->pc = 0x1dd980u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)176) ? 1 : 0);
    // 0x1dd984: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DD984u;
    {
        const bool branch_taken_0x1dd984 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD984u;
        // 0x1dd988: 0x2f4a821  addu        $s5, $s7, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd984) {
            ctx->pc = 0x1DDA54u;
            goto label_1dda54;
        }
    }
    ctx->pc = 0x1DD98Cu;
    // 0x1dd98c: 0x26040006  addiu       $a0, $s0, 0x6
    ctx->pc = 0x1dd98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x1dd990: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1dd990u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x1dd994: 0x26be0004  addiu       $fp, $s5, 0x4
    ctx->pc = 0x1dd994u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1dd998: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DD998u;
    SET_GPR_U32(ctx, 31, 0x1DD9A0u);
    ctx->pc = 0x1DD99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD998u;
    // 0x1dd99c: 0xaea00004  sw          $zero, 0x4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DD998u, 0x1DD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9A0u;
label_1dd9a0:
    // 0x1dd9a0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dd9a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dd9a4: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1dd9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dd9a8: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1dd9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1dd9ac: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd9b0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD9B0u;
    SET_GPR_U32(ctx, 31, 0x1DD9B8u);
    ctx->pc = 0x1DD9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9B0u;
    // 0x1dd9b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD9B0u, 0x1DD9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9B8u;
label_1dd9b8:
    // 0x1dd9b8: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd9bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd9bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd9c0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1dd9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1dd9c4: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD9C4u;
    SET_GPR_U32(ctx, 31, 0x1DD9CCu);
    ctx->pc = 0x1DD9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9C4u;
    // 0x1dd9c8: 0x240600a3  addiu       $a2, $zero, 0xA3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD9C4u, 0x1DD9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9CCu;
label_1dd9cc:
    // 0x1dd9cc: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd9d0: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x1dd9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x1dd9d4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD9D4u;
    SET_GPR_U32(ctx, 31, 0x1DD9DCu);
    ctx->pc = 0x1DD9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9D4u;
    // 0x1dd9d8: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD9D4u, 0x1DD9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9DCu;
label_1dd9dc:
    // 0x1dd9dc: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1dd9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd9e0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1dd9e0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd9e4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1dd9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1dd9e8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DD9E8u;
    SET_GPR_U32(ctx, 31, 0x1DD9F0u);
    ctx->pc = 0x1DD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9E8u;
    // 0x1dd9ec: 0x240600af  addiu       $a2, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DD9E8u, 0x1DD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9F0u;
label_1dd9f0:
    // 0x1dd9f0: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1dd9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1dd9f4: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x1dd9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x1dd9f8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1DD9F8u;
    SET_GPR_U32(ctx, 31, 0x1DDA00u);
    ctx->pc = 0x1DD9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9F8u;
    // 0x1dd9fc: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1DD9F8u, 0x1DDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA00u;
label_1dda00:
    // 0x1dda00: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1dda00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dda04: 0x0  nop
    ctx->pc = 0x1dda04u;
    // NOP
    // 0x1dda08: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DDA08u;
    {
        const bool branch_taken_0x1dda08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dda08) {
            ctx->pc = 0x1DDA14u;
            goto label_1dda14;
        }
    }
    ctx->pc = 0x1DDA10u;
    // 0x1dda10: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dda10u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1dda14:
    // 0x1dda14: 0x0  nop
    ctx->pc = 0x1dda14u;
    // NOP
    // 0x1dda18: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1dda18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dda1c: 0x0  nop
    ctx->pc = 0x1dda1cu;
    // NOP
    // 0x1dda20: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DDA20u;
    {
        const bool branch_taken_0x1dda20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dda20) {
            ctx->pc = 0x1DDA2Cu;
            goto label_1dda2c;
        }
    }
    ctx->pc = 0x1DDA28u;
    // 0x1dda28: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x1dda28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
label_1dda2c:
    // 0x1dda2c: 0x0  nop
    ctx->pc = 0x1dda2cu;
    // NOP
    // 0x1dda30: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1dda30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1dda34: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1dda34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1dda38: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1dda38u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1dda3c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1dda3cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1dda40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dda40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dda44: 0x0  nop
    ctx->pc = 0x1dda44u;
    // NOP
    // 0x1dda48: 0x46140802  mul.s       $f0, $f1, $f20
    ctx->pc = 0x1dda48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1dda4c: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1dda4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1dda50: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1dda50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_1dda54:
    // 0x1dda54: 0x0  nop
    ctx->pc = 0x1dda54u;
    // NOP
    // 0x1dda58: 0x2a4200af  slti        $v0, $s2, 0xAF
    ctx->pc = 0x1dda58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)175) ? 1 : 0);
    // 0x1dda5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DDA5Cu;
    {
        const bool branch_taken_0x1dda5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA5Cu;
        // 0x1dda60: 0x2a410114  slti        $at, $s2, 0x114 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)276) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda5c) {
            ctx->pc = 0x1DDA78u;
            goto label_1dda78;
        }
    }
    ctx->pc = 0x1DDA64u;
    // 0x1dda64: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDA64u;
    {
        const bool branch_taken_0x1dda64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA64u;
        // 0x1dda68: 0x3c024040  lui         $v0, 0x4040 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda64) {
            ctx->pc = 0x1DDA78u;
            goto label_1dda78;
        }
    }
    ctx->pc = 0x1DDA6Cu;
    // 0x1dda6c: 0x2f41821  addu        $v1, $s7, $s4
    ctx->pc = 0x1dda6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x1dda70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1dda70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1dda74: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1dda74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1dda78:
    // 0x1dda78: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1dda78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1dda7c: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1dda7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1dda80: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DDA80u;
    SET_GPR_U32(ctx, 31, 0x1DDA88u);
    ctx->pc = 0x1DDA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDA80u;
    // 0x1dda84: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DDA80u, 0x1DDA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA88u;
label_1dda88:
    // 0x1dda88: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1dda88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dda8c: 0x1440ff4c  bnez        $v0, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1DDA8Cu;
    {
        const bool branch_taken_0x1dda8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dda8c) {
            ctx->pc = 0x1DD7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd7c0;
        }
    }
    ctx->pc = 0x1DDA94u;
label_1dda94:
    // 0x1dda94: 0x0  nop
    ctx->pc = 0x1dda94u;
    // NOP
    // 0x1dda98: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dda98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dda9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ddaa0:
    // 0x1ddaa0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DDAA0u;
    SET_GPR_U32(ctx, 31, 0x1DDAA8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DDAA0u, 0x1DDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAA8u;
label_1ddaa8:
    // 0x1ddaa8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DDAA8u;
    SET_GPR_U32(ctx, 31, 0x1DDAB0u);
    ctx->pc = 0x1DDAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAA8u;
    // 0x1ddaac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DDAA8u, 0x1DDAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAB0u;
label_1ddab0:
    // 0x1ddab0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DDAB0u;
    SET_GPR_U32(ctx, 31, 0x1DDAB8u);
    ctx->pc = 0x1DDAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAB0u;
    // 0x1ddab4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DDAB0u, 0x1DDAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAB8u;
label_1ddab8:
    // 0x1ddab8: 0x101a02  srl         $v1, $s0, 8
    ctx->pc = 0x1ddab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x1ddabc: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x1ddabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1ddac0: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x1ddac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1ddac4: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x1ddac4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x1ddac8: 0x121a02  srl         $v1, $s2, 8
    ctx->pc = 0x1ddac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
    // 0x1ddacc: 0x863023  subu        $a2, $a0, $a2
    ctx->pc = 0x1ddaccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ddad0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1ddad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1ddad4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1ddad4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ddad8: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1ddad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1ddadc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1ddadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1ddae0: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x1ddae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1ddae4: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x1ddae4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ddae8: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1ddae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1ddaec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ddaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ddaf0: 0x3044001f  andi        $a0, $v0, 0x1F
    ctx->pc = 0x1ddaf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1ddaf4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1ddaf4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ddaf8: 0xc04008c  jal         func_100230
    ctx->pc = 0x1DDAF8u;
    SET_GPR_U32(ctx, 31, 0x1DDB00u);
    ctx->pc = 0x1DDAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAF8u;
    // 0x1ddafc: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1DDAF8u, 0x1DDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB00u;
label_1ddb00:
    // 0x1ddb00: 0x3c04402e  lui         $a0, 0x402E
    ctx->pc = 0x1ddb00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16430 << 16));
    // 0x1ddb04: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1ddb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1ddb08: 0x34841999  ori         $a0, $a0, 0x1999
    ctx->pc = 0x1ddb08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6553);
    // 0x1ddb0c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1ddb0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1ddb10: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1ddb10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ddb14: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1ddb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1ddb18: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1ddb18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1ddb1c: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1DDB1Cu;
    SET_GPR_U32(ctx, 31, 0x1DDB24u);
    ctx->pc = 0x1DDB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB1Cu;
    // 0x1ddb20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1DDB1Cu, 0x1DDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB24u;
label_1ddb24:
    // 0x1ddb24: 0xc044498  jal         func_111260
    ctx->pc = 0x1DDB24u;
    SET_GPR_U32(ctx, 31, 0x1DDB2Cu);
    ctx->pc = 0x1DDB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB24u;
    // 0x1ddb28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DDB24u, 0x1DDB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB2Cu;
label_1ddb2c:
    // 0x1ddb2c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1ddb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ddb30: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ddb30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ddb34: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1ddb34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1ddb38: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x1ddb38u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x1ddb3c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DDB3Cu;
    SET_GPR_U32(ctx, 31, 0x1DDB44u);
    ctx->pc = 0x1DDB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB3Cu;
    // 0x1ddb40: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DDB3Cu, 0x1DDB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB44u;
label_1ddb44:
    // 0x1ddb44: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ddb44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ddb48: 0x2a8200fd  slti        $v0, $s4, 0xFD
    ctx->pc = 0x1ddb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x1ddb4c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1DDB4Cu;
    {
        const bool branch_taken_0x1ddb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB4Cu;
        // 0x1ddb50: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb4c) {
            ctx->pc = 0x1DDAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddaa0;
        }
    }
    ctx->pc = 0x1DDB54u;
    // 0x1ddb54: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1ddb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1ddb58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ddb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb5c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DDB5Cu;
    SET_GPR_U32(ctx, 31, 0x1DDB64u);
    ctx->pc = 0x1DDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB5Cu;
    // 0x1ddb60: 0x2484d340  addiu       $a0, $a0, -0x2CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DDB5Cu, 0x1DDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB64u;
label_1ddb64:
    // 0x1ddb64: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ddb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ddb68: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ddb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ddb6c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ddb6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ddb70: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ddb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ddb74: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ddb74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ddb78: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ddb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ddb7c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ddb7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ddb80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ddb80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb84: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ddb84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ddb88: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ddb88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ddb8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ddb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ddb90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ddb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ddb94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ddb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddb98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ddb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB9Cu;
        // 0x1ddba0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDBA4u;
    // 0x1ddba4: 0x0  nop
    ctx->pc = 0x1ddba4u;
    // NOP
    // 0x1ddba8: 0x0  nop
    ctx->pc = 0x1ddba8u;
    // NOP
    // 0x1ddbac: 0x0  nop
    ctx->pc = 0x1ddbacu;
    // NOP
    ctx->pc = 0x1ddbb0u;
}
