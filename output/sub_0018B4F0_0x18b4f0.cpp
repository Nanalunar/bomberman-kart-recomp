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

// Function: sub_0018B4F0
// Address: 0x18b4f0 - 0x18b640
void sub_0018B4F0_0x18b4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B4F0_0x18b4f0");
#endif

    switch (ctx->pc) {
        case 0x18b50cu: goto label_18b50c;
        case 0x18b514u: goto label_18b514;
        case 0x18b538u: goto label_18b538;
        case 0x18b5f0u: goto label_18b5f0;
        case 0x18b5f8u: goto label_18b5f8;
        case 0x18b630u: goto label_18b630;
        default: break;
    }

    ctx->pc = 0x18b4f0u;

    // 0x18b4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b4f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b4f8: 0x90a30314  lbu         $v1, 0x314($a1)
    ctx->pc = 0x18b4f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 788)));
    // 0x18b4fc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B4FCu;
    {
        const bool branch_taken_0x18b4fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4FCu;
        // 0x18b500: 0x8ca20300  lw          $v0, 0x300($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4fc) {
            ctx->pc = 0x18B514u;
            goto label_18b514;
        }
    }
    ctx->pc = 0x18B504u;
    // 0x18b504: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18B504u;
    SET_GPR_U32(ctx, 31, 0x18B50Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18B504u, 0x18B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B50Cu;
label_18b50c:
    // 0x18b50c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x18B50Cu;
    {
        const bool branch_taken_0x18b50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B50Cu;
        // 0x18b510: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b50c) {
            ctx->pc = 0x18B638u;
            goto label_18b638;
        }
    }
    ctx->pc = 0x18B514u;
label_18b514:
    // 0x18b514: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18b514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b518: 0xa0a40314  sb          $a0, 0x314($a1)
    ctx->pc = 0x18b518u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 788), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b51c: 0x3c044100  lui         $a0, 0x4100
    ctx->pc = 0x18b51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16640 << 16));
    // 0x18b520: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x18b520u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18b524: 0x3c043ca3  lui         $a0, 0x3CA3
    ctx->pc = 0x18b524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15523 << 16));
    // 0x18b528: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x18b528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x18b52c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x18b52cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b530: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x18B530u;
    {
        const bool branch_taken_0x18b530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B530u;
        // 0x18b534: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b530) {
            ctx->pc = 0x18B610u;
            goto label_18b610;
        }
    }
    ctx->pc = 0x18B538u;
label_18b538:
    // 0x18b538: 0x94440046  lhu         $a0, 0x46($v0)
    ctx->pc = 0x18b538u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x18b53c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x18b53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x18b540: 0xa4440046  sh          $a0, 0x46($v0)
    ctx->pc = 0x18b540u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 4));
    // 0x18b544: 0xc4420010  lwc1        $f2, 0x10($v0)
    ctx->pc = 0x18b544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b548: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x18b548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b54c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x18b54cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x18b550: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x18b550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18b554: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x18b554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b558: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x18b558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b55c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x18b55cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x18b560: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x18b560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x18b564: 0xc4420018  lwc1        $f2, 0x18($v0)
    ctx->pc = 0x18b564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b568: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x18b568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b56c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x18b56cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x18b570: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x18b570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x18b574: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x18b574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b578: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18b578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18b57c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x18b57cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x18b580: 0x84460038  lh          $a2, 0x38($v0)
    ctx->pc = 0x18b580u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x18b584: 0x8444003e  lh          $a0, 0x3E($v0)
    ctx->pc = 0x18b584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x18b588: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x18b588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x18b58c: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x18b58cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x18b590: 0xa4440038  sh          $a0, 0x38($v0)
    ctx->pc = 0x18b590u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x18b594: 0x8446003a  lh          $a2, 0x3A($v0)
    ctx->pc = 0x18b594u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x18b598: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x18b598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x18b59c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x18b59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x18b5a0: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x18b5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x18b5a4: 0xa444003a  sh          $a0, 0x3A($v0)
    ctx->pc = 0x18b5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x18b5a8: 0x8446003c  lh          $a2, 0x3C($v0)
    ctx->pc = 0x18b5a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x18b5ac: 0x84440042  lh          $a0, 0x42($v0)
    ctx->pc = 0x18b5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x18b5b0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x18b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x18b5b4: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x18b5b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x18b5b8: 0xa444003c  sh          $a0, 0x3C($v0)
    ctx->pc = 0x18b5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x18b5bc: 0x94440046  lhu         $a0, 0x46($v0)
    ctx->pc = 0x18b5bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x18b5c0: 0x2881003d  slti        $at, $a0, 0x3D
    ctx->pc = 0x18b5c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x18b5c4: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x18B5C4u;
    {
        const bool branch_taken_0x18b5c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b5c4) {
            ctx->pc = 0x18B5F8u;
            goto label_18b5f8;
        }
    }
    ctx->pc = 0x18B5CCu;
    // 0x18b5cc: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x18b5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5d0: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x18b5d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b5d4: 0x0  nop
    ctx->pc = 0x18b5d4u;
    // NOP
    // 0x18b5d8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x18B5D8u;
    {
        const bool branch_taken_0x18b5d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b5d8) {
            ctx->pc = 0x18B5F0u;
            goto label_18b5f0;
        }
    }
    ctx->pc = 0x18B5E0u;
    // 0x18b5e0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x18b5e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x18b5e4: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x18b5e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x18b5e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18B5E8u;
    {
        const bool branch_taken_0x18b5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5E8u;
        // 0x18b5ec: 0xa0a00314  sb          $zero, 0x314($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 788), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b5e8) {
            ctx->pc = 0x18B5FCu;
            goto label_18b5fc;
        }
    }
    ctx->pc = 0x18B5F0u;
label_18b5f0:
    // 0x18b5f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18B5F0u;
    {
        const bool branch_taken_0x18b5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5F0u;
        // 0x18b5f4: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b5f0) {
            ctx->pc = 0x18B5FCu;
            goto label_18b5fc;
        }
    }
    ctx->pc = 0x18B5F8u;
label_18b5f8:
    // 0x18b5f8: 0xa0a00314  sb          $zero, 0x314($a1)
    ctx->pc = 0x18b5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 788), (uint8_t)GPR_U32(ctx, 0));
label_18b5fc:
    // 0x18b5fc: 0x0  nop
    ctx->pc = 0x18b5fcu;
    // NOP
    // 0x18b600: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18b600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18b604: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18b604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18b608: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x18b608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x18b60c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18b60cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_18b610:
    // 0x18b610: 0x8ca40310  lw          $a0, 0x310($a1)
    ctx->pc = 0x18b610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 784)));
    // 0x18b614: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x18b614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18b618: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x18b618u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x18b61c: 0xc4202a  slt         $a0, $a2, $a0
    ctx->pc = 0x18b61cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x18b620: 0x1480ffc5  bnez        $a0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x18B620u;
    {
        const bool branch_taken_0x18b620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B620u;
        // 0x18b624: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b620) {
            ctx->pc = 0x18B538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b538;
        }
    }
    ctx->pc = 0x18B628u;
    // 0x18b628: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18B628u;
    SET_GPR_U32(ctx, 31, 0x18B630u);
    ctx->pc = 0x18B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B628u;
    // 0x18b62c: 0x2484b3c0  addiu       $a0, $a0, -0x4C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18B628u, 0x18B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B630u;
label_18b630:
    // 0x18b630: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18b630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18b638:
    // 0x18b638: 0x3e00008  jr          $ra
    ctx->pc = 0x18B638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B638u;
        // 0x18b63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B640u;
}
