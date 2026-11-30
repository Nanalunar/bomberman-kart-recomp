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

// Function: sub_001BDEF0
// Address: 0x1bdef0 - 0x1be3b0
void sub_001BDEF0_0x1bdef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDEF0_0x1bdef0");
#endif

    switch (ctx->pc) {
        case 0x1bdf58u: goto label_1bdf58;
        case 0x1bdf64u: goto label_1bdf64;
        case 0x1bdf74u: goto label_1bdf74;
        case 0x1bdf7cu: goto label_1bdf7c;
        case 0x1bdf98u: goto label_1bdf98;
        case 0x1bdfd8u: goto label_1bdfd8;
        case 0x1bdfe4u: goto label_1bdfe4;
        case 0x1bdff8u: goto label_1bdff8;
        case 0x1be078u: goto label_1be078;
        case 0x1be084u: goto label_1be084;
        case 0x1be094u: goto label_1be094;
        case 0x1be09cu: goto label_1be09c;
        case 0x1be0b8u: goto label_1be0b8;
        case 0x1be0ccu: goto label_1be0cc;
        case 0x1be0d8u: goto label_1be0d8;
        case 0x1be0ecu: goto label_1be0ec;
        case 0x1be220u: goto label_1be220;
        case 0x1be22cu: goto label_1be22c;
        case 0x1be23cu: goto label_1be23c;
        case 0x1be244u: goto label_1be244;
        case 0x1be260u: goto label_1be260;
        case 0x1be274u: goto label_1be274;
        case 0x1be280u: goto label_1be280;
        case 0x1be294u: goto label_1be294;
        case 0x1be2fcu: goto label_1be2fc;
        case 0x1be308u: goto label_1be308;
        case 0x1be318u: goto label_1be318;
        case 0x1be320u: goto label_1be320;
        case 0x1be33cu: goto label_1be33c;
        case 0x1be350u: goto label_1be350;
        case 0x1be35cu: goto label_1be35c;
        case 0x1be370u: goto label_1be370;
        default: break;
    }

    ctx->pc = 0x1bdef0u;

    // 0x1bdef0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1bdef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1bdef4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1bdef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1bdef8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1bdef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1bdefc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1bdefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1bdf00: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1bdf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1bdf04: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1bdf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1bdf08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1bdf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1bdf0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bdf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bdf10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bdf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bdf14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bdf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bdf18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bdf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bdf1c: 0x8cb20130  lw          $s2, 0x130($a1)
    ctx->pc = 0x1bdf1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1bdf20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bdf20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf24: 0x2a420110  slti        $v0, $s2, 0x110
    ctx->pc = 0x1bdf24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x1bdf28: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BDF28u;
    {
        const bool branch_taken_0x1bdf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF28u;
        // 0x1bdf2c: 0x128883  sra         $s1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdf28) {
            ctx->pc = 0x1BDF34u;
            goto label_1bdf34;
        }
    }
    ctx->pc = 0x1BDF30u;
    // 0x1bdf30: 0x24120110  addiu       $s2, $zero, 0x110
    ctx->pc = 0x1bdf30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1bdf34:
    // 0x1bdf34: 0x8e02114c  lw          $v0, 0x114C($s0)
    ctx->pc = 0x1bdf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1bdf38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bdf38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bdf3c: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x1bdf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1bdf40: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x1bdf40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bdf44: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BDF44u;
    {
        const bool branch_taken_0x1bdf44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdf44) {
            ctx->pc = 0x1BDF50u;
            goto label_1bdf50;
        }
    }
    ctx->pc = 0x1BDF4Cu;
    // 0x1bdf4c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1bdf4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1bdf50:
    // 0x1bdf50: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BDF50u;
    SET_GPR_U32(ctx, 31, 0x1BDF58u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BDF50u, 0x1BDF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF58u;
label_1bdf58:
    // 0x1bdf58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf5c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BDF5Cu;
    SET_GPR_U32(ctx, 31, 0x1BDF64u);
    ctx->pc = 0x1BDF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF5Cu;
    // 0x1bdf60: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BDF5Cu, 0x1BDF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF64u;
label_1bdf64:
    // 0x1bdf64: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1bdf64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1bdf68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf6c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BDF6Cu;
    SET_GPR_U32(ctx, 31, 0x1BDF74u);
    ctx->pc = 0x1BDF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF6Cu;
    // 0x1bdf70: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BDF6Cu, 0x1BDF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF74u;
label_1bdf74:
    // 0x1bdf74: 0xc046650  jal         func_119940
    ctx->pc = 0x1BDF74u;
    SET_GPR_U32(ctx, 31, 0x1BDF7Cu);
    ctx->pc = 0x1BDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF74u;
    // 0x1bdf78: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BDF74u, 0x1BDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF7Cu;
label_1bdf7c:
    // 0x1bdf7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1bdf7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bdf80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bdf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bdf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdf88: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1bdf88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1bdf8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bdf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bdf90: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BDF90u;
    SET_GPR_U32(ctx, 31, 0x1BDF98u);
    ctx->pc = 0x1BDF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF90u;
    // 0x1bdf94: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BDF90u, 0x1BDF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF98u;
label_1bdf98:
    // 0x1bdf98: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x1bdf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1bdf9c: 0x26260004  addiu       $a2, $s1, 0x4
    ctx->pc = 0x1bdf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1bdfa0: 0x32023  negu        $a0, $v1
    ctx->pc = 0x1bdfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1bdfa4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1bdfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bdfa8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x1bdfa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1bdfac: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x1bdfacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1bdfb0: 0x62023  negu        $a0, $a2
    ctx->pc = 0x1bdfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x1bdfb4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1bdfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1bdfb8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1bdfb8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1bdfbc: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x1bdfbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1bdfc0: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x1bdfc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1bdfc4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1bdfc4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1bdfc8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1bdfc8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1bdfcc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1bdfccu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1bdfd0: 0xc06f72c  jal         func_1BDCB0
    ctx->pc = 0x1BDFD0u;
    SET_GPR_U32(ctx, 31, 0x1BDFD8u);
    ctx->pc = 0x1BDFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDFD0u;
    // 0x1bdfd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDCB0u, 0x1BDFD0u, 0x1BDFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFD8u;
label_1bdfd8:
    // 0x1bdfd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bdfd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdfdc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BDFDCu;
    SET_GPR_U32(ctx, 31, 0x1BDFE4u);
    ctx->pc = 0x1BDFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDFDCu;
    // 0x1bdfe0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BDFDCu, 0x1BDFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFE4u;
label_1bdfe4:
    // 0x1bdfe4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1bdfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bdfe8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1bdfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bdfec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bdfecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdff0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BDFF0u;
    SET_GPR_U32(ctx, 31, 0x1BDFF8u);
    ctx->pc = 0x1BDFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDFF0u;
    // 0x1bdff4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BDFF0u, 0x1BDFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFF8u;
label_1bdff8:
    // 0x1bdff8: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x1bdff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1bdffc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bdffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be000: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1be000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1be004: 0x27be00a8  addiu       $fp, $sp, 0xA8
    ctx->pc = 0x1be004u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1be008: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1be008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1be00c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be010: 0xa7a200a0  sh          $v0, 0xA0($sp)
    ctx->pc = 0x1be010u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be014: 0x27b700b0  addiu       $s7, $sp, 0xB0
    ctx->pc = 0x1be014u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1be018: 0xa7c30000  sh          $v1, 0x0($fp)
    ctx->pc = 0x1be018u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be01c: 0x27b600b8  addiu       $s6, $sp, 0xB8
    ctx->pc = 0x1be01cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1be020: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x1be020u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be024: 0x27b200aa  addiu       $s2, $sp, 0xAA
    ctx->pc = 0x1be024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1be028: 0xa6c30000  sh          $v1, 0x0($s6)
    ctx->pc = 0x1be028u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be02c: 0x111023  negu        $v0, $s1
    ctx->pc = 0x1be02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x1be030: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1be030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1be034: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1be034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1be038: 0x27b100a2  addiu       $s1, $sp, 0xA2
    ctx->pc = 0x1be038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x1be03c: 0x27b300b2  addiu       $s3, $sp, 0xB2
    ctx->pc = 0x1be03cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
    // 0x1be040: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x1be040u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be044: 0x27b400ba  addiu       $s4, $sp, 0xBA
    ctx->pc = 0x1be044u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 186));
    // 0x1be048: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x1be048u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be04c: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x1be04cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be050: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1be050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1be054: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x1be054u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be058: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1be058u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1be05c: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x1be05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1be060: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1be060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1be064: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1be064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1be068: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1be068u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1be06c: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1be06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1be070: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BE070u;
    SET_GPR_U32(ctx, 31, 0x1BE078u);
    ctx->pc = 0x1BE074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE070u;
    // 0x1be074: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BE070u, 0x1BE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE078u;
label_1be078:
    // 0x1be078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be07c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BE07Cu;
    SET_GPR_U32(ctx, 31, 0x1BE084u);
    ctx->pc = 0x1BE080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE07Cu;
    // 0x1be080: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BE07Cu, 0x1BE084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE084u;
label_1be084:
    // 0x1be084: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be088: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1be088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1be08c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BE08Cu;
    SET_GPR_U32(ctx, 31, 0x1BE094u);
    ctx->pc = 0x1BE090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE08Cu;
    // 0x1be090: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BE08Cu, 0x1BE094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE094u;
label_1be094:
    // 0x1be094: 0xc046650  jal         func_119940
    ctx->pc = 0x1BE094u;
    SET_GPR_U32(ctx, 31, 0x1BE09Cu);
    ctx->pc = 0x1BE098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE094u;
    // 0x1be098: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BE094u, 0x1BE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE09Cu;
label_1be09c:
    // 0x1be09c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1be09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be0a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1be0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be0a8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1be0a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1be0ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1be0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be0b0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BE0B0u;
    SET_GPR_U32(ctx, 31, 0x1BE0B8u);
    ctx->pc = 0x1BE0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE0B0u;
    // 0x1be0b4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BE0B0u, 0x1BE0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0B8u;
label_1be0b8:
    // 0x1be0b8: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1be0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1be0bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0c0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1be0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1be0c4: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1BE0C4u;
    SET_GPR_U32(ctx, 31, 0x1BE0CCu);
    ctx->pc = 0x1BE0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE0C4u;
    // 0x1be0c8: 0x24c69260  addiu       $a2, $a2, -0x6DA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1BE0C4u, 0x1BE0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0CCu;
label_1be0cc:
    // 0x1be0cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1be0ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0d0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BE0D0u;
    SET_GPR_U32(ctx, 31, 0x1BE0D8u);
    ctx->pc = 0x1BE0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE0D0u;
    // 0x1be0d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BE0D0u, 0x1BE0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0D8u;
label_1be0d8:
    // 0x1be0d8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1be0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be0dc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1be0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1be0e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1be0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0e4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BE0E4u;
    SET_GPR_U32(ctx, 31, 0x1BE0ECu);
    ctx->pc = 0x1BE0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE0E4u;
    // 0x1be0e8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BE0E4u, 0x1BE0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0ECu;
label_1be0ec:
    // 0x1be0ec: 0x8607012c  lh          $a3, 0x12C($s0)
    ctx->pc = 0x1be0ecu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be0f0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1be0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1be0f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1be0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1be0f8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1be0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be0fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1be0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be100: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1be100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be104: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1be104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1be108: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be10c: 0x2463ff3e  addiu       $v1, $v1, -0xC2
    ctx->pc = 0x1be10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967102));
    // 0x1be110: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be114: 0xa7a300a0  sh          $v1, 0xA0($sp)
    ctx->pc = 0x1be114u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be118: 0x8607012c  lh          $a3, 0x12C($s0)
    ctx->pc = 0x1be118u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be11c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1be11cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be120: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1be120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1be124: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be128: 0x2463ff52  addiu       $v1, $v1, -0xAE
    ctx->pc = 0x1be128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967122));
    // 0x1be12c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be12cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be130: 0xa7c30000  sh          $v1, 0x0($fp)
    ctx->pc = 0x1be130u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be134: 0x8607012c  lh          $a3, 0x12C($s0)
    ctx->pc = 0x1be134u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be138: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1be138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be13c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1be13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1be140: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be144: 0x2463ff3e  addiu       $v1, $v1, -0xC2
    ctx->pc = 0x1be144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967102));
    // 0x1be148: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be14c: 0xa6e30000  sh          $v1, 0x0($s7)
    ctx->pc = 0x1be14cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be150: 0x8607012c  lh          $a3, 0x12C($s0)
    ctx->pc = 0x1be150u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1be154: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1be154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be158: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1be158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1be15c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be160: 0x2463ff52  addiu       $v1, $v1, -0xAE
    ctx->pc = 0x1be160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967122));
    // 0x1be164: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be168: 0xa6c30000  sh          $v1, 0x0($s6)
    ctx->pc = 0x1be168u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be16c: 0x8607114c  lh          $a3, 0x114C($s0)
    ctx->pc = 0x1be16cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be170: 0x96030d4c  lhu         $v1, 0xD4C($s0)
    ctx->pc = 0x1be170u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be174: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1be174u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1be178: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1be178u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1be17c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1be17cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1be180: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1be180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1be184: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1be184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1be188: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be18c: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x1be18cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be190: 0x8606114c  lh          $a2, 0x114C($s0)
    ctx->pc = 0x1be190u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be194: 0x96030d4c  lhu         $v1, 0xD4C($s0)
    ctx->pc = 0x1be194u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be198: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1be198u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1be19c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x1be19cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1be1a0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1be1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1be1a4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1be1a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1be1a8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1be1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1be1ac: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be1acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be1b0: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x1be1b0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be1b4: 0x8606114c  lh          $a2, 0x114C($s0)
    ctx->pc = 0x1be1b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be1b8: 0x96030d4c  lhu         $v1, 0xD4C($s0)
    ctx->pc = 0x1be1b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be1bc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1be1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1be1c0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x1be1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1be1c4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1be1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1be1c8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1be1c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1be1cc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1be1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1be1d0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1be1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1be1d4: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x1be1d4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be1d8: 0x8605114c  lh          $a1, 0x114C($s0)
    ctx->pc = 0x1be1d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4428)));
    // 0x1be1dc: 0x96030d4c  lhu         $v1, 0xD4C($s0)
    ctx->pc = 0x1be1dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be1e0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1be1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1be1e4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1be1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1be1e8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1be1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1be1ec: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1be1ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1be1f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1be1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1be1f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1be1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1be1f8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1be1f8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be1fc: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1be1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1be200: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1be200u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1be204: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x1be204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1be208: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1be208u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1be20c: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1be20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1be210: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1be210u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1be214: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1be214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1be218: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BE218u;
    SET_GPR_U32(ctx, 31, 0x1BE220u);
    ctx->pc = 0x1BE21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE218u;
    // 0x1be21c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BE218u, 0x1BE220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE220u;
label_1be220:
    // 0x1be220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be224: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BE224u;
    SET_GPR_U32(ctx, 31, 0x1BE22Cu);
    ctx->pc = 0x1BE228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE224u;
    // 0x1be228: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BE224u, 0x1BE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE22Cu;
label_1be22c:
    // 0x1be22c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be230: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1be230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1be234: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BE234u;
    SET_GPR_U32(ctx, 31, 0x1BE23Cu);
    ctx->pc = 0x1BE238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE234u;
    // 0x1be238: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BE234u, 0x1BE23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE23Cu;
label_1be23c:
    // 0x1be23c: 0xc046650  jal         func_119940
    ctx->pc = 0x1BE23Cu;
    SET_GPR_U32(ctx, 31, 0x1BE244u);
    ctx->pc = 0x1BE240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE23Cu;
    // 0x1be240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BE23Cu, 0x1BE244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE244u;
label_1be244:
    // 0x1be244: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1be244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be250: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1be250u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1be254: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1be254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be258: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BE258u;
    SET_GPR_U32(ctx, 31, 0x1BE260u);
    ctx->pc = 0x1BE25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE258u;
    // 0x1be25c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BE258u, 0x1BE260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE260u;
label_1be260:
    // 0x1be260: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1be260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1be264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be268: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1be268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1be26c: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1BE26Cu;
    SET_GPR_U32(ctx, 31, 0x1BE274u);
    ctx->pc = 0x1BE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE26Cu;
    // 0x1be270: 0x24c69280  addiu       $a2, $a2, -0x6D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1BE26Cu, 0x1BE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE274u;
label_1be274:
    // 0x1be274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be278: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BE278u;
    SET_GPR_U32(ctx, 31, 0x1BE280u);
    ctx->pc = 0x1BE27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE278u;
    // 0x1be27c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BE278u, 0x1BE280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE280u;
label_1be280:
    // 0x1be280: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1be280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be284: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1be284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be288: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1be288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be28c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BE28Cu;
    SET_GPR_U32(ctx, 31, 0x1BE294u);
    ctx->pc = 0x1BE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE28Cu;
    // 0x1be290: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BE28Cu, 0x1BE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE294u;
label_1be294:
    // 0x1be294: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x1be294u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1be298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be29c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2a0: 0xa7a200a0  sh          $v0, 0xA0($sp)
    ctx->pc = 0x1be2a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2a4: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x1be2a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1be2a8: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2ac: 0xa7c20000  sh          $v0, 0x0($fp)
    ctx->pc = 0x1be2acu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2b0: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x1be2b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1be2b4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2b8: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x1be2b8u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2bc: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x1be2bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1be2c0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2c4: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1be2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2c8: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1be2c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1be2cc: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2d0: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x1be2d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2d4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x1be2d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1be2d8: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2dc: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x1be2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2e0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x1be2e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1be2e4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2e8: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x1be2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be2ec: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x1be2ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1be2f0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1be2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1be2f4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BE2F4u;
    SET_GPR_U32(ctx, 31, 0x1BE2FCu);
    ctx->pc = 0x1BE2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE2F4u;
    // 0x1be2f8: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BE2F4u, 0x1BE2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE2FCu;
label_1be2fc:
    // 0x1be2fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be300: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BE300u;
    SET_GPR_U32(ctx, 31, 0x1BE308u);
    ctx->pc = 0x1BE304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE300u;
    // 0x1be304: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BE300u, 0x1BE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE308u;
label_1be308:
    // 0x1be308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be30c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1be30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1be310: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BE310u;
    SET_GPR_U32(ctx, 31, 0x1BE318u);
    ctx->pc = 0x1BE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE310u;
    // 0x1be314: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BE310u, 0x1BE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE318u;
label_1be318:
    // 0x1be318: 0xc046650  jal         func_119940
    ctx->pc = 0x1BE318u;
    SET_GPR_U32(ctx, 31, 0x1BE320u);
    ctx->pc = 0x1BE31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE318u;
    // 0x1be31c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BE318u, 0x1BE320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE320u;
label_1be320:
    // 0x1be320: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1be320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be32c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1be32cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1be330: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1be330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1be334: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BE334u;
    SET_GPR_U32(ctx, 31, 0x1BE33Cu);
    ctx->pc = 0x1BE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE334u;
    // 0x1be338: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BE334u, 0x1BE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE33Cu;
label_1be33c:
    // 0x1be33c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1be33cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1be340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be344: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1be344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1be348: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1BE348u;
    SET_GPR_U32(ctx, 31, 0x1BE350u);
    ctx->pc = 0x1BE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE348u;
    // 0x1be34c: 0x24c692a0  addiu       $a2, $a2, -0x6D60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1BE348u, 0x1BE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE350u;
label_1be350:
    // 0x1be350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be354: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BE354u;
    SET_GPR_U32(ctx, 31, 0x1BE35Cu);
    ctx->pc = 0x1BE358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE354u;
    // 0x1be358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BE354u, 0x1BE35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE35Cu;
label_1be35c:
    // 0x1be35c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1be35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1be360: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1be360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1be364: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1be364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be368: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BE368u;
    SET_GPR_U32(ctx, 31, 0x1BE370u);
    ctx->pc = 0x1BE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE368u;
    // 0x1be36c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BE368u, 0x1BE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE370u;
label_1be370:
    // 0x1be370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be374: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1be374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1be378: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1be378u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1be37c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1be37cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1be380: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1be380u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1be384: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1be384u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1be388: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1be388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1be38c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1be38cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1be390: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1be390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1be394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be39c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE39Cu;
        // 0x1be3a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE3A4u;
    // 0x1be3a4: 0x0  nop
    ctx->pc = 0x1be3a4u;
    // NOP
    // 0x1be3a8: 0x0  nop
    ctx->pc = 0x1be3a8u;
    // NOP
    // 0x1be3ac: 0x0  nop
    ctx->pc = 0x1be3acu;
    // NOP
    ctx->pc = 0x1be3b0u;
}
