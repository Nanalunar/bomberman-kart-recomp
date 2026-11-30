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

// Function: sub_001CD270
// Address: 0x1cd270 - 0x1cd890
void sub_001CD270_0x1cd270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD270_0x1cd270");
#endif

    switch (ctx->pc) {
        case 0x1cd2ccu: goto label_1cd2cc;
        case 0x1cd2d4u: goto label_1cd2d4;
        case 0x1cd2e0u: goto label_1cd2e0;
        case 0x1cd2e8u: goto label_1cd2e8;
        case 0x1cd304u: goto label_1cd304;
        case 0x1cd318u: goto label_1cd318;
        case 0x1cd328u: goto label_1cd328;
        case 0x1cd338u: goto label_1cd338;
        case 0x1cd360u: goto label_1cd360;
        case 0x1cd36cu: goto label_1cd36c;
        case 0x1cd378u: goto label_1cd378;
        case 0x1cd390u: goto label_1cd390;
        case 0x1cd3d0u: goto label_1cd3d0;
        case 0x1cd3e8u: goto label_1cd3e8;
        case 0x1cd404u: goto label_1cd404;
        case 0x1cd414u: goto label_1cd414;
        case 0x1cd42cu: goto label_1cd42c;
        case 0x1cd45cu: goto label_1cd45c;
        case 0x1cd468u: goto label_1cd468;
        case 0x1cd498u: goto label_1cd498;
        case 0x1cd4a8u: goto label_1cd4a8;
        case 0x1cd4b0u: goto label_1cd4b0;
        case 0x1cd4ccu: goto label_1cd4cc;
        case 0x1cd4dcu: goto label_1cd4dc;
        case 0x1cd4ecu: goto label_1cd4ec;
        case 0x1cd4f4u: goto label_1cd4f4;
        case 0x1cd500u: goto label_1cd500;
        case 0x1cd508u: goto label_1cd508;
        case 0x1cd590u: goto label_1cd590;
        case 0x1cd59cu: goto label_1cd59c;
        case 0x1cd5c4u: goto label_1cd5c4;
        case 0x1cd5d0u: goto label_1cd5d0;
        case 0x1cd5ecu: goto label_1cd5ec;
        case 0x1cd5f4u: goto label_1cd5f4;
        case 0x1cd640u: goto label_1cd640;
        case 0x1cd660u: goto label_1cd660;
        case 0x1cd690u: goto label_1cd690;
        case 0x1cd69cu: goto label_1cd69c;
        case 0x1cd6acu: goto label_1cd6ac;
        case 0x1cd6b4u: goto label_1cd6b4;
        case 0x1cd6d8u: goto label_1cd6d8;
        case 0x1cd730u: goto label_1cd730;
        case 0x1cd73cu: goto label_1cd73c;
        case 0x1cd744u: goto label_1cd744;
        case 0x1cd768u: goto label_1cd768;
        case 0x1cd77cu: goto label_1cd77c;
        case 0x1cd788u: goto label_1cd788;
        case 0x1cd798u: goto label_1cd798;
        case 0x1cd7a0u: goto label_1cd7a0;
        case 0x1cd7b8u: goto label_1cd7b8;
        case 0x1cd7c4u: goto label_1cd7c4;
        case 0x1cd7ccu: goto label_1cd7cc;
        case 0x1cd7f0u: goto label_1cd7f0;
        case 0x1cd7f8u: goto label_1cd7f8;
        case 0x1cd824u: goto label_1cd824;
        case 0x1cd854u: goto label_1cd854;
        default: break;
    }

    ctx->pc = 0x1cd270u;

    // 0x1cd270: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1cd270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1cd274: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cd274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cd278: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1cd278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1cd27c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1cd27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1cd280: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1cd280u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd284: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1cd284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1cd288: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1cd288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1cd28c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1cd28cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd290: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cd290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cd294: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1cd294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1cd298: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cd298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cd29c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cd29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cd2a0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1cd2a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1cd2a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1cd2a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cd2a8: 0x8ca302c0  lw          $v1, 0x2C0($a1)
    ctx->pc = 0x1cd2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 704)));
    // 0x1cd2ac: 0x90a20861  lbu         $v0, 0x861($a1)
    ctx->pc = 0x1cd2acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2145)));
    // 0x1cd2b0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1cd2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1cd2b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cd2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cd2b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cd2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cd2bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd2c0: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x1cd2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1cd2c4: 0xc07525c  jal         func_1D4970
    ctx->pc = 0x1CD2C4u;
    SET_GPR_U32(ctx, 31, 0x1CD2CCu);
    ctx->pc = 0x1CD2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2C4u;
    // 0x1cd2c8: 0x90a50860  lbu         $a1, 0x860($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4970u, 0x1CD2C4u, 0x1CD2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2CCu;
label_1cd2cc:
    // 0x1cd2cc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD2CCu;
    SET_GPR_U32(ctx, 31, 0x1CD2D4u);
    ctx->pc = 0x1CD2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2CCu;
    // 0x1cd2d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD2CCu, 0x1CD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2D4u;
label_1cd2d4:
    // 0x1cd2d4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cd2d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd2d8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1CD2D8u;
    {
        const bool branch_taken_0x1cd2d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2D8u;
        // 0x1cd2dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2d8) {
            ctx->pc = 0x1CD310u;
            goto label_1cd310;
        }
    }
    ctx->pc = 0x1CD2E0u;
label_1cd2e0:
    // 0x1cd2e0: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CD2E0u;
    SET_GPR_U32(ctx, 31, 0x1CD2E8u);
    ctx->pc = 0x1CD2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2E0u;
    // 0x1cd2e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CD2E0u, 0x1CD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2E8u;
label_1cd2e8:
    // 0x1cd2e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cd2e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cd2ec: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1cd2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1cd2f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cd2f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cd2f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cd2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cd2f8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1cd2f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1cd2fc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD2FCu;
    SET_GPR_U32(ctx, 31, 0x1CD304u);
    ctx->pc = 0x1CD300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2FCu;
    // 0x1cd300: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD2FCu, 0x1CD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD304u;
label_1cd304:
    // 0x1cd304: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cd304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd308: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1CD308u;
    {
        const bool branch_taken_0x1cd308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd308) {
            ctx->pc = 0x1CD2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd2e0;
        }
    }
    ctx->pc = 0x1CD310u;
label_1cd310:
    // 0x1cd310: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD310u;
    SET_GPR_U32(ctx, 31, 0x1CD318u);
    ctx->pc = 0x1CD314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD310u;
    // 0x1cd314: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD310u, 0x1CD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD318u;
label_1cd318:
    // 0x1cd318: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cd318u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd31c: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1CD31Cu;
    {
        const bool branch_taken_0x1cd31c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD31Cu;
        // 0x1cd320: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd31c) {
            ctx->pc = 0x1CD3DCu;
            goto label_1cd3dc;
        }
    }
    ctx->pc = 0x1CD324u;
    // 0x1cd324: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cd324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd328:
    // 0x1cd328: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1cd328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1cd32c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1cd32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cd330: 0x24460450  addiu       $a2, $v0, 0x450
    ctx->pc = 0x1cd330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x1cd334: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1cd334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1cd338:
    // 0x1cd338: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1cd338u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cd33c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1cd33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1cd340: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1cd340u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1cd344: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1cd344u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1cd348: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1cd348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1cd34c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1cd34cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1cd350: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CD350u;
    {
        const bool branch_taken_0x1cd350 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1CD354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD350u;
        // 0x1cd354: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd350) {
            ctx->pc = 0x1CD338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd338;
        }
    }
    ctx->pc = 0x1CD358u;
    // 0x1cd358: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1CD358u;
    SET_GPR_U32(ctx, 31, 0x1CD360u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1CD358u, 0x1CD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD360u;
label_1cd360:
    // 0x1cd360: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1cd360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cd364: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1CD364u;
    SET_GPR_U32(ctx, 31, 0x1CD36Cu);
    ctx->pc = 0x1CD368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD364u;
    // 0x1cd368: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1CD364u, 0x1CD36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD36Cu;
label_1cd36c:
    // 0x1cd36c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cd36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd370: 0x2b12021  addu        $a0, $s5, $s1
    ctx->pc = 0x1cd370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1cd374: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cd374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd378:
    // 0x1cd378: 0xc51804  sllv        $v1, $a1, $a2
    ctx->pc = 0x1cd378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x1cd37c: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x1cd37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1cd380: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD380u;
    {
        const bool branch_taken_0x1cd380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD380u;
        // 0x1cd384: 0x861821  addu        $v1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd380) {
            ctx->pc = 0x1CD390u;
            goto label_1cd390;
        }
    }
    ctx->pc = 0x1CD388u;
    // 0x1cd388: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CD388u;
    {
        const bool branch_taken_0x1cd388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD388u;
        // 0x1cd38c: 0xa0600850  sb          $zero, 0x850($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2128), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd388) {
            ctx->pc = 0x1CD3B0u;
            goto label_1cd3b0;
        }
    }
    ctx->pc = 0x1CD390u;
label_1cd390:
    // 0x1cd390: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1cd390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1cd394: 0x24670850  addiu       $a3, $v1, 0x850
    ctx->pc = 0x1cd394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
    // 0x1cd398: 0x90630850  lbu         $v1, 0x850($v1)
    ctx->pc = 0x1cd398u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2128)));
    // 0x1cd39c: 0x286102d1  slti        $at, $v1, 0x2D1
    ctx->pc = 0x1cd39cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)721) ? 1 : 0);
    // 0x1cd3a0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD3A0u;
    {
        const bool branch_taken_0x1cd3a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd3a0) {
            ctx->pc = 0x1CD3B0u;
            goto label_1cd3b0;
        }
    }
    ctx->pc = 0x1CD3A8u;
    // 0x1cd3a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cd3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cd3ac: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x1cd3acu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
label_1cd3b0:
    // 0x1cd3b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1cd3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1cd3b4: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x1cd3b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cd3b8: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1CD3B8u;
    {
        const bool branch_taken_0x1cd3b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd3b8) {
            ctx->pc = 0x1CD378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd378;
        }
    }
    ctx->pc = 0x1CD3C0u;
    // 0x1cd3c0: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x1cd3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1cd3c4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cd3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cd3c8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD3C8u;
    SET_GPR_U32(ctx, 31, 0x1CD3D0u);
    ctx->pc = 0x1CD3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD3C8u;
    // 0x1cd3cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD3C8u, 0x1CD3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3D0u;
label_1cd3d0:
    // 0x1cd3d0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cd3d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd3d4: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1CD3D4u;
    {
        const bool branch_taken_0x1cd3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd3d4) {
            ctx->pc = 0x1CD328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd328;
        }
    }
    ctx->pc = 0x1CD3DCu;
label_1cd3dc:
    // 0x1cd3dc: 0x0  nop
    ctx->pc = 0x1cd3dcu;
    // NOP
    // 0x1cd3e0: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1CD3E0u;
    SET_GPR_U32(ctx, 31, 0x1CD3E8u);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1CD3E0u, 0x1CD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3E8u;
label_1cd3e8:
    // 0x1cd3e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd3ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD3ECu;
    {
        const bool branch_taken_0x1cd3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3ECu;
        // 0x1cd3f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3ec) {
            ctx->pc = 0x1CD408u;
            goto label_1cd408;
        }
    }
    ctx->pc = 0x1CD3F4u;
    // 0x1cd3f4: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cd3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cd3f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1cd3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd3fc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1CD3FCu;
    SET_GPR_U32(ctx, 31, 0x1CD404u);
    ctx->pc = 0x1CD400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD3FCu;
    // 0x1cd400: 0x2484c740  addiu       $a0, $a0, -0x38C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1CD3FCu, 0x1CD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD404u;
label_1cd404:
    // 0x1cd404: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cd404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd408:
    // 0x1cd408: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1cd408u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd40c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1CD40Cu;
    {
        const bool branch_taken_0x1cd40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD40Cu;
        // 0x1cd410: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd40c) {
            ctx->pc = 0x1CD578u;
            goto label_1cd578;
        }
    }
    ctx->pc = 0x1CD414u;
label_1cd414:
    // 0x1cd414: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1cd414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1cd418: 0x8c500870  lw          $s0, 0x870($v0)
    ctx->pc = 0x1cd418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2160)));
    // 0x1cd41c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1cd41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1cd420: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x1cd420u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1cd424: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD424u;
    SET_GPR_U32(ctx, 31, 0x1CD42Cu);
    ctx->pc = 0x1CD428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD424u;
    // 0x1cd428: 0x24520870  addiu       $s2, $v0, 0x870 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD424u, 0x1CD42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD42Cu;
label_1cd42c:
    // 0x1cd42c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1cd42cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cd430: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1cd430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1cd434: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1cd434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd438: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1cd438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1cd43c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1cd43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1cd440: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd444: 0x1010  mfhi        $v0
    ctx->pc = 0x1cd444u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cd448: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1cd448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1cd44c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1cd44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1cd450: 0x78420350  lq          $v0, 0x350($v0)
    ctx->pc = 0x1cd450u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 848)));
    // 0x1cd454: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1CD454u;
    SET_GPR_U32(ctx, 31, 0x1CD45Cu);
    ctx->pc = 0x1CD458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD454u;
    // 0x1cd458: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1CD454u, 0x1CD45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD45Cu;
label_1cd45c:
    // 0x1cd45c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1cd45cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd460: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1CD460u;
    {
        const bool branch_taken_0x1cd460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD460u;
        // 0x1cd464: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd460) {
            ctx->pc = 0x1CD550u;
            goto label_1cd550;
        }
    }
    ctx->pc = 0x1CD468u;
label_1cd468:
    // 0x1cd468: 0x8ea202c0  lw          $v0, 0x2C0($s5)
    ctx->pc = 0x1cd468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 704)));
    // 0x1cd46c: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1cd46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1cd470: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cd470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cd474: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cd474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cd478: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1cd478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1cd47c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1cd47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1cd480: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cd480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cd484: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x1cd484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1cd488: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1cd488u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd48c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1cd48cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1cd490: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CD490u;
    SET_GPR_U32(ctx, 31, 0x1CD498u);
    ctx->pc = 0x1CD494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD490u;
    // 0x1cd494: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CD490u, 0x1CD498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD498u;
label_1cd498:
    // 0x1cd498: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cd498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd49c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1cd49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1cd4a0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CD4A0u;
    SET_GPR_U32(ctx, 31, 0x1CD4A8u);
    ctx->pc = 0x1CD4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4A0u;
    // 0x1cd4a4: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CD4A0u, 0x1CD4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4A8u;
label_1cd4a8:
    // 0x1cd4a8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD4A8u;
    SET_GPR_U32(ctx, 31, 0x1CD4B0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD4A8u, 0x1CD4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4B0u;
label_1cd4b0:
    // 0x1cd4b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1cd4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1cd4b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1cd4b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cd4b8: 0x0  nop
    ctx->pc = 0x1cd4b8u;
    // NOP
    // 0x1cd4bc: 0x0  nop
    ctx->pc = 0x1cd4bcu;
    // NOP
    // 0x1cd4c0: 0x2010  mfhi        $a0
    ctx->pc = 0x1cd4c0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1cd4c4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CD4C4u;
    SET_GPR_U32(ctx, 31, 0x1CD4CCu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CD4C4u, 0x1CD4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4CCu;
label_1cd4cc:
    // 0x1cd4cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cd4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd4d0: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1cd4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1cd4d4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CD4D4u;
    SET_GPR_U32(ctx, 31, 0x1CD4DCu);
    ctx->pc = 0x1CD4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4D4u;
    // 0x1cd4d8: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CD4D4u, 0x1CD4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4DCu;
label_1cd4dc:
    // 0x1cd4dc: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1cd4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1cd4e0: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1cd4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1cd4e4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CD4E4u;
    SET_GPR_U32(ctx, 31, 0x1CD4ECu);
    ctx->pc = 0x1CD4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4E4u;
    // 0x1cd4e8: 0x27a60160  addiu       $a2, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CD4E4u, 0x1CD4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4ECu;
label_1cd4ec:
    // 0x1cd4ec: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CD4ECu;
    SET_GPR_U32(ctx, 31, 0x1CD4F4u);
    ctx->pc = 0x1CD4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4ECu;
    // 0x1cd4f0: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CD4ECu, 0x1CD4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4F4u;
label_1cd4f4:
    // 0x1cd4f4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cd4f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1cd4f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CD4F8u;
    SET_GPR_U32(ctx, 31, 0x1CD500u);
    ctx->pc = 0x1CD4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4F8u;
    // 0x1cd4fc: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CD4F8u, 0x1CD500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD500u;
label_1cd500:
    // 0x1cd500: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CD500u;
    SET_GPR_U32(ctx, 31, 0x1CD508u);
    ctx->pc = 0x1CD504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD500u;
    // 0x1cd504: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CD500u, 0x1CD508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD508u;
label_1cd508:
    // 0x1cd508: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1cd508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd50c: 0x0  nop
    ctx->pc = 0x1cd50cu;
    // NOP
    // 0x1cd510: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1CD510u;
    {
        const bool branch_taken_0x1cd510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD510u;
        // 0x1cd514: 0x3c0243c8  lui         $v0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd510) {
            ctx->pc = 0x1CD544u;
            goto label_1cd544;
        }
    }
    ctx->pc = 0x1CD518u;
    // 0x1cd518: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cd518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cd51c: 0x0  nop
    ctx->pc = 0x1cd51cu;
    // NOP
    // 0x1cd520: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cd520u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd524: 0x0  nop
    ctx->pc = 0x1cd524u;
    // NOP
    // 0x1cd528: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD528u;
    {
        const bool branch_taken_0x1cd528 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cd528) {
            ctx->pc = 0x1CD544u;
            goto label_1cd544;
        }
    }
    ctx->pc = 0x1CD530u;
    // 0x1cd530: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1cd530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1cd534: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1cd534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1cd538: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1cd538u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd53c: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1cd53cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x1cd540: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1cd540u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1cd544:
    // 0x1cd544: 0x0  nop
    ctx->pc = 0x1cd544u;
    // NOP
    // 0x1cd548: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1cd548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1cd54c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1cd54cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1cd550:
    // 0x1cd550: 0x8ea202c4  lw          $v0, 0x2C4($s5)
    ctx->pc = 0x1cd550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 708)));
    // 0x1cd554: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1cd554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd558: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1CD558u;
    {
        const bool branch_taken_0x1cd558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD558u;
        // 0x1cd55c: 0x27a20160  addiu       $v0, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd558) {
            ctx->pc = 0x1CD468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd468;
        }
    }
    ctx->pc = 0x1CD560u;
    // 0x1cd560: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x1cd560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1cd564: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1cd564u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd568: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1cd568u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1cd56c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1cd56cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1cd570: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cd570u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cd574: 0x7c620930  sq          $v0, 0x930($v1)
    ctx->pc = 0x1cd574u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 2352), GPR_VEC(ctx, 2));
label_1cd578:
    // 0x1cd578: 0x8ea20a30  lw          $v0, 0xA30($s5)
    ctx->pc = 0x1cd578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1cd57c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1cd57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd580: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x1CD580u;
    {
        const bool branch_taken_0x1cd580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD580u;
        // 0x1cd584: 0x2b61021  addu        $v0, $s5, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd580) {
            ctx->pc = 0x1CD414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd414;
        }
    }
    ctx->pc = 0x1CD588u;
    // 0x1cd588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD588u;
    {
        const bool branch_taken_0x1cd588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD588u;
        // 0x1cd58c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd588) {
            ctx->pc = 0x1CD5A0u;
            goto label_1cd5a0;
        }
    }
    ctx->pc = 0x1CD590u;
label_1cd590:
    // 0x1cd590: 0x26a50870  addiu       $a1, $s5, 0x870
    ctx->pc = 0x1cd590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2160));
    // 0x1cd594: 0xc07561c  jal         func_1D5870
    ctx->pc = 0x1CD594u;
    SET_GPR_U32(ctx, 31, 0x1CD59Cu);
    ctx->pc = 0x1CD598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD594u;
    // 0x1cd598: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5870u, 0x1CD594u, 0x1CD59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD59Cu;
label_1cd59c:
    // 0x1cd59c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cd59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cd5a0:
    // 0x1cd5a0: 0x8ea20a30  lw          $v0, 0xA30($s5)
    ctx->pc = 0x1cd5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2608)));
    // 0x1cd5a4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cd5a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd5a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CD5A8u;
    {
        const bool branch_taken_0x1cd5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5A8u;
        // 0x1cd5ac: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd5a8) {
            ctx->pc = 0x1CD590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd590;
        }
    }
    ctx->pc = 0x1CD5B0u;
    // 0x1cd5b0: 0x8ea202c0  lw          $v0, 0x2C0($s5)
    ctx->pc = 0x1cd5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 704)));
    // 0x1cd5b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cd5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd5b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cd5b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd5bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1cd5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1cd5c0: 0xaea202c0  sw          $v0, 0x2C0($s5)
    ctx->pc = 0x1cd5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 704), GPR_U32(ctx, 2));
label_1cd5c4:
    // 0x1cd5c4: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1cd5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1cd5c8: 0xc04de24  jal         func_137890
    ctx->pc = 0x1CD5C8u;
    SET_GPR_U32(ctx, 31, 0x1CD5D0u);
    ctx->pc = 0x1CD5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD5C8u;
    // 0x1cd5cc: 0x24440420  addiu       $a0, $v0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137890u, 0x1CD5C8u, 0x1CD5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5D0u;
label_1cd5d0:
    // 0x1cd5d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cd5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cd5d4: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x1cd5d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1cd5d8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CD5D8u;
    {
        const bool branch_taken_0x1cd5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5D8u;
        // 0x1cd5dc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd5d8) {
            ctx->pc = 0x1CD5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd5c4;
        }
    }
    ctx->pc = 0x1CD5E0u;
    // 0x1cd5e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cd5e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd5e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CD5E4u;
    {
        const bool branch_taken_0x1cd5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5E4u;
        // 0x1cd5e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd5e4) {
            ctx->pc = 0x1CD648u;
            goto label_1cd648;
        }
    }
    ctx->pc = 0x1CD5ECu;
label_1cd5ec:
    // 0x1cd5ec: 0xc05cfa0  jal         func_173E80
    ctx->pc = 0x1CD5ECu;
    SET_GPR_U32(ctx, 31, 0x1CD5F4u);
    ctx->pc = 0x1CD5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD5ECu;
    // 0x1cd5f0: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E80u, 0x1CD5ECu, 0x1CD5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5F4u;
label_1cd5f4:
    // 0x1cd5f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cd5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd5f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd5f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd5fc: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD5FCu;
    {
        const bool branch_taken_0x1cd5fc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1CD600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5FCu;
        // 0x1cd600: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd5fc) {
            ctx->pc = 0x1CD60Cu;
            goto label_1cd60c;
        }
    }
    ctx->pc = 0x1CD604u;
    // 0x1cd604: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1cd604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1cd608: 0xac4302d0  sw          $v1, 0x2D0($v0)
    ctx->pc = 0x1cd608u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 3));
label_1cd60c:
    // 0x1cd60c: 0x0  nop
    ctx->pc = 0x1cd60cu;
    // NOP
    // 0x1cd610: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1cd610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1cd614: 0x244302d0  addiu       $v1, $v0, 0x2D0
    ctx->pc = 0x1cd614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 720));
    // 0x1cd618: 0x8c4202d0  lw          $v0, 0x2D0($v0)
    ctx->pc = 0x1cd618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 720)));
    // 0x1cd61c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD61Cu;
    {
        const bool branch_taken_0x1cd61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd61c) {
            ctx->pc = 0x1CD640u;
            goto label_1cd640;
        }
    }
    ctx->pc = 0x1CD624u;
    // 0x1cd624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cd624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cd628: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cd628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1cd62c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1cd62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cd630: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD630u;
    {
        const bool branch_taken_0x1cd630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD630u;
        // 0x1cd634: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd630) {
            ctx->pc = 0x1CD640u;
            goto label_1cd640;
        }
    }
    ctx->pc = 0x1CD638u;
    // 0x1cd638: 0xc05cf60  jal         func_173D80
    ctx->pc = 0x1CD638u;
    SET_GPR_U32(ctx, 31, 0x1CD640u);
    ctx->pc = 0x1CD63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD638u;
    // 0x1cd63c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173D80u, 0x1CD638u, 0x1CD640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD640u;
label_1cd640:
    // 0x1cd640: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1cd640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1cd644: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cd644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1cd648:
    // 0x1cd648: 0x8ea20864  lw          $v0, 0x864($s5)
    ctx->pc = 0x1cd648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2148)));
    // 0x1cd64c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cd64cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd650: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1CD650u;
    {
        const bool branch_taken_0x1cd650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD650u;
        // 0x1cd654: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd650) {
            ctx->pc = 0x1CD5ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd5ec;
        }
    }
    ctx->pc = 0x1CD658u;
    // 0x1cd658: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cd658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd65c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cd65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd660:
    // 0x1cd660: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1cd660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1cd664: 0x24430020  addiu       $v1, $v0, 0x20
    ctx->pc = 0x1cd664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1cd668: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1cd668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cd66c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CD66Cu;
    {
        const bool branch_taken_0x1cd66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd66c) {
            ctx->pc = 0x1CD6C0u;
            goto label_1cd6c0;
        }
    }
    ctx->pc = 0x1CD674u;
    // 0x1cd674: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cd674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cd678: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cd678u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1cd67c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1cd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cd680: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CD680u;
    {
        const bool branch_taken_0x1cd680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD680u;
        // 0x1cd684: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd680) {
            ctx->pc = 0x1CD6C0u;
            goto label_1cd6c0;
        }
    }
    ctx->pc = 0x1CD688u;
    // 0x1cd688: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD688u;
    SET_GPR_U32(ctx, 31, 0x1CD690u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD688u, 0x1CD690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD690u;
label_1cd690:
    // 0x1cd690: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cd690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd694: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CD694u;
    {
        const bool branch_taken_0x1cd694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd694) {
            ctx->pc = 0x1CD6C0u;
            goto label_1cd6c0;
        }
    }
    ctx->pc = 0x1CD69Cu;
label_1cd69c:
    // 0x1cd69c: 0x0  nop
    ctx->pc = 0x1cd69cu;
    // NOP
    // 0x1cd6a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cd6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd6a4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CD6A4u;
    SET_GPR_U32(ctx, 31, 0x1CD6ACu);
    ctx->pc = 0x1CD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD6A4u;
    // 0x1cd6a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CD6A4u, 0x1CD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6ACu;
label_1cd6ac:
    // 0x1cd6ac: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD6ACu;
    SET_GPR_U32(ctx, 31, 0x1CD6B4u);
    ctx->pc = 0x1CD6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD6ACu;
    // 0x1cd6b0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD6ACu, 0x1CD6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6B4u;
label_1cd6b4:
    // 0x1cd6b4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cd6b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd6b8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CD6B8u;
    {
        const bool branch_taken_0x1cd6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6b8) {
            ctx->pc = 0x1CD69Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd69c;
        }
    }
    ctx->pc = 0x1CD6C0u;
label_1cd6c0:
    // 0x1cd6c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cd6c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cd6c4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1cd6c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1cd6c8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CD6C8u;
    {
        const bool branch_taken_0x1cd6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6C8u;
        // 0x1cd6cc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd6c8) {
            ctx->pc = 0x1CD660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd660;
        }
    }
    ctx->pc = 0x1CD6D0u;
    // 0x1cd6d0: 0xc049248  jal         func_124920
    ctx->pc = 0x1CD6D0u;
    SET_GPR_U32(ctx, 31, 0x1CD6D8u);
    ctx->pc = 0x1CD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD6D0u;
    // 0x1cd6d4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CD6D0u, 0x1CD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6D8u;
label_1cd6d8:
    // 0x1cd6d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD6D8u;
    {
        const bool branch_taken_0x1cd6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6d8) {
            ctx->pc = 0x1CD6FCu;
            goto label_1cd6fc;
        }
    }
    ctx->pc = 0x1CD6E0u;
    // 0x1cd6e0: 0xc6a1001c  lwc1        $f1, 0x1C($s5)
    ctx->pc = 0x1cd6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd6e4: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1cd6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1cd6e8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1cd6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1cd6ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cd6ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cd6f0: 0x0  nop
    ctx->pc = 0x1cd6f0u;
    // NOP
    // 0x1cd6f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cd6f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cd6f8: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x1cd6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
label_1cd6fc:
    // 0x1cd6fc: 0xc6a0001c  lwc1        $f0, 0x1C($s5)
    ctx->pc = 0x1cd6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd700: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cd700u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cd704: 0x0  nop
    ctx->pc = 0x1cd704u;
    // NOP
    // 0x1cd708: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cd708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd70c: 0x0  nop
    ctx->pc = 0x1cd70cu;
    // NOP
    // 0x1cd710: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x1CD710u;
    {
        const bool branch_taken_0x1cd710 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cd710) {
            ctx->pc = 0x1CD81Cu;
            goto label_1cd81c;
        }
    }
    ctx->pc = 0x1CD718u;
    // 0x1cd718: 0x92a202cd  lbu         $v0, 0x2CD($s5)
    ctx->pc = 0x1cd718u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 717)));
    // 0x1cd71c: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1CD71Cu;
    {
        const bool branch_taken_0x1cd71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD71Cu;
        // 0x1cd720: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd71c) {
            ctx->pc = 0x1CD814u;
            goto label_1cd814;
        }
    }
    ctx->pc = 0x1CD724u;
    // 0x1cd724: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cd724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd728: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD728u;
    SET_GPR_U32(ctx, 31, 0x1CD730u);
    ctx->pc = 0x1CD72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD728u;
    // 0x1cd72c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD728u, 0x1CD730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD730u;
label_1cd730:
    // 0x1cd730: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cd730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd734: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CD734u;
    {
        const bool branch_taken_0x1cd734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd734) {
            ctx->pc = 0x1CD7ACu;
            goto label_1cd7ac;
        }
    }
    ctx->pc = 0x1CD73Cu;
label_1cd73c:
    // 0x1cd73c: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CD73Cu;
    SET_GPR_U32(ctx, 31, 0x1CD744u);
    ctx->pc = 0x1CD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD73Cu;
    // 0x1cd740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CD73Cu, 0x1CD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD744u;
label_1cd744:
    // 0x1cd744: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1cd744u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cd748: 0x0  nop
    ctx->pc = 0x1cd748u;
    // NOP
    // 0x1cd74c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cd74cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cd750: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cd750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd754: 0x0  nop
    ctx->pc = 0x1cd754u;
    // NOP
    // 0x1cd758: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD758u;
    {
        const bool branch_taken_0x1cd758 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD758u;
        // 0x1cd75c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd758) {
            ctx->pc = 0x1CD770u;
            goto label_1cd770;
        }
    }
    ctx->pc = 0x1CD760u;
    // 0x1cd760: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CD760u;
    SET_GPR_U32(ctx, 31, 0x1CD768u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CD760u, 0x1CD768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD768u;
label_1cd768:
    // 0x1cd768: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cd768u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cd76c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1cd76cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_1cd770:
    // 0x1cd770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd774: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CD774u;
    SET_GPR_U32(ctx, 31, 0x1CD77Cu);
    ctx->pc = 0x1CD778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD774u;
    // 0x1cd778: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CD774u, 0x1CD77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD77Cu;
label_1cd77c:
    // 0x1cd77c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1cd77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd780: 0xc049224  jal         func_124890
    ctx->pc = 0x1CD780u;
    SET_GPR_U32(ctx, 31, 0x1CD788u);
    ctx->pc = 0x1CD784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD780u;
    // 0x1cd784: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CD780u, 0x1CD788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD788u;
label_1cd788:
    // 0x1cd788: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cd788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1cd78c: 0x26a502ce  addiu       $a1, $s5, 0x2CE
    ctx->pc = 0x1cd78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 718));
    // 0x1cd790: 0xc064874  jal         func_1921D0
    ctx->pc = 0x1CD790u;
    SET_GPR_U32(ctx, 31, 0x1CD798u);
    ctx->pc = 0x1CD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD790u;
    // 0x1cd794: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921D0u, 0x1CD790u, 0x1CD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD798u;
label_1cd798:
    // 0x1cd798: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD798u;
    SET_GPR_U32(ctx, 31, 0x1CD7A0u);
    ctx->pc = 0x1CD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD798u;
    // 0x1cd79c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD798u, 0x1CD7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7A0u;
label_1cd7a0:
    // 0x1cd7a0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cd7a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd7a4: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CD7A4u;
    {
        const bool branch_taken_0x1cd7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7a4) {
            ctx->pc = 0x1CD73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd73c;
        }
    }
    ctx->pc = 0x1CD7ACu;
label_1cd7ac:
    // 0x1cd7ac: 0x0  nop
    ctx->pc = 0x1cd7acu;
    // NOP
    // 0x1cd7b0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD7B0u;
    SET_GPR_U32(ctx, 31, 0x1CD7B8u);
    ctx->pc = 0x1CD7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD7B0u;
    // 0x1cd7b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD7B0u, 0x1CD7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7B8u;
label_1cd7b8:
    // 0x1cd7b8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cd7b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd7bc: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CD7BCu;
    {
        const bool branch_taken_0x1cd7bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7bc) {
            ctx->pc = 0x1CD804u;
            goto label_1cd804;
        }
    }
    ctx->pc = 0x1CD7C4u;
label_1cd7c4:
    // 0x1cd7c4: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CD7C4u;
    SET_GPR_U32(ctx, 31, 0x1CD7CCu);
    ctx->pc = 0x1CD7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD7C4u;
    // 0x1cd7c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CD7C4u, 0x1CD7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7CCu;
label_1cd7cc:
    // 0x1cd7cc: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1cd7ccu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cd7d0: 0x0  nop
    ctx->pc = 0x1cd7d0u;
    // NOP
    // 0x1cd7d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cd7d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cd7d8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1cd7d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd7dc: 0x0  nop
    ctx->pc = 0x1cd7dcu;
    // NOP
    // 0x1cd7e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD7E0u;
    {
        const bool branch_taken_0x1cd7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD7E0u;
        // 0x1cd7e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd7e0) {
            ctx->pc = 0x1CD7F0u;
            goto label_1cd7f0;
        }
    }
    ctx->pc = 0x1CD7E8u;
    // 0x1cd7e8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CD7E8u;
    SET_GPR_U32(ctx, 31, 0x1CD7F0u);
    ctx->pc = 0x1CD7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD7E8u;
    // 0x1cd7ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CD7E8u, 0x1CD7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7F0u;
label_1cd7f0:
    // 0x1cd7f0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CD7F0u;
    SET_GPR_U32(ctx, 31, 0x1CD7F8u);
    ctx->pc = 0x1CD7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD7F0u;
    // 0x1cd7f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CD7F0u, 0x1CD7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7F8u;
label_1cd7f8:
    // 0x1cd7f8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cd7f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cd7fc: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1CD7FCu;
    {
        const bool branch_taken_0x1cd7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7fc) {
            ctx->pc = 0x1CD7C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd7c4;
        }
    }
    ctx->pc = 0x1CD804u;
label_1cd804:
    // 0x1cd804: 0x0  nop
    ctx->pc = 0x1cd804u;
    // NOP
    // 0x1cd808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd80c: 0xa2a202ce  sb          $v0, 0x2CE($s5)
    ctx->pc = 0x1cd80cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 718), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cd810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd814:
    // 0x1cd814: 0xa2a202cd  sb          $v0, 0x2CD($s5)
    ctx->pc = 0x1cd814u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 717), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cd818: 0xaea0001c  sw          $zero, 0x1C($s5)
    ctx->pc = 0x1cd818u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
label_1cd81c:
    // 0x1cd81c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CD81Cu;
    SET_GPR_U32(ctx, 31, 0x1CD824u);
    ctx->pc = 0x1CD820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD81Cu;
    // 0x1cd820: 0xc6ac001c  lwc1        $f12, 0x1C($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CD81Cu, 0x1CD824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD824u;
label_1cd824:
    // 0x1cd824: 0xc6a1001c  lwc1        $f1, 0x1C($s5)
    ctx->pc = 0x1cd824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd828: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cd828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cd82c: 0x0  nop
    ctx->pc = 0x1cd82cu;
    // NOP
    // 0x1cd830: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1cd830u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd834: 0x0  nop
    ctx->pc = 0x1cd834u;
    // NOP
    // 0x1cd838: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD838u;
    {
        const bool branch_taken_0x1cd838 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD838u;
        // 0x1cd83c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd838) {
            ctx->pc = 0x1CD858u;
            goto label_1cd858;
        }
    }
    ctx->pc = 0x1CD840u;
    // 0x1cd840: 0x92a202ce  lbu         $v0, 0x2CE($s5)
    ctx->pc = 0x1cd840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 718)));
    // 0x1cd844: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD844u;
    {
        const bool branch_taken_0x1cd844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD844u;
        // 0x1cd848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd844) {
            ctx->pc = 0x1CD858u;
            goto label_1cd858;
        }
    }
    ctx->pc = 0x1CD84Cu;
    // 0x1cd84c: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CD84Cu;
    SET_GPR_U32(ctx, 31, 0x1CD854u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CD84Cu, 0x1CD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD854u;
label_1cd854:
    // 0x1cd854: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cd854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd858:
    // 0x1cd858: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cd858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cd85c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1cd85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1cd860: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1cd860u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cd864: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cd864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cd868: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1cd868u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cd86c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1cd86cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cd870: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1cd870u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd874: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cd874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd878: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1cd878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd87c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cd87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd880: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cd880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd884: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD884u;
        // 0x1cd888: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD88Cu;
    // 0x1cd88c: 0x0  nop
    ctx->pc = 0x1cd88cu;
    // NOP
    ctx->pc = 0x1cd890u;
}
