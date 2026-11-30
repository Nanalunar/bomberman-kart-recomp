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

// Function: sub_001CF630
// Address: 0x1cf630 - 0x1cfd40
void sub_001CF630_0x1cf630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF630_0x1cf630");
#endif

    switch (ctx->pc) {
        case 0x1cf684u: goto label_1cf684;
        case 0x1cf694u: goto label_1cf694;
        case 0x1cf6a4u: goto label_1cf6a4;
        case 0x1cf6b0u: goto label_1cf6b0;
        case 0x1cf6b8u: goto label_1cf6b8;
        case 0x1cf6d0u: goto label_1cf6d0;
        case 0x1cf730u: goto label_1cf730;
        case 0x1cf744u: goto label_1cf744;
        case 0x1cf74cu: goto label_1cf74c;
        case 0x1cf760u: goto label_1cf760;
        case 0x1cf768u: goto label_1cf768;
        case 0x1cf774u: goto label_1cf774;
        case 0x1cf780u: goto label_1cf780;
        case 0x1cf78cu: goto label_1cf78c;
        case 0x1cf794u: goto label_1cf794;
        case 0x1cf7a4u: goto label_1cf7a4;
        case 0x1cf7acu: goto label_1cf7ac;
        case 0x1cf7c4u: goto label_1cf7c4;
        case 0x1cf7d0u: goto label_1cf7d0;
        case 0x1cf7d8u: goto label_1cf7d8;
        case 0x1cf7e0u: goto label_1cf7e0;
        case 0x1cf7ecu: goto label_1cf7ec;
        case 0x1cf7f4u: goto label_1cf7f4;
        case 0x1cf800u: goto label_1cf800;
        case 0x1cf820u: goto label_1cf820;
        case 0x1cf838u: goto label_1cf838;
        case 0x1cf844u: goto label_1cf844;
        case 0x1cf854u: goto label_1cf854;
        case 0x1cf86cu: goto label_1cf86c;
        case 0x1cf878u: goto label_1cf878;
        case 0x1cf88cu: goto label_1cf88c;
        case 0x1cf898u: goto label_1cf898;
        case 0x1cf8a4u: goto label_1cf8a4;
        case 0x1cf8acu: goto label_1cf8ac;
        case 0x1cf8d4u: goto label_1cf8d4;
        case 0x1cf904u: goto label_1cf904;
        case 0x1cf910u: goto label_1cf910;
        case 0x1cf930u: goto label_1cf930;
        case 0x1cf93cu: goto label_1cf93c;
        case 0x1cf944u: goto label_1cf944;
        case 0x1cf958u: goto label_1cf958;
        case 0x1cf964u: goto label_1cf964;
        case 0x1cf970u: goto label_1cf970;
        case 0x1cf980u: goto label_1cf980;
        case 0x1cf990u: goto label_1cf990;
        case 0x1cf998u: goto label_1cf998;
        case 0x1cf9b8u: goto label_1cf9b8;
        case 0x1cf9f0u: goto label_1cf9f0;
        case 0x1cfa0cu: goto label_1cfa0c;
        case 0x1cfa2cu: goto label_1cfa2c;
        case 0x1cfa58u: goto label_1cfa58;
        case 0x1cfa74u: goto label_1cfa74;
        case 0x1cfaa4u: goto label_1cfaa4;
        case 0x1cfad4u: goto label_1cfad4;
        case 0x1cfae4u: goto label_1cfae4;
        case 0x1cfafcu: goto label_1cfafc;
        case 0x1cfb1cu: goto label_1cfb1c;
        case 0x1cfb24u: goto label_1cfb24;
        case 0x1cfb5cu: goto label_1cfb5c;
        case 0x1cfb70u: goto label_1cfb70;
        case 0x1cfba4u: goto label_1cfba4;
        case 0x1cfbb8u: goto label_1cfbb8;
        case 0x1cfbc0u: goto label_1cfbc0;
        case 0x1cfbc8u: goto label_1cfbc8;
        case 0x1cfbd4u: goto label_1cfbd4;
        case 0x1cfbdcu: goto label_1cfbdc;
        case 0x1cfbecu: goto label_1cfbec;
        case 0x1cfbf4u: goto label_1cfbf4;
        case 0x1cfc0cu: goto label_1cfc0c;
        case 0x1cfc14u: goto label_1cfc14;
        case 0x1cfc1cu: goto label_1cfc1c;
        case 0x1cfc28u: goto label_1cfc28;
        case 0x1cfc30u: goto label_1cfc30;
        case 0x1cfc3cu: goto label_1cfc3c;
        case 0x1cfc58u: goto label_1cfc58;
        case 0x1cfc70u: goto label_1cfc70;
        case 0x1cfc7cu: goto label_1cfc7c;
        case 0x1cfc8cu: goto label_1cfc8c;
        case 0x1cfca4u: goto label_1cfca4;
        case 0x1cfcb0u: goto label_1cfcb0;
        case 0x1cfcc4u: goto label_1cfcc4;
        case 0x1cfcd0u: goto label_1cfcd0;
        case 0x1cfcd8u: goto label_1cfcd8;
        case 0x1cfd00u: goto label_1cfd00;
        case 0x1cfd08u: goto label_1cfd08;
        default: break;
    }

    ctx->pc = 0x1cf630u;

    // 0x1cf630: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1cf630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1cf634: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cf634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cf638: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x1cf638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cf63c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1cf63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1cf640: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1cf640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1cf644: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1cf644u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf648: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1cf648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1cf64c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1cf64cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf650: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1cf650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1cf654: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cf654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cf658: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1cf658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1cf65c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cf65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cf660: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cf660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cf664: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1cf664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cf668: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cf668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf66c: 0xdf8284d8  ld          $v0, -0x7B28($gp)
    ctx->pc = 0x1cf66cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935768)));
    // 0x1cf670: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1cf670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cf674: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x1cf674u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x1cf678: 0xdf8284e0  ld          $v0, -0x7B20($gp)
    ctx->pc = 0x1cf678u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935776)));
    // 0x1cf67c: 0xc049248  jal         func_124920
    ctx->pc = 0x1CF67Cu;
    SET_GPR_U32(ctx, 31, 0x1CF684u);
    ctx->pc = 0x1CF680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF67Cu;
    // 0x1cf680: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CF67Cu, 0x1CF684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF684u;
label_1cf684:
    // 0x1cf684: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CF684u;
    {
        const bool branch_taken_0x1cf684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF684u;
        // 0x1cf688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf684) {
            ctx->pc = 0x1CF6C4u;
            goto label_1cf6c4;
        }
    }
    ctx->pc = 0x1CF68Cu;
    // 0x1cf68c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF68Cu;
    SET_GPR_U32(ctx, 31, 0x1CF694u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF68Cu, 0x1CF694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF694u;
label_1cf694:
    // 0x1cf694: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf694u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf698: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CF698u;
    {
        const bool branch_taken_0x1cf698 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf698) {
            ctx->pc = 0x1CF6C4u;
            goto label_1cf6c4;
        }
    }
    ctx->pc = 0x1CF6A0u;
    // 0x1cf6a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cf6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cf6a4:
    // 0x1cf6a4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1cf6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cf6a8: 0xc04e0a8  jal         func_1382A0
    ctx->pc = 0x1CF6A8u;
    SET_GPR_U32(ctx, 31, 0x1CF6B0u);
    ctx->pc = 0x1CF6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF6A8u;
    // 0x1cf6ac: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382A0u, 0x1CF6A8u, 0x1CF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6B0u;
label_1cf6b0:
    // 0x1cf6b0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF6B0u;
    SET_GPR_U32(ctx, 31, 0x1CF6B8u);
    ctx->pc = 0x1CF6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF6B0u;
    // 0x1cf6b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF6B0u, 0x1CF6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6B8u;
label_1cf6b8:
    // 0x1cf6b8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cf6b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf6bc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CF6BCu;
    {
        const bool branch_taken_0x1cf6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF6BCu;
        // 0x1cf6c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf6bc) {
            ctx->pc = 0x1CF6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf6a4;
        }
    }
    ctx->pc = 0x1CF6C4u;
label_1cf6c4:
    // 0x1cf6c4: 0x0  nop
    ctx->pc = 0x1cf6c4u;
    // NOP
    // 0x1cf6c8: 0xc049248  jal         func_124920
    ctx->pc = 0x1CF6C8u;
    SET_GPR_U32(ctx, 31, 0x1CF6D0u);
    ctx->pc = 0x1CF6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF6C8u;
    // 0x1cf6cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CF6C8u, 0x1CF6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF6D0u;
label_1cf6d0:
    // 0x1cf6d0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CF6D0u;
    {
        const bool branch_taken_0x1cf6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6d0) {
            ctx->pc = 0x1CF700u;
            goto label_1cf700;
        }
    }
    ctx->pc = 0x1CF6D8u;
    // 0x1cf6d8: 0x92021421  lbu         $v0, 0x1421($s0)
    ctx->pc = 0x1cf6d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5153)));
    // 0x1cf6dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF6DCu;
    {
        const bool branch_taken_0x1cf6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf6dc) {
            ctx->pc = 0x1CF700u;
            goto label_1cf700;
        }
    }
    ctx->pc = 0x1CF6E4u;
    // 0x1cf6e4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cf6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cf6e8: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1cf6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1cf6ec: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1cf6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1cf6f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf6f4: 0x0  nop
    ctx->pc = 0x1cf6f4u;
    // NOP
    // 0x1cf6f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf6f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cf6fc: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1cf6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1cf700:
    // 0x1cf700: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1cf700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cf704: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cf704u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cf708: 0x0  nop
    ctx->pc = 0x1cf708u;
    // NOP
    // 0x1cf70c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cf70cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cf710: 0x0  nop
    ctx->pc = 0x1cf710u;
    // NOP
    // 0x1cf714: 0x4500006d  bc1f        . + 4 + (0x6D << 2)
    ctx->pc = 0x1CF714u;
    {
        const bool branch_taken_0x1cf714 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf714) {
            ctx->pc = 0x1CF8CCu;
            goto label_1cf8cc;
        }
    }
    ctx->pc = 0x1CF71Cu;
    // 0x1cf71c: 0x92021420  lbu         $v0, 0x1420($s0)
    ctx->pc = 0x1cf71cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5152)));
    // 0x1cf720: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1CF720u;
    {
        const bool branch_taken_0x1cf720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF720u;
        // 0x1cf724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf720) {
            ctx->pc = 0x1CF8C4u;
            goto label_1cf8c4;
        }
    }
    ctx->pc = 0x1CF728u;
    // 0x1cf728: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF728u;
    SET_GPR_U32(ctx, 31, 0x1CF730u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF728u, 0x1CF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF730u;
label_1cf730:
    // 0x1cf730: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf734: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF734u;
    {
        const bool branch_taken_0x1cf734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf734) {
            ctx->pc = 0x1CF744u;
            goto label_1cf744;
        }
    }
    ctx->pc = 0x1CF73Cu;
    // 0x1cf73c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1CF73Cu;
    {
        const bool branch_taken_0x1cf73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF73Cu;
        // 0x1cf740: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf73c) {
            ctx->pc = 0x1CF7D8u;
            goto label_1cf7d8;
        }
    }
    ctx->pc = 0x1CF744u;
label_1cf744:
    // 0x1cf744: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CF744u;
    SET_GPR_U32(ctx, 31, 0x1CF74Cu);
    ctx->pc = 0x1CF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF744u;
    // 0x1cf748: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CF744u, 0x1CF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF74Cu;
label_1cf74c:
    // 0x1cf74c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CF74Cu;
    {
        const bool branch_taken_0x1cf74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf74c) {
            ctx->pc = 0x1CF768u;
            goto label_1cf768;
        }
    }
    ctx->pc = 0x1CF754u;
    // 0x1cf754: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cf754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cf758: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CF758u;
    SET_GPR_U32(ctx, 31, 0x1CF760u);
    ctx->pc = 0x1CF75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF758u;
    // 0x1cf75c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CF758u, 0x1CF760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF760u;
label_1cf760:
    // 0x1cf760: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF760u;
    {
        const bool branch_taken_0x1cf760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF760u;
        // 0x1cf764: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf760) {
            ctx->pc = 0x1CF778u;
            goto label_1cf778;
        }
    }
    ctx->pc = 0x1CF768u;
label_1cf768:
    // 0x1cf768: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cf768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cf76c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CF76Cu;
    SET_GPR_U32(ctx, 31, 0x1CF774u);
    ctx->pc = 0x1CF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF76Cu;
    // 0x1cf770: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CF76Cu, 0x1CF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF774u;
label_1cf774:
    // 0x1cf774: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cf774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf778:
    // 0x1cf778: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF778u;
    SET_GPR_U32(ctx, 31, 0x1CF780u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF778u, 0x1CF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF780u;
label_1cf780:
    // 0x1cf780: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf780u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf784: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CF784u;
    {
        const bool branch_taken_0x1cf784 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf784) {
            ctx->pc = 0x1CF7B8u;
            goto label_1cf7b8;
        }
    }
    ctx->pc = 0x1CF78Cu;
label_1cf78c:
    // 0x1cf78c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CF78Cu;
    SET_GPR_U32(ctx, 31, 0x1CF794u);
    ctx->pc = 0x1CF790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF78Cu;
    // 0x1cf790: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CF78Cu, 0x1CF794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF794u;
label_1cf794:
    // 0x1cf794: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x1cf794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cf798: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1cf798u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf79c: 0xc064880  jal         func_192200
    ctx->pc = 0x1CF79Cu;
    SET_GPR_U32(ctx, 31, 0x1CF7A4u);
    ctx->pc = 0x1CF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF79Cu;
    // 0x1cf7a0: 0x26051422  addiu       $a1, $s0, 0x1422 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1CF79Cu, 0x1CF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7A4u;
label_1cf7a4:
    // 0x1cf7a4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF7A4u;
    SET_GPR_U32(ctx, 31, 0x1CF7ACu);
    ctx->pc = 0x1CF7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7A4u;
    // 0x1cf7a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF7A4u, 0x1CF7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7ACu;
label_1cf7ac:
    // 0x1cf7ac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cf7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf7b0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CF7B0u;
    {
        const bool branch_taken_0x1cf7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7b0) {
            ctx->pc = 0x1CF78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf78c;
        }
    }
    ctx->pc = 0x1CF7B8u;
label_1cf7b8:
    // 0x1cf7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf7bc: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1CF7BCu;
    SET_GPR_U32(ctx, 31, 0x1CF7C4u);
    ctx->pc = 0x1CF7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7BCu;
    // 0x1cf7c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1CF7BCu, 0x1CF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7C4u;
label_1cf7c4:
    // 0x1cf7c4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1cf7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cf7c8: 0xc049224  jal         func_124890
    ctx->pc = 0x1CF7C8u;
    SET_GPR_U32(ctx, 31, 0x1CF7D0u);
    ctx->pc = 0x1CF7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7C8u;
    // 0x1cf7cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CF7C8u, 0x1CF7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7D0u;
label_1cf7d0:
    // 0x1cf7d0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1CF7D0u;
    {
        const bool branch_taken_0x1cf7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7d0) {
            ctx->pc = 0x1CF8B8u;
            goto label_1cf8b8;
        }
    }
    ctx->pc = 0x1CF7D8u;
label_1cf7d8:
    // 0x1cf7d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF7D8u;
    SET_GPR_U32(ctx, 31, 0x1CF7E0u);
    ctx->pc = 0x1CF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7D8u;
    // 0x1cf7dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF7D8u, 0x1CF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7E0u;
label_1cf7e0:
    // 0x1cf7e0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf7e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf7e4: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CF7E4u;
    {
        const bool branch_taken_0x1cf7e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7e4) {
            ctx->pc = 0x1CF82Cu;
            goto label_1cf82c;
        }
    }
    ctx->pc = 0x1CF7ECu;
label_1cf7ec:
    // 0x1cf7ec: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CF7ECu;
    SET_GPR_U32(ctx, 31, 0x1CF7F4u);
    ctx->pc = 0x1CF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7ECu;
    // 0x1cf7f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CF7ECu, 0x1CF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7F4u;
label_1cf7f4:
    // 0x1cf7f4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cf7f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1cf7f8: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CF7F8u;
    SET_GPR_U32(ctx, 31, 0x1CF800u);
    ctx->pc = 0x1CF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF7F8u;
    // 0x1cf7fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CF7F8u, 0x1CF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF800u;
label_1cf800:
    // 0x1cf800: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1cf800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cf804: 0x0  nop
    ctx->pc = 0x1cf804u;
    // NOP
    // 0x1cf808: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CF808u;
    {
        const bool branch_taken_0x1cf808 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf808) {
            ctx->pc = 0x1CF814u;
            goto label_1cf814;
        }
    }
    ctx->pc = 0x1CF810u;
    // 0x1cf810: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1cf810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1cf814:
    // 0x1cf814: 0x0  nop
    ctx->pc = 0x1cf814u;
    // NOP
    // 0x1cf818: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF818u;
    SET_GPR_U32(ctx, 31, 0x1CF820u);
    ctx->pc = 0x1CF81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF818u;
    // 0x1cf81c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF818u, 0x1CF820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF820u;
label_1cf820:
    // 0x1cf820: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cf820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf824: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1CF824u;
    {
        const bool branch_taken_0x1cf824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf824) {
            ctx->pc = 0x1CF7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf7ec;
        }
    }
    ctx->pc = 0x1CF82Cu;
label_1cf82c:
    // 0x1cf82c: 0x0  nop
    ctx->pc = 0x1cf82cu;
    // NOP
    // 0x1cf830: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF830u;
    SET_GPR_U32(ctx, 31, 0x1CF838u);
    ctx->pc = 0x1CF834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF830u;
    // 0x1cf834: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF830u, 0x1CF838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF838u;
label_1cf838:
    // 0x1cf838: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf83c: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CF83Cu;
    {
        const bool branch_taken_0x1cf83c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf83c) {
            ctx->pc = 0x1CF8B8u;
            goto label_1cf8b8;
        }
    }
    ctx->pc = 0x1CF844u;
label_1cf844:
    // 0x1cf844: 0x16510005  bne         $s2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF844u;
    {
        const bool branch_taken_0x1cf844 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x1CF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF844u;
        // 0x1cf848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf844) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF84Cu;
    // 0x1cf84c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CF84Cu;
    SET_GPR_U32(ctx, 31, 0x1CF854u);
    ctx->pc = 0x1CF850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF84Cu;
    // 0x1cf850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CF84Cu, 0x1CF854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF854u;
label_1cf854:
    // 0x1cf854: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF854u;
    {
        const bool branch_taken_0x1cf854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf854) {
            ctx->pc = 0x1CF86Cu;
            goto label_1cf86c;
        }
    }
    ctx->pc = 0x1CF85Cu;
label_1cf85c:
    // 0x1cf85c: 0x0  nop
    ctx->pc = 0x1cf85cu;
    // NOP
    // 0x1cf860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cf860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf864: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CF864u;
    SET_GPR_U32(ctx, 31, 0x1CF86Cu);
    ctx->pc = 0x1CF868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF864u;
    // 0x1cf868: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CF864u, 0x1CF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF86Cu;
label_1cf86c:
    // 0x1cf86c: 0x0  nop
    ctx->pc = 0x1cf86cu;
    // NOP
    // 0x1cf870: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CF870u;
    SET_GPR_U32(ctx, 31, 0x1CF878u);
    ctx->pc = 0x1CF874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF870u;
    // 0x1cf874: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CF870u, 0x1CF878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF878u;
label_1cf878:
    // 0x1cf878: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1cf878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1cf87c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1cf87cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf880: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cf880u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cf884: 0xc064880  jal         func_192200
    ctx->pc = 0x1CF884u;
    SET_GPR_U32(ctx, 31, 0x1CF88Cu);
    ctx->pc = 0x1CF888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF884u;
    // 0x1cf888: 0x26051422  addiu       $a1, $s0, 0x1422 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1CF884u, 0x1CF88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF88Cu;
label_1cf88c:
    // 0x1cf88c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cf88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf890: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1CF890u;
    SET_GPR_U32(ctx, 31, 0x1CF898u);
    ctx->pc = 0x1CF894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF890u;
    // 0x1cf894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1CF890u, 0x1CF898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF898u;
label_1cf898:
    // 0x1cf898: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1cf898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf89c: 0xc049224  jal         func_124890
    ctx->pc = 0x1CF89Cu;
    SET_GPR_U32(ctx, 31, 0x1CF8A4u);
    ctx->pc = 0x1CF8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF89Cu;
    // 0x1cf8a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CF89Cu, 0x1CF8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF8A4u;
label_1cf8a4:
    // 0x1cf8a4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF8A4u;
    SET_GPR_U32(ctx, 31, 0x1CF8ACu);
    ctx->pc = 0x1CF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF8A4u;
    // 0x1cf8a8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF8A4u, 0x1CF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF8ACu;
label_1cf8ac:
    // 0x1cf8ac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cf8acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf8b0: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1CF8B0u;
    {
        const bool branch_taken_0x1cf8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf8b0) {
            ctx->pc = 0x1CF844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf844;
        }
    }
    ctx->pc = 0x1CF8B8u;
label_1cf8b8:
    // 0x1cf8b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf8bc: 0xa2021422  sb          $v0, 0x1422($s0)
    ctx->pc = 0x1cf8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5154), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cf8c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf8c4:
    // 0x1cf8c4: 0xa2021420  sb          $v0, 0x1420($s0)
    ctx->pc = 0x1cf8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5152), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cf8c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1cf8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1cf8cc:
    // 0x1cf8cc: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CF8CCu;
    SET_GPR_U32(ctx, 31, 0x1CF8D4u);
    ctx->pc = 0x1CF8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF8CCu;
    // 0x1cf8d0: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CF8CCu, 0x1CF8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF8D4u;
label_1cf8d4:
    // 0x1cf8d4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cf8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cf8d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cf8d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf8dc: 0x0  nop
    ctx->pc = 0x1cf8dcu;
    // NOP
    // 0x1cf8e0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1cf8e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cf8e4: 0x0  nop
    ctx->pc = 0x1cf8e4u;
    // NOP
    // 0x1cf8e8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF8E8u;
    {
        const bool branch_taken_0x1cf8e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf8e8) {
            ctx->pc = 0x1CF910u;
            goto label_1cf910;
        }
    }
    ctx->pc = 0x1CF8F0u;
    // 0x1cf8f0: 0x92021422  lbu         $v0, 0x1422($s0)
    ctx->pc = 0x1cf8f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5154)));
    // 0x1cf8f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF8F4u;
    {
        const bool branch_taken_0x1cf8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF8F4u;
        // 0x1cf8f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf8f4) {
            ctx->pc = 0x1CF908u;
            goto label_1cf908;
        }
    }
    ctx->pc = 0x1CF8FCu;
    // 0x1cf8fc: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CF8FCu;
    SET_GPR_U32(ctx, 31, 0x1CF904u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CF8FCu, 0x1CF904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF904u;
label_1cf904:
    // 0x1cf904: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cf904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf908:
    // 0x1cf908: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x1CF908u;
    {
        const bool branch_taken_0x1cf908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF908u;
        // 0x1cf90c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf908) {
            ctx->pc = 0x1CFD10u;
            goto label_1cfd10;
        }
    }
    ctx->pc = 0x1CF910u;
label_1cf910:
    // 0x1cf910: 0x92021421  lbu         $v0, 0x1421($s0)
    ctx->pc = 0x1cf910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5153)));
    // 0x1cf914: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF914u;
    {
        const bool branch_taken_0x1cf914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF914u;
        // 0x1cf918: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf914) {
            ctx->pc = 0x1CF93Cu;
            goto label_1cf93c;
        }
    }
    ctx->pc = 0x1CF91Cu;
    // 0x1cf91c: 0x92021422  lbu         $v0, 0x1422($s0)
    ctx->pc = 0x1cf91cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5154)));
    // 0x1cf920: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF920u;
    {
        const bool branch_taken_0x1cf920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF920u;
        // 0x1cf924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf920) {
            ctx->pc = 0x1CF934u;
            goto label_1cf934;
        }
    }
    ctx->pc = 0x1CF928u;
    // 0x1cf928: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CF928u;
    SET_GPR_U32(ctx, 31, 0x1CF930u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CF928u, 0x1CF930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF930u;
label_1cf930:
    // 0x1cf930: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cf930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf934:
    // 0x1cf934: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x1CF934u;
    {
        const bool branch_taken_0x1cf934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf934) {
            ctx->pc = 0x1CFD0Cu;
            goto label_1cfd0c;
        }
    }
    ctx->pc = 0x1CF93Cu;
label_1cf93c:
    // 0x1cf93c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1CF93Cu;
    {
        const bool branch_taken_0x1cf93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF93Cu;
        // 0x1cf940: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf93c) {
            ctx->pc = 0x1CF9D8u;
            goto label_1cf9d8;
        }
    }
    ctx->pc = 0x1CF944u;
label_1cf944:
    // 0x1cf944: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cf944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf948: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1cf948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1cf94c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1cf94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1cf950: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF950u;
    SET_GPR_U32(ctx, 31, 0x1CF958u);
    ctx->pc = 0x1CF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF950u;
    // 0x1cf954: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF950u, 0x1CF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF958u;
label_1cf958:
    // 0x1cf958: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf958u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf95c: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CF95Cu;
    {
        const bool branch_taken_0x1cf95c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf95c) {
            ctx->pc = 0x1CF9C4u;
            goto label_1cf9c4;
        }
    }
    ctx->pc = 0x1CF964u;
label_1cf964:
    // 0x1cf964: 0x0  nop
    ctx->pc = 0x1cf964u;
    // NOP
    // 0x1cf968: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CF968u;
    SET_GPR_U32(ctx, 31, 0x1CF970u);
    ctx->pc = 0x1CF96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF968u;
    // 0x1cf96c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CF968u, 0x1CF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF970u;
label_1cf970:
    // 0x1cf970: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cf970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf974: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1cf974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1cf978: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CF978u;
    SET_GPR_U32(ctx, 31, 0x1CF980u);
    ctx->pc = 0x1CF97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF978u;
    // 0x1cf97c: 0x8c441430  lw          $a0, 0x1430($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CF978u, 0x1CF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF980u;
label_1cf980:
    // 0x1cf980: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cf980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf984: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cf984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf988: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CF988u;
    SET_GPR_U32(ctx, 31, 0x1CF990u);
    ctx->pc = 0x1CF98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF988u;
    // 0x1cf98c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CF988u, 0x1CF990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF990u;
label_1cf990:
    // 0x1cf990: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CF990u;
    SET_GPR_U32(ctx, 31, 0x1CF998u);
    ctx->pc = 0x1CF994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF990u;
    // 0x1cf994: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CF990u, 0x1CF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF998u;
label_1cf998:
    // 0x1cf998: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1cf998u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cf99c: 0x0  nop
    ctx->pc = 0x1cf99cu;
    // NOP
    // 0x1cf9a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF9A0u;
    {
        const bool branch_taken_0x1cf9a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cf9a0) {
            ctx->pc = 0x1CF9B0u;
            goto label_1cf9b0;
        }
    }
    ctx->pc = 0x1CF9A8u;
    // 0x1cf9a8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cf9a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1cf9ac: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1cf9acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1cf9b0:
    // 0x1cf9b0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF9B0u;
    SET_GPR_U32(ctx, 31, 0x1CF9B8u);
    ctx->pc = 0x1CF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF9B0u;
    // 0x1cf9b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF9B0u, 0x1CF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF9B8u;
label_1cf9b8:
    // 0x1cf9b8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cf9b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf9bc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CF9BCu;
    {
        const bool branch_taken_0x1cf9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9bc) {
            ctx->pc = 0x1CF964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf964;
        }
    }
    ctx->pc = 0x1CF9C4u;
label_1cf9c4:
    // 0x1cf9c4: 0x0  nop
    ctx->pc = 0x1cf9c4u;
    // NOP
    // 0x1cf9c8: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1cf9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1cf9cc: 0xac531470  sw          $s3, 0x1470($v0)
    ctx->pc = 0x1cf9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5232), GPR_U32(ctx, 19));
    // 0x1cf9d0: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1cf9d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1cf9d4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1cf9d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1cf9d8:
    // 0x1cf9d8: 0x8e0215f0  lw          $v0, 0x15F0($s0)
    ctx->pc = 0x1cf9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5616)));
    // 0x1cf9dc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1cf9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf9e0: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1CF9E0u;
    {
        const bool branch_taken_0x1cf9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9E0u;
        // 0x1cf9e4: 0x3c02461c  lui         $v0, 0x461C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf9e0) {
            ctx->pc = 0x1CF944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf944;
        }
    }
    ctx->pc = 0x1CF9E8u;
    // 0x1cf9e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1CF9E8u;
    {
        const bool branch_taken_0x1cf9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9E8u;
        // 0x1cf9ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf9e8) {
            ctx->pc = 0x1CFA34u;
            goto label_1cfa34;
        }
    }
    ctx->pc = 0x1CF9F0u;
label_1cf9f0:
    // 0x1cf9f0: 0x90421674  lbu         $v0, 0x1674($v0)
    ctx->pc = 0x1cf9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5748)));
    // 0x1cf9f4: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x1cf9f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1cf9f8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CF9F8u;
    {
        const bool branch_taken_0x1cf9f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9F8u;
        // 0x1cf9fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf9f8) {
            ctx->pc = 0x1CFA14u;
            goto label_1cfa14;
        }
    }
    ctx->pc = 0x1CFA00u;
    // 0x1cfa00: 0x26051430  addiu       $a1, $s0, 0x1430
    ctx->pc = 0x1cfa00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5168));
    // 0x1cfa04: 0xc075478  jal         func_1D51E0
    ctx->pc = 0x1CFA04u;
    SET_GPR_U32(ctx, 31, 0x1CFA0Cu);
    ctx->pc = 0x1CFA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA04u;
    // 0x1cfa08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D51E0u, 0x1CFA04u, 0x1CFA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA0Cu;
label_1cfa0c:
    // 0x1cfa0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFA0Cu;
    {
        const bool branch_taken_0x1cfa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa0c) {
            ctx->pc = 0x1CFA2Cu;
            goto label_1cfa2c;
        }
    }
    ctx->pc = 0x1CFA14u;
label_1cfa14:
    // 0x1cfa14: 0x0  nop
    ctx->pc = 0x1cfa14u;
    // NOP
    // 0x1cfa18: 0x8e071690  lw          $a3, 0x1690($s0)
    ctx->pc = 0x1cfa18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5776)));
    // 0x1cfa1c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1cfa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfa20: 0x26051430  addiu       $a1, $s0, 0x1430
    ctx->pc = 0x1cfa20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5168));
    // 0x1cfa24: 0xc07552c  jal         func_1D54B0
    ctx->pc = 0x1CFA24u;
    SET_GPR_U32(ctx, 31, 0x1CFA2Cu);
    ctx->pc = 0x1CFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA24u;
    // 0x1cfa28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D54B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54B0u, 0x1CFA24u, 0x1CFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA2Cu;
label_1cfa2c:
    // 0x1cfa2c: 0x0  nop
    ctx->pc = 0x1cfa2cu;
    // NOP
    // 0x1cfa30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cfa30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1cfa34:
    // 0x1cfa34: 0x0  nop
    ctx->pc = 0x1cfa34u;
    // NOP
    // 0x1cfa38: 0x8e0215f0  lw          $v0, 0x15F0($s0)
    ctx->pc = 0x1cfa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5616)));
    // 0x1cfa3c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cfa3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfa40: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CFA40u;
    {
        const bool branch_taken_0x1cfa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA40u;
        // 0x1cfa44: 0x2111021  addu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa40) {
            ctx->pc = 0x1CF9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9f0;
        }
    }
    ctx->pc = 0x1CFA48u;
    // 0x1cfa48: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1cfa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfa4c: 0x26051430  addiu       $a1, $s0, 0x1430
    ctx->pc = 0x1cfa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5168));
    // 0x1cfa50: 0xc0756d4  jal         func_1D5B50
    ctx->pc = 0x1CFA50u;
    SET_GPR_U32(ctx, 31, 0x1CFA58u);
    ctx->pc = 0x1CFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA50u;
    // 0x1cfa54: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5B50u, 0x1CFA50u, 0x1CFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA58u;
label_1cfa58:
    // 0x1cfa58: 0x8e020410  lw          $v0, 0x410($s0)
    ctx->pc = 0x1cfa58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
    // 0x1cfa5c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFA5Cu;
    {
        const bool branch_taken_0x1cfa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA5Cu;
        // 0x1cfa60: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa5c) {
            ctx->pc = 0x1CFA68u;
            goto label_1cfa68;
        }
    }
    ctx->pc = 0x1CFA64u;
    // 0x1cfa64: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1cfa64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa68:
    // 0x1cfa68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cfa68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfa6c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1CFA6Cu;
    {
        const bool branch_taken_0x1cfa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA6Cu;
        // 0x1cfa70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa6c) {
            ctx->pc = 0x1CFB3Cu;
            goto label_1cfb3c;
        }
    }
    ctx->pc = 0x1CFA74u;
label_1cfa74:
    // 0x1cfa74: 0x24540010  addiu       $s4, $v0, 0x10
    ctx->pc = 0x1cfa74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1cfa78: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1cfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cfa7c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CFA7Cu;
    {
        const bool branch_taken_0x1cfa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA7Cu;
        // 0x1cfa80: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa7c) {
            ctx->pc = 0x1CFAACu;
            goto label_1cfaac;
        }
    }
    ctx->pc = 0x1CFA84u;
    // 0x1cfa84: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1cfa84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cfa88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cfa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfa8c: 0x24450420  addiu       $a1, $v0, 0x420
    ctx->pc = 0x1cfa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    // 0x1cfa90: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1cfa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1cfa94: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x1cfa94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1cfa98: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1cfa98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfa9c: 0xc05e258  jal         func_178960
    ctx->pc = 0x1CFA9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFAA4u);
    ctx->pc = 0x1CFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA9Cu;
    // 0x1cfaa0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1CFA9Cu, 0x1CFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAA4u;
label_1cfaa4:
    // 0x1cfaa4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CFAA4u;
    {
        const bool branch_taken_0x1cfaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfaa4) {
            ctx->pc = 0x1CFAD4u;
            goto label_1cfad4;
        }
    }
    ctx->pc = 0x1CFAACu;
label_1cfaac:
    // 0x1cfaac: 0x0  nop
    ctx->pc = 0x1cfaacu;
    // NOP
    // 0x1cfab0: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1cfab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1cfab4: 0x24450420  addiu       $a1, $v0, 0x420
    ctx->pc = 0x1cfab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    // 0x1cfab8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cfab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfabc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cfabcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfac0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cfac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfac4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1cfac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfac8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1cfac8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfacc: 0xc05e258  jal         func_178960
    ctx->pc = 0x1CFACCu;
    SET_GPR_U32(ctx, 31, 0x1CFAD4u);
    ctx->pc = 0x1CFAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFACCu;
    // 0x1cfad0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1CFACCu, 0x1CFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAD4u;
label_1cfad4:
    // 0x1cfad4: 0x0  nop
    ctx->pc = 0x1cfad4u;
    // NOP
    // 0x1cfad8: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1cfad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1cfadc: 0xc05cfa0  jal         func_173E80
    ctx->pc = 0x1CFADCu;
    SET_GPR_U32(ctx, 31, 0x1CFAE4u);
    ctx->pc = 0x1CFAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFADCu;
    // 0x1cfae0: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E80u, 0x1CFADCu, 0x1CFAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAE4u;
label_1cfae4:
    // 0x1cfae4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1cfae4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cfae8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1cfae8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1cfaec: 0x620000f  bltz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1CFAECu;
    {
        const bool branch_taken_0x1cfaec = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1CFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAECu;
        // 0x1cfaf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfaec) {
            ctx->pc = 0x1CFB2Cu;
            goto label_1cfb2c;
        }
    }
    ctx->pc = 0x1CFAF4u;
    // 0x1cfaf4: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CFAF4u;
    SET_GPR_U32(ctx, 31, 0x1CFAFCu);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CFAF4u, 0x1CFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAFCu;
label_1cfafc:
    // 0x1cfafc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cfafcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cfb00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cfb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb04: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1cfb04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1cfb08: 0x0  nop
    ctx->pc = 0x1cfb08u;
    // NOP
    // 0x1cfb0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cfb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cfb10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cfb10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfb14: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CFB14u;
    SET_GPR_U32(ctx, 31, 0x1CFB1Cu);
    ctx->pc = 0x1CFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFB14u;
    // 0x1cfb18: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CFB14u, 0x1CFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB1Cu;
label_1cfb1c:
    // 0x1cfb1c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1CFB1Cu;
    SET_GPR_U32(ctx, 31, 0x1CFB24u);
    ctx->pc = 0x1CFB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFB1Cu;
    // 0x1cfb20: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1CFB1Cu, 0x1CFB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB24u;
label_1cfb24:
    // 0x1cfb24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cfb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfb28: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1cfb28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1cfb2c:
    // 0x1cfb2c: 0x0  nop
    ctx->pc = 0x1cfb2cu;
    // NOP
    // 0x1cfb30: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cfb30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cfb34: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1cfb34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1cfb38: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1cfb38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1cfb3c:
    // 0x1cfb3c: 0x0  nop
    ctx->pc = 0x1cfb3cu;
    // NOP
    // 0x1cfb40: 0x8e040410  lw          $a0, 0x410($s0)
    ctx->pc = 0x1cfb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
    // 0x1cfb44: 0x2a4102a  slt         $v0, $s5, $a0
    ctx->pc = 0x1cfb44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cfb48: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1CFB48u;
    {
        const bool branch_taken_0x1cfb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB48u;
        // 0x1cfb4c: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb48) {
            ctx->pc = 0x1CFA74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfa74;
        }
    }
    ctx->pc = 0x1CFB50u;
    // 0x1cfb50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cfb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfb54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFB54u;
    {
        const bool branch_taken_0x1cfb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB54u;
        // 0x1cfb58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb54) {
            ctx->pc = 0x1CFB78u;
            goto label_1cfb78;
        }
    }
    ctx->pc = 0x1CFB5Cu;
label_1cfb5c:
    // 0x1cfb5c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1cfb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cfb60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFB60u;
    {
        const bool branch_taken_0x1cfb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb60) {
            ctx->pc = 0x1CFB70u;
            goto label_1cfb70;
        }
    }
    ctx->pc = 0x1CFB68u;
    // 0x1cfb68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFB68u;
    {
        const bool branch_taken_0x1cfb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB68u;
        // 0x1cfb6c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb68) {
            ctx->pc = 0x1CFB84u;
            goto label_1cfb84;
        }
    }
    ctx->pc = 0x1CFB70u;
label_1cfb70:
    // 0x1cfb70: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1cfb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1cfb74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cfb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1cfb78:
    // 0x1cfb78: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1cfb78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cfb7c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CFB7Cu;
    {
        const bool branch_taken_0x1cfb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB7Cu;
        // 0x1cfb80: 0x2031021  addu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb7c) {
            ctx->pc = 0x1CFB5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfb5c;
        }
    }
    ctx->pc = 0x1CFB84u;
label_1cfb84:
    // 0x1cfb84: 0x0  nop
    ctx->pc = 0x1cfb84u;
    // NOP
    // 0x1cfb88: 0x12e00060  beqz        $s7, . + 4 + (0x60 << 2)
    ctx->pc = 0x1CFB88u;
    {
        const bool branch_taken_0x1cfb88 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB88u;
        // 0x1cfb8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb88) {
            ctx->pc = 0x1CFD0Cu;
            goto label_1cfd0c;
        }
    }
    ctx->pc = 0x1CFB90u;
    // 0x1cfb90: 0x92021421  lbu         $v0, 0x1421($s0)
    ctx->pc = 0x1cfb90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5153)));
    // 0x1cfb94: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1CFB94u;
    {
        const bool branch_taken_0x1cfb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb94) {
            ctx->pc = 0x1CFD08u;
            goto label_1cfd08;
        }
    }
    ctx->pc = 0x1CFB9Cu;
    // 0x1cfb9c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFB9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFBA4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFB9Cu, 0x1CFBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBA4u;
label_1cfba4:
    // 0x1cfba4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cfba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfba8: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFBA8u;
    {
        const bool branch_taken_0x1cfba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1cfba8) {
            ctx->pc = 0x1CFBB8u;
            goto label_1cfbb8;
        }
    }
    ctx->pc = 0x1CFBB0u;
    // 0x1cfbb0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CFBB0u;
    {
        const bool branch_taken_0x1cfbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBB0u;
        // 0x1cfbb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfbb0) {
            ctx->pc = 0x1CFC14u;
            goto label_1cfc14;
        }
    }
    ctx->pc = 0x1CFBB8u;
label_1cfbb8:
    // 0x1cfbb8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CFBB8u;
    SET_GPR_U32(ctx, 31, 0x1CFBC0u);
    ctx->pc = 0x1CFBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFBB8u;
    // 0x1cfbbc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CFBB8u, 0x1CFBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBC0u;
label_1cfbc0:
    // 0x1cfbc0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFBC0u;
    SET_GPR_U32(ctx, 31, 0x1CFBC8u);
    ctx->pc = 0x1CFBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFBC0u;
    // 0x1cfbc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFBC0u, 0x1CFBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBC8u;
label_1cfbc8:
    // 0x1cfbc8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cfbc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfbcc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CFBCCu;
    {
        const bool branch_taken_0x1cfbcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfbcc) {
            ctx->pc = 0x1CFC00u;
            goto label_1cfc00;
        }
    }
    ctx->pc = 0x1CFBD4u;
label_1cfbd4:
    // 0x1cfbd4: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CFBD4u;
    SET_GPR_U32(ctx, 31, 0x1CFBDCu);
    ctx->pc = 0x1CFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFBD4u;
    // 0x1cfbd8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CFBD4u, 0x1CFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBDCu;
label_1cfbdc:
    // 0x1cfbdc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x1cfbdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfbe0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1cfbe0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfbe4: 0xc064880  jal         func_192200
    ctx->pc = 0x1CFBE4u;
    SET_GPR_U32(ctx, 31, 0x1CFBECu);
    ctx->pc = 0x1CFBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFBE4u;
    // 0x1cfbe8: 0x26051422  addiu       $a1, $s0, 0x1422 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1CFBE4u, 0x1CFBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBECu;
label_1cfbec:
    // 0x1cfbec: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFBECu;
    SET_GPR_U32(ctx, 31, 0x1CFBF4u);
    ctx->pc = 0x1CFBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFBECu;
    // 0x1cfbf0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFBECu, 0x1CFBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBF4u;
label_1cfbf4:
    // 0x1cfbf4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cfbf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfbf8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CFBF8u;
    {
        const bool branch_taken_0x1cfbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfbf8) {
            ctx->pc = 0x1CFBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfbd4;
        }
    }
    ctx->pc = 0x1CFC00u;
label_1cfc00:
    // 0x1cfc00: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1cfc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfc04: 0xc049224  jal         func_124890
    ctx->pc = 0x1CFC04u;
    SET_GPR_U32(ctx, 31, 0x1CFC0Cu);
    ctx->pc = 0x1CFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC04u;
    // 0x1cfc08: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CFC04u, 0x1CFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC0Cu;
label_1cfc0c:
    // 0x1cfc0c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1CFC0Cu;
    {
        const bool branch_taken_0x1cfc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc0c) {
            ctx->pc = 0x1CFCE4u;
            goto label_1cfce4;
        }
    }
    ctx->pc = 0x1CFC14u;
label_1cfc14:
    // 0x1cfc14: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFC14u;
    SET_GPR_U32(ctx, 31, 0x1CFC1Cu);
    ctx->pc = 0x1CFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC14u;
    // 0x1cfc18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFC14u, 0x1CFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC1Cu;
label_1cfc1c:
    // 0x1cfc1c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cfc1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfc20: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CFC20u;
    {
        const bool branch_taken_0x1cfc20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc20) {
            ctx->pc = 0x1CFC64u;
            goto label_1cfc64;
        }
    }
    ctx->pc = 0x1CFC28u;
label_1cfc28:
    // 0x1cfc28: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CFC28u;
    SET_GPR_U32(ctx, 31, 0x1CFC30u);
    ctx->pc = 0x1CFC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC28u;
    // 0x1cfc2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CFC28u, 0x1CFC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC30u;
label_1cfc30:
    // 0x1cfc30: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cfc30u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1cfc34: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CFC34u;
    SET_GPR_U32(ctx, 31, 0x1CFC3Cu);
    ctx->pc = 0x1CFC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC34u;
    // 0x1cfc38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CFC34u, 0x1CFC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC3Cu;
label_1cfc3c:
    // 0x1cfc3c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1cfc3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfc40: 0x0  nop
    ctx->pc = 0x1cfc40u;
    // NOP
    // 0x1cfc44: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFC44u;
    {
        const bool branch_taken_0x1cfc44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cfc44) {
            ctx->pc = 0x1CFC50u;
            goto label_1cfc50;
        }
    }
    ctx->pc = 0x1CFC4Cu;
    // 0x1cfc4c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1cfc4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cfc50:
    // 0x1cfc50: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFC50u;
    SET_GPR_U32(ctx, 31, 0x1CFC58u);
    ctx->pc = 0x1CFC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC50u;
    // 0x1cfc54: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFC50u, 0x1CFC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC58u;
label_1cfc58:
    // 0x1cfc58: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cfc58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfc5c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1CFC5Cu;
    {
        const bool branch_taken_0x1cfc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc5c) {
            ctx->pc = 0x1CFC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfc28;
        }
    }
    ctx->pc = 0x1CFC64u;
label_1cfc64:
    // 0x1cfc64: 0x0  nop
    ctx->pc = 0x1cfc64u;
    // NOP
    // 0x1cfc68: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFC68u;
    SET_GPR_U32(ctx, 31, 0x1CFC70u);
    ctx->pc = 0x1CFC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC68u;
    // 0x1cfc6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFC68u, 0x1CFC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC70u;
label_1cfc70:
    // 0x1cfc70: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cfc70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfc74: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CFC74u;
    {
        const bool branch_taken_0x1cfc74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc74) {
            ctx->pc = 0x1CFCE4u;
            goto label_1cfce4;
        }
    }
    ctx->pc = 0x1CFC7Cu;
label_1cfc7c:
    // 0x1cfc7c: 0x16320005  bne         $s1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFC7Cu;
    {
        const bool branch_taken_0x1cfc7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1CFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC7Cu;
        // 0x1cfc80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfc7c) {
            ctx->pc = 0x1CFC94u;
            goto label_1cfc94;
        }
    }
    ctx->pc = 0x1CFC84u;
    // 0x1cfc84: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CFC84u;
    SET_GPR_U32(ctx, 31, 0x1CFC8Cu);
    ctx->pc = 0x1CFC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC84u;
    // 0x1cfc88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CFC84u, 0x1CFC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFC8Cu;
label_1cfc8c:
    // 0x1cfc8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFC8Cu;
    {
        const bool branch_taken_0x1cfc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc8c) {
            ctx->pc = 0x1CFCA4u;
            goto label_1cfca4;
        }
    }
    ctx->pc = 0x1CFC94u;
label_1cfc94:
    // 0x1cfc94: 0x0  nop
    ctx->pc = 0x1cfc94u;
    // NOP
    // 0x1cfc98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cfc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfc9c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CFC9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFCA4u);
    ctx->pc = 0x1CFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFC9Cu;
    // 0x1cfca0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CFC9Cu, 0x1CFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFCA4u;
label_1cfca4:
    // 0x1cfca4: 0x0  nop
    ctx->pc = 0x1cfca4u;
    // NOP
    // 0x1cfca8: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CFCA8u;
    SET_GPR_U32(ctx, 31, 0x1CFCB0u);
    ctx->pc = 0x1CFCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFCA8u;
    // 0x1cfcac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CFCA8u, 0x1CFCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFCB0u;
label_1cfcb0:
    // 0x1cfcb0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cfcb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1cfcb4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1cfcb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cfcb8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cfcb8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cfcbc: 0xc064880  jal         func_192200
    ctx->pc = 0x1CFCBCu;
    SET_GPR_U32(ctx, 31, 0x1CFCC4u);
    ctx->pc = 0x1CFCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFCBCu;
    // 0x1cfcc0: 0x26051422  addiu       $a1, $s0, 0x1422 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1CFCBCu, 0x1CFCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFCC4u;
label_1cfcc4:
    // 0x1cfcc4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1cfcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfcc8: 0xc049224  jal         func_124890
    ctx->pc = 0x1CFCC8u;
    SET_GPR_U32(ctx, 31, 0x1CFCD0u);
    ctx->pc = 0x1CFCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFCC8u;
    // 0x1cfccc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CFCC8u, 0x1CFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFCD0u;
label_1cfcd0:
    // 0x1cfcd0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CFCD0u;
    SET_GPR_U32(ctx, 31, 0x1CFCD8u);
    ctx->pc = 0x1CFCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFCD0u;
    // 0x1cfcd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CFCD0u, 0x1CFCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFCD8u;
label_1cfcd8:
    // 0x1cfcd8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cfcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cfcdc: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1CFCDCu;
    {
        const bool branch_taken_0x1cfcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcdc) {
            ctx->pc = 0x1CFC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfc7c;
        }
    }
    ctx->pc = 0x1CFCE4u;
label_1cfce4:
    // 0x1cfce4: 0x0  nop
    ctx->pc = 0x1cfce4u;
    // NOP
    // 0x1cfce8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cfce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfcec: 0xa2021421  sb          $v0, 0x1421($s0)
    ctx->pc = 0x1cfcecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5153), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cfcf0: 0xa2021422  sb          $v0, 0x1422($s0)
    ctx->pc = 0x1cfcf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5154), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cfcf4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cfcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfcf8: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1CFCF8u;
    SET_GPR_U32(ctx, 31, 0x1CFD00u);
    ctx->pc = 0x1CFCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFCF8u;
    // 0x1cfcfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1CFCF8u, 0x1CFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFD00u;
label_1cfd00:
    // 0x1cfd00: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1CFD00u;
    SET_GPR_U32(ctx, 31, 0x1CFD08u);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1CFD00u, 0x1CFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFD08u;
label_1cfd08:
    // 0x1cfd08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cfd08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cfd0c:
    // 0x1cfd0c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cfd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1cfd10:
    // 0x1cfd10: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cfd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cfd14: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1cfd14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cfd18: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1cfd18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cfd1c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1cfd1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cfd20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1cfd20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cfd24: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cfd24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cfd28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1cfd28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cfd2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cfd2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cfd30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cfd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfd34: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFD34u;
        // 0x1cfd38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFD3Cu;
    // 0x1cfd3c: 0x0  nop
    ctx->pc = 0x1cfd3cu;
    // NOP
    ctx->pc = 0x1cfd40u;
}
