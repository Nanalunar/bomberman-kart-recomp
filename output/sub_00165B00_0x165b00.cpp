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

// Function: sub_00165B00
// Address: 0x165b00 - 0x165d40
void sub_00165B00_0x165b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165B00_0x165b00");
#endif

    switch (ctx->pc) {
        case 0x165b3cu: goto label_165b3c;
        case 0x165b44u: goto label_165b44;
        case 0x165b4cu: goto label_165b4c;
        case 0x165b60u: goto label_165b60;
        case 0x165b68u: goto label_165b68;
        case 0x165b70u: goto label_165b70;
        case 0x165b7cu: goto label_165b7c;
        case 0x165bc4u: goto label_165bc4;
        case 0x165bccu: goto label_165bcc;
        case 0x165bd4u: goto label_165bd4;
        case 0x165be0u: goto label_165be0;
        case 0x165c28u: goto label_165c28;
        case 0x165c30u: goto label_165c30;
        case 0x165c3cu: goto label_165c3c;
        case 0x165c50u: goto label_165c50;
        case 0x165c58u: goto label_165c58;
        case 0x165c64u: goto label_165c64;
        case 0x165c74u: goto label_165c74;
        case 0x165c7cu: goto label_165c7c;
        case 0x165c98u: goto label_165c98;
        case 0x165cd0u: goto label_165cd0;
        case 0x165cdcu: goto label_165cdc;
        case 0x165cf0u: goto label_165cf0;
        default: break;
    }

    ctx->pc = 0x165b00u;

    // 0x165b00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x165b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x165b04: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x165b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x165b08: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x165b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x165b0c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x165b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x165b10: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x165b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x165b14: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x165b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x165b18: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x165b18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165b1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x165b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x165b20: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x165b20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165b24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x165b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x165b28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x165b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x165b2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x165b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x165b30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165b34: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x165B34u;
    {
        const bool branch_taken_0x165b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B34u;
        // 0x165b38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b34) {
            ctx->pc = 0x165CF8u;
            goto label_165cf8;
        }
    }
    ctx->pc = 0x165B3Cu;
label_165b3c:
    // 0x165b3c: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x165B3Cu;
    SET_GPR_U32(ctx, 31, 0x165B44u);
    ctx->pc = 0x165B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B3Cu;
    // 0x165b40: 0x2a0b82d  daddu       $s7, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x165B3Cu, 0x165B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B44u;
label_165b44:
    // 0x165b44: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x165B44u;
    SET_GPR_U32(ctx, 31, 0x165B4Cu);
    ctx->pc = 0x165B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B44u;
    // 0x165b48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x165B44u, 0x165B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B4Cu;
label_165b4c:
    // 0x165b4c: 0x2919821  addu        $s3, $s4, $s1
    ctx->pc = 0x165b4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x165b50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x165b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165b54: 0x96650020  lhu         $a1, 0x20($s3)
    ctx->pc = 0x165b54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x165b58: 0xc044710  jal         func_111C40
    ctx->pc = 0x165B58u;
    SET_GPR_U32(ctx, 31, 0x165B60u);
    ctx->pc = 0x165B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B58u;
    // 0x165b5c: 0x26720020  addiu       $s2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x165B58u, 0x165B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B60u;
label_165b60:
    // 0x165b60: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x165B60u;
    SET_GPR_U32(ctx, 31, 0x165B68u);
    ctx->pc = 0x165B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B60u;
    // 0x165b64: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x165B60u, 0x165B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B68u;
label_165b68:
    // 0x165b68: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x165B68u;
    SET_GPR_U32(ctx, 31, 0x165B70u);
    ctx->pc = 0x165B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B68u;
    // 0x165b6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x165B68u, 0x165B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B70u;
label_165b70:
    // 0x165b70: 0x86c50000  lh          $a1, 0x0($s6)
    ctx->pc = 0x165b70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x165b74: 0xc04471a  jal         func_111C68
    ctx->pc = 0x165B74u;
    SET_GPR_U32(ctx, 31, 0x165B7Cu);
    ctx->pc = 0x165B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B74u;
    // 0x165b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x165B74u, 0x165B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B7Cu;
label_165b7c:
    // 0x165b7c: 0x944b0008  lhu         $t3, 0x8($v0)
    ctx->pc = 0x165b7cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x165b80: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x165b80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x165b84: 0xb1983  sra         $v1, $t3, 6
    ctx->pc = 0x165b84u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), 6));
    // 0x165b88: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x165b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x165b8c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x165b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x165b90: 0x1642018  mult        $a0, $t3, $a0
    ctx->pc = 0x165b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x165b94: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x165b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x165b98: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x165b98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x165b9c: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x165B9Cu;
    {
        const bool branch_taken_0x165b9c = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x165BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B9Cu;
        // 0x165ba0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b9c) {
            ctx->pc = 0x165BACu;
            goto label_165bac;
        }
    }
    ctx->pc = 0x165BA4u;
    // 0x165ba4: 0x2562003f  addiu       $v0, $t3, 0x3F
    ctx->pc = 0x165ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x165ba8: 0x21983  sra         $v1, $v0, 6
    ctx->pc = 0x165ba8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
label_165bac:
    // 0x165bac: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x165bacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x165bb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x165bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165bb4: 0x24073000  addiu       $a3, $zero, 0x3000
    ctx->pc = 0x165bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x165bb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x165bb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165bbc: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x165BBCu;
    SET_GPR_U32(ctx, 31, 0x165BC4u);
    ctx->pc = 0x165BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BBCu;
    // 0x165bc0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x165BBCu, 0x165BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BC4u;
label_165bc4:
    // 0x165bc4: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x165BC4u;
    SET_GPR_U32(ctx, 31, 0x165BCCu);
    ctx->pc = 0x165BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BC4u;
    // 0x165bc8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x165BC4u, 0x165BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BCCu;
label_165bcc:
    // 0x165bcc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x165BCCu;
    SET_GPR_U32(ctx, 31, 0x165BD4u);
    ctx->pc = 0x165BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BCCu;
    // 0x165bd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x165BCCu, 0x165BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BD4u;
label_165bd4:
    // 0x165bd4: 0x86c50008  lh          $a1, 0x8($s6)
    ctx->pc = 0x165bd4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x165bd8: 0xc04471a  jal         func_111C68
    ctx->pc = 0x165BD8u;
    SET_GPR_U32(ctx, 31, 0x165BE0u);
    ctx->pc = 0x165BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BD8u;
    // 0x165bdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x165BD8u, 0x165BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BE0u;
label_165be0:
    // 0x165be0: 0x944b0008  lhu         $t3, 0x8($v0)
    ctx->pc = 0x165be0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x165be4: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x165be4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x165be8: 0xb1983  sra         $v1, $t3, 6
    ctx->pc = 0x165be8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), 6));
    // 0x165bec: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x165becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x165bf0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x165bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x165bf4: 0x1642018  mult        $a0, $t3, $a0
    ctx->pc = 0x165bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x165bf8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x165bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x165bfc: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x165bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x165c00: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x165C00u;
    {
        const bool branch_taken_0x165c00 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x165C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C00u;
        // 0x165c04: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c00) {
            ctx->pc = 0x165C10u;
            goto label_165c10;
        }
    }
    ctx->pc = 0x165C08u;
    // 0x165c08: 0x2562003f  addiu       $v0, $t3, 0x3F
    ctx->pc = 0x165c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x165c0c: 0x21983  sra         $v1, $v0, 6
    ctx->pc = 0x165c0cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
label_165c10:
    // 0x165c10: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x165c10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x165c14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x165c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c18: 0x24073a00  addiu       $a3, $zero, 0x3A00
    ctx->pc = 0x165c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14848));
    // 0x165c1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x165c1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c20: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x165C20u;
    SET_GPR_U32(ctx, 31, 0x165C28u);
    ctx->pc = 0x165C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C20u;
    // 0x165c24: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x165C20u, 0x165C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C28u;
label_165c28:
    // 0x165c28: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x165C28u;
    SET_GPR_U32(ctx, 31, 0x165C30u);
    ctx->pc = 0x165C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C28u;
    // 0x165c2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x165C28u, 0x165C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C30u;
label_165c30:
    // 0x165c30: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x165c30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c34: 0xc047688  jal         func_11DA20
    ctx->pc = 0x165C34u;
    SET_GPR_U32(ctx, 31, 0x165C3Cu);
    ctx->pc = 0x165C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C34u;
    // 0x165c38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA20u, 0x165C34u, 0x165C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C3Cu;
label_165c3c:
    // 0x165c3c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x165c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x165c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c44: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x165c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x165c48: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x165C48u;
    SET_GPR_U32(ctx, 31, 0x165C50u);
    ctx->pc = 0x165C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C48u;
    // 0x165c4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x165C48u, 0x165C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C50u;
label_165c50:
    // 0x165c50: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x165C50u;
    SET_GPR_U32(ctx, 31, 0x165C58u);
    ctx->pc = 0x165C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C50u;
    // 0x165c54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x165C50u, 0x165C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C58u;
label_165c58:
    // 0x165c58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x165c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c5c: 0xc047600  jal         func_11D800
    ctx->pc = 0x165C5Cu;
    SET_GPR_U32(ctx, 31, 0x165C64u);
    ctx->pc = 0x165C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C5Cu;
    // 0x165c60: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x165C5Cu, 0x165C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C64u;
label_165c64:
    // 0x165c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x165c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c68: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x165c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x165c6c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x165C6Cu;
    SET_GPR_U32(ctx, 31, 0x165C74u);
    ctx->pc = 0x165C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C6Cu;
    // 0x165c70: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x165C6Cu, 0x165C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C74u;
label_165c74:
    // 0x165c74: 0xc046650  jal         func_119940
    ctx->pc = 0x165C74u;
    SET_GPR_U32(ctx, 31, 0x165C7Cu);
    ctx->pc = 0x165C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C74u;
    // 0x165c78: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x165C74u, 0x165C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C7Cu;
label_165c7c:
    // 0x165c7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x165c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x165c80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x165c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165c88: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x165c88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x165c8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x165c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x165c90: 0xc047618  jal         func_11D860
    ctx->pc = 0x165C90u;
    SET_GPR_U32(ctx, 31, 0x165C98u);
    ctx->pc = 0x165C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C90u;
    // 0x165c94: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x165C90u, 0x165C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C98u;
label_165c98:
    // 0x165c98: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x165c98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x165c9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x165c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ca0: 0x26660020  addiu       $a2, $s3, 0x20
    ctx->pc = 0x165ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x165ca4: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x165ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x165ca8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x165ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x165cac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x165cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165cb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x165cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x165cb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165cb8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x165cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x165cbc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x165cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x165cc0: 0x24420320  addiu       $v0, $v0, 0x320
    ctx->pc = 0x165cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x165cc4: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x165cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x165cc8: 0xc050b84  jal         func_142E10
    ctx->pc = 0x165CC8u;
    SET_GPR_U32(ctx, 31, 0x165CD0u);
    ctx->pc = 0x165CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165CC8u;
    // 0x165ccc: 0xa6400000  sh          $zero, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x165CC8u, 0x165CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165CD0u;
label_165cd0:
    // 0x165cd0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x165cd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165cd4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x165CD4u;
    SET_GPR_U32(ctx, 31, 0x165CDCu);
    ctx->pc = 0x165CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165CD4u;
    // 0x165cd8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x165CD4u, 0x165CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165CDCu;
label_165cdc:
    // 0x165cdc: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x165cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x165ce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ce4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x165ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ce8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x165CE8u;
    SET_GPR_U32(ctx, 31, 0x165CF0u);
    ctx->pc = 0x165CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165CE8u;
    // 0x165cec: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x165CE8u, 0x165CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165CF0u;
label_165cf0:
    // 0x165cf0: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x165cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x165cf4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_165cf8:
    // 0x165cf8: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x165cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x165cfc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x165cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x165d00: 0x1440ff8e  bnez        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x165D00u;
    {
        const bool branch_taken_0x165d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D00u;
        // 0x165d04: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d00) {
            ctx->pc = 0x165B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165b3c;
        }
    }
    ctx->pc = 0x165D08u;
    // 0x165d08: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x165d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x165d0c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x165d0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x165d10: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x165d10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x165d14: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x165d14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x165d18: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x165d18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x165d1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x165d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x165d20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x165d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165d24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x165d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x165d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x165D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D2Cu;
        // 0x165d30: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165D34u;
    // 0x165d34: 0x0  nop
    ctx->pc = 0x165d34u;
    // NOP
    // 0x165d38: 0x0  nop
    ctx->pc = 0x165d38u;
    // NOP
    // 0x165d3c: 0x0  nop
    ctx->pc = 0x165d3cu;
    // NOP
    ctx->pc = 0x165d40u;
}
