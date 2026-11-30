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

// Function: sub_001BC490
// Address: 0x1bc490 - 0x1bcbf0
void sub_001BC490_0x1bc490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC490_0x1bc490");
#endif

    switch (ctx->pc) {
        case 0x1bc4c8u: goto label_1bc4c8;
        case 0x1bc528u: goto label_1bc528;
        case 0x1bc53cu: goto label_1bc53c;
        case 0x1bc544u: goto label_1bc544;
        case 0x1bc558u: goto label_1bc558;
        case 0x1bc560u: goto label_1bc560;
        case 0x1bc568u: goto label_1bc568;
        case 0x1bc574u: goto label_1bc574;
        case 0x1bc584u: goto label_1bc584;
        case 0x1bc59cu: goto label_1bc59c;
        case 0x1bc5a8u: goto label_1bc5a8;
        case 0x1bc5b4u: goto label_1bc5b4;
        case 0x1bc5bcu: goto label_1bc5bc;
        case 0x1bc5c4u: goto label_1bc5c4;
        case 0x1bc5d4u: goto label_1bc5d4;
        case 0x1bc5ecu: goto label_1bc5ec;
        case 0x1bc5f4u: goto label_1bc5f4;
        case 0x1bc60cu: goto label_1bc60c;
        case 0x1bc628u: goto label_1bc628;
        case 0x1bc634u: goto label_1bc634;
        case 0x1bc640u: goto label_1bc640;
        case 0x1bc648u: goto label_1bc648;
        case 0x1bc66cu: goto label_1bc66c;
        case 0x1bc678u: goto label_1bc678;
        case 0x1bc680u: goto label_1bc680;
        case 0x1bc68cu: goto label_1bc68c;
        case 0x1bc69cu: goto label_1bc69c;
        case 0x1bc6bcu: goto label_1bc6bc;
        case 0x1bc6c8u: goto label_1bc6c8;
        case 0x1bc704u: goto label_1bc704;
        case 0x1bc70cu: goto label_1bc70c;
        case 0x1bc740u: goto label_1bc740;
        case 0x1bc750u: goto label_1bc750;
        case 0x1bc764u: goto label_1bc764;
        case 0x1bc76cu: goto label_1bc76c;
        case 0x1bc784u: goto label_1bc784;
        case 0x1bc78cu: goto label_1bc78c;
        case 0x1bc7a0u: goto label_1bc7a0;
        case 0x1bc7a8u: goto label_1bc7a8;
        case 0x1bc7f8u: goto label_1bc7f8;
        case 0x1bc81cu: goto label_1bc81c;
        case 0x1bc840u: goto label_1bc840;
        case 0x1bc85cu: goto label_1bc85c;
        case 0x1bc868u: goto label_1bc868;
        case 0x1bc870u: goto label_1bc870;
        case 0x1bc87cu: goto label_1bc87c;
        case 0x1bc88cu: goto label_1bc88c;
        case 0x1bc8b4u: goto label_1bc8b4;
        case 0x1bc8bcu: goto label_1bc8bc;
        case 0x1bc8d0u: goto label_1bc8d0;
        case 0x1bc8e4u: goto label_1bc8e4;
        case 0x1bc900u: goto label_1bc900;
        case 0x1bc920u: goto label_1bc920;
        case 0x1bc92cu: goto label_1bc92c;
        case 0x1bc934u: goto label_1bc934;
        case 0x1bc940u: goto label_1bc940;
        case 0x1bc950u: goto label_1bc950;
        case 0x1bc964u: goto label_1bc964;
        case 0x1bc988u: goto label_1bc988;
        case 0x1bc9a8u: goto label_1bc9a8;
        case 0x1bc9b8u: goto label_1bc9b8;
        case 0x1bc9c0u: goto label_1bc9c0;
        case 0x1bc9ccu: goto label_1bc9cc;
        case 0x1bc9d8u: goto label_1bc9d8;
        case 0x1bc9ecu: goto label_1bc9ec;
        case 0x1bca00u: goto label_1bca00;
        case 0x1bca0cu: goto label_1bca0c;
        case 0x1bca2cu: goto label_1bca2c;
        case 0x1bca44u: goto label_1bca44;
        case 0x1bca58u: goto label_1bca58;
        case 0x1bca70u: goto label_1bca70;
        case 0x1bca88u: goto label_1bca88;
        case 0x1bca94u: goto label_1bca94;
        case 0x1bcab8u: goto label_1bcab8;
        case 0x1bcac8u: goto label_1bcac8;
        case 0x1bcad4u: goto label_1bcad4;
        case 0x1bcadcu: goto label_1bcadc;
        case 0x1bcae8u: goto label_1bcae8;
        case 0x1bcb00u: goto label_1bcb00;
        case 0x1bcb0cu: goto label_1bcb0c;
        case 0x1bcb30u: goto label_1bcb30;
        case 0x1bcb4cu: goto label_1bcb4c;
        case 0x1bcb58u: goto label_1bcb58;
        case 0x1bcb74u: goto label_1bcb74;
        case 0x1bcbbcu: goto label_1bcbbc;
        default: break;
    }

    ctx->pc = 0x1bc490u;

    // 0x1bc490: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1bc490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1bc494: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1bc494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1bc498: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1bc498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1bc49c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1bc49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1bc4a0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1bc4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1bc4a4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1bc4a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1bc4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1bc4ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1bc4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1bc4b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bc4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bc4b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bc4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bc4b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bc4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bc4bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bc4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc4c0: 0xc049248  jal         func_124920
    ctx->pc = 0x1BC4C0u;
    SET_GPR_U32(ctx, 31, 0x1BC4C8u);
    ctx->pc = 0x1BC4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC4C0u;
    // 0x1bc4c4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1BC4C0u, 0x1BC4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC4C8u;
label_1bc4c8:
    // 0x1bc4c8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BC4C8u;
    {
        const bool branch_taken_0x1bc4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc4c8) {
            ctx->pc = 0x1BC4F8u;
            goto label_1bc4f8;
        }
    }
    ctx->pc = 0x1BC4D0u;
    // 0x1bc4d0: 0x9222316f  lbu         $v0, 0x316F($s1)
    ctx->pc = 0x1bc4d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12655)));
    // 0x1bc4d4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC4D4u;
    {
        const bool branch_taken_0x1bc4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc4d4) {
            ctx->pc = 0x1BC4F8u;
            goto label_1bc4f8;
        }
    }
    ctx->pc = 0x1BC4DCu;
    // 0x1bc4dc: 0xc6212d44  lwc1        $f1, 0x2D44($s1)
    ctx->pc = 0x1bc4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 11588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bc4e0: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1bc4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1bc4e4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1bc4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1bc4e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bc4e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bc4ec: 0x0  nop
    ctx->pc = 0x1bc4ecu;
    // NOP
    // 0x1bc4f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bc4f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bc4f4: 0xe6202d44  swc1        $f0, 0x2D44($s1)
    ctx->pc = 0x1bc4f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 11588), bits); }
label_1bc4f8:
    // 0x1bc4f8: 0xc6202d44  lwc1        $f0, 0x2D44($s1)
    ctx->pc = 0x1bc4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 11588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc4fc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1bc4fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bc500: 0x0  nop
    ctx->pc = 0x1bc500u;
    // NOP
    // 0x1bc504: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1bc504u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bc508: 0x0  nop
    ctx->pc = 0x1bc508u;
    // NOP
    // 0x1bc50c: 0x45000055  bc1f        . + 4 + (0x55 << 2)
    ctx->pc = 0x1BC50Cu;
    {
        const bool branch_taken_0x1bc50c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bc50c) {
            ctx->pc = 0x1BC664u;
            goto label_1bc664;
        }
    }
    ctx->pc = 0x1BC514u;
    // 0x1bc514: 0x92222d42  lbu         $v0, 0x2D42($s1)
    ctx->pc = 0x1bc514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11586)));
    // 0x1bc518: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1BC518u;
    {
        const bool branch_taken_0x1bc518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc518) {
            ctx->pc = 0x1BC654u;
            goto label_1bc654;
        }
    }
    ctx->pc = 0x1BC520u;
    // 0x1bc520: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC520u;
    SET_GPR_U32(ctx, 31, 0x1BC528u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC520u, 0x1BC528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC528u;
label_1bc528:
    // 0x1bc528: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc52c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC52Cu;
    {
        const bool branch_taken_0x1bc52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC52Cu;
        // 0x1bc530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc52c) {
            ctx->pc = 0x1BC53Cu;
            goto label_1bc53c;
        }
    }
    ctx->pc = 0x1BC534u;
    // 0x1bc534: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BC534u;
    {
        const bool branch_taken_0x1bc534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC534u;
        // 0x1bc538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc534) {
            ctx->pc = 0x1BC5BCu;
            goto label_1bc5bc;
        }
    }
    ctx->pc = 0x1BC53Cu;
label_1bc53c:
    // 0x1bc53c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BC53Cu;
    SET_GPR_U32(ctx, 31, 0x1BC544u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BC53Cu, 0x1BC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC544u;
label_1bc544:
    // 0x1bc544: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BC544u;
    {
        const bool branch_taken_0x1bc544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC544u;
        // 0x1bc548: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc544) {
            ctx->pc = 0x1BC560u;
            goto label_1bc560;
        }
    }
    ctx->pc = 0x1BC54Cu;
    // 0x1bc54c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc550: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BC550u;
    SET_GPR_U32(ctx, 31, 0x1BC558u);
    ctx->pc = 0x1BC554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC550u;
    // 0x1bc554: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BC550u, 0x1BC558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC558u;
label_1bc558:
    // 0x1bc558: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC558u;
    {
        const bool branch_taken_0x1bc558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC558u;
        // 0x1bc55c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc558) {
            ctx->pc = 0x1BC56Cu;
            goto label_1bc56c;
        }
    }
    ctx->pc = 0x1BC560u;
label_1bc560:
    // 0x1bc560: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BC560u;
    SET_GPR_U32(ctx, 31, 0x1BC568u);
    ctx->pc = 0x1BC564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC560u;
    // 0x1bc564: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BC560u, 0x1BC568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC568u;
label_1bc568:
    // 0x1bc568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc56c:
    // 0x1bc56c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BC56Cu;
    SET_GPR_U32(ctx, 31, 0x1BC574u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BC56Cu, 0x1BC574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC574u;
label_1bc574:
    // 0x1bc574: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bc574u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc57c: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1BC57Cu;
    SET_GPR_U32(ctx, 31, 0x1BC584u);
    ctx->pc = 0x1BC580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC57Cu;
    // 0x1bc580: 0x2625315e  addiu       $a1, $s1, 0x315E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12638));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1BC57Cu, 0x1BC584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC584u;
label_1bc584:
    // 0x1bc584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc58c: 0xa222315e  sb          $v0, 0x315E($s1)
    ctx->pc = 0x1bc58cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12638), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc590: 0xc62c2d48  lwc1        $f12, 0x2D48($s1)
    ctx->pc = 0x1bc590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 11592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1bc594: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1BC594u;
    SET_GPR_U32(ctx, 31, 0x1BC59Cu);
    ctx->pc = 0x1BC598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC594u;
    // 0x1bc598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1BC594u, 0x1BC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC59Cu;
label_1bc59c:
    // 0x1bc59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5a0: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BC5A0u;
    SET_GPR_U32(ctx, 31, 0x1BC5A8u);
    ctx->pc = 0x1BC5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5A0u;
    // 0x1bc5a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BC5A0u, 0x1BC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5A8u;
label_1bc5a8:
    // 0x1bc5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5ac: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1BC5ACu;
    SET_GPR_U32(ctx, 31, 0x1BC5B4u);
    ctx->pc = 0x1BC5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5ACu;
    // 0x1bc5b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1BC5ACu, 0x1BC5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5B4u;
label_1bc5b4:
    // 0x1bc5b4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1BC5B4u;
    {
        const bool branch_taken_0x1bc5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc5b4) {
            ctx->pc = 0x1BC654u;
            goto label_1bc654;
        }
    }
    ctx->pc = 0x1BC5BCu;
label_1bc5bc:
    // 0x1bc5bc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC5BCu;
    SET_GPR_U32(ctx, 31, 0x1BC5C4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC5BCu, 0x1BC5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5C4u;
label_1bc5c4:
    // 0x1bc5c4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bc5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc5c8: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BC5C8u;
    {
        const bool branch_taken_0x1bc5c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc5c8) {
            ctx->pc = 0x1BC654u;
            goto label_1bc654;
        }
    }
    ctx->pc = 0x1BC5D0u;
    // 0x1bc5d0: 0x2309821  addu        $s3, $s1, $s0
    ctx->pc = 0x1bc5d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_1bc5d4:
    // 0x1bc5d4: 0x9262314d  lbu         $v0, 0x314D($s3)
    ctx->pc = 0x1bc5d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12621)));
    // 0x1bc5d8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BC5D8u;
    {
        const bool branch_taken_0x1bc5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5D8u;
        // 0x1bc5dc: 0x2672314d  addiu       $s2, $s3, 0x314D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 12621));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc5d8) {
            ctx->pc = 0x1BC640u;
            goto label_1bc640;
        }
    }
    ctx->pc = 0x1BC5E0u;
    // 0x1bc5e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc5e4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BC5E4u;
    SET_GPR_U32(ctx, 31, 0x1BC5ECu);
    ctx->pc = 0x1BC5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5E4u;
    // 0x1bc5e8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BC5E4u, 0x1BC5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5ECu;
label_1bc5ec:
    // 0x1bc5ec: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BC5ECu;
    SET_GPR_U32(ctx, 31, 0x1BC5F4u);
    ctx->pc = 0x1BC5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5ECu;
    // 0x1bc5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BC5ECu, 0x1BC5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC5F4u;
label_1bc5f4:
    // 0x1bc5f4: 0x2673315e  addiu       $s3, $s3, 0x315E
    ctx->pc = 0x1bc5f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12638));
    // 0x1bc5f8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1bc5f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1bc5fc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bc5fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc600: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1bc600u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1bc604: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1BC604u;
    SET_GPR_U32(ctx, 31, 0x1BC60Cu);
    ctx->pc = 0x1BC608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC604u;
    // 0x1bc608: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1BC604u, 0x1BC60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC60Cu;
label_1bc60c:
    // 0x1bc60c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc614: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1bc614u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc618: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1bc618u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc61c: 0xc62c2d48  lwc1        $f12, 0x2D48($s1)
    ctx->pc = 0x1bc61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 11592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1bc620: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1BC620u;
    SET_GPR_U32(ctx, 31, 0x1BC628u);
    ctx->pc = 0x1BC624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC620u;
    // 0x1bc624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1BC620u, 0x1BC628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC628u;
label_1bc628:
    // 0x1bc628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc62c: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BC62Cu;
    SET_GPR_U32(ctx, 31, 0x1BC634u);
    ctx->pc = 0x1BC630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC62Cu;
    // 0x1bc630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BC62Cu, 0x1BC634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC634u;
label_1bc634:
    // 0x1bc634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc638: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1BC638u;
    SET_GPR_U32(ctx, 31, 0x1BC640u);
    ctx->pc = 0x1BC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC638u;
    // 0x1bc63c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1BC638u, 0x1BC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC640u;
label_1bc640:
    // 0x1bc640: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC640u;
    SET_GPR_U32(ctx, 31, 0x1BC648u);
    ctx->pc = 0x1BC644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC640u;
    // 0x1bc644: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC640u, 0x1BC648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC648u;
label_1bc648:
    // 0x1bc648: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bc648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc64c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BC64Cu;
    {
        const bool branch_taken_0x1bc64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC64Cu;
        // 0x1bc650: 0x2309821  addu        $s3, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc64c) {
            ctx->pc = 0x1BC5D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc5d4;
        }
    }
    ctx->pc = 0x1BC654u;
label_1bc654:
    // 0x1bc654: 0x0  nop
    ctx->pc = 0x1bc654u;
    // NOP
    // 0x1bc658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc65c: 0xa2222d42  sb          $v0, 0x2D42($s1)
    ctx->pc = 0x1bc65cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11586), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc660: 0xae202d44  sw          $zero, 0x2D44($s1)
    ctx->pc = 0x1bc660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11588), GPR_U32(ctx, 0));
label_1bc664:
    // 0x1bc664: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1BC664u;
    SET_GPR_U32(ctx, 31, 0x1BC66Cu);
    ctx->pc = 0x1BC668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC664u;
    // 0x1bc668: 0xc62c2d44  lwc1        $f12, 0x2D44($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 11588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1BC664u, 0x1BC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC66Cu;
label_1bc66c:
    // 0x1bc66c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bc66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc670: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1BC670u;
    {
        const bool branch_taken_0x1bc670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC670u;
        // 0x1bc674: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc670) {
            ctx->pc = 0x1BC6E0u;
            goto label_1bc6e0;
        }
    }
    ctx->pc = 0x1BC678u;
label_1bc678:
    // 0x1bc678: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC678u;
    SET_GPR_U32(ctx, 31, 0x1BC680u);
    ctx->pc = 0x1BC67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC678u;
    // 0x1bc67c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC678u, 0x1BC680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC680u;
label_1bc680:
    // 0x1bc680: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bc680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc684: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BC684u;
    {
        const bool branch_taken_0x1bc684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc684) {
            ctx->pc = 0x1BC6D4u;
            goto label_1bc6d4;
        }
    }
    ctx->pc = 0x1BC68Cu;
label_1bc68c:
    // 0x1bc68c: 0x0  nop
    ctx->pc = 0x1bc68cu;
    // NOP
    // 0x1bc690: 0x8ef20000  lw          $s2, 0x0($s7)
    ctx->pc = 0x1bc690u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1bc694: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BC694u;
    SET_GPR_U32(ctx, 31, 0x1BC69Cu);
    ctx->pc = 0x1BC698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC694u;
    // 0x1bc698: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BC694u, 0x1BC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC69Cu;
label_1bc69c:
    // 0x1bc69c: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC69Cu;
    {
        const bool branch_taken_0x1bc69c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bc69c) {
            ctx->pc = 0x1BC6C0u;
            goto label_1bc6c0;
        }
    }
    ctx->pc = 0x1BC6A4u;
    // 0x1bc6a4: 0x8ea32d4c  lw          $v1, 0x2D4C($s5)
    ctx->pc = 0x1bc6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11596)));
    // 0x1bc6a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bc6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc6ac: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC6ACu;
    {
        const bool branch_taken_0x1bc6ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6ACu;
        // 0x1bc6b0: 0x26b22d4c  addiu       $s2, $s5, 0x2D4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 11596));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6ac) {
            ctx->pc = 0x1BC6C0u;
            goto label_1bc6c0;
        }
    }
    ctx->pc = 0x1BC6B4u;
    // 0x1bc6b4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BC6B4u;
    SET_GPR_U32(ctx, 31, 0x1BC6BCu);
    ctx->pc = 0x1BC6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC6B4u;
    // 0x1bc6b8: 0x24040091  addiu       $a0, $zero, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BC6B4u, 0x1BC6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6BCu;
label_1bc6bc:
    // 0x1bc6bc: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1bc6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_1bc6c0:
    // 0x1bc6c0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC6C0u;
    SET_GPR_U32(ctx, 31, 0x1BC6C8u);
    ctx->pc = 0x1BC6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC6C0u;
    // 0x1bc6c4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC6C0u, 0x1BC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6C8u;
label_1bc6c8:
    // 0x1bc6c8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1bc6c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc6cc: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BC6CCu;
    {
        const bool branch_taken_0x1bc6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc6cc) {
            ctx->pc = 0x1BC68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc68c;
        }
    }
    ctx->pc = 0x1BC6D4u;
label_1bc6d4:
    // 0x1bc6d4: 0x0  nop
    ctx->pc = 0x1bc6d4u;
    // NOP
    // 0x1bc6d8: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1bc6d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1bc6dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1bc6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1bc6e0:
    // 0x1bc6e0: 0x234a821  addu        $s5, $s1, $s4
    ctx->pc = 0x1bc6e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1bc6e4: 0x8ea32940  lw          $v1, 0x2940($s5)
    ctx->pc = 0x1bc6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 10560)));
    // 0x1bc6e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bc6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc6ec: 0x1462ffe2  bne         $v1, $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1BC6ECu;
    {
        const bool branch_taken_0x1bc6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6ECu;
        // 0x1bc6f0: 0x26b72940  addiu       $s7, $s5, 0x2940 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 10560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6ec) {
            ctx->pc = 0x1BC678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc678;
        }
    }
    ctx->pc = 0x1BC6F4u;
    // 0x1bc6f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bc6f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bc6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6fc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1BC6FCu;
    {
        const bool branch_taken_0x1bc6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6FCu;
        // 0x1bc700: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6fc) {
            ctx->pc = 0x1BC7D4u;
            goto label_1bc7d4;
        }
    }
    ctx->pc = 0x1BC704u;
label_1bc704:
    // 0x1bc704: 0xc05cfa0  jal         func_173E80
    ctx->pc = 0x1BC704u;
    SET_GPR_U32(ctx, 31, 0x1BC70Cu);
    ctx->pc = 0x1BC708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC704u;
    // 0x1bc708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E80u, 0x1BC704u, 0x1BC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC70Cu;
label_1bc70c:
    // 0x1bc70c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1bc70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1bc710: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1bc710u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1bc714: 0x480002a  bltz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1BC714u;
    {
        const bool branch_taken_0x1bc714 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1bc714) {
            ctx->pc = 0x1BC7C0u;
            goto label_1bc7c0;
        }
    }
    ctx->pc = 0x1BC71Cu;
    // 0x1bc71c: 0x234a021  addu        $s4, $s1, $s4
    ctx->pc = 0x1bc71cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1bc720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc724: 0x92831034  lbu         $v1, 0x1034($s4)
    ctx->pc = 0x1bc724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4148)));
    // 0x1bc728: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BC728u;
    {
        const bool branch_taken_0x1bc728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC728u;
        // 0x1bc72c: 0x2321021  addu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc728) {
            ctx->pc = 0x1BC794u;
            goto label_1bc794;
        }
    }
    ctx->pc = 0x1BC730u;
    // 0x1bc730: 0x8e240a28  lw          $a0, 0xA28($s1)
    ctx->pc = 0x1bc730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2600)));
    // 0x1bc734: 0x8c451134  lw          $a1, 0x1134($v0)
    ctx->pc = 0x1bc734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4404)));
    // 0x1bc738: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BC738u;
    SET_GPR_U32(ctx, 31, 0x1BC740u);
    ctx->pc = 0x1BC73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC738u;
    // 0x1bc73c: 0x24551134  addiu       $s5, $v0, 0x1134 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BC738u, 0x1BC740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC740u;
label_1bc740:
    // 0x1bc740: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1bc740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1bc744: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bc744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bc748: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BC748u;
    SET_GPR_U32(ctx, 31, 0x1BC750u);
    ctx->pc = 0x1BC74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC748u;
    // 0x1bc74c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BC748u, 0x1BC750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC750u;
label_1bc750:
    // 0x1bc750: 0x3c034076  lui         $v1, 0x4076
    ctx->pc = 0x1bc750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16502 << 16));
    // 0x1bc754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bc754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc758: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x1bc758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1bc75c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1BC75Cu;
    SET_GPR_U32(ctx, 31, 0x1BC764u);
    ctx->pc = 0x1BC760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC75Cu;
    // 0x1bc760: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1BC75Cu, 0x1BC764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC764u;
label_1bc764:
    // 0x1bc764: 0xc044464  jal         func_111190
    ctx->pc = 0x1BC764u;
    SET_GPR_U32(ctx, 31, 0x1BC76Cu);
    ctx->pc = 0x1BC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC764u;
    // 0x1bc768: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1BC764u, 0x1BC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC76Cu;
label_1bc76c:
    // 0x1bc76c: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1bc76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bc770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bc770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc774: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1bc774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1bc778: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1bc778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc77c: 0xc060aa8  jal         func_182AA0
    ctx->pc = 0x1BC77Cu;
    SET_GPR_U32(ctx, 31, 0x1BC784u);
    ctx->pc = 0x1BC780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC77Cu;
    // 0x1bc780: 0x24451940  addiu       $a1, $v0, 0x1940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182AA0u, 0x1BC77Cu, 0x1BC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC784u;
label_1bc784:
    // 0x1bc784: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BC784u;
    SET_GPR_U32(ctx, 31, 0x1BC78Cu);
    ctx->pc = 0x1BC788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC784u;
    // 0x1bc788: 0x24040092  addiu       $a0, $zero, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BC784u, 0x1BC78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC78Cu;
label_1bc78c:
    // 0x1bc78c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BC78Cu;
    {
        const bool branch_taken_0x1bc78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc78c) {
            ctx->pc = 0x1BC7A8u;
            goto label_1bc7a8;
        }
    }
    ctx->pc = 0x1BC794u;
label_1bc794:
    // 0x1bc794: 0x0  nop
    ctx->pc = 0x1bc794u;
    // NOP
    // 0x1bc798: 0xc05fc20  jal         func_17F080
    ctx->pc = 0x1BC798u;
    SET_GPR_U32(ctx, 31, 0x1BC7A0u);
    ctx->pc = 0x17F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F080u, 0x1BC798u, 0x1BC7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7A0u;
label_1bc7a0:
    // 0x1bc7a0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BC7A0u;
    SET_GPR_U32(ctx, 31, 0x1BC7A8u);
    ctx->pc = 0x1BC7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC7A0u;
    // 0x1bc7a4: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BC7A0u, 0x1BC7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7A8u;
label_1bc7a8:
    // 0x1bc7a8: 0x92820f34  lbu         $v0, 0xF34($s4)
    ctx->pc = 0x1bc7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3892)));
    // 0x1bc7ac: 0x92232d41  lbu         $v1, 0x2D41($s1)
    ctx->pc = 0x1bc7acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11585)));
    // 0x1bc7b0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bc7b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bc7b4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BC7B4u;
    {
        const bool branch_taken_0x1bc7b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7B4u;
        // 0x1bc7b8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7b4) {
            ctx->pc = 0x1BC7C0u;
            goto label_1bc7c0;
        }
    }
    ctx->pc = 0x1BC7BCu;
    // 0x1bc7bc: 0xa2222d41  sb          $v0, 0x2D41($s1)
    ctx->pc = 0x1bc7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11585), (uint8_t)GPR_U32(ctx, 2));
label_1bc7c0:
    // 0x1bc7c0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1bc7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1bc7c4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1bc7c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1bc7c8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1bc7c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1bc7cc: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1bc7ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1bc7d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1bc7d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1bc7d4:
    // 0x1bc7d4: 0x0  nop
    ctx->pc = 0x1bc7d4u;
    // NOP
    // 0x1bc7d8: 0x92222d40  lbu         $v0, 0x2D40($s1)
    ctx->pc = 0x1bc7d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11584)));
    // 0x1bc7dc: 0x10a43c  dsll32      $s4, $s0, 16
    ctx->pc = 0x1bc7dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1bc7e0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1bc7e0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x1bc7e4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1bc7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc7e8: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1BC7E8u;
    {
        const bool branch_taken_0x1bc7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc7e8) {
            ctx->pc = 0x1BC704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc704;
        }
    }
    ctx->pc = 0x1BC7F0u;
    // 0x1bc7f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BC7F0u;
    {
        const bool branch_taken_0x1bc7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7F0u;
        // 0x1bc7f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7f0) {
            ctx->pc = 0x1BC824u;
            goto label_1bc824;
        }
    }
    ctx->pc = 0x1BC7F8u;
label_1bc7f8:
    // 0x1bc7f8: 0x92232d41  lbu         $v1, 0x2D41($s1)
    ctx->pc = 0x1bc7f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11585)));
    // 0x1bc7fc: 0x90420f34  lbu         $v0, 0xF34($v0)
    ctx->pc = 0x1bc7fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3892)));
    // 0x1bc800: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1bc800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bc804: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC804u;
    {
        const bool branch_taken_0x1bc804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc804) {
            ctx->pc = 0x1BC81Cu;
            goto label_1bc81c;
        }
    }
    ctx->pc = 0x1BC80Cu;
    // 0x1bc80c: 0x12140003  beq         $s0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC80Cu;
    {
        const bool branch_taken_0x1bc80c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x1BC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC80Cu;
        // 0x1bc810: 0x10243c  dsll32      $a0, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc80c) {
            ctx->pc = 0x1BC81Cu;
            goto label_1bc81c;
        }
    }
    ctx->pc = 0x1BC814u;
    // 0x1bc814: 0xc05cf90  jal         func_173E40
    ctx->pc = 0x1BC814u;
    SET_GPR_U32(ctx, 31, 0x1BC81Cu);
    ctx->pc = 0x1BC818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC814u;
    // 0x1bc818: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E40u, 0x1BC814u, 0x1BC81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC81Cu;
label_1bc81c:
    // 0x1bc81c: 0x0  nop
    ctx->pc = 0x1bc81cu;
    // NOP
    // 0x1bc820: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1bc820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1bc824:
    // 0x1bc824: 0x0  nop
    ctx->pc = 0x1bc824u;
    // NOP
    // 0x1bc828: 0x92242d40  lbu         $a0, 0x2D40($s1)
    ctx->pc = 0x1bc828u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11584)));
    // 0x1bc82c: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x1bc82cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bc830: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1BC830u;
    {
        const bool branch_taken_0x1bc830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC830u;
        // 0x1bc834: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc830) {
            ctx->pc = 0x1BC7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc7f8;
        }
    }
    ctx->pc = 0x1BC838u;
    // 0x1bc838: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1BC838u;
    {
        const bool branch_taken_0x1bc838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC838u;
        // 0x1bc83c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc838) {
            ctx->pc = 0x1BC8E8u;
            goto label_1bc8e8;
        }
    }
    ctx->pc = 0x1BC840u;
label_1bc840:
    // 0x1bc840: 0x92232d41  lbu         $v1, 0x2D41($s1)
    ctx->pc = 0x1bc840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11585)));
    // 0x1bc844: 0x24500f34  addiu       $s0, $v0, 0xF34
    ctx->pc = 0x1bc844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 3892));
    // 0x1bc848: 0x90420f34  lbu         $v0, 0xF34($v0)
    ctx->pc = 0x1bc848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3892)));
    // 0x1bc84c: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1BC84Cu;
    {
        const bool branch_taken_0x1bc84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC84Cu;
        // 0x1bc850: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc84c) {
            ctx->pc = 0x1BC8E4u;
            goto label_1bc8e4;
        }
    }
    ctx->pc = 0x1BC854u;
    // 0x1bc854: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC854u;
    SET_GPR_U32(ctx, 31, 0x1BC85Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC854u, 0x1BC85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC85Cu;
label_1bc85c:
    // 0x1bc85c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bc85cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc860: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BC860u;
    {
        const bool branch_taken_0x1bc860 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc860) {
            ctx->pc = 0x1BC8F4u;
            goto label_1bc8f4;
        }
    }
    ctx->pc = 0x1BC868u;
label_1bc868:
    // 0x1bc868: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BC868u;
    SET_GPR_U32(ctx, 31, 0x1BC870u);
    ctx->pc = 0x1BC86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC868u;
    // 0x1bc86c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BC868u, 0x1BC870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC870u;
label_1bc870:
    // 0x1bc870: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bc870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc874: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1BC874u;
    SET_GPR_U32(ctx, 31, 0x1BC87Cu);
    ctx->pc = 0x1BC878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC874u;
    // 0x1bc878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1BC874u, 0x1BC87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC87Cu;
label_1bc87c:
    // 0x1bc87c: 0x8e240a28  lw          $a0, 0xA28($s1)
    ctx->pc = 0x1bc87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2600)));
    // 0x1bc880: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bc880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc884: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BC884u;
    SET_GPR_U32(ctx, 31, 0x1BC88Cu);
    ctx->pc = 0x1BC888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC884u;
    // 0x1bc888: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BC884u, 0x1BC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC88Cu;
label_1bc88c:
    // 0x1bc88c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1bc88cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bc890: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bc890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bc894: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1bc894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1bc898: 0xc4411534  lwc1        $f1, 0x1534($v0)
    ctx->pc = 0x1bc898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bc89c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1bc89cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bc8a0: 0x0  nop
    ctx->pc = 0x1bc8a0u;
    // NOP
    // 0x1bc8a4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC8A4u;
    {
        const bool branch_taken_0x1bc8a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BC8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8A4u;
        // 0x1bc8a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8a4) {
            ctx->pc = 0x1BC8C8u;
            goto label_1bc8c8;
        }
    }
    ctx->pc = 0x1BC8ACu;
    // 0x1bc8ac: 0xc05fc20  jal         func_17F080
    ctx->pc = 0x1BC8ACu;
    SET_GPR_U32(ctx, 31, 0x1BC8B4u);
    ctx->pc = 0x17F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F080u, 0x1BC8ACu, 0x1BC8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8B4u;
label_1bc8b4:
    // 0x1bc8b4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BC8B4u;
    SET_GPR_U32(ctx, 31, 0x1BC8BCu);
    ctx->pc = 0x1BC8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC8B4u;
    // 0x1bc8b8: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BC8B4u, 0x1BC8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8BCu;
label_1bc8bc:
    // 0x1bc8bc: 0x92222d41  lbu         $v0, 0x2D41($s1)
    ctx->pc = 0x1bc8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11585)));
    // 0x1bc8c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bc8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bc8c4: 0xa2222d41  sb          $v0, 0x2D41($s1)
    ctx->pc = 0x1bc8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11585), (uint8_t)GPR_U32(ctx, 2));
label_1bc8c8:
    // 0x1bc8c8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC8C8u;
    SET_GPR_U32(ctx, 31, 0x1BC8D0u);
    ctx->pc = 0x1BC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC8C8u;
    // 0x1bc8cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC8C8u, 0x1BC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8D0u;
label_1bc8d0:
    // 0x1bc8d0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1bc8d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc8d4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BC8D4u;
    {
        const bool branch_taken_0x1bc8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc8d4) {
            ctx->pc = 0x1BC868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc868;
        }
    }
    ctx->pc = 0x1BC8DCu;
    // 0x1bc8dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC8DCu;
    {
        const bool branch_taken_0x1bc8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc8dc) {
            ctx->pc = 0x1BC8F4u;
            goto label_1bc8f4;
        }
    }
    ctx->pc = 0x1BC8E4u;
label_1bc8e4:
    // 0x1bc8e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bc8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1bc8e8:
    // 0x1bc8e8: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1bc8e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1bc8ec: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1BC8ECu;
    {
        const bool branch_taken_0x1bc8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8ECu;
        // 0x1bc8f0: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8ec) {
            ctx->pc = 0x1BC840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc840;
        }
    }
    ctx->pc = 0x1BC8F4u;
label_1bc8f4:
    // 0x1bc8f4: 0x0  nop
    ctx->pc = 0x1bc8f4u;
    // NOP
    // 0x1bc8f8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC8F8u;
    SET_GPR_U32(ctx, 31, 0x1BC900u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC8F8u, 0x1BC900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC900u;
label_1bc900:
    // 0x1bc900: 0xa222314c  sb          $v0, 0x314C($s1)
    ctx->pc = 0x1bc900u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12620), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc904: 0x9222314c  lbu         $v0, 0x314C($s1)
    ctx->pc = 0x1bc904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12620)));
    // 0x1bc908: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC908u;
    {
        const bool branch_taken_0x1bc908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC908u;
        // 0x1bc90c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc908) {
            ctx->pc = 0x1BC918u;
            goto label_1bc918;
        }
    }
    ctx->pc = 0x1BC910u;
    // 0x1bc910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc914: 0xa222314c  sb          $v0, 0x314C($s1)
    ctx->pc = 0x1bc914u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12620), (uint8_t)GPR_U32(ctx, 2));
label_1bc918:
    // 0x1bc918: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC918u;
    SET_GPR_U32(ctx, 31, 0x1BC920u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC918u, 0x1BC920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC920u;
label_1bc920:
    // 0x1bc920: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bc920u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc924: 0x10200073  beqz        $at, . + 4 + (0x73 << 2)
    ctx->pc = 0x1BC924u;
    {
        const bool branch_taken_0x1bc924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc924) {
            ctx->pc = 0x1BCAF4u;
            goto label_1bcaf4;
        }
    }
    ctx->pc = 0x1BC92Cu;
label_1bc92c:
    // 0x1bc92c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BC92Cu;
    SET_GPR_U32(ctx, 31, 0x1BC934u);
    ctx->pc = 0x1BC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC92Cu;
    // 0x1bc930: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BC92Cu, 0x1BC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC934u;
label_1bc934:
    // 0x1bc934: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc938: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1BC938u;
    SET_GPR_U32(ctx, 31, 0x1BC940u);
    ctx->pc = 0x1BC93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC938u;
    // 0x1bc93c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1BC938u, 0x1BC940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC940u;
label_1bc940:
    // 0x1bc940: 0x8e240a28  lw          $a0, 0xA28($s1)
    ctx->pc = 0x1bc940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2600)));
    // 0x1bc944: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bc944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc948: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BC948u;
    SET_GPR_U32(ctx, 31, 0x1BC950u);
    ctx->pc = 0x1BC94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC948u;
    // 0x1bc94c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BC948u, 0x1BC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC950u;
label_1bc950:
    // 0x1bc950: 0x8e240a28  lw          $a0, 0xA28($s1)
    ctx->pc = 0x1bc950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2600)));
    // 0x1bc954: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1bc954u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bc958: 0x8e253174  lw          $a1, 0x3174($s1)
    ctx->pc = 0x1bc958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12660)));
    // 0x1bc95c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BC95Cu;
    SET_GPR_U32(ctx, 31, 0x1BC964u);
    ctx->pc = 0x1BC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC95Cu;
    // 0x1bc960: 0x26263180  addiu       $a2, $s1, 0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BC95Cu, 0x1BC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC964u;
label_1bc964:
    // 0x1bc964: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1bc964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bc968: 0x0  nop
    ctx->pc = 0x1bc968u;
    // NOP
    // 0x1bc96c: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x1BC96Cu;
    {
        const bool branch_taken_0x1bc96c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BC970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC96Cu;
        // 0x1bc970: 0x2348021  addu        $s0, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc96c) {
            ctx->pc = 0x1BCADCu;
            goto label_1bcadc;
        }
    }
    ctx->pc = 0x1BC974u;
    // 0x1bc974: 0x9202314d  lbu         $v0, 0x314D($s0)
    ctx->pc = 0x1bc974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12621)));
    // 0x1bc978: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1BC978u;
    {
        const bool branch_taken_0x1bc978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC978u;
        // 0x1bc97c: 0x2613314d  addiu       $s3, $s0, 0x314D (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12621));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc978) {
            ctx->pc = 0x1BCADCu;
            goto label_1bcadc;
        }
    }
    ctx->pc = 0x1BC980u;
    // 0x1bc980: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BC980u;
    SET_GPR_U32(ctx, 31, 0x1BC988u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BC980u, 0x1BC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC988u;
label_1bc988:
    // 0x1bc988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bc988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc98c: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC98Cu;
    {
        const bool branch_taken_0x1bc98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bc98c) {
            ctx->pc = 0x1BC99Cu;
            goto label_1bc99c;
        }
    }
    ctx->pc = 0x1BC994u;
    // 0x1bc994: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1BC994u;
    {
        const bool branch_taken_0x1bc994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc994) {
            ctx->pc = 0x1BCA14u;
            goto label_1bca14;
        }
    }
    ctx->pc = 0x1BC99Cu;
label_1bc99c:
    // 0x1bc99c: 0x0  nop
    ctx->pc = 0x1bc99cu;
    // NOP
    // 0x1bc9a0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BC9A0u;
    SET_GPR_U32(ctx, 31, 0x1BC9A8u);
    ctx->pc = 0x1BC9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9A0u;
    // 0x1bc9a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BC9A0u, 0x1BC9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9A8u;
label_1bc9a8:
    // 0x1bc9a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC9A8u;
    {
        const bool branch_taken_0x1bc9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9A8u;
        // 0x1bc9ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9a8) {
            ctx->pc = 0x1BC9C0u;
            goto label_1bc9c0;
        }
    }
    ctx->pc = 0x1BC9B0u;
    // 0x1bc9b0: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BC9B0u;
    SET_GPR_U32(ctx, 31, 0x1BC9B8u);
    ctx->pc = 0x1BC9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9B0u;
    // 0x1bc9b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BC9B0u, 0x1BC9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9B8u;
label_1bc9b8:
    // 0x1bc9b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC9B8u;
    {
        const bool branch_taken_0x1bc9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc9b8) {
            ctx->pc = 0x1BC9CCu;
            goto label_1bc9cc;
        }
    }
    ctx->pc = 0x1BC9C0u;
label_1bc9c0:
    // 0x1bc9c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9c4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BC9C4u;
    SET_GPR_U32(ctx, 31, 0x1BC9CCu);
    ctx->pc = 0x1BC9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9C4u;
    // 0x1bc9c8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BC9C4u, 0x1BC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9CCu;
label_1bc9cc:
    // 0x1bc9cc: 0x0  nop
    ctx->pc = 0x1bc9ccu;
    // NOP
    // 0x1bc9d0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BC9D0u;
    SET_GPR_U32(ctx, 31, 0x1BC9D8u);
    ctx->pc = 0x1BC9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9D0u;
    // 0x1bc9d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BC9D0u, 0x1BC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9D8u;
label_1bc9d8:
    // 0x1bc9d8: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x1bc9d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1bc9dc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bc9dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bc9e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1bc9e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1bc9e4: 0xc064880  jal         func_192200
    ctx->pc = 0x1BC9E4u;
    SET_GPR_U32(ctx, 31, 0x1BC9ECu);
    ctx->pc = 0x1BC9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9E4u;
    // 0x1bc9e8: 0x2625315e  addiu       $a1, $s1, 0x315E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12638));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1BC9E4u, 0x1BC9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9ECu;
label_1bc9ec:
    // 0x1bc9ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc9f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9f4: 0xa222315e  sb          $v0, 0x315E($s1)
    ctx->pc = 0x1bc9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12638), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bc9f8: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BC9F8u;
    SET_GPR_U32(ctx, 31, 0x1BCA00u);
    ctx->pc = 0x1BC9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9F8u;
    // 0x1bc9fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BC9F8u, 0x1BCA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA00u;
label_1bca00:
    // 0x1bca00: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1bca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca04: 0xc049224  jal         func_124890
    ctx->pc = 0x1BCA04u;
    SET_GPR_U32(ctx, 31, 0x1BCA0Cu);
    ctx->pc = 0x1BCA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA04u;
    // 0x1bca08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1BCA04u, 0x1BCA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA0Cu;
label_1bca0c:
    // 0x1bca0c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BCA0Cu;
    {
        const bool branch_taken_0x1bca0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bca0c) {
            ctx->pc = 0x1BCA94u;
            goto label_1bca94;
        }
    }
    ctx->pc = 0x1BCA14u;
label_1bca14:
    // 0x1bca14: 0x0  nop
    ctx->pc = 0x1bca14u;
    // NOP
    // 0x1bca18: 0x9222316e  lbu         $v0, 0x316E($s1)
    ctx->pc = 0x1bca18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12654)));
    // 0x1bca1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCA1Cu;
    {
        const bool branch_taken_0x1bca1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA1Cu;
        // 0x1bca20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca1c) {
            ctx->pc = 0x1BCA34u;
            goto label_1bca34;
        }
    }
    ctx->pc = 0x1BCA24u;
    // 0x1bca24: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BCA24u;
    SET_GPR_U32(ctx, 31, 0x1BCA2Cu);
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BCA24u, 0x1BCA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA2Cu;
label_1bca2c:
    // 0x1bca2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCA2Cu;
    {
        const bool branch_taken_0x1bca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bca2c) {
            ctx->pc = 0x1BCA44u;
            goto label_1bca44;
        }
    }
    ctx->pc = 0x1BCA34u;
label_1bca34:
    // 0x1bca34: 0x0  nop
    ctx->pc = 0x1bca34u;
    // NOP
    // 0x1bca38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bca38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca3c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1BCA3Cu;
    SET_GPR_U32(ctx, 31, 0x1BCA44u);
    ctx->pc = 0x1BCA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA3Cu;
    // 0x1bca40: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1BCA3Cu, 0x1BCA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA44u;
label_1bca44:
    // 0x1bca44: 0x0  nop
    ctx->pc = 0x1bca44u;
    // NOP
    // 0x1bca48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bca4c: 0xa222316e  sb          $v0, 0x316E($s1)
    ctx->pc = 0x1bca4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12654), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bca50: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1BCA50u;
    SET_GPR_U32(ctx, 31, 0x1BCA58u);
    ctx->pc = 0x1BCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA50u;
    // 0x1bca54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1BCA50u, 0x1BCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA58u;
label_1bca58:
    // 0x1bca58: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x1bca58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1bca5c: 0x2612315e  addiu       $s2, $s0, 0x315E
    ctx->pc = 0x1bca5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12638));
    // 0x1bca60: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1bca60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bca64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1bca64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1bca68: 0xc064880  jal         func_192200
    ctx->pc = 0x1BCA68u;
    SET_GPR_U32(ctx, 31, 0x1BCA70u);
    ctx->pc = 0x1BCA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA68u;
    // 0x1bca6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1BCA68u, 0x1BCA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA70u;
label_1bca70:
    // 0x1bca70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bca74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bca74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca78: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1bca78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bca7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bca7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca80: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BCA80u;
    SET_GPR_U32(ctx, 31, 0x1BCA88u);
    ctx->pc = 0x1BCA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA80u;
    // 0x1bca84: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BCA80u, 0x1BCA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA88u;
label_1bca88:
    // 0x1bca88: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1bca88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca8c: 0xc049224  jal         func_124890
    ctx->pc = 0x1BCA8Cu;
    SET_GPR_U32(ctx, 31, 0x1BCA94u);
    ctx->pc = 0x1BCA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA8Cu;
    // 0x1bca90: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1BCA8Cu, 0x1BCA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA94u;
label_1bca94:
    // 0x1bca94: 0x0  nop
    ctx->pc = 0x1bca94u;
    // NOP
    // 0x1bca98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bca9c: 0xa202315e  sb          $v0, 0x315E($s0)
    ctx->pc = 0x1bca9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12638), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bcaa0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1bcaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1bcaa4: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1bcaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bcaa8: 0x8e260a28  lw          $a2, 0xA28($s1)
    ctx->pc = 0x1bcaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2600)));
    // 0x1bcaac: 0x8e273174  lw          $a3, 0x3174($s1)
    ctx->pc = 0x1bcaacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12660)));
    // 0x1bcab0: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1BCAB0u;
    SET_GPR_U32(ctx, 31, 0x1BCAB8u);
    ctx->pc = 0x1BCAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCAB0u;
    // 0x1bcab4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1BCAB0u, 0x1BCAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCAB8u;
label_1bcab8:
    // 0x1bcab8: 0x8e263174  lw          $a2, 0x3174($s1)
    ctx->pc = 0x1bcab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12660)));
    // 0x1bcabc: 0x26243180  addiu       $a0, $s1, 0x3180
    ctx->pc = 0x1bcabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12672));
    // 0x1bcac0: 0xc075198  jal         func_1D4660
    ctx->pc = 0x1BCAC0u;
    SET_GPR_U32(ctx, 31, 0x1BCAC8u);
    ctx->pc = 0x1BCAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCAC0u;
    // 0x1bcac4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4660u, 0x1BCAC0u, 0x1BCAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCAC8u;
label_1bcac8:
    // 0x1bcac8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bcac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcacc: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1BCACCu;
    SET_GPR_U32(ctx, 31, 0x1BCAD4u);
    ctx->pc = 0x1BCAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCACCu;
    // 0x1bcad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1BCACCu, 0x1BCAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCAD4u;
label_1bcad4:
    // 0x1bcad4: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1BCAD4u;
    SET_GPR_U32(ctx, 31, 0x1BCADCu);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1BCAD4u, 0x1BCADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCADCu;
label_1bcadc:
    // 0x1bcadc: 0x0  nop
    ctx->pc = 0x1bcadcu;
    // NOP
    // 0x1bcae0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BCAE0u;
    SET_GPR_U32(ctx, 31, 0x1BCAE8u);
    ctx->pc = 0x1BCAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCAE0u;
    // 0x1bcae4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BCAE0u, 0x1BCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCAE8u;
label_1bcae8:
    // 0x1bcae8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1bcae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcaec: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x1BCAECu;
    {
        const bool branch_taken_0x1bcaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcaec) {
            ctx->pc = 0x1BC92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc92c;
        }
    }
    ctx->pc = 0x1BCAF4u;
label_1bcaf4:
    // 0x1bcaf4: 0x0  nop
    ctx->pc = 0x1bcaf4u;
    // NOP
    // 0x1bcaf8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BCAF8u;
    SET_GPR_U32(ctx, 31, 0x1BCB00u);
    ctx->pc = 0x1BCAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCAF8u;
    // 0x1bcafc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BCAF8u, 0x1BCB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB00u;
label_1bcb00:
    // 0x1bcb00: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bcb00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcb04: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCB04u;
    {
        const bool branch_taken_0x1bcb04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb04) {
            ctx->pc = 0x1BCB3Cu;
            goto label_1bcb3c;
        }
    }
    ctx->pc = 0x1BCB0Cu;
label_1bcb0c:
    // 0x1bcb0c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1bcb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1bcb10: 0x9042314d  lbu         $v0, 0x314D($v0)
    ctx->pc = 0x1bcb10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12621)));
    // 0x1bcb14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCB14u;
    {
        const bool branch_taken_0x1bcb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb14) {
            ctx->pc = 0x1BCB28u;
            goto label_1bcb28;
        }
    }
    ctx->pc = 0x1BCB1Cu;
    // 0x1bcb1c: 0x9222314c  lbu         $v0, 0x314C($s1)
    ctx->pc = 0x1bcb1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12620)));
    // 0x1bcb20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bcb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bcb24: 0xa222314c  sb          $v0, 0x314C($s1)
    ctx->pc = 0x1bcb24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12620), (uint8_t)GPR_U32(ctx, 2));
label_1bcb28:
    // 0x1bcb28: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BCB28u;
    SET_GPR_U32(ctx, 31, 0x1BCB30u);
    ctx->pc = 0x1BCB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB28u;
    // 0x1bcb2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BCB28u, 0x1BCB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB30u;
label_1bcb30:
    // 0x1bcb30: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bcb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcb34: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BCB34u;
    {
        const bool branch_taken_0x1bcb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb34) {
            ctx->pc = 0x1BCB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcb0c;
        }
    }
    ctx->pc = 0x1BCB3Cu;
label_1bcb3c:
    // 0x1bcb3c: 0x0  nop
    ctx->pc = 0x1bcb3cu;
    // NOP
    // 0x1bcb40: 0xa220315d  sb          $zero, 0x315D($s1)
    ctx->pc = 0x1bcb40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12637), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bcb44: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BCB44u;
    SET_GPR_U32(ctx, 31, 0x1BCB4Cu);
    ctx->pc = 0x1BCB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB44u;
    // 0x1bcb48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BCB44u, 0x1BCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB4Cu;
label_1bcb4c:
    // 0x1bcb4c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bcb4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcb50: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1BCB50u;
    {
        const bool branch_taken_0x1bcb50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb50) {
            ctx->pc = 0x1BCB80u;
            goto label_1bcb80;
        }
    }
    ctx->pc = 0x1BCB58u;
label_1bcb58:
    // 0x1bcb58: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1bcb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1bcb5c: 0x9223315d  lbu         $v1, 0x315D($s1)
    ctx->pc = 0x1bcb5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12637)));
    // 0x1bcb60: 0x9042315e  lbu         $v0, 0x315E($v0)
    ctx->pc = 0x1bcb60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12638)));
    // 0x1bcb64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1bcb64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1bcb68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1bcb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bcb6c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BCB6Cu;
    SET_GPR_U32(ctx, 31, 0x1BCB74u);
    ctx->pc = 0x1BCB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB6Cu;
    // 0x1bcb70: 0xa222315d  sb          $v0, 0x315D($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12637), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BCB6Cu, 0x1BCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB74u;
label_1bcb74:
    // 0x1bcb74: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bcb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcb78: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BCB78u;
    {
        const bool branch_taken_0x1bcb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb78) {
            ctx->pc = 0x1BCB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcb58;
        }
    }
    ctx->pc = 0x1BCB80u;
label_1bcb80:
    // 0x1bcb80: 0x9222314c  lbu         $v0, 0x314C($s1)
    ctx->pc = 0x1bcb80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12620)));
    // 0x1bcb84: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BCB84u;
    {
        const bool branch_taken_0x1bcb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB84u;
        // 0x1bcb88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb84) {
            ctx->pc = 0x1BCB90u;
            goto label_1bcb90;
        }
    }
    ctx->pc = 0x1BCB8Cu;
    // 0x1bcb8c: 0xa222316f  sb          $v0, 0x316F($s1)
    ctx->pc = 0x1bcb8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12655), (uint8_t)GPR_U32(ctx, 2));
label_1bcb90:
    // 0x1bcb90: 0x9222314c  lbu         $v0, 0x314C($s1)
    ctx->pc = 0x1bcb90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12620)));
    // 0x1bcb94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCB94u;
    {
        const bool branch_taken_0x1bcb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb94) {
            ctx->pc = 0x1BCBA8u;
            goto label_1bcba8;
        }
    }
    ctx->pc = 0x1BCB9Cu;
    // 0x1bcb9c: 0x92222d42  lbu         $v0, 0x2D42($s1)
    ctx->pc = 0x1bcb9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11586)));
    // 0x1bcba0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BCBA0u;
    {
        const bool branch_taken_0x1bcba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcba0) {
            ctx->pc = 0x1BCBBCu;
            goto label_1bcbbc;
        }
    }
    ctx->pc = 0x1BCBA8u;
label_1bcba8:
    // 0x1bcba8: 0x9222315d  lbu         $v0, 0x315D($s1)
    ctx->pc = 0x1bcba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12637)));
    // 0x1bcbac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCBACu;
    {
        const bool branch_taken_0x1bcbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcbac) {
            ctx->pc = 0x1BCBBCu;
            goto label_1bcbbc;
        }
    }
    ctx->pc = 0x1BCBB4u;
    // 0x1bcbb4: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1BCBB4u;
    SET_GPR_U32(ctx, 31, 0x1BCBBCu);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1BCBB4u, 0x1BCBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBBCu;
label_1bcbbc:
    // 0x1bcbbc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1bcbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bcbc0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1bcbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bcbc4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1bcbc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bcbc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bcbc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcbcc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1bcbccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bcbd0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1bcbd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bcbd4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1bcbd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bcbd8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1bcbd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bcbdc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bcbdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bcbe0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bcbe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcbe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bcbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBE8u;
        // 0x1bcbec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCBF0u;
}
