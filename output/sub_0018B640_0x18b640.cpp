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

// Function: sub_0018B640
// Address: 0x18b640 - 0x18b750
void sub_0018B640_0x18b640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B640_0x18b640");
#endif

    switch (ctx->pc) {
        case 0x18b660u: goto label_18b660;
        case 0x18b668u: goto label_18b668;
        case 0x18b678u: goto label_18b678;
        case 0x18b684u: goto label_18b684;
        case 0x18b68cu: goto label_18b68c;
        case 0x18b698u: goto label_18b698;
        case 0x18b6b0u: goto label_18b6b0;
        case 0x18b6b8u: goto label_18b6b8;
        case 0x18b6c0u: goto label_18b6c0;
        case 0x18b6ccu: goto label_18b6cc;
        case 0x18b6e4u: goto label_18b6e4;
        case 0x18b6ecu: goto label_18b6ec;
        case 0x18b6f4u: goto label_18b6f4;
        case 0x18b700u: goto label_18b700;
        case 0x18b718u: goto label_18b718;
        case 0x18b724u: goto label_18b724;
        default: break;
    }

    ctx->pc = 0x18b640u;

    // 0x18b640: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18b640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18b644: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18b644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18b648: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18b64c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18b64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18b650: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b654: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b658: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18B658u;
    SET_GPR_U32(ctx, 31, 0x18B660u);
    ctx->pc = 0x18B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B658u;
    // 0x18b65c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18B658u, 0x18B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B660u;
label_18b660:
    // 0x18b660: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18B660u;
    SET_GPR_U32(ctx, 31, 0x18B668u);
    ctx->pc = 0x18B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B660u;
    // 0x18b664: 0xae020308  sw          $v0, 0x308($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 776), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18B660u, 0x18B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B668u;
label_18b668:
    // 0x18b668: 0xae02030c  sw          $v0, 0x30C($s0)
    ctx->pc = 0x18b668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 2));
    // 0x18b66c: 0x8e05030c  lw          $a1, 0x30C($s0)
    ctx->pc = 0x18b66cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x18b670: 0xc062cd0  jal         func_18B340
    ctx->pc = 0x18B670u;
    SET_GPR_U32(ctx, 31, 0x18B678u);
    ctx->pc = 0x18B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B670u;
    // 0x18b674: 0x8e040308  lw          $a0, 0x308($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B340u, 0x18B670u, 0x18B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B678u;
label_18b678:
    // 0x18b678: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18b678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18b67c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18B67Cu;
    SET_GPR_U32(ctx, 31, 0x18B684u);
    ctx->pc = 0x18B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B67Cu;
    // 0x18b680: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18B67Cu, 0x18B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B684u;
label_18b684:
    // 0x18b684: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18B684u;
    SET_GPR_U32(ctx, 31, 0x18B68Cu);
    ctx->pc = 0x18B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B684u;
    // 0x18b688: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18B684u, 0x18B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B68Cu;
label_18b68c:
    // 0x18b68c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x18b68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18b690: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18B690u;
    SET_GPR_U32(ctx, 31, 0x18B698u);
    ctx->pc = 0x18B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B690u;
    // 0x18b694: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18B690u, 0x18B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B698u;
label_18b698:
    // 0x18b698: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18b698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b69c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18b69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b6a0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18b6a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b6a8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18B6A8u;
    SET_GPR_U32(ctx, 31, 0x18B6B0u);
    ctx->pc = 0x18B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6A8u;
    // 0x18b6ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18B6A8u, 0x18B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6B0u;
label_18b6b0:
    // 0x18b6b0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18B6B0u;
    SET_GPR_U32(ctx, 31, 0x18B6B8u);
    ctx->pc = 0x18B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6B0u;
    // 0x18b6b4: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18B6B0u, 0x18B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6B8u;
label_18b6b8:
    // 0x18b6b8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18B6B8u;
    SET_GPR_U32(ctx, 31, 0x18B6C0u);
    ctx->pc = 0x18B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6B8u;
    // 0x18b6bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18B6B8u, 0x18B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6C0u;
label_18b6c0:
    // 0x18b6c0: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x18b6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x18b6c4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18B6C4u;
    SET_GPR_U32(ctx, 31, 0x18B6CCu);
    ctx->pc = 0x18B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6C4u;
    // 0x18b6c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18B6C4u, 0x18B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6CCu;
label_18b6cc:
    // 0x18b6cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18b6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b6d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18b6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b6d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18b6d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b6d8: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x18b6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x18b6dc: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18B6DCu;
    SET_GPR_U32(ctx, 31, 0x18B6E4u);
    ctx->pc = 0x18B6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6DCu;
    // 0x18b6e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18B6DCu, 0x18B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6E4u;
label_18b6e4:
    // 0x18b6e4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18B6E4u;
    SET_GPR_U32(ctx, 31, 0x18B6ECu);
    ctx->pc = 0x18B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6E4u;
    // 0x18b6e8: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18B6E4u, 0x18B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6ECu;
label_18b6ec:
    // 0x18b6ec: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18B6ECu;
    SET_GPR_U32(ctx, 31, 0x18B6F4u);
    ctx->pc = 0x18B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6ECu;
    // 0x18b6f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18B6ECu, 0x18B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6F4u;
label_18b6f4:
    // 0x18b6f4: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x18b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x18b6f8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18B6F8u;
    SET_GPR_U32(ctx, 31, 0x18B700u);
    ctx->pc = 0x18B6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6F8u;
    // 0x18b6fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18B6F8u, 0x18B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B700u;
label_18b700:
    // 0x18b700: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x18b700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x18b704: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18b704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b708: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18b708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b70c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18b70cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b710: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18B710u;
    SET_GPR_U32(ctx, 31, 0x18B718u);
    ctx->pc = 0x18B714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B710u;
    // 0x18b714: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18B710u, 0x18B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B718u;
label_18b718:
    // 0x18b718: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18b718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18b71c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x18B71Cu;
    SET_GPR_U32(ctx, 31, 0x18B724u);
    ctx->pc = 0x18B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B71Cu;
    // 0x18b720: 0x2484b4f0  addiu       $a0, $a0, -0x4B10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x18B71Cu, 0x18B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B724u;
label_18b724:
    // 0x18b724: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18b724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18b728: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18b728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b72c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18b72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18b730: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18b730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b734: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18b734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b738: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b73c: 0x3e00008  jr          $ra
    ctx->pc = 0x18B73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B73Cu;
        // 0x18b740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B744u;
    // 0x18b744: 0x0  nop
    ctx->pc = 0x18b744u;
    // NOP
    // 0x18b748: 0x0  nop
    ctx->pc = 0x18b748u;
    // NOP
    // 0x18b74c: 0x0  nop
    ctx->pc = 0x18b74cu;
    // NOP
    ctx->pc = 0x18b750u;
}
