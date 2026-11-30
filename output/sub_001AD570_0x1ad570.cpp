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

// Function: sub_001AD570
// Address: 0x1ad570 - 0x1ad960
void sub_001AD570_0x1ad570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD570_0x1ad570");
#endif

    switch (ctx->pc) {
        case 0x1ad5acu: goto label_1ad5ac;
        case 0x1ad5b4u: goto label_1ad5b4;
        case 0x1ad654u: goto label_1ad654;
        case 0x1ad678u: goto label_1ad678;
        case 0x1ad6a8u: goto label_1ad6a8;
        case 0x1ad6e8u: goto label_1ad6e8;
        case 0x1ad6f8u: goto label_1ad6f8;
        case 0x1ad708u: goto label_1ad708;
        case 0x1ad818u: goto label_1ad818;
        case 0x1ad81cu: goto label_1ad81c;
        case 0x1ad868u: goto label_1ad868;
        case 0x1ad884u: goto label_1ad884;
        case 0x1ad898u: goto label_1ad898;
        case 0x1ad8b4u: goto label_1ad8b4;
        case 0x1ad8c8u: goto label_1ad8c8;
        case 0x1ad8e4u: goto label_1ad8e4;
        case 0x1ad8f8u: goto label_1ad8f8;
        case 0x1ad914u: goto label_1ad914;
        default: break;
    }

    ctx->pc = 0x1ad570u;

    // 0x1ad570: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1ad570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1ad574: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ad574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ad578: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1ad578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1ad57c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ad57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ad580: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ad580u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad584: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ad584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ad588: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1ad588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1ad58c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ad58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ad590: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1ad590u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1ad594: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1ad594u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1ad598: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1ad598u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ad59c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ad59cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ad5a0: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x1ad5a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1ad5a4: 0xc047380  jal         func_11CE00
    ctx->pc = 0x1AD5A4u;
    SET_GPR_U32(ctx, 31, 0x1AD5ACu);
    ctx->pc = 0x1AD5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD5A4u;
    // 0x1ad5a8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x1AD5A4u, 0x1AD5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD5ACu;
label_1ad5ac:
    // 0x1ad5ac: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1ad5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ad5b0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1ad5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1ad5b4:
    // 0x1ad5b4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1ad5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad5b8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1ad5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1ad5bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1ad5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ad5c0: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1ad5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1ad5c4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1ad5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1ad5c8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1ad5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1ad5cc: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AD5CCu;
    {
        const bool branch_taken_0x1ad5cc = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1AD5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5CCu;
        // 0x1ad5d0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5cc) {
            ctx->pc = 0x1AD5B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad5b4;
        }
    }
    ctx->pc = 0x1AD5D4u;
    // 0x1ad5d4: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ad5d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ad5d8: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x1ad5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ad5dc: 0x27b100c4  addiu       $s1, $sp, 0xC4
    ctx->pc = 0x1ad5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1ad5e0: 0x27b200c8  addiu       $s2, $sp, 0xC8
    ctx->pc = 0x1ad5e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ad5e4: 0x27b300cc  addiu       $s3, $sp, 0xCC
    ctx->pc = 0x1ad5e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1ad5e8: 0xc6350000  lwc1        $f21, 0x0($s1)
    ctx->pc = 0x1ad5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ad5ec: 0xc6560000  lwc1        $f22, 0x0($s2)
    ctx->pc = 0x1ad5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ad5f0: 0xc6770000  lwc1        $f23, 0x0($s3)
    ctx->pc = 0x1ad5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1ad5f4: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ad5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ad5f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD5F8u;
    {
        const bool branch_taken_0x1ad5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5F8u;
        // 0x1ad5fc: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5f8) {
            ctx->pc = 0x1AD60Cu;
            goto label_1ad60c;
        }
    }
    ctx->pc = 0x1AD600u;
    // 0x1ad600: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ad604: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ad604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ad608: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad608u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ad60c:
    // 0x1ad60c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ad60cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ad610: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ad610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ad614: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD614u;
    {
        const bool branch_taken_0x1ad614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad614) {
            ctx->pc = 0x1AD628u;
            goto label_1ad628;
        }
    }
    ctx->pc = 0x1AD61Cu;
    // 0x1ad61c: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ad620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ad620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ad624: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad624u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ad628:
    // 0x1ad628: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ad62c: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1ad62cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ad630: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD630u;
    {
        const bool branch_taken_0x1ad630 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad630) {
            ctx->pc = 0x1AD63Cu;
            goto label_1ad63c;
        }
    }
    ctx->pc = 0x1AD638u;
    // 0x1ad638: 0xae80132c  sw          $zero, 0x132C($s4)
    ctx->pc = 0x1ad638u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 0));
label_1ad63c:
    // 0x1ad63c: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ad640: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD640u;
    {
        const bool branch_taken_0x1ad640 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD640u;
        // 0x1ad644: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad640) {
            ctx->pc = 0x1AD64Cu;
            goto label_1ad64c;
        }
    }
    ctx->pc = 0x1AD648u;
    // 0x1ad648: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ad648u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ad64c:
    // 0x1ad64c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AD64Cu;
    SET_GPR_U32(ctx, 31, 0x1AD654u);
    ctx->pc = 0x1AD650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD64Cu;
    // 0x1ad650: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AD64Cu, 0x1AD654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD654u;
label_1ad654:
    // 0x1ad654: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ad654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad658: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ad658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ad65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad660: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ad660u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad664: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ad664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ad668: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AD668u;
    {
        const bool branch_taken_0x1ad668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad668) {
            ctx->pc = 0x1AD6D0u;
            goto label_1ad6d0;
        }
    }
    ctx->pc = 0x1AD670u;
    // 0x1ad670: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AD670u;
    SET_GPR_U32(ctx, 31, 0x1AD678u);
    ctx->pc = 0x1AD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD670u;
    // 0x1ad674: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AD670u, 0x1AD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD678u;
label_1ad678:
    // 0x1ad678: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ad678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad67c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ad67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ad680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad684: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ad684u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad688: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ad688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1ad68c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD68Cu;
    {
        const bool branch_taken_0x1ad68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad68c) {
            ctx->pc = 0x1AD6A0u;
            goto label_1ad6a0;
        }
    }
    ctx->pc = 0x1AD694u;
    // 0x1ad694: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x1ad694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x1ad698: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ad698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ad69c: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x1ad69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_1ad6a0:
    // 0x1ad6a0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AD6A0u;
    SET_GPR_U32(ctx, 31, 0x1AD6A8u);
    ctx->pc = 0x1AD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6A0u;
    // 0x1ad6a4: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AD6A0u, 0x1AD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6A8u;
label_1ad6a8:
    // 0x1ad6a8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ad6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad6ac: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ad6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ad6b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad6b4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ad6b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad6b8: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ad6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ad6bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD6BCu;
    {
        const bool branch_taken_0x1ad6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad6bc) {
            ctx->pc = 0x1AD6D0u;
            goto label_1ad6d0;
        }
    }
    ctx->pc = 0x1AD6C4u;
    // 0x1ad6c4: 0x3c02bba3  lui         $v0, 0xBBA3
    ctx->pc = 0x1ad6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48035 << 16));
    // 0x1ad6c8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ad6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ad6cc: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x1ad6ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_1ad6d0:
    // 0x1ad6d0: 0x8e83132c  lw          $v1, 0x132C($s4)
    ctx->pc = 0x1ad6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ad6d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad6d8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD6D8u;
    {
        const bool branch_taken_0x1ad6d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6d8) {
            ctx->pc = 0x1AD6E8u;
            goto label_1ad6e8;
        }
    }
    ctx->pc = 0x1AD6E0u;
    // 0x1ad6e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1AD6E0u;
    {
        const bool branch_taken_0x1ad6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6E0u;
        // 0x1ad6e4: 0x4618bdc0  add.s       $f23, $f23, $f24 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6e0) {
            ctx->pc = 0x1AD718u;
            goto label_1ad718;
        }
    }
    ctx->pc = 0x1AD6E8u;
label_1ad6e8:
    // 0x1ad6e8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD6E8u;
    {
        const bool branch_taken_0x1ad6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6E8u;
        // 0x1ad6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6e8) {
            ctx->pc = 0x1AD6F8u;
            goto label_1ad6f8;
        }
    }
    ctx->pc = 0x1AD6F0u;
    // 0x1ad6f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AD6F0u;
    {
        const bool branch_taken_0x1ad6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6F0u;
        // 0x1ad6f4: 0x4618a500  add.s       $f20, $f20, $f24 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6f0) {
            ctx->pc = 0x1AD718u;
            goto label_1ad718;
        }
    }
    ctx->pc = 0x1AD6F8u;
label_1ad6f8:
    // 0x1ad6f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD6F8u;
    {
        const bool branch_taken_0x1ad6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6f8) {
            ctx->pc = 0x1AD708u;
            goto label_1ad708;
        }
    }
    ctx->pc = 0x1AD700u;
    // 0x1ad700: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD700u;
    {
        const bool branch_taken_0x1ad700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD700u;
        // 0x1ad704: 0x4618ad40  add.s       $f21, $f21, $f24 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad700) {
            ctx->pc = 0x1AD718u;
            goto label_1ad718;
        }
    }
    ctx->pc = 0x1AD708u;
label_1ad708:
    // 0x1ad708: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ad708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad70c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD70Cu;
    {
        const bool branch_taken_0x1ad70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AD710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD70Cu;
        // 0x1ad710: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad70c) {
            ctx->pc = 0x1AD71Cu;
            goto label_1ad71c;
        }
    }
    ctx->pc = 0x1AD714u;
    // 0x1ad714: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x1ad714u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_1ad718:
    // 0x1ad718: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ad718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1ad71c:
    // 0x1ad71c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ad71cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad720: 0x0  nop
    ctx->pc = 0x1ad720u;
    // NOP
    // 0x1ad724: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1ad724u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad728: 0x0  nop
    ctx->pc = 0x1ad728u;
    // NOP
    // 0x1ad72c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD72Cu;
    {
        const bool branch_taken_0x1ad72c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AD730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD72Cu;
        // 0x1ad730: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad72c) {
            ctx->pc = 0x1AD738u;
            goto label_1ad738;
        }
    }
    ctx->pc = 0x1AD734u;
    // 0x1ad734: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ad734u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1ad738:
    // 0x1ad738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ad738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad73c: 0x0  nop
    ctx->pc = 0x1ad73cu;
    // NOP
    // 0x1ad740: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1ad740u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad744: 0x0  nop
    ctx->pc = 0x1ad744u;
    // NOP
    // 0x1ad748: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD748u;
    {
        const bool branch_taken_0x1ad748 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad748) {
            ctx->pc = 0x1AD754u;
            goto label_1ad754;
        }
    }
    ctx->pc = 0x1AD750u;
    // 0x1ad750: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1ad750u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_1ad754:
    // 0x1ad754: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ad754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ad758: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ad758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad75c: 0x0  nop
    ctx->pc = 0x1ad75cu;
    // NOP
    // 0x1ad760: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1ad760u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad764: 0x0  nop
    ctx->pc = 0x1ad764u;
    // NOP
    // 0x1ad768: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD768u;
    {
        const bool branch_taken_0x1ad768 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AD76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD768u;
        // 0x1ad76c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad768) {
            ctx->pc = 0x1AD774u;
            goto label_1ad774;
        }
    }
    ctx->pc = 0x1AD770u;
    // 0x1ad770: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1ad770u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_1ad774:
    // 0x1ad774: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ad774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad778: 0x0  nop
    ctx->pc = 0x1ad778u;
    // NOP
    // 0x1ad77c: 0x4600b836  c.le.s      $f23, $f0
    ctx->pc = 0x1ad77cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad780: 0x0  nop
    ctx->pc = 0x1ad780u;
    // NOP
    // 0x1ad784: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD784u;
    {
        const bool branch_taken_0x1ad784 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad784) {
            ctx->pc = 0x1AD790u;
            goto label_1ad790;
        }
    }
    ctx->pc = 0x1AD78Cu;
    // 0x1ad78c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x1ad78cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
label_1ad790:
    // 0x1ad790: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ad790u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad794: 0x0  nop
    ctx->pc = 0x1ad794u;
    // NOP
    // 0x1ad798: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ad798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad79c: 0x0  nop
    ctx->pc = 0x1ad79cu;
    // NOP
    // 0x1ad7a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD7A0u;
    {
        const bool branch_taken_0x1ad7a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad7a0) {
            ctx->pc = 0x1AD7ACu;
            goto label_1ad7ac;
        }
    }
    ctx->pc = 0x1AD7A8u;
    // 0x1ad7a8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ad7a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1ad7ac:
    // 0x1ad7ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ad7acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad7b0: 0x0  nop
    ctx->pc = 0x1ad7b0u;
    // NOP
    // 0x1ad7b4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1ad7b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad7b8: 0x0  nop
    ctx->pc = 0x1ad7b8u;
    // NOP
    // 0x1ad7bc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD7BCu;
    {
        const bool branch_taken_0x1ad7bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad7bc) {
            ctx->pc = 0x1AD7C8u;
            goto label_1ad7c8;
        }
    }
    ctx->pc = 0x1AD7C4u;
    // 0x1ad7c4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1ad7c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_1ad7c8:
    // 0x1ad7c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ad7c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad7cc: 0x0  nop
    ctx->pc = 0x1ad7ccu;
    // NOP
    // 0x1ad7d0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1ad7d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad7d4: 0x0  nop
    ctx->pc = 0x1ad7d4u;
    // NOP
    // 0x1ad7d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD7D8u;
    {
        const bool branch_taken_0x1ad7d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad7d8) {
            ctx->pc = 0x1AD7E4u;
            goto label_1ad7e4;
        }
    }
    ctx->pc = 0x1AD7E0u;
    // 0x1ad7e0: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1ad7e0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_1ad7e4:
    // 0x1ad7e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ad7e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ad7e8: 0x0  nop
    ctx->pc = 0x1ad7e8u;
    // NOP
    // 0x1ad7ec: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x1ad7ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad7f0: 0x0  nop
    ctx->pc = 0x1ad7f0u;
    // NOP
    // 0x1ad7f4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD7F4u;
    {
        const bool branch_taken_0x1ad7f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad7f4) {
            ctx->pc = 0x1AD800u;
            goto label_1ad800;
        }
    }
    ctx->pc = 0x1AD7FCu;
    // 0x1ad7fc: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x1ad7fcu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
label_1ad800:
    // 0x1ad800: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x1ad800u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1ad804: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1ad804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ad808: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x1ad808u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1ad80c: 0xe6560000  swc1        $f22, 0x0($s2)
    ctx->pc = 0x1ad80cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1ad810: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x1AD810u;
    SET_GPR_U32(ctx, 31, 0x1AD818u);
    ctx->pc = 0x1AD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD810u;
    // 0x1ad814: 0xe6770000  swc1        $f23, 0x0($s3) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x1AD810u, 0x1AD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD818u;
label_1ad818:
    // 0x1ad818: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ad818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad81c:
    // 0x1ad81c: 0x8e83132c  lw          $v1, 0x132C($s4)
    ctx->pc = 0x1ad81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ad820: 0x10700002  beq         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD820u;
    {
        const bool branch_taken_0x1ad820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x1AD824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD820u;
        // 0x1ad824: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad820) {
            ctx->pc = 0x1AD82Cu;
            goto label_1ad82c;
        }
    }
    ctx->pc = 0x1AD828u;
    // 0x1ad828: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ad828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad82c:
    // 0x1ad82c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ad82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad830: 0x1203002e  beq         $s0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AD830u;
    {
        const bool branch_taken_0x1ad830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD830u;
        // 0x1ad834: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad830) {
            ctx->pc = 0x1AD8ECu;
            goto label_1ad8ec;
        }
    }
    ctx->pc = 0x1AD838u;
    // 0x1ad838: 0x12030020  beq         $s0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AD838u;
    {
        const bool branch_taken_0x1ad838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ad838) {
            ctx->pc = 0x1AD8BCu;
            goto label_1ad8bc;
        }
    }
    ctx->pc = 0x1AD840u;
    // 0x1ad840: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ad840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad844: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AD844u;
    {
        const bool branch_taken_0x1ad844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ad844) {
            ctx->pc = 0x1AD88Cu;
            goto label_1ad88c;
        }
    }
    ctx->pc = 0x1AD84Cu;
    // 0x1ad84c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD84Cu;
    {
        const bool branch_taken_0x1ad84c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad84c) {
            ctx->pc = 0x1AD85Cu;
            goto label_1ad85c;
        }
    }
    ctx->pc = 0x1AD854u;
    // 0x1ad854: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1AD854u;
    {
        const bool branch_taken_0x1ad854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad854) {
            ctx->pc = 0x1AD914u;
            goto label_1ad914;
        }
    }
    ctx->pc = 0x1AD85Cu;
label_1ad85c:
    // 0x1ad85c: 0x0  nop
    ctx->pc = 0x1ad85cu;
    // NOP
    // 0x1ad860: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD860u;
    SET_GPR_U32(ctx, 31, 0x1AD868u);
    ctx->pc = 0x1AD864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD860u;
    // 0x1ad864: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD860u, 0x1AD868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD868u;
label_1ad868:
    // 0x1ad868: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad868u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad86c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ad86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad870: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad874: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ad874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ad878: 0x24e747a8  addiu       $a3, $a3, 0x47A8
    ctx->pc = 0x1ad878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18344));
    // 0x1ad87c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD87Cu;
    SET_GPR_U32(ctx, 31, 0x1AD884u);
    ctx->pc = 0x1AD880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD87Cu;
    // 0x1ad880: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD87Cu, 0x1AD884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD884u;
label_1ad884:
    // 0x1ad884: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1AD884u;
    {
        const bool branch_taken_0x1ad884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad884) {
            ctx->pc = 0x1AD914u;
            goto label_1ad914;
        }
    }
    ctx->pc = 0x1AD88Cu;
label_1ad88c:
    // 0x1ad88c: 0x0  nop
    ctx->pc = 0x1ad88cu;
    // NOP
    // 0x1ad890: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD890u;
    SET_GPR_U32(ctx, 31, 0x1AD898u);
    ctx->pc = 0x1AD894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD890u;
    // 0x1ad894: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD890u, 0x1AD898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD898u;
label_1ad898:
    // 0x1ad898: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad898u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad89c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ad89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad8a0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad8a4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ad8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ad8a8: 0x24e747b0  addiu       $a3, $a3, 0x47B0
    ctx->pc = 0x1ad8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18352));
    // 0x1ad8ac: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD8ACu;
    SET_GPR_U32(ctx, 31, 0x1AD8B4u);
    ctx->pc = 0x1AD8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD8ACu;
    // 0x1ad8b0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD8ACu, 0x1AD8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8B4u;
label_1ad8b4:
    // 0x1ad8b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1AD8B4u;
    {
        const bool branch_taken_0x1ad8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad8b4) {
            ctx->pc = 0x1AD914u;
            goto label_1ad914;
        }
    }
    ctx->pc = 0x1AD8BCu;
label_1ad8bc:
    // 0x1ad8bc: 0x0  nop
    ctx->pc = 0x1ad8bcu;
    // NOP
    // 0x1ad8c0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD8C0u;
    SET_GPR_U32(ctx, 31, 0x1AD8C8u);
    ctx->pc = 0x1AD8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD8C0u;
    // 0x1ad8c4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD8C0u, 0x1AD8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8C8u;
label_1ad8c8:
    // 0x1ad8c8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad8cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ad8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad8d0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad8d4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1ad8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ad8d8: 0x24e747b8  addiu       $a3, $a3, 0x47B8
    ctx->pc = 0x1ad8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18360));
    // 0x1ad8dc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD8DCu;
    SET_GPR_U32(ctx, 31, 0x1AD8E4u);
    ctx->pc = 0x1AD8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD8DCu;
    // 0x1ad8e0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD8DCu, 0x1AD8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8E4u;
label_1ad8e4:
    // 0x1ad8e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1AD8E4u;
    {
        const bool branch_taken_0x1ad8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad8e4) {
            ctx->pc = 0x1AD914u;
            goto label_1ad914;
        }
    }
    ctx->pc = 0x1AD8ECu;
label_1ad8ec:
    // 0x1ad8ec: 0x0  nop
    ctx->pc = 0x1ad8ecu;
    // NOP
    // 0x1ad8f0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD8F0u;
    SET_GPR_U32(ctx, 31, 0x1AD8F8u);
    ctx->pc = 0x1AD8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD8F0u;
    // 0x1ad8f4: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD8F0u, 0x1AD8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8F8u;
label_1ad8f8:
    // 0x1ad8f8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad8fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ad8fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad900: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad904: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1ad904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1ad908: 0x24e747c0  addiu       $a3, $a3, 0x47C0
    ctx->pc = 0x1ad908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18368));
    // 0x1ad90c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD90Cu;
    SET_GPR_U32(ctx, 31, 0x1AD914u);
    ctx->pc = 0x1AD910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD90Cu;
    // 0x1ad910: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD90Cu, 0x1AD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD914u;
label_1ad914:
    // 0x1ad914: 0x0  nop
    ctx->pc = 0x1ad914u;
    // NOP
    // 0x1ad918: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ad918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ad91c: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x1ad91cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ad920: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1AD920u;
    {
        const bool branch_taken_0x1ad920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad920) {
            ctx->pc = 0x1AD81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad81c;
        }
    }
    ctx->pc = 0x1AD928u;
    // 0x1ad928: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ad928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ad92c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1ad92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1ad930: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1ad930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ad934: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1ad934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1ad938: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ad938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ad93c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ad93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ad940: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ad940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ad944: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ad944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ad948: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1ad948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ad94c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ad94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ad950: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ad950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad954: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD954u;
        // 0x1ad958: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD95Cu;
    // 0x1ad95c: 0x0  nop
    ctx->pc = 0x1ad95cu;
    // NOP
    ctx->pc = 0x1ad960u;
}
