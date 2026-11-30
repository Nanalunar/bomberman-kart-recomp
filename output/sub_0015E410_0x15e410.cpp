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

// Function: sub_0015E410
// Address: 0x15e410 - 0x15e590
void sub_0015E410_0x15e410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E410_0x15e410");
#endif

    switch (ctx->pc) {
        case 0x15e438u: goto label_15e438;
        case 0x15e448u: goto label_15e448;
        case 0x15e46cu: goto label_15e46c;
        case 0x15e4acu: goto label_15e4ac;
        case 0x15e564u: goto label_15e564;
        case 0x15e574u: goto label_15e574;
        default: break;
    }

    ctx->pc = 0x15e410u;

    // 0x15e410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15e410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x15e414: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15e414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15e418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15e418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15e41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e420: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x15e420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x15e424: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x15e424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x15e428: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x15e428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x15e42c: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x15e42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x15e430: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x15E430u;
    SET_GPR_U32(ctx, 31, 0x15E438u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x15E430u, 0x15E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E438u;
label_15e438:
    // 0x15e438: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15e438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e440: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x15E440u;
    SET_GPR_U32(ctx, 31, 0x15E448u);
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x15E440u, 0x15E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E448u;
label_15e448:
    // 0x15e448: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15e448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e44c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e450: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15e450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15e454: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15E454u;
    {
        const bool branch_taken_0x15e454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e454) {
            ctx->pc = 0x15E4ACu;
            goto label_15e4ac;
        }
    }
    ctx->pc = 0x15E45Cu;
    // 0x15e45c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e460: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x15e460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15e464: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15E464u;
    {
        const bool branch_taken_0x15e464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e464) {
            ctx->pc = 0x15E474u;
            goto label_15e474;
        }
    }
    ctx->pc = 0x15E46Cu;
label_15e46c:
    // 0x15e46c: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x15e46cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15e470: 0x0  nop
    ctx->pc = 0x15e470u;
    // NOP
label_15e474:
    // 0x15e474: 0x0  nop
    ctx->pc = 0x15e474u;
    // NOP
    // 0x15e478: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x15e478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15e47c: 0x0  nop
    ctx->pc = 0x15e47cu;
    // NOP
    // 0x15e480: 0x0  nop
    ctx->pc = 0x15e480u;
    // NOP
    // 0x15e484: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15E484u;
    {
        const bool branch_taken_0x15e484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e484) {
            ctx->pc = 0x15E46Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e46c;
        }
    }
    ctx->pc = 0x15E48Cu;
    // 0x15e48c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e490: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x15e490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x15e494: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e498: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x15e498u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x15e49c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4a0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x15e4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x15e4a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15E4A4u;
    {
        const bool branch_taken_0x15e4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e4a4) {
            ctx->pc = 0x15E4CCu;
            goto label_15e4cc;
        }
    }
    ctx->pc = 0x15E4ACu;
label_15e4ac:
    // 0x15e4ac: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x15e4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4b0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e4b4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x15e4b8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e4bc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4c0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x15e4c4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4c8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x15e4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_15e4cc:
    // 0x15e4cc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x15e4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15e4d0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4d4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x15e4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x15e4d8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e4dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x15e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15e4e0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4e4: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x15e4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x15e4e8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e4ec: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x15e4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15e4f0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4f4: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x15e4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x15e4f8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e4fc: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x15e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x15e500: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e504: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x15e504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x15e508: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e50c: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x15e50cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x15e510: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x15e510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e514: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15e514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e518: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e51c: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x15e51cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x15e520: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x15e520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15e524: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e528: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x15e528u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x15e52c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15e530: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15e530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15e534: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x15e534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x15e538: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x15e538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x15e53c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x15e53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15e540: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x15e540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15e544: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x15e544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15e548: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x15e548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e54c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x15e54cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x15e550: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x15e550u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x15e554: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x15e554u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x15e558: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x15e558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x15e55c: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x15E55Cu;
    SET_GPR_U32(ctx, 31, 0x15E564u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x15E55Cu, 0x15E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E564u;
label_15e564:
    // 0x15e564: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15e564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e568: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15e568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e56c: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x15E56Cu;
    SET_GPR_U32(ctx, 31, 0x15E574u);
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x15E56Cu, 0x15E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E574u;
label_15e574:
    // 0x15e574: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15e574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15e578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e57c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e580: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x15e580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x15e584: 0x3e00008  jr          $ra
    ctx->pc = 0x15E584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E58Cu;
    // 0x15e58c: 0x0  nop
    ctx->pc = 0x15e58cu;
    // NOP
    ctx->pc = 0x15e590u;
}
