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

// Function: sub_001C6B20
// Address: 0x1c6b20 - 0x1c7960
void sub_001C6B20_0x1c6b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6B20_0x1c6b20");
#endif

    switch (ctx->pc) {
        case 0x1c6b8cu: goto label_1c6b8c;
        case 0x1c6b94u: goto label_1c6b94;
        case 0x1c6ba4u: goto label_1c6ba4;
        case 0x1c6bc8u: goto label_1c6bc8;
        case 0x1c6bd8u: goto label_1c6bd8;
        case 0x1c6becu: goto label_1c6bec;
        case 0x1c6c1cu: goto label_1c6c1c;
        case 0x1c6c98u: goto label_1c6c98;
        case 0x1c6cb8u: goto label_1c6cb8;
        case 0x1c6cd8u: goto label_1c6cd8;
        case 0x1c6cf8u: goto label_1c6cf8;
        case 0x1c6d18u: goto label_1c6d18;
        case 0x1c6d38u: goto label_1c6d38;
        case 0x1c6d40u: goto label_1c6d40;
        case 0x1c6d90u: goto label_1c6d90;
        case 0x1c6db0u: goto label_1c6db0;
        case 0x1c6db8u: goto label_1c6db8;
        case 0x1c6e08u: goto label_1c6e08;
        case 0x1c6e10u: goto label_1c6e10;
        case 0x1c6e60u: goto label_1c6e60;
        case 0x1c6e80u: goto label_1c6e80;
        case 0x1c6e88u: goto label_1c6e88;
        case 0x1c6ed8u: goto label_1c6ed8;
        case 0x1c6ef8u: goto label_1c6ef8;
        case 0x1c6f00u: goto label_1c6f00;
        case 0x1c6f4cu: goto label_1c6f4c;
        case 0x1c6fa8u: goto label_1c6fa8;
        case 0x1c6fc0u: goto label_1c6fc0;
        case 0x1c6fdcu: goto label_1c6fdc;
        case 0x1c7000u: goto label_1c7000;
        case 0x1c7008u: goto label_1c7008;
        case 0x1c7014u: goto label_1c7014;
        case 0x1c702cu: goto label_1c702c;
        case 0x1c7084u: goto label_1c7084;
        case 0x1c70a4u: goto label_1c70a4;
        case 0x1c70c4u: goto label_1c70c4;
        case 0x1c70e4u: goto label_1c70e4;
        case 0x1c7104u: goto label_1c7104;
        case 0x1c7124u: goto label_1c7124;
        case 0x1c712cu: goto label_1c712c;
        case 0x1c717cu: goto label_1c717c;
        case 0x1c719cu: goto label_1c719c;
        case 0x1c71bcu: goto label_1c71bc;
        case 0x1c71c4u: goto label_1c71c4;
        case 0x1c7210u: goto label_1c7210;
        case 0x1c7218u: goto label_1c7218;
        case 0x1c7264u: goto label_1c7264;
        case 0x1c7284u: goto label_1c7284;
        case 0x1c728cu: goto label_1c728c;
        case 0x1c72dcu: goto label_1c72dc;
        case 0x1c72fcu: goto label_1c72fc;
        case 0x1c7304u: goto label_1c7304;
        case 0x1c734cu: goto label_1c734c;
        case 0x1c7354u: goto label_1c7354;
        case 0x1c73a0u: goto label_1c73a0;
        case 0x1c73c0u: goto label_1c73c0;
        case 0x1c73c8u: goto label_1c73c8;
        case 0x1c7414u: goto label_1c7414;
        case 0x1c742cu: goto label_1c742c;
        case 0x1c7444u: goto label_1c7444;
        case 0x1c745cu: goto label_1c745c;
        case 0x1c7464u: goto label_1c7464;
        case 0x1c74b4u: goto label_1c74b4;
        case 0x1c74bcu: goto label_1c74bc;
        case 0x1c7508u: goto label_1c7508;
        case 0x1c7510u: goto label_1c7510;
        case 0x1c7560u: goto label_1c7560;
        case 0x1c7578u: goto label_1c7578;
        case 0x1c7590u: goto label_1c7590;
        case 0x1c75a8u: goto label_1c75a8;
        case 0x1c75c0u: goto label_1c75c0;
        case 0x1c75c8u: goto label_1c75c8;
        case 0x1c7610u: goto label_1c7610;
        case 0x1c7618u: goto label_1c7618;
        case 0x1c7668u: goto label_1c7668;
        case 0x1c7680u: goto label_1c7680;
        case 0x1c7688u: goto label_1c7688;
        case 0x1c76d4u: goto label_1c76d4;
        case 0x1c76dcu: goto label_1c76dc;
        case 0x1c7730u: goto label_1c7730;
        case 0x1c7738u: goto label_1c7738;
        case 0x1c7778u: goto label_1c7778;
        case 0x1c7790u: goto label_1c7790;
        case 0x1c77a8u: goto label_1c77a8;
        case 0x1c77c8u: goto label_1c77c8;
        case 0x1c77e0u: goto label_1c77e0;
        case 0x1c77e8u: goto label_1c77e8;
        case 0x1c7838u: goto label_1c7838;
        case 0x1c7840u: goto label_1c7840;
        case 0x1c7890u: goto label_1c7890;
        case 0x1c7898u: goto label_1c7898;
        case 0x1c78e8u: goto label_1c78e8;
        case 0x1c7904u: goto label_1c7904;
        default: break;
    }

    ctx->pc = 0x1c6b20u;

    // 0x1c6b20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1c6b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1c6b24: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c6b28: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c6b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6b2c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6b30: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6b34: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c6b38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c6b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6b3c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c6b3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6b44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c6b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6b48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6b4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6b50: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c6b50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c6b54: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1c6b54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1c6b58: 0x8ca20038  lw          $v0, 0x38($a1)
    ctx->pc = 0x1c6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1c6b5c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1c6b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1c6b60: 0x8ca30278  lw          $v1, 0x278($a1)
    ctx->pc = 0x1c6b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1c6b64: 0x10600126  beqz        $v1, . + 4 + (0x126 << 2)
    ctx->pc = 0x1C6B64u;
    {
        const bool branch_taken_0x1c6b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B64u;
        // 0x1c6b68: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b64) {
            ctx->pc = 0x1C7000u;
            goto label_1c7000;
        }
    }
    ctx->pc = 0x1C6B6Cu;
    // 0x1c6b6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c6b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c6b70: 0x24770010  addiu       $s7, $v1, 0x10
    ctx->pc = 0x1c6b70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c6b74: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c6b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c6b78: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c6b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c6b7c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c6b7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c6b80: 0x10200367  beqz        $at, . + 4 + (0x367 << 2)
    ctx->pc = 0x1C6B80u;
    {
        const bool branch_taken_0x1c6b80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B80u;
        // 0x1c6b84: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b80) {
            ctx->pc = 0x1C7920u;
            goto label_1c7920;
        }
    }
    ctx->pc = 0x1C6B88u;
    // 0x1c6b88: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c6b88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6b8c:
    // 0x1c6b8c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C6B8Cu;
    SET_GPR_U32(ctx, 31, 0x1C6B94u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C6B8Cu, 0x1C6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B94u;
label_1c6b94:
    // 0x1c6b94: 0x8ea30210  lw          $v1, 0x210($s5)
    ctx->pc = 0x1c6b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 528)));
    // 0x1c6b98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c6b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b9c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C6B9Cu;
    SET_GPR_U32(ctx, 31, 0x1C6BA4u);
    ctx->pc = 0x1C6BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6B9Cu;
    // 0x1c6ba0: 0x762021  addu        $a0, $v1, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C6B9Cu, 0x1C6BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BA4u;
label_1c6ba4:
    // 0x1c6ba4: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1c6ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x1c6ba8: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1c6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1c6bac: 0x1040010c  beqz        $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x1C6BACu;
    {
        const bool branch_taken_0x1c6bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6bac) {
            ctx->pc = 0x1C6FE0u;
            goto label_1c6fe0;
        }
    }
    ctx->pc = 0x1C6BB4u;
    // 0x1c6bb4: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x1c6bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x1c6bb8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1c6bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6bbc: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1c6bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1c6bc0: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1C6BC0u;
    SET_GPR_U32(ctx, 31, 0x1C6BC8u);
    ctx->pc = 0x1C6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6BC0u;
    // 0x1c6bc4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1C6BC0u, 0x1C6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BC8u;
label_1c6bc8:
    // 0x1c6bc8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1c6bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6bcc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c6bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6bd0: 0xc046094  jal         func_118250
    ctx->pc = 0x1C6BD0u;
    SET_GPR_U32(ctx, 31, 0x1C6BD8u);
    ctx->pc = 0x1C6BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6BD0u;
    // 0x1c6bd4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C6BD0u, 0x1C6BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BD8u;
label_1c6bd8:
    // 0x1c6bd8: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x1c6bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c6bdc: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C6BDCu;
    {
        const bool branch_taken_0x1c6bdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BDCu;
        // 0x1c6be0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bdc) {
            ctx->pc = 0x1C6C34u;
            goto label_1c6c34;
        }
    }
    ctx->pc = 0x1C6BE4u;
    // 0x1c6be4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1c6be4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6be8: 0x24140040  addiu       $s4, $zero, 0x40
    ctx->pc = 0x1c6be8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c6bec:
    // 0x1c6bec: 0x0  nop
    ctx->pc = 0x1c6becu;
    // NOP
    // 0x1c6bf0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1c6bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c6bf4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1c6bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1c6bf8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x1c6bf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c6bfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c6bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c6c00: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6C00u;
    {
        const bool branch_taken_0x1c6c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C00u;
        // 0x1c6c04: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c00) {
            ctx->pc = 0x1C6C1Cu;
            goto label_1c6c1c;
        }
    }
    ctx->pc = 0x1C6C08u;
    // 0x1c6c08: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c6c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6c0c: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x1c6c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1c6c10: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1c6c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c6c14: 0xc046094  jal         func_118250
    ctx->pc = 0x1C6C14u;
    SET_GPR_U32(ctx, 31, 0x1C6C1Cu);
    ctx->pc = 0x1C6C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6C14u;
    // 0x1c6c18: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C6C14u, 0x1C6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C1Cu;
label_1c6c1c:
    // 0x1c6c1c: 0x0  nop
    ctx->pc = 0x1c6c1cu;
    // NOP
    // 0x1c6c20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c6c20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c6c24: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x1c6c24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c6c28: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1c6c28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1c6c2c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C6C2Cu;
    {
        const bool branch_taken_0x1c6c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C2Cu;
        // 0x1c6c30: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c2c) {
            ctx->pc = 0x1C6BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6bec;
        }
    }
    ctx->pc = 0x1C6C34u;
label_1c6c34:
    // 0x1c6c34: 0x0  nop
    ctx->pc = 0x1c6c34u;
    // NOP
    // 0x1c6c38: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c6c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6c3c: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x1c6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1c6c40: 0x102180  sll         $a0, $s0, 6
    ctx->pc = 0x1c6c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1c6c44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c6c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6c48: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x1c6c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c6c4c: 0x94440018  lhu         $a0, 0x18($v0)
    ctx->pc = 0x1c6c4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c6c50: 0x1485003b  bne         $a0, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C6C50u;
    {
        const bool branch_taken_0x1c6c50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c6c50) {
            ctx->pc = 0x1C6D40u;
            goto label_1c6d40;
        }
    }
    ctx->pc = 0x1C6C58u;
    // 0x1c6c58: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c64: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6c68: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6c68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6c6c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6c70: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6c74: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6c78: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6c7c: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6c80: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6c84: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6c88: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c6c88u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c6c8c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6c90: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6C90u;
    SET_GPR_U32(ctx, 31, 0x1C6C98u);
    ctx->pc = 0x1C6C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6C90u;
    // 0x1c6c94: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6C90u, 0x1C6C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C98u;
label_1c6c98:
    // 0x1c6c98: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c6c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6c9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c6c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6ca0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c6ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6ca4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6ca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ca8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6cac: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6cb0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6CB0u;
    SET_GPR_U32(ctx, 31, 0x1C6CB8u);
    ctx->pc = 0x1C6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6CB0u;
    // 0x1c6cb4: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6CB0u, 0x1C6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CB8u;
label_1c6cb8:
    // 0x1c6cb8: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1c6cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6cbc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c6cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6cc0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c6cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6cc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6cc8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6ccc: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6cd0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6CD0u;
    SET_GPR_U32(ctx, 31, 0x1C6CD8u);
    ctx->pc = 0x1C6CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6CD0u;
    // 0x1c6cd4: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6CD0u, 0x1C6CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CD8u;
label_1c6cd8:
    // 0x1c6cd8: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x1c6cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6cdc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c6cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6ce0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c6ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c6ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ce8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6cec: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6cecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6cf0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6CF0u;
    SET_GPR_U32(ctx, 31, 0x1C6CF8u);
    ctx->pc = 0x1C6CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6CF0u;
    // 0x1c6cf4: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6CF0u, 0x1C6CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CF8u;
label_1c6cf8:
    // 0x1c6cf8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x1c6cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6cfc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c6cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c6d00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c6d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6d04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d08: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6d08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6d0c: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6d10: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6D10u;
    SET_GPR_U32(ctx, 31, 0x1C6D18u);
    ctx->pc = 0x1C6D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6D10u;
    // 0x1c6d14: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6D10u, 0x1C6D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D18u;
label_1c6d18:
    // 0x1c6d18: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x1c6d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d1c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1c6d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6d20: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c6d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c6d24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d28: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6d2c: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6d2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6d30: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6D30u;
    SET_GPR_U32(ctx, 31, 0x1C6D38u);
    ctx->pc = 0x1C6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6D30u;
    // 0x1c6d34: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6D30u, 0x1C6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D38u;
label_1c6d38:
    // 0x1c6d38: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x1C6D38u;
    {
        const bool branch_taken_0x1c6d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d38) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6D40u;
label_1c6d40:
    // 0x1c6d40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c6d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6d44: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C6D44u;
    {
        const bool branch_taken_0x1c6d44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c6d44) {
            ctx->pc = 0x1C6DB8u;
            goto label_1c6db8;
        }
    }
    ctx->pc = 0x1C6D4Cu;
    // 0x1c6d4c: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d54: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1c6d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c6d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d5c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6d60: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6d64: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6d68: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d6c: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6d6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6d70: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d74: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6d78: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d7c: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6d80: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c6d80u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c6d84: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d88: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6D88u;
    SET_GPR_U32(ctx, 31, 0x1C6D90u);
    ctx->pc = 0x1C6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6D88u;
    // 0x1c6d8c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6D88u, 0x1C6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D90u;
label_1c6d90:
    // 0x1c6d90: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c6d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c6d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6d98: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1c6d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1c6d9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6da0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6da0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6da4: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6da8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6DA8u;
    SET_GPR_U32(ctx, 31, 0x1C6DB0u);
    ctx->pc = 0x1C6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6DA8u;
    // 0x1c6dac: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6DA8u, 0x1C6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DB0u;
label_1c6db0:
    // 0x1c6db0: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1C6DB0u;
    {
        const bool branch_taken_0x1c6db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6db0) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6DB8u;
label_1c6db8:
    // 0x1c6db8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c6db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6dbc: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C6DBCu;
    {
        const bool branch_taken_0x1c6dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6dbc) {
            ctx->pc = 0x1C6E10u;
            goto label_1c6e10;
        }
    }
    ctx->pc = 0x1C6DC4u;
    // 0x1c6dc4: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dcc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c6dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c6dd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dd4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6dd8: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6ddc: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6de0: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6de4: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6de8: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6dec: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6decu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6df0: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6df4: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6df8: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c6df8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c6dfc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e00: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6E00u;
    SET_GPR_U32(ctx, 31, 0x1C6E08u);
    ctx->pc = 0x1C6E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E00u;
    // 0x1c6e04: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6E00u, 0x1C6E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E08u;
label_1c6e08:
    // 0x1c6e08: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1C6E08u;
    {
        const bool branch_taken_0x1c6e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6e08) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6E10u;
label_1c6e10:
    // 0x1c6e10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c6e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c6e14: 0x1482001c  bne         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C6E14u;
    {
        const bool branch_taken_0x1c6e14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6e14) {
            ctx->pc = 0x1C6E88u;
            goto label_1c6e88;
        }
    }
    ctx->pc = 0x1C6E1Cu;
    // 0x1c6e1c: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e24: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c6e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c6e28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e2c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6e30: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6e34: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6e38: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e3c: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6e40: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e44: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6e48: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e4c: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6e4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6e50: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c6e50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c6e54: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e58: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6E58u;
    SET_GPR_U32(ctx, 31, 0x1C6E60u);
    ctx->pc = 0x1C6E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E58u;
    // 0x1c6e5c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6E58u, 0x1C6E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E60u;
label_1c6e60:
    // 0x1c6e60: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c6e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c6e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6e68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c6e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6e6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e70: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6e74: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6e74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6e78: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6E78u;
    SET_GPR_U32(ctx, 31, 0x1C6E80u);
    ctx->pc = 0x1C6E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E78u;
    // 0x1c6e7c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6E78u, 0x1C6E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E80u;
label_1c6e80:
    // 0x1c6e80: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1C6E80u;
    {
        const bool branch_taken_0x1c6e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6e80) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6E88u;
label_1c6e88:
    // 0x1c6e88: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c6e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c6e8c: 0x1482001c  bne         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C6E8Cu;
    {
        const bool branch_taken_0x1c6e8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6e8c) {
            ctx->pc = 0x1C6F00u;
            goto label_1c6f00;
        }
    }
    ctx->pc = 0x1C6E94u;
    // 0x1c6e94: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e9c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c6e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c6ea0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ea4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6ea8: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6ea8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6eac: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6eb0: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6eb4: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6eb8: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6ebc: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6ebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6ec0: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6ec4: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6ec8: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c6ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c6ecc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6ed0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6ED0u;
    SET_GPR_U32(ctx, 31, 0x1C6ED8u);
    ctx->pc = 0x1C6ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6ED0u;
    // 0x1c6ed4: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6ED0u, 0x1C6ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6ED8u;
label_1c6ed8:
    // 0x1c6ed8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c6ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6edc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c6edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6ee0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1c6ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c6ee4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ee8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6eec: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6eecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6ef0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6EF0u;
    SET_GPR_U32(ctx, 31, 0x1C6EF8u);
    ctx->pc = 0x1C6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6EF0u;
    // 0x1c6ef4: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6EF0u, 0x1C6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6EF8u;
label_1c6ef8:
    // 0x1c6ef8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1C6EF8u;
    {
        const bool branch_taken_0x1c6ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6ef8) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6F00u;
label_1c6f00:
    // 0x1c6f00: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c6f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c6f04: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C6F04u;
    {
        const bool branch_taken_0x1c6f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6f04) {
            ctx->pc = 0x1C6F54u;
            goto label_1c6f54;
        }
    }
    ctx->pc = 0x1C6F0Cu;
    // 0x1c6f0c: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f18: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6f1c: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6f20: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6f24: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f28: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6f2c: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f30: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6f34: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f38: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6f3c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f40: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1c6f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1c6f44: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6F44u;
    SET_GPR_U32(ctx, 31, 0x1C6F4Cu);
    ctx->pc = 0x1C6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6F44u;
    // 0x1c6f48: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6F44u, 0x1C6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F4Cu;
label_1c6f4c:
    // 0x1c6f4c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C6F4Cu;
    {
        const bool branch_taken_0x1c6f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6f4c) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6F54u;
label_1c6f54:
    // 0x1c6f54: 0x0  nop
    ctx->pc = 0x1c6f54u;
    // NOP
    // 0x1c6f58: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1c6f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c6f5c: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C6F5Cu;
    {
        const bool branch_taken_0x1c6f5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6f5c) {
            ctx->pc = 0x1C6FC0u;
            goto label_1c6fc0;
        }
    }
    ctx->pc = 0x1C6F64u;
    // 0x1c6f64: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c6f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f68: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1c6f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f74: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6f78: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6f78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6f7c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c6f7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c6f80: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c6f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f84: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c6f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c6f88: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c6f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f8c: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c6f8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c6f90: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c6f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f94: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x1c6f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1c6f98: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c6f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f9c: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1c6f9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1c6fa0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6FA0u;
    SET_GPR_U32(ctx, 31, 0x1C6FA8u);
    ctx->pc = 0x1C6FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FA0u;
    // 0x1c6fa4: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6FA0u, 0x1C6FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FA8u;
label_1c6fa8:
    // 0x1c6fa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c6fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6fac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c6facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6fb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c6fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6fb4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c6fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c6fb8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C6FB8u;
    SET_GPR_U32(ctx, 31, 0x1C6FC0u);
    ctx->pc = 0x1C6FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FB8u;
    // 0x1c6fbc: 0x27a800d0  addiu       $t0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C6FB8u, 0x1C6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FC0u;
label_1c6fc0:
    // 0x1c6fc0: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x1c6fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1c6fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c6fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6fc8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c6fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c6fcc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c6fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c6fd0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c6fd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6fd4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C6FD4u;
    SET_GPR_U32(ctx, 31, 0x1C6FDCu);
    ctx->pc = 0x1C6FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FD4u;
    // 0x1c6fd8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C6FD4u, 0x1C6FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FDCu;
label_1c6fdc:
    // 0x1c6fdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c6fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c6fe0:
    // 0x1c6fe0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c6fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c6fe4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1c6fe4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1c6fe8: 0x26f70040  addiu       $s7, $s7, 0x40
    ctx->pc = 0x1c6fe8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
    // 0x1c6fec: 0x3c2102a  slt         $v0, $fp, $v0
    ctx->pc = 0x1c6fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c6ff0: 0x1440fee6  bnez        $v0, . + 4 + (-0x11A << 2)
    ctx->pc = 0x1C6FF0u;
    {
        const bool branch_taken_0x1c6ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6FF0u;
        // 0x1c6ff4: 0x26d60080  addiu       $s6, $s6, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ff0) {
            ctx->pc = 0x1C6B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6b8c;
        }
    }
    ctx->pc = 0x1C6FF8u;
    // 0x1c6ff8: 0x1000024a  b           . + 4 + (0x24A << 2)
    ctx->pc = 0x1C6FF8u;
    {
        const bool branch_taken_0x1c6ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6FF8u;
        // 0x1c6ffc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ff8) {
            ctx->pc = 0x1C7924u;
            goto label_1c7924;
        }
    }
    ctx->pc = 0x1C7000u;
label_1c7000:
    // 0x1c7000: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C7000u;
    SET_GPR_U32(ctx, 31, 0x1C7008u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C7000u, 0x1C7008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7008u;
label_1c7008:
    // 0x1c7008: 0x26a40190  addiu       $a0, $s5, 0x190
    ctx->pc = 0x1c7008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1c700c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C700Cu;
    SET_GPR_U32(ctx, 31, 0x1C7014u);
    ctx->pc = 0x1C7010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C700Cu;
    // 0x1c7010: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C700Cu, 0x1C7014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7014u;
label_1c7014:
    // 0x1c7014: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c7014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7018: 0x1260023b  beqz        $s3, . + 4 + (0x23B << 2)
    ctx->pc = 0x1C7018u;
    {
        const bool branch_taken_0x1c7018 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7018u;
        // 0x1c701c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7018) {
            ctx->pc = 0x1C7908u;
            goto label_1c7908;
        }
    }
    ctx->pc = 0x1C7020u;
    // 0x1c7020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c7020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7024: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1C7024u;
    SET_GPR_U32(ctx, 31, 0x1C702Cu);
    ctx->pc = 0x1C7028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7024u;
    // 0x1c7028: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1C7024u, 0x1C702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C702Cu;
label_1c702c:
    // 0x1c702c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c702cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7030: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c7030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7034: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x1c7034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1c7038: 0x94430018  lhu         $v1, 0x18($v0)
    ctx->pc = 0x1c7038u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c703c: 0x1465003b  bne         $v1, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C703Cu;
    {
        const bool branch_taken_0x1c703c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c703c) {
            ctx->pc = 0x1C712Cu;
            goto label_1c712c;
        }
    }
    ctx->pc = 0x1C7044u;
    // 0x1c7044: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c704c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c704cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7050: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7054: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7058: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c705c: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c705cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7060: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7064: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7068: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c706c: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c706cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7070: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7074: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c7074u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c7078: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c707c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C707Cu;
    SET_GPR_U32(ctx, 31, 0x1C7084u);
    ctx->pc = 0x1C7080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C707Cu;
    // 0x1c7080: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C707Cu, 0x1C7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7084u;
label_1c7084:
    // 0x1c7084: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c7084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7088: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c708c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c708cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7090: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7094: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7098: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c709c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C709Cu;
    SET_GPR_U32(ctx, 31, 0x1C70A4u);
    ctx->pc = 0x1C70A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C709Cu;
    // 0x1c70a0: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C709Cu, 0x1C70A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70A4u;
label_1c70a4:
    // 0x1c70a4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1c70a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c70a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c70a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c70ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c70acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c70b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c70b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c70b4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c70b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c70b8: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c70b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c70bc: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C70BCu;
    SET_GPR_U32(ctx, 31, 0x1C70C4u);
    ctx->pc = 0x1C70C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C70BCu;
    // 0x1c70c0: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C70BCu, 0x1C70C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70C4u;
label_1c70c4:
    // 0x1c70c4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x1c70c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c70c8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c70c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c70cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c70ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c70d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c70d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c70d4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c70d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c70d8: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c70d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c70dc: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C70DCu;
    SET_GPR_U32(ctx, 31, 0x1C70E4u);
    ctx->pc = 0x1C70E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C70DCu;
    // 0x1c70e0: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C70DCu, 0x1C70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70E4u;
label_1c70e4:
    // 0x1c70e4: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x1c70e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c70e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c70e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c70ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c70ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c70f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c70f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c70f4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c70f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c70f8: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c70f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c70fc: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C70FCu;
    SET_GPR_U32(ctx, 31, 0x1C7104u);
    ctx->pc = 0x1C7100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C70FCu;
    // 0x1c7100: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C70FCu, 0x1C7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7104u;
label_1c7104:
    // 0x1c7104: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x1c7104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7108: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1c7108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c710c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c710cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c7110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7114: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7118: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c711c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C711Cu;
    SET_GPR_U32(ctx, 31, 0x1C7124u);
    ctx->pc = 0x1C7120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C711Cu;
    // 0x1c7120: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C711Cu, 0x1C7124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7124u;
label_1c7124:
    // 0x1c7124: 0x100001f1  b           . + 4 + (0x1F1 << 2)
    ctx->pc = 0x1C7124u;
    {
        const bool branch_taken_0x1c7124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7124u;
        // 0x1c7128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7124) {
            ctx->pc = 0x1C78ECu;
            goto label_1c78ec;
        }
    }
    ctx->pc = 0x1C712Cu;
label_1c712c:
    // 0x1c712c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c712cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7130: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C7130u;
    {
        const bool branch_taken_0x1c7130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7130u;
        // 0x1c7134: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7130) {
            ctx->pc = 0x1C71C4u;
            goto label_1c71c4;
        }
    }
    ctx->pc = 0x1C7138u;
    // 0x1c7138: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c713c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c713cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7140: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1c7140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c7144: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7148: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7148u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c714c: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c714cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7150: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7154: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7158: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c715c: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c715cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7160: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7164: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7168: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c716c: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c716cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c7170: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7174: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7174u;
    SET_GPR_U32(ctx, 31, 0x1C717Cu);
    ctx->pc = 0x1C7178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7174u;
    // 0x1c7178: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7174u, 0x1C717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C717Cu;
label_1c717c:
    // 0x1c717c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c717cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7180: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7184: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1c7184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1c7188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c718c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c718cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7190: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7194: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7194u;
    SET_GPR_U32(ctx, 31, 0x1C719Cu);
    ctx->pc = 0x1C7198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7194u;
    // 0x1c7198: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7194u, 0x1C719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C719Cu;
label_1c719c:
    // 0x1c719c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1c719cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c71a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c71a4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1c71a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c71a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c71a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71ac: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c71acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c71b0: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c71b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c71b4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C71B4u;
    SET_GPR_U32(ctx, 31, 0x1C71BCu);
    ctx->pc = 0x1C71B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C71B4u;
    // 0x1c71b8: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C71B4u, 0x1C71BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C71BCu;
label_1c71bc:
    // 0x1c71bc: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x1C71BCu;
    {
        const bool branch_taken_0x1c71bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c71bc) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C71C4u;
label_1c71c4:
    // 0x1c71c4: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C71C4u;
    {
        const bool branch_taken_0x1c71c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C71C4u;
        // 0x1c71c8: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c71c4) {
            ctx->pc = 0x1C7218u;
            goto label_1c7218;
        }
    }
    ctx->pc = 0x1C71CCu;
    // 0x1c71cc: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c71ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c71d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c71d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c71d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c71d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71dc: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c71dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c71e0: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c71e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c71e4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c71e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c71e8: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c71e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71ec: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c71ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c71f0: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c71f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71f4: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c71f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c71f8: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c71f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71fc: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c71fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7200: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c7200u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c7204: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7208: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7208u;
    SET_GPR_U32(ctx, 31, 0x1C7210u);
    ctx->pc = 0x1C720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7208u;
    // 0x1c720c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7208u, 0x1C7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7210u;
label_1c7210:
    // 0x1c7210: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x1C7210u;
    {
        const bool branch_taken_0x1c7210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7210) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7218u;
label_1c7218:
    // 0x1c7218: 0x1468001c  bne         $v1, $t0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C7218u;
    {
        const bool branch_taken_0x1c7218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x1c7218) {
            ctx->pc = 0x1C728Cu;
            goto label_1c728c;
        }
    }
    ctx->pc = 0x1C7220u;
    // 0x1c7220: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7224: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c7224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c722c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c722cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7230: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7234: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7238: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c723c: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c723cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7240: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7244: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7248: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7248u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c724c: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c724cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7250: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7254: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c7254u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c7258: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c725c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C725Cu;
    SET_GPR_U32(ctx, 31, 0x1C7264u);
    ctx->pc = 0x1C7260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C725Cu;
    // 0x1c7260: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C725Cu, 0x1C7264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7264u;
label_1c7264:
    // 0x1c7264: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c7264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c726c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c726cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7274: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7278: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c727c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C727Cu;
    SET_GPR_U32(ctx, 31, 0x1C7284u);
    ctx->pc = 0x1C7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C727Cu;
    // 0x1c7280: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C727Cu, 0x1C7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7284u;
label_1c7284:
    // 0x1c7284: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x1C7284u;
    {
        const bool branch_taken_0x1c7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7284) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C728Cu;
label_1c728c:
    // 0x1c728c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1c728cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c7290: 0x1464001c  bne         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C7290u;
    {
        const bool branch_taken_0x1c7290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C7294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7290u;
        // 0x1c7294: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7290) {
            ctx->pc = 0x1C7304u;
            goto label_1c7304;
        }
    }
    ctx->pc = 0x1C7298u;
    // 0x1c7298: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c729c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72a0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c72a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c72a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c72a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72a8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c72a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c72ac: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c72acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c72b0: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c72b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c72b4: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c72b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c72b8: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c72b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c72bc: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c72bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c72c0: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c72c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c72c4: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c72c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c72c8: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c72c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c72cc: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c72ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c72d0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c72d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c72d4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C72D4u;
    SET_GPR_U32(ctx, 31, 0x1C72DCu);
    ctx->pc = 0x1C72D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C72D4u;
    // 0x1c72d8: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C72D4u, 0x1C72DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C72DCu;
label_1c72dc:
    // 0x1c72dc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c72dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c72e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c72e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c72e4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1c72e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c72e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c72e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72ec: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c72ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c72f0: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c72f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c72f4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C72F4u;
    SET_GPR_U32(ctx, 31, 0x1C72FCu);
    ctx->pc = 0x1C72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C72F4u;
    // 0x1c72f8: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C72F4u, 0x1C72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C72FCu;
label_1c72fc:
    // 0x1c72fc: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x1C72FCu;
    {
        const bool branch_taken_0x1c72fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c72fc) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7304u;
label_1c7304:
    // 0x1c7304: 0x14670013  bne         $v1, $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7304u;
    {
        const bool branch_taken_0x1c7304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x1C7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7304u;
        // 0x1c7308: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7304) {
            ctx->pc = 0x1C7354u;
            goto label_1c7354;
        }
    }
    ctx->pc = 0x1C730Cu;
    // 0x1c730c: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c730cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7314: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7318: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c731c: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c731cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7320: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7324: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7328: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c732c: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c732cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7330: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7334: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7338: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c733c: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c733cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c7340: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7344: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7344u;
    SET_GPR_U32(ctx, 31, 0x1C734Cu);
    ctx->pc = 0x1C7348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7344u;
    // 0x1c7348: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7344u, 0x1C734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C734Cu;
label_1c734c:
    // 0x1c734c: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x1C734Cu;
    {
        const bool branch_taken_0x1c734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c734c) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7354u;
label_1c7354:
    // 0x1c7354: 0x1466001c  bne         $v1, $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C7354u;
    {
        const bool branch_taken_0x1c7354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1C7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7354u;
        // 0x1c7358: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7354) {
            ctx->pc = 0x1C73C8u;
            goto label_1c73c8;
        }
    }
    ctx->pc = 0x1C735Cu;
    // 0x1c735c: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c735cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7360: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c7360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c736c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c736cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7370: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7370u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7374: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7378: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c737c: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c737cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7380: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7384: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7388: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c738c: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c738cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7390: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1c7390u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1c7394: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7398: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7398u;
    SET_GPR_U32(ctx, 31, 0x1C73A0u);
    ctx->pc = 0x1C739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7398u;
    // 0x1c739c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7398u, 0x1C73A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C73A0u;
label_1c73a0:
    // 0x1c73a0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c73a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c73a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c73a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c73a8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c73a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c73ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c73acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73b0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c73b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c73b4: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c73b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c73b8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C73B8u;
    SET_GPR_U32(ctx, 31, 0x1C73C0u);
    ctx->pc = 0x1C73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C73B8u;
    // 0x1c73bc: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C73B8u, 0x1C73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C73C0u;
label_1c73c0:
    // 0x1c73c0: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x1C73C0u;
    {
        const bool branch_taken_0x1c73c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c73c0) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C73C8u;
label_1c73c8:
    // 0x1c73c8: 0x14640026  bne         $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C73C8u;
    {
        const bool branch_taken_0x1c73c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c73c8) {
            ctx->pc = 0x1C7464u;
            goto label_1c7464;
        }
    }
    ctx->pc = 0x1C73D0u;
    // 0x1c73d0: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c73d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c73d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c73d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c73d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73dc: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c73dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c73e0: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c73e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c73e4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c73e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c73e8: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c73e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c73ec: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c73ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c73f0: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c73f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c73f4: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c73f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c73f8: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c73f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c73fc: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c73fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7400: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7404: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c7404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c7408: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c7408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c740c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C740Cu;
    SET_GPR_U32(ctx, 31, 0x1C7414u);
    ctx->pc = 0x1C7410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C740Cu;
    // 0x1c7410: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C740Cu, 0x1C7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7414u;
label_1c7414:
    // 0x1c7414: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7418: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c7418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c741c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c741cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7420: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7424: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7424u;
    SET_GPR_U32(ctx, 31, 0x1C742Cu);
    ctx->pc = 0x1C7428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7424u;
    // 0x1c7428: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7424u, 0x1C742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C742Cu;
label_1c742c:
    // 0x1c742c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7430: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c7430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7438: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c743c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C743Cu;
    SET_GPR_U32(ctx, 31, 0x1C7444u);
    ctx->pc = 0x1C7440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C743Cu;
    // 0x1c7440: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C743Cu, 0x1C7444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7444u;
label_1c7444:
    // 0x1c7444: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c7444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7448: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c7448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c744c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c744cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7450: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7454: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7454u;
    SET_GPR_U32(ctx, 31, 0x1C745Cu);
    ctx->pc = 0x1C7458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7454u;
    // 0x1c7458: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7454u, 0x1C745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C745Cu;
label_1c745c:
    // 0x1c745c: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x1C745Cu;
    {
        const bool branch_taken_0x1c745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c745c) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7464u;
label_1c7464:
    // 0x1c7464: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1c7464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c7468: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C7468u;
    {
        const bool branch_taken_0x1c7468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7468u;
        // 0x1c746c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7468) {
            ctx->pc = 0x1C74BCu;
            goto label_1c74bc;
        }
    }
    ctx->pc = 0x1C7470u;
    // 0x1c7470: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7478: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c7478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c747c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c747cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7480: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7484: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7488: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c748c: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c748cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7490: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7494: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7498: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c749c: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c749cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74a0: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c74a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c74a4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c74a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74a8: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c74a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c74ac: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C74ACu;
    SET_GPR_U32(ctx, 31, 0x1C74B4u);
    ctx->pc = 0x1C74B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C74ACu;
    // 0x1c74b0: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C74ACu, 0x1C74B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C74B4u;
label_1c74b4:
    // 0x1c74b4: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x1C74B4u;
    {
        const bool branch_taken_0x1c74b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c74b4) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C74BCu;
label_1c74bc:
    // 0x1c74bc: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C74BCu;
    {
        const bool branch_taken_0x1c74bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c74bc) {
            ctx->pc = 0x1C7510u;
            goto label_1c7510;
        }
    }
    ctx->pc = 0x1C74C4u;
    // 0x1c74c4: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c74c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c74c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c74cc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c74d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c74d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c74d4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c74d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c74d8: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c74d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c74dc: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c74dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c74e0: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c74e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74e4: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c74e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c74e8: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c74e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74ec: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c74ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c74f0: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c74f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74f4: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c74f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c74f8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c74f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c74fc: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c74fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c7500: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7500u;
    SET_GPR_U32(ctx, 31, 0x1C7508u);
    ctx->pc = 0x1C7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7500u;
    // 0x1c7504: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7500u, 0x1C7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7508u;
label_1c7508:
    // 0x1c7508: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x1C7508u;
    {
        const bool branch_taken_0x1c7508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7508) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7510u;
label_1c7510:
    // 0x1c7510: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c7510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c7514: 0x1464002c  bne         $v1, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C7514u;
    {
        const bool branch_taken_0x1c7514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7514u;
        // 0x1c7518: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7514) {
            ctx->pc = 0x1C75C8u;
            goto label_1c75c8;
        }
    }
    ctx->pc = 0x1C751Cu;
    // 0x1c751c: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c751cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7520: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c7520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7528: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c752c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c752cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7530: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7534: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7538: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c753c: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c753cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7540: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7544: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7548: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c754c: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c754cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7550: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7554: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c7554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c7558: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7558u;
    SET_GPR_U32(ctx, 31, 0x1C7560u);
    ctx->pc = 0x1C755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7558u;
    // 0x1c755c: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7558u, 0x1C7560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7560u;
label_1c7560:
    // 0x1c7560: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7564: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c7564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c7568: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c756c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c756cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7570: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7570u;
    SET_GPR_U32(ctx, 31, 0x1C7578u);
    ctx->pc = 0x1C7574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7570u;
    // 0x1c7574: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7570u, 0x1C7578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7578u;
label_1c7578:
    // 0x1c7578: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c7578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c757c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c757cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c7580: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7584: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7588: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7588u;
    SET_GPR_U32(ctx, 31, 0x1C7590u);
    ctx->pc = 0x1C758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7588u;
    // 0x1c758c: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7588u, 0x1C7590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7590u;
label_1c7590:
    // 0x1c7590: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c7590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7594: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1c7594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c7598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c759c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c759cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c75a0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C75A0u;
    SET_GPR_U32(ctx, 31, 0x1C75A8u);
    ctx->pc = 0x1C75A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C75A0u;
    // 0x1c75a4: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C75A0u, 0x1C75A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C75A8u;
label_1c75a8:
    // 0x1c75a8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c75a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c75ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c75acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c75b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c75b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75b4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c75b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c75b8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C75B8u;
    SET_GPR_U32(ctx, 31, 0x1C75C0u);
    ctx->pc = 0x1C75BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C75B8u;
    // 0x1c75bc: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C75B8u, 0x1C75C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C75C0u;
label_1c75c0:
    // 0x1c75c0: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x1C75C0u;
    {
        const bool branch_taken_0x1c75c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c75c0) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C75C8u;
label_1c75c8:
    // 0x1c75c8: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C75C8u;
    {
        const bool branch_taken_0x1c75c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c75c8) {
            ctx->pc = 0x1C7618u;
            goto label_1c7618;
        }
    }
    ctx->pc = 0x1C75D0u;
    // 0x1c75d0: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c75d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c75d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c75d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c75d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75dc: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c75dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c75e0: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c75e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c75e4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c75e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c75e8: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c75e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c75ec: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c75ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c75f0: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c75f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c75f4: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c75f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c75f8: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c75f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c75fc: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c75fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7600: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7604: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1c7604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1c7608: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7608u;
    SET_GPR_U32(ctx, 31, 0x1C7610u);
    ctx->pc = 0x1C760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7608u;
    // 0x1c760c: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7608u, 0x1C7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7610u;
label_1c7610:
    // 0x1c7610: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x1C7610u;
    {
        const bool branch_taken_0x1c7610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7610) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7618u;
label_1c7618:
    // 0x1c7618: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1c7618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c761c: 0x1464001a  bne         $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C761Cu;
    {
        const bool branch_taken_0x1c761c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C761Cu;
        // 0x1c7620: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c761c) {
            ctx->pc = 0x1C7688u;
            goto label_1c7688;
        }
    }
    ctx->pc = 0x1C7624u;
    // 0x1c7624: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c7628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c762c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c762cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7634: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7638: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c763c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c763cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7640: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7644: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7648: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c764c: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c764cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7650: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7654: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7658: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c765c: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1c765cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1c7660: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7660u;
    SET_GPR_U32(ctx, 31, 0x1C7668u);
    ctx->pc = 0x1C7664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7660u;
    // 0x1c7664: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7660u, 0x1C7668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7668u;
label_1c7668:
    // 0x1c7668: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c766c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c766cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7670: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7674: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7678: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7678u;
    SET_GPR_U32(ctx, 31, 0x1C7680u);
    ctx->pc = 0x1C767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7678u;
    // 0x1c767c: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7678u, 0x1C7680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7680u;
label_1c7680:
    // 0x1c7680: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x1C7680u;
    {
        const bool branch_taken_0x1c7680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7680) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7688u;
label_1c7688:
    // 0x1c7688: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C7688u;
    {
        const bool branch_taken_0x1c7688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c7688) {
            ctx->pc = 0x1C76DCu;
            goto label_1c76dc;
        }
    }
    ctx->pc = 0x1C7690u;
    // 0x1c7690: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7694: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1c7694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c769c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c769cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76a0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c76a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c76a4: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c76a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c76a8: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c76a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c76ac: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c76acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c76b0: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c76b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c76b4: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c76b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c76b8: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c76b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c76bc: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c76bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c76c0: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c76c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c76c4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c76c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c76c8: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1c76c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1c76cc: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C76CCu;
    SET_GPR_U32(ctx, 31, 0x1C76D4u);
    ctx->pc = 0x1C76D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C76CCu;
    // 0x1c76d0: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C76CCu, 0x1C76D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C76D4u;
label_1c76d4:
    // 0x1c76d4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1C76D4u;
    {
        const bool branch_taken_0x1c76d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c76d4) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C76DCu;
label_1c76dc:
    // 0x1c76dc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1c76dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c76e0: 0x14640015  bne         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C76E0u;
    {
        const bool branch_taken_0x1c76e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C76E0u;
        // 0x1c76e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c76e0) {
            ctx->pc = 0x1C7738u;
            goto label_1c7738;
        }
    }
    ctx->pc = 0x1C76E8u;
    // 0x1c76e8: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c76e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c76ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c76ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c76f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c76f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76f8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c76f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c76fc: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c76fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7700: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7704: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7708: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c770c: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c770cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7710: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7714: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7718: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c771c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7720: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1c7720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1c7724: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7728: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7728u;
    SET_GPR_U32(ctx, 31, 0x1C7730u);
    ctx->pc = 0x1C772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7728u;
    // 0x1c772c: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7728u, 0x1C7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7730u;
label_1c7730:
    // 0x1c7730: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1C7730u;
    {
        const bool branch_taken_0x1c7730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7730) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7738u;
label_1c7738:
    // 0x1c7738: 0x1464002b  bne         $v1, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C7738u;
    {
        const bool branch_taken_0x1c7738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c7738) {
            ctx->pc = 0x1C77E8u;
            goto label_1c77e8;
        }
    }
    ctx->pc = 0x1C7740u;
    // 0x1c7740: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c774c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c774cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7750: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7754: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7758: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c775c: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c775cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7760: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7764: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7768: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c776c: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c776cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7770: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7770u;
    SET_GPR_U32(ctx, 31, 0x1C7778u);
    ctx->pc = 0x1C7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7770u;
    // 0x1c7774: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7770u, 0x1C7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7778u;
label_1c7778:
    // 0x1c7778: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c7778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c777c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c777cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7784: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7788: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7788u;
    SET_GPR_U32(ctx, 31, 0x1C7790u);
    ctx->pc = 0x1C778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7788u;
    // 0x1c778c: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7788u, 0x1C7790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7790u;
label_1c7790:
    // 0x1c7790: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c7790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7794: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c7794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7798: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c779c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c779cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c77a0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C77A0u;
    SET_GPR_U32(ctx, 31, 0x1C77A8u);
    ctx->pc = 0x1C77A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C77A0u;
    // 0x1c77a4: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C77A0u, 0x1C77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77A8u;
label_1c77a8:
    // 0x1c77a8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c77a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c77ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c77acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c77b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c77b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c77b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c77b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c77b8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c77b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c77bc: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c77bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c77c0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C77C0u;
    SET_GPR_U32(ctx, 31, 0x1C77C8u);
    ctx->pc = 0x1C77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C77C0u;
    // 0x1c77c4: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C77C0u, 0x1C77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77C8u;
label_1c77c8:
    // 0x1c77c8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c77c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c77cc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c77ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c77d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c77d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c77d4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c77d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c77d8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C77D8u;
    SET_GPR_U32(ctx, 31, 0x1C77E0u);
    ctx->pc = 0x1C77DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C77D8u;
    // 0x1c77dc: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C77D8u, 0x1C77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77E0u;
label_1c77e0:
    // 0x1c77e0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1C77E0u;
    {
        const bool branch_taken_0x1c77e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c77e0) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C77E8u;
label_1c77e8:
    // 0x1c77e8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c77e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c77ec: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C77ECu;
    {
        const bool branch_taken_0x1c77ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C77ECu;
        // 0x1c77f0: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c77ec) {
            ctx->pc = 0x1C7840u;
            goto label_1c7840;
        }
    }
    ctx->pc = 0x1C77F4u;
    // 0x1c77f4: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c77f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c77f8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c77f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c77fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c77fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7804: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c7808: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c7808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c780c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c780cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7810: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7814: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c7818: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c7818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c781c: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c781cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7820: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7824: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c7828: 0xaea00274  sw          $zero, 0x274($s5)
    ctx->pc = 0x1c7828u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    // 0x1c782c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c782cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7830: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7830u;
    SET_GPR_U32(ctx, 31, 0x1C7838u);
    ctx->pc = 0x1C7834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7830u;
    // 0x1c7834: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7830u, 0x1C7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7838u;
label_1c7838:
    // 0x1c7838: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C7838u;
    {
        const bool branch_taken_0x1c7838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7838) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7840u;
label_1c7840:
    // 0x1c7840: 0x14640015  bne         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C7840u;
    {
        const bool branch_taken_0x1c7840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c7840) {
            ctx->pc = 0x1C7898u;
            goto label_1c7898;
        }
    }
    ctx->pc = 0x1C7848u;
    // 0x1c7848: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c7848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c784c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c784cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7854: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c7854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7858: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c7858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c785c: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c785cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7860: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c7860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c7864: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c7864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7868: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c7868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c786c: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c786cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7870: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c7870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c7874: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c7874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7878: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c7878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c787c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c787cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7880: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c7880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c7884: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c7884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7888: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C7888u;
    SET_GPR_U32(ctx, 31, 0x1C7890u);
    ctx->pc = 0x1C788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7888u;
    // 0x1c788c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C7888u, 0x1C7890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7890u;
label_1c7890:
    // 0x1c7890: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C7890u;
    {
        const bool branch_taken_0x1c7890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7890) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C7898u;
label_1c7898:
    // 0x1c7898: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1c7898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c789c: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C789Cu;
    {
        const bool branch_taken_0x1c789c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c789c) {
            ctx->pc = 0x1C78E8u;
            goto label_1c78e8;
        }
    }
    ctx->pc = 0x1C78A4u;
    // 0x1c78a4: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1c78a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c78a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c78a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c78ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c78acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c78b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c78b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c78b4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c78b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c78b8: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1c78b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c78bc: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c78bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c78c0: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1c78c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c78c4: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c78c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c78c8: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1c78c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c78cc: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c78ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c78d0: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1c78d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c78d4: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1c78d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1c78d8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c78d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c78dc: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c78dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c78e0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C78E0u;
    SET_GPR_U32(ctx, 31, 0x1C78E8u);
    ctx->pc = 0x1C78E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C78E0u;
    // 0x1c78e4: 0xaea00274  sw          $zero, 0x274($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C78E0u, 0x1C78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C78E8u;
label_1c78e8:
    // 0x1c78e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c78e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c78ec:
    // 0x1c78ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c78ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c78f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c78f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c78f4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c78f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c78f8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c78f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c78fc: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C78FCu;
    SET_GPR_U32(ctx, 31, 0x1C7904u);
    ctx->pc = 0x1C7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C78FCu;
    // 0x1c7900: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C78FCu, 0x1C7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7904u;
label_1c7904:
    // 0x1c7904: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c7904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7908:
    // 0x1c7908: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c7908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c790c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1c790cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1c7910: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1c7910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1c7914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7918: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c7918u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c791c: 0x7ea202a0  sq          $v0, 0x2A0($s5)
    ctx->pc = 0x1c791cu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 672), GPR_VEC(ctx, 2));
label_1c7920:
    // 0x1c7920: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1c7920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c7924:
    // 0x1c7924: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c7924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c7928: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c7928u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c792c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c792cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c7930: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c7930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c7934: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c7934u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7938: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c7938u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c793c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c793cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c7940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c794c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C794Cu;
        // 0x1c7950: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7954u;
    // 0x1c7954: 0x0  nop
    ctx->pc = 0x1c7954u;
    // NOP
    // 0x1c7958: 0x0  nop
    ctx->pc = 0x1c7958u;
    // NOP
    // 0x1c795c: 0x0  nop
    ctx->pc = 0x1c795cu;
    // NOP
    ctx->pc = 0x1c7960u;
}
