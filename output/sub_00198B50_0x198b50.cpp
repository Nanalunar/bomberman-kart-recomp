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

// Function: sub_00198B50
// Address: 0x198b50 - 0x198d40
void sub_00198B50_0x198b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198B50_0x198b50");
#endif

    switch (ctx->pc) {
        case 0x198b80u: goto label_198b80;
        case 0x198bacu: goto label_198bac;
        case 0x198bccu: goto label_198bcc;
        case 0x198bd4u: goto label_198bd4;
        case 0x198be8u: goto label_198be8;
        case 0x198c1cu: goto label_198c1c;
        case 0x198c38u: goto label_198c38;
        case 0x198c40u: goto label_198c40;
        case 0x198c6cu: goto label_198c6c;
        case 0x198c98u: goto label_198c98;
        case 0x198cacu: goto label_198cac;
        case 0x198ce4u: goto label_198ce4;
        case 0x198d0cu: goto label_198d0c;
        case 0x198d18u: goto label_198d18;
        default: break;
    }

    ctx->pc = 0x198b50u;

    // 0x198b50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x198b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x198b54: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x198b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x198b58: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x198b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x198b5c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x198b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x198b60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x198b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x198b64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x198b64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x198b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x198b6c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x198b6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x198b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198b74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x198b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b78: 0xc050f84  jal         func_143E10
    ctx->pc = 0x198B78u;
    SET_GPR_U32(ctx, 31, 0x198B80u);
    ctx->pc = 0x198B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B78u;
    // 0x198b7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x198B78u, 0x198B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B80u;
label_198b80:
    // 0x198b80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x198B80u;
    {
        const bool branch_taken_0x198b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x198b80) {
            ctx->pc = 0x198B90u;
            goto label_198b90;
        }
    }
    ctx->pc = 0x198B88u;
    // 0x198b88: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x198b88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198b8c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x198b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_198b90:
    // 0x198b90: 0x16600018  bnez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x198B90u;
    {
        const bool branch_taken_0x198b90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x198b90) {
            ctx->pc = 0x198BF4u;
            goto label_198bf4;
        }
    }
    ctx->pc = 0x198B98u;
    // 0x198b98: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x198b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198b9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x198b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198ba0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x198ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x198ba4: 0xc054060  jal         func_150180
    ctx->pc = 0x198BA4u;
    SET_GPR_U32(ctx, 31, 0x198BACu);
    ctx->pc = 0x198BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198BA4u;
    // 0x198ba8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x198BA4u, 0x198BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198BACu;
label_198bac:
    // 0x198bac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x198BACu;
    {
        const bool branch_taken_0x198bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198bac) {
            ctx->pc = 0x198BD4u;
            goto label_198bd4;
        }
    }
    ctx->pc = 0x198BB4u;
    // 0x198bb4: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x198bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x198bb8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198bbc: 0x24428e50  addiu       $v0, $v0, -0x71B0
    ctx->pc = 0x198bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938192));
    // 0x198bc0: 0x24848d40  addiu       $a0, $a0, -0x72C0
    ctx->pc = 0x198bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937920));
    // 0x198bc4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198BC4u;
    SET_GPR_U32(ctx, 31, 0x198BCCu);
    ctx->pc = 0x198BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198BC4u;
    // 0x198bc8: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198BC4u, 0x198BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198BCCu;
label_198bcc:
    // 0x198bcc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x198BCCu;
    {
        const bool branch_taken_0x198bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198BCCu;
        // 0x198bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198bcc) {
            ctx->pc = 0x198D1Cu;
            goto label_198d1c;
        }
    }
    ctx->pc = 0x198BD4u;
label_198bd4:
    // 0x198bd4: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x198bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198bd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x198bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198bdc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x198bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x198be0: 0xc054060  jal         func_150180
    ctx->pc = 0x198BE0u;
    SET_GPR_U32(ctx, 31, 0x198BE8u);
    ctx->pc = 0x198BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198BE0u;
    // 0x198be4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x198BE0u, 0x198BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198BE8u;
label_198be8:
    // 0x198be8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x198BE8u;
    {
        const bool branch_taken_0x198be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198be8) {
            ctx->pc = 0x198BF4u;
            goto label_198bf4;
        }
    }
    ctx->pc = 0x198BF0u;
    // 0x198bf0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x198bf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_198bf4:
    // 0x198bf4: 0x86240036  lh          $a0, 0x36($s1)
    ctx->pc = 0x198bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x198bf8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x198bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x198bfc: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x198BFCu;
    {
        const bool branch_taken_0x198bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x198C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198BFCu;
        // 0x198c00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198bfc) {
            ctx->pc = 0x198C98u;
            goto label_198c98;
        }
    }
    ctx->pc = 0x198C04u;
    // 0x198c04: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x198C04u;
    {
        const bool branch_taken_0x198c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x198c04) {
            ctx->pc = 0x198C40u;
            goto label_198c40;
        }
    }
    ctx->pc = 0x198C0Cu;
    // 0x198c0c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x198C0Cu;
    {
        const bool branch_taken_0x198c0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x198c0c) {
            ctx->pc = 0x198C1Cu;
            goto label_198c1c;
        }
    }
    ctx->pc = 0x198C14u;
    // 0x198c14: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x198C14u;
    {
        const bool branch_taken_0x198c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x198c14) {
            ctx->pc = 0x198CD0u;
            goto label_198cd0;
        }
    }
    ctx->pc = 0x198C1Cu;
label_198c1c:
    // 0x198c1c: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x198C1Cu;
    {
        const bool branch_taken_0x198c1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C1Cu;
        // 0x198c20: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c1c) {
            ctx->pc = 0x198CD0u;
            goto label_198cd0;
        }
    }
    ctx->pc = 0x198C24u;
    // 0x198c24: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198c28: 0x24428dc0  addiu       $v0, $v0, -0x7240
    ctx->pc = 0x198c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938048));
    // 0x198c2c: 0x24848d40  addiu       $a0, $a0, -0x72C0
    ctx->pc = 0x198c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937920));
    // 0x198c30: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198C30u;
    SET_GPR_U32(ctx, 31, 0x198C38u);
    ctx->pc = 0x198C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C30u;
    // 0x198c34: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198C30u, 0x198C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C38u;
label_198c38:
    // 0x198c38: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x198C38u;
    {
        const bool branch_taken_0x198c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C38u;
        // 0x198c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c38) {
            ctx->pc = 0x198D1Cu;
            goto label_198d1c;
        }
    }
    ctx->pc = 0x198C40u;
label_198c40:
    // 0x198c40: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x198C40u;
    {
        const bool branch_taken_0x198c40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x198c40) {
            ctx->pc = 0x198CD0u;
            goto label_198cd0;
        }
    }
    ctx->pc = 0x198C48u;
    // 0x198c48: 0x86220034  lh          $v0, 0x34($s1)
    ctx->pc = 0x198c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198c4c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x198c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x198c50: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x198c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x198c54: 0x24440038  addiu       $a0, $v0, 0x38
    ctx->pc = 0x198c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x198c58: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x198c58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x198c5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x198C5Cu;
    {
        const bool branch_taken_0x198c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198c5c) {
            ctx->pc = 0x198C6Cu;
            goto label_198c6c;
        }
    }
    ctx->pc = 0x198C64u;
    // 0x198c64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x198C64u;
    {
        const bool branch_taken_0x198c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C64u;
        // 0x198c68: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c64) {
            ctx->pc = 0x198C70u;
            goto label_198c70;
        }
    }
    ctx->pc = 0x198C6Cu;
label_198c6c:
    // 0x198c6c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x198c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_198c70:
    // 0x198c70: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x198c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198c74: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x198c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x198c78: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x198c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x198c7c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x198c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x198c80: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x198c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x198c84: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x198c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x198c88: 0x80630038  lb          $v1, 0x38($v1)
    ctx->pc = 0x198c88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x198c8c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x198c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x198c90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x198C90u;
    {
        const bool branch_taken_0x198c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C90u;
        // 0x198c94: 0xa023f1ac  sb          $v1, -0xE54($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963628), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c90) {
            ctx->pc = 0x198CD0u;
            goto label_198cd0;
        }
    }
    ctx->pc = 0x198C98u;
label_198c98:
    // 0x198c98: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x198C98u;
    {
        const bool branch_taken_0x198c98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x198c98) {
            ctx->pc = 0x198CD0u;
            goto label_198cd0;
        }
    }
    ctx->pc = 0x198CA0u;
    // 0x198ca0: 0x86250034  lh          $a1, 0x34($s1)
    ctx->pc = 0x198ca0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198ca4: 0xc06624c  jal         func_198930
    ctx->pc = 0x198CA4u;
    SET_GPR_U32(ctx, 31, 0x198CACu);
    ctx->pc = 0x198CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198CA4u;
    // 0x198ca8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198930u, 0x198CA4u, 0x198CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198CACu;
label_198cac:
    // 0x198cac: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x198cacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198cb0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x198cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x198cb4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x198cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x198cb8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x198cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x198cbc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x198cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x198cc0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x198cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x198cc4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x198cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x198cc8: 0x9023f1ac  lbu         $v1, -0xE54($at)
    ctx->pc = 0x198cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963628)));
    // 0x198ccc: 0xa4430038  sh          $v1, 0x38($v0)
    ctx->pc = 0x198cccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 3));
label_198cd0:
    // 0x198cd0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x198CD0u;
    {
        const bool branch_taken_0x198cd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x198CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CD0u;
        // 0x198cd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198cd0) {
            ctx->pc = 0x198D10u;
            goto label_198d10;
        }
    }
    ctx->pc = 0x198CD8u;
    // 0x198cd8: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x198cd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x198cdc: 0xc065a7c  jal         func_1969F0
    ctx->pc = 0x198CDCu;
    SET_GPR_U32(ctx, 31, 0x198CE4u);
    ctx->pc = 0x198CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198CDCu;
    // 0x198ce0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969F0u, 0x198CDCu, 0x198CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198CE4u;
label_198ce4:
    // 0x198ce4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x198ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198ce8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x198ce8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198cec: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x198cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x198cf0: 0x26240036  addiu       $a0, $s1, 0x36
    ctx->pc = 0x198cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 54));
    // 0x198cf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x198cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198cf8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x198cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x198cfc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x198cfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d00: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x198d00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x198d04: 0xc065948  jal         func_196520
    ctx->pc = 0x198D04u;
    SET_GPR_U32(ctx, 31, 0x198D0Cu);
    ctx->pc = 0x198D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D04u;
    // 0x198d08: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x198D04u, 0x198D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D0Cu;
label_198d0c:
    // 0x198d0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x198d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_198d10:
    // 0x198d10: 0xc0663c0  jal         func_198F00
    ctx->pc = 0x198D10u;
    SET_GPR_U32(ctx, 31, 0x198D18u);
    ctx->pc = 0x198F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198F00u, 0x198D10u, 0x198D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D18u;
label_198d18:
    // 0x198d18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198d1c:
    // 0x198d1c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x198d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x198d20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x198d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198d24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x198d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198d28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x198d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198d2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x198d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198d30: 0x3e00008  jr          $ra
    ctx->pc = 0x198D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D30u;
        // 0x198d34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198D38u;
    // 0x198d38: 0x0  nop
    ctx->pc = 0x198d38u;
    // NOP
    // 0x198d3c: 0x0  nop
    ctx->pc = 0x198d3cu;
    // NOP
    ctx->pc = 0x198d40u;
}
