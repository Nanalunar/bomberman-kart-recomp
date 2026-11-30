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

// Function: sub_0015F4B0
// Address: 0x15f4b0 - 0x15f5e0
void sub_0015F4B0_0x15f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F4B0_0x15f4b0");
#endif

    switch (ctx->pc) {
        case 0x15f4e0u: goto label_15f4e0;
        case 0x15f4f0u: goto label_15f4f0;
        case 0x15f4fcu: goto label_15f4fc;
        case 0x15f504u: goto label_15f504;
        case 0x15f54cu: goto label_15f54c;
        case 0x15f568u: goto label_15f568;
        case 0x15f57cu: goto label_15f57c;
        case 0x15f598u: goto label_15f598;
        default: break;
    }

    ctx->pc = 0x15f4b0u;

    // 0x15f4b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x15f4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15f4b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x15f4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x15f4b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15f4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15f4bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15f4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15f4c0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x15f4c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15f4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15f4c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x15f4c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15f4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15f4d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x15f4d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4d4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x15f4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4d8: 0xc047398  jal         func_11CE60
    ctx->pc = 0x15F4D8u;
    SET_GPR_U32(ctx, 31, 0x15F4E0u);
    ctx->pc = 0x15F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F4D8u;
    // 0x15f4dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x15F4D8u, 0x15F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F4E0u;
label_15f4e0:
    // 0x15f4e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15f4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15f4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4e8: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x15F4E8u;
    SET_GPR_U32(ctx, 31, 0x15F4F0u);
    ctx->pc = 0x15F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F4E8u;
    // 0x15f4ec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x15F4E8u, 0x15F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F4F0u;
label_15f4f0:
    // 0x15f4f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x15f4f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4f4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x15F4F4u;
    {
        const bool branch_taken_0x15f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F4F4u;
        // 0x15f4f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f4f4) {
            ctx->pc = 0x15F5A4u;
            goto label_15f5a4;
        }
    }
    ctx->pc = 0x15F4FCu;
label_15f4fc:
    // 0x15f4fc: 0xc0450b0  jal         func_1142C0
    ctx->pc = 0x15F4FCu;
    SET_GPR_U32(ctx, 31, 0x15F504u);
    ctx->pc = 0x15F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F4FCu;
    // 0x15f500: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1142C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1142C0u, 0x15F4FCu, 0x15F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F504u;
label_15f504:
    // 0x15f504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15f504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f508: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x15F508u;
    {
        const bool branch_taken_0x15f508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15f508) {
            ctx->pc = 0x15F534u;
            goto label_15f534;
        }
    }
    ctx->pc = 0x15F510u;
    // 0x15f510: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15f510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15f514: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x15f514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x15f518: 0x2442d5d0  addiu       $v0, $v0, -0x2A30
    ctx->pc = 0x15f518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
    // 0x15f51c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f520: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x15f520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15f524: 0xe6400040  swc1        $f0, 0x40($s2)
    ctx->pc = 0x15f524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 64), bits); }
    // 0x15f528: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x15f528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15f52c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15F52Cu;
    {
        const bool branch_taken_0x15f52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F52Cu;
        // 0x15f530: 0xe6400060  swc1        $f0, 0x60($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f52c) {
            ctx->pc = 0x15F540u;
            goto label_15f540;
        }
    }
    ctx->pc = 0x15F534u;
label_15f534:
    // 0x15f534: 0x0  nop
    ctx->pc = 0x15f534u;
    // NOP
    // 0x15f538: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x15f538u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x15f53c: 0xae400060  sw          $zero, 0x60($s2)
    ctx->pc = 0x15f53cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
label_15f540:
    // 0x15f540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x15f540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f544: 0xc0450a4  jal         func_114290
    ctx->pc = 0x15F544u;
    SET_GPR_U32(ctx, 31, 0x15F54Cu);
    ctx->pc = 0x15F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F544u;
    // 0x15f548: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x15F544u, 0x15F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F54Cu;
label_15f54c:
    // 0x15f54c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15F54Cu;
    {
        const bool branch_taken_0x15f54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F54Cu;
        // 0x15f550: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f54c) {
            ctx->pc = 0x15F56Cu;
            goto label_15f56c;
        }
    }
    ctx->pc = 0x15F554u;
    // 0x15f554: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15f554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f558: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15f558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f55c: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x15f55cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x15f560: 0xc0479f0  jal         func_11E7C0
    ctx->pc = 0x15F560u;
    SET_GPR_U32(ctx, 31, 0x15F568u);
    ctx->pc = 0x15F564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F560u;
    // 0x15f564: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E7C0u, 0x15F560u, 0x15F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F568u;
label_15f568:
    // 0x15f568: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x15f568u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f56c:
    // 0x15f56c: 0x0  nop
    ctx->pc = 0x15f56cu;
    // NOP
    // 0x15f570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x15f570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f574: 0xc0450a4  jal         func_114290
    ctx->pc = 0x15F574u;
    SET_GPR_U32(ctx, 31, 0x15F57Cu);
    ctx->pc = 0x15F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F574u;
    // 0x15f578: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x15F574u, 0x15F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F57Cu;
label_15f57c:
    // 0x15f57c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15F57Cu;
    {
        const bool branch_taken_0x15f57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F57Cu;
        // 0x15f580: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f57c) {
            ctx->pc = 0x15F59Cu;
            goto label_15f59c;
        }
    }
    ctx->pc = 0x15F584u;
    // 0x15f584: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15f584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f588: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15f588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f58c: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x15f58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x15f590: 0xc047a48  jal         func_11E920
    ctx->pc = 0x15F590u;
    SET_GPR_U32(ctx, 31, 0x15F598u);
    ctx->pc = 0x15F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F590u;
    // 0x15f594: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E920u, 0x15F590u, 0x15F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F598u;
label_15f598:
    // 0x15f598: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x15f598u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f59c:
    // 0x15f59c: 0x0  nop
    ctx->pc = 0x15f59cu;
    // NOP
    // 0x15f5a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15f5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15f5a4:
    // 0x15f5a4: 0x0  nop
    ctx->pc = 0x15f5a4u;
    // NOP
    // 0x15f5a8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x15f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x15f5ac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x15f5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15f5b0: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x15F5B0u;
    {
        const bool branch_taken_0x15f5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F5B0u;
        // 0x15f5b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f5b0) {
            ctx->pc = 0x15F4FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f4fc;
        }
    }
    ctx->pc = 0x15F5B8u;
    // 0x15f5b8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x15f5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x15f5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15f5c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15f5c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15f5c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15f5c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15f5c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15f5c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f5cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f5d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x15F5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F5D4u;
        // 0x15f5d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F5DCu;
    // 0x15f5dc: 0x0  nop
    ctx->pc = 0x15f5dcu;
    // NOP
    ctx->pc = 0x15f5e0u;
}
