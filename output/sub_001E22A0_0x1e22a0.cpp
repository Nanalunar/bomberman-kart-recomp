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

// Function: sub_001E22A0
// Address: 0x1e22a0 - 0x1e24f0
void sub_001E22A0_0x1e22a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E22A0_0x1e22a0");
#endif

    switch (ctx->pc) {
        case 0x1e22e4u: goto label_1e22e4;
        case 0x1e2300u: goto label_1e2300;
        case 0x1e230cu: goto label_1e230c;
        case 0x1e2318u: goto label_1e2318;
        case 0x1e2320u: goto label_1e2320;
        case 0x1e232cu: goto label_1e232c;
        case 0x1e2348u: goto label_1e2348;
        case 0x1e2360u: goto label_1e2360;
        case 0x1e236cu: goto label_1e236c;
        case 0x1e2374u: goto label_1e2374;
        case 0x1e238cu: goto label_1e238c;
        case 0x1e2398u: goto label_1e2398;
        case 0x1e23a8u: goto label_1e23a8;
        case 0x1e23b0u: goto label_1e23b0;
        case 0x1e23ccu: goto label_1e23cc;
        case 0x1e23dcu: goto label_1e23dc;
        case 0x1e2408u: goto label_1e2408;
        case 0x1e242cu: goto label_1e242c;
        case 0x1e2434u: goto label_1e2434;
        case 0x1e2458u: goto label_1e2458;
        case 0x1e246cu: goto label_1e246c;
        case 0x1e2484u: goto label_1e2484;
        default: break;
    }

    ctx->pc = 0x1e22a0u;

    // 0x1e22a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e22a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e22a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e22a8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e22a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e22ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e22acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e22b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e22b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e22b4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e22b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e22b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e22b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e22bc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1e22bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e22c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e22c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e22c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e22c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e22c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e22c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e22cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1e22ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e22d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e22d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e22d4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1e22d4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1e22d8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e22d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e22dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E22DCu;
    SET_GPR_U32(ctx, 31, 0x1E22E4u);
    ctx->pc = 0x1E22E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E22DCu;
    // 0x1e22e0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E22DCu, 0x1E22E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E22E4u;
label_1e22e4:
    // 0x1e22e4: 0x8e631d64  lw          $v1, 0x1D64($s3)
    ctx->pc = 0x1e22e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7524)));
    // 0x1e22e8: 0x3c02457f  lui         $v0, 0x457F
    ctx->pc = 0x1e22e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17791 << 16));
    // 0x1e22ec: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1e22ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1e22f0: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1e22f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1e22f4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1e22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e22f8: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1E22F8u;
    SET_GPR_U32(ctx, 31, 0x1E2300u);
    ctx->pc = 0x1E22FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E22F8u;
    // 0x1e22fc: 0xae621d64  sw          $v0, 0x1D64($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 7524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1E22F8u, 0x1E2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2300u;
label_1e2300:
    // 0x1e2300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e2300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2304: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E2304u;
    SET_GPR_U32(ctx, 31, 0x1E230Cu);
    ctx->pc = 0x1E2308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2304u;
    // 0x1e2308: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E2304u, 0x1E230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E230Cu;
label_1e230c:
    // 0x1e230c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e230cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e2310: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E2310u;
    {
        const bool branch_taken_0x1e2310 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2310) {
            ctx->pc = 0x1E2354u;
            goto label_1e2354;
        }
    }
    ctx->pc = 0x1E2318u;
label_1e2318:
    // 0x1e2318: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E2318u;
    SET_GPR_U32(ctx, 31, 0x1E2320u);
    ctx->pc = 0x1E231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2318u;
    // 0x1e231c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E2318u, 0x1E2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2320u;
label_1e2320:
    // 0x1e2320: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e2320u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e2324: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E2324u;
    SET_GPR_U32(ctx, 31, 0x1E232Cu);
    ctx->pc = 0x1E2328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2324u;
    // 0x1e2328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E2324u, 0x1E232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E232Cu;
label_1e232c:
    // 0x1e232c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1e232cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2330: 0x0  nop
    ctx->pc = 0x1e2330u;
    // NOP
    // 0x1e2334: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2334u;
    {
        const bool branch_taken_0x1e2334 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e2334) {
            ctx->pc = 0x1E2340u;
            goto label_1e2340;
        }
    }
    ctx->pc = 0x1E233Cu;
    // 0x1e233c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1e233cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2340:
    // 0x1e2340: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E2340u;
    SET_GPR_U32(ctx, 31, 0x1E2348u);
    ctx->pc = 0x1E2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2340u;
    // 0x1e2344: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E2340u, 0x1E2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2348u;
label_1e2348:
    // 0x1e2348: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e2348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e234c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E234Cu;
    {
        const bool branch_taken_0x1e234c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e234c) {
            ctx->pc = 0x1E2318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2318;
        }
    }
    ctx->pc = 0x1E2354u;
label_1e2354:
    // 0x1e2354: 0x0  nop
    ctx->pc = 0x1e2354u;
    // NOP
    // 0x1e2358: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E2358u;
    SET_GPR_U32(ctx, 31, 0x1E2360u);
    ctx->pc = 0x1E235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2358u;
    // 0x1e235c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E2358u, 0x1E2360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2360u;
label_1e2360:
    // 0x1e2360: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e2360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e2364: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E2364u;
    {
        const bool branch_taken_0x1e2364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2364) {
            ctx->pc = 0x1E2414u;
            goto label_1e2414;
        }
    }
    ctx->pc = 0x1E236Cu;
label_1e236c:
    // 0x1e236c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E236Cu;
    SET_GPR_U32(ctx, 31, 0x1E2374u);
    ctx->pc = 0x1E2370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E236Cu;
    // 0x1e2370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E236Cu, 0x1E2374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2374u;
label_1e2374:
    // 0x1e2374: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e2374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e2378: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e2378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e237c: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E237Cu;
    {
        const bool branch_taken_0x1e237c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E237Cu;
        // 0x1e2380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e237c) {
            ctx->pc = 0x1E2400u;
            goto label_1e2400;
        }
    }
    ctx->pc = 0x1E2384u;
    // 0x1e2384: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E2384u;
    SET_GPR_U32(ctx, 31, 0x1E238Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E2384u, 0x1E238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E238Cu;
label_1e238c:
    // 0x1e238c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1e238cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2390: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E2390u;
    SET_GPR_U32(ctx, 31, 0x1E2398u);
    ctx->pc = 0x1E2394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2390u;
    // 0x1e2394: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E2390u, 0x1E2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2398u;
label_1e2398:
    // 0x1e2398: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e2398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e239c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e239cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23a0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E23A0u;
    SET_GPR_U32(ctx, 31, 0x1E23A8u);
    ctx->pc = 0x1E23A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E23A0u;
    // 0x1e23a4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E23A0u, 0x1E23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E23A8u;
label_1e23a8:
    // 0x1e23a8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E23A8u;
    SET_GPR_U32(ctx, 31, 0x1E23B0u);
    ctx->pc = 0x1E23ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E23A8u;
    // 0x1e23ac: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E23A8u, 0x1E23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E23B0u;
label_1e23b0:
    // 0x1e23b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e23b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e23b4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1e23b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e23b8: 0x0  nop
    ctx->pc = 0x1e23b8u;
    // NOP
    // 0x1e23bc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1E23BCu;
    {
        const bool branch_taken_0x1e23bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E23BCu;
        // 0x1e23c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e23bc) {
            ctx->pc = 0x1E2400u;
            goto label_1e2400;
        }
    }
    ctx->pc = 0x1E23C4u;
    // 0x1e23c4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E23C4u;
    SET_GPR_U32(ctx, 31, 0x1E23CCu);
    ctx->pc = 0x1E23C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E23C4u;
    // 0x1e23c8: 0xae710030  sw          $s1, 0x30($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E23C4u, 0x1E23CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E23CCu;
label_1e23cc:
    // 0x1e23cc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e23ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e23d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e23d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23d4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E23D4u;
    SET_GPR_U32(ctx, 31, 0x1E23DCu);
    ctx->pc = 0x1E23D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E23D4u;
    // 0x1e23d8: 0x7e620020  sq          $v0, 0x20($s3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E23D4u, 0x1E23DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E23DCu;
label_1e23dc:
    // 0x1e23dc: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1e23dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e23e0: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1e23e0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x1e23e4: 0x7e630010  sq          $v1, 0x10($s3)
    ctx->pc = 0x1e23e4u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 3));
    // 0x1e23e8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e23e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e23ec: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1e23ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e23f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e23f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e23f4: 0x0  nop
    ctx->pc = 0x1e23f4u;
    // NOP
    // 0x1e23f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e23f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e23fc: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x1e23fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
label_1e2400:
    // 0x1e2400: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E2400u;
    SET_GPR_U32(ctx, 31, 0x1E2408u);
    ctx->pc = 0x1E2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2400u;
    // 0x1e2404: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E2400u, 0x1E2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2408u;
label_1e2408:
    // 0x1e2408: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e2408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e240c: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1E240Cu;
    {
        const bool branch_taken_0x1e240c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e240c) {
            ctx->pc = 0x1E236Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e236c;
        }
    }
    ctx->pc = 0x1E2414u;
label_1e2414:
    // 0x1e2414: 0x0  nop
    ctx->pc = 0x1e2414u;
    // NOP
    // 0x1e2418: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e241c: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x1e241cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1e2420: 0x26660010  addiu       $a2, $s3, 0x10
    ctx->pc = 0x1e2420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1e2424: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E2424u;
    SET_GPR_U32(ctx, 31, 0x1E242Cu);
    ctx->pc = 0x1E2428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2424u;
    // 0x1e2428: 0xae601d64  sw          $zero, 0x1D64($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 7524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E2424u, 0x1E242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E242Cu;
label_1e242c:
    // 0x1e242c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E242Cu;
    SET_GPR_U32(ctx, 31, 0x1E2434u);
    ctx->pc = 0x1E2430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E242Cu;
    // 0x1e2430: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E242Cu, 0x1E2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2434u;
label_1e2434:
    // 0x1e2434: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e2434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2438: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e2438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e243c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e243cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e2440: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1e2440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2444: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e2444u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e2448: 0x0  nop
    ctx->pc = 0x1e2448u;
    // NOP
    // 0x1e244c: 0x0  nop
    ctx->pc = 0x1e244cu;
    // NOP
    // 0x1e2450: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2450u;
    SET_GPR_U32(ctx, 31, 0x1E2458u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2450u, 0x1E2458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2458u;
label_1e2458:
    // 0x1e2458: 0x3c02c234  lui         $v0, 0xC234
    ctx->pc = 0x1e2458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49716 << 16));
    // 0x1e245c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e245cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2460: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2464: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2464u;
    SET_GPR_U32(ctx, 31, 0x1E246Cu);
    ctx->pc = 0x1E2468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2464u;
    // 0x1e2468: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2464u, 0x1E246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E246Cu;
label_1e246c:
    // 0x1e246c: 0x128180  sll         $s0, $s2, 6
    ctx->pc = 0x1e246cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1e2470: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e2470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2474: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1e2474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1e2478: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e2478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e247c: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E247Cu;
    SET_GPR_U32(ctx, 31, 0x1E2484u);
    ctx->pc = 0x1E2480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E247Cu;
    // 0x1e2480: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E247Cu, 0x1E2484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2484u;
label_1e2484:
    // 0x1e2484: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x1e2484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2488: 0x2132021  addu        $a0, $s0, $s3
    ctx->pc = 0x1e2488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1e248c: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1e248cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2490: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e2490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2494: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e2494u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e2498: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e2498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e249c: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1e249cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e24a0: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1e24a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e24a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e24a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e24a8: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e24a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e24ac: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x1e24acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e24b0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1e24b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e24b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e24b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e24b8: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e24b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e24bc: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x1e24bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
    // 0x1e24c0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e24c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e24c4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e24c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e24c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e24c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e24cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e24ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e24d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e24d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e24d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e24d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e24d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e24d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e24dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e24dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e24e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E24E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E24E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E24E0u;
        // 0x1e24e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E24E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E24E8u;
    // 0x1e24e8: 0x0  nop
    ctx->pc = 0x1e24e8u;
    // NOP
    // 0x1e24ec: 0x0  nop
    ctx->pc = 0x1e24ecu;
    // NOP
    ctx->pc = 0x1e24f0u;
}
