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

// Function: sub_00155B80
// Address: 0x155b80 - 0x155d40
void sub_00155B80_0x155b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155B80_0x155b80");
#endif

    switch (ctx->pc) {
        case 0x155b98u: goto label_155b98;
        case 0x155bb4u: goto label_155bb4;
        case 0x155bc4u: goto label_155bc4;
        case 0x155bd0u: goto label_155bd0;
        case 0x155bd8u: goto label_155bd8;
        case 0x155be4u: goto label_155be4;
        case 0x155becu: goto label_155bec;
        case 0x155c00u: goto label_155c00;
        case 0x155c28u: goto label_155c28;
        case 0x155c74u: goto label_155c74;
        case 0x155c9cu: goto label_155c9c;
        case 0x155cfcu: goto label_155cfc;
        case 0x155d04u: goto label_155d04;
        case 0x155d14u: goto label_155d14;
        case 0x155d2cu: goto label_155d2c;
        default: break;
    }

    ctx->pc = 0x155b80u;

    // 0x155b80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x155b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x155b84: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x155b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x155b88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x155b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x155b8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x155b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x155b90: 0xc050f84  jal         func_143E10
    ctx->pc = 0x155B90u;
    SET_GPR_U32(ctx, 31, 0x155B98u);
    ctx->pc = 0x155B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155B90u;
    // 0x155b94: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x155B90u, 0x155B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B98u;
label_155b98:
    // 0x155b98: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x155B98u;
    {
        const bool branch_taken_0x155b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B98u;
        // 0x155b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155b98) {
            ctx->pc = 0x155CF4u;
            goto label_155cf4;
        }
    }
    ctx->pc = 0x155BA0u;
    // 0x155ba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ba4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x155ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x155ba8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x155ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155bac: 0xc054060  jal         func_150180
    ctx->pc = 0x155BACu;
    SET_GPR_U32(ctx, 31, 0x155BB4u);
    ctx->pc = 0x155BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BACu;
    // 0x155bb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x155BACu, 0x155BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BB4u;
label_155bb4:
    // 0x155bb4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x155BB4u;
    {
        const bool branch_taken_0x155bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155BB4u;
        // 0x155bb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155bb4) {
            ctx->pc = 0x155BECu;
            goto label_155bec;
        }
    }
    ctx->pc = 0x155BBCu;
    // 0x155bbc: 0xc0504c0  jal         func_141300
    ctx->pc = 0x155BBCu;
    SET_GPR_U32(ctx, 31, 0x155BC4u);
    ctx->pc = 0x155BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BBCu;
    // 0x155bc0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x155BBCu, 0x155BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BC4u;
label_155bc4:
    // 0x155bc4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x155bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155bc8: 0xc051008  jal         func_144020
    ctx->pc = 0x155BC8u;
    SET_GPR_U32(ctx, 31, 0x155BD0u);
    ctx->pc = 0x155BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BC8u;
    // 0x155bcc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x155BC8u, 0x155BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BD0u;
label_155bd0:
    // 0x155bd0: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x155BD0u;
    SET_GPR_U32(ctx, 31, 0x155BD8u);
    ctx->pc = 0x155BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BD0u;
    // 0x155bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x155BD0u, 0x155BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BD8u;
label_155bd8:
    // 0x155bd8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x155bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x155bdc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x155BDCu;
    SET_GPR_U32(ctx, 31, 0x155BE4u);
    ctx->pc = 0x155BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BDCu;
    // 0x155be0: 0x24845b00  addiu       $a0, $a0, 0x5B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x155BDCu, 0x155BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BE4u;
label_155be4:
    // 0x155be4: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x155BE4u;
    {
        const bool branch_taken_0x155be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155BE4u;
        // 0x155be8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155be4) {
            ctx->pc = 0x155D30u;
            goto label_155d30;
        }
    }
    ctx->pc = 0x155BECu;
label_155bec:
    // 0x155bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bf0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x155bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x155bf4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x155bf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bf8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x155BF8u;
    SET_GPR_U32(ctx, 31, 0x155C00u);
    ctx->pc = 0x155BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155BF8u;
    // 0x155bfc: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x155BF8u, 0x155C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C00u;
label_155c00:
    // 0x155c00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155C00u;
    {
        const bool branch_taken_0x155c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C00u;
        // 0x155c04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c00) {
            ctx->pc = 0x155C14u;
            goto label_155c14;
        }
    }
    ctx->pc = 0x155C08u;
    // 0x155c08: 0x8e0215ac  lw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x155c0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155c10: 0xae0215ac  sw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5548), GPR_U32(ctx, 2));
label_155c14:
    // 0x155c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c18: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x155c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x155c1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x155c1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c20: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x155C20u;
    SET_GPR_U32(ctx, 31, 0x155C28u);
    ctx->pc = 0x155C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155C20u;
    // 0x155c24: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x155C20u, 0x155C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C28u;
label_155c28:
    // 0x155c28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155C28u;
    {
        const bool branch_taken_0x155c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x155c28) {
            ctx->pc = 0x155C3Cu;
            goto label_155c3c;
        }
    }
    ctx->pc = 0x155C30u;
    // 0x155c30: 0x8e0215ac  lw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x155c34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x155c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x155c38: 0xae0215ac  sw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5548), GPR_U32(ctx, 2));
label_155c3c:
    // 0x155c3c: 0x8e0215ac  lw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x155c40: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x155C40u;
    {
        const bool branch_taken_0x155c40 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x155C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C40u;
        // 0x155c44: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c40) {
            ctx->pc = 0x155C4Cu;
            goto label_155c4c;
        }
    }
    ctx->pc = 0x155C48u;
    // 0x155c48: 0xae0215ac  sw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5548), GPR_U32(ctx, 2));
label_155c4c:
    // 0x155c4c: 0x8e0215ac  lw          $v0, 0x15AC($s0)
    ctx->pc = 0x155c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x155c50: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x155c50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x155c54: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x155C54u;
    {
        const bool branch_taken_0x155c54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x155C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C54u;
        // 0x155c58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c54) {
            ctx->pc = 0x155C60u;
            goto label_155c60;
        }
    }
    ctx->pc = 0x155C5Cu;
    // 0x155c5c: 0xae0015ac  sw          $zero, 0x15AC($s0)
    ctx->pc = 0x155c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5548), GPR_U32(ctx, 0));
label_155c60:
    // 0x155c60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c64: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x155c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x155c68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x155c68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c6c: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x155C6Cu;
    SET_GPR_U32(ctx, 31, 0x155C74u);
    ctx->pc = 0x155C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155C6Cu;
    // 0x155c70: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x155C6Cu, 0x155C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C74u;
label_155c74:
    // 0x155c74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155C74u;
    {
        const bool branch_taken_0x155c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155C74u;
        // 0x155c78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155c74) {
            ctx->pc = 0x155C88u;
            goto label_155c88;
        }
    }
    ctx->pc = 0x155C7Cu;
    // 0x155c7c: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x155c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155c80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155c84: 0xae0215a8  sw          $v0, 0x15A8($s0)
    ctx->pc = 0x155c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5544), GPR_U32(ctx, 2));
label_155c88:
    // 0x155c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x155c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c8c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x155c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x155c90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x155c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c94: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x155C94u;
    SET_GPR_U32(ctx, 31, 0x155C9Cu);
    ctx->pc = 0x155C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155C94u;
    // 0x155c98: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x155C94u, 0x155C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C9Cu;
label_155c9c:
    // 0x155c9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155C9Cu;
    {
        const bool branch_taken_0x155c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x155c9c) {
            ctx->pc = 0x155CB0u;
            goto label_155cb0;
        }
    }
    ctx->pc = 0x155CA4u;
    // 0x155ca4: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x155ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155ca8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x155ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x155cac: 0xae0215a8  sw          $v0, 0x15A8($s0)
    ctx->pc = 0x155cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5544), GPR_U32(ctx, 2));
label_155cb0:
    // 0x155cb0: 0x8e0315ac  lw          $v1, 0x15AC($s0)
    ctx->pc = 0x155cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x155cb4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x155cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x155cb8: 0x2442d360  addiu       $v0, $v0, -0x2CA0
    ctx->pc = 0x155cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955872));
    // 0x155cbc: 0x8e0415a8  lw          $a0, 0x15A8($s0)
    ctx->pc = 0x155cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155cc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155cc4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x155cc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155cc8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x155cc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x155ccc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x155cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x155cd0: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x155cd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x155cd4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x155CD4u;
    {
        const bool branch_taken_0x155cd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x155cd4) {
            ctx->pc = 0x155CE0u;
            goto label_155ce0;
        }
    }
    ctx->pc = 0x155CDCu;
    // 0x155cdc: 0xae0215a8  sw          $v0, 0x15A8($s0)
    ctx->pc = 0x155cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5544), GPR_U32(ctx, 2));
label_155ce0:
    // 0x155ce0: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x155ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x155ce4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x155CE4u;
    {
        const bool branch_taken_0x155ce4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x155ce4) {
            ctx->pc = 0x155CF0u;
            goto label_155cf0;
        }
    }
    ctx->pc = 0x155CECu;
    // 0x155cec: 0xae0015a8  sw          $zero, 0x15A8($s0)
    ctx->pc = 0x155cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5544), GPR_U32(ctx, 0));
label_155cf0:
    // 0x155cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x155cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_155cf4:
    // 0x155cf4: 0xc0553bc  jal         func_154EF0
    ctx->pc = 0x155CF4u;
    SET_GPR_U32(ctx, 31, 0x155CFCu);
    ctx->pc = 0x154EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154EF0u, 0x155CF4u, 0x155CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155CFCu;
label_155cfc:
    // 0x155cfc: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x155CFCu;
    SET_GPR_U32(ctx, 31, 0x155D04u);
    ctx->pc = 0x155D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155CFCu;
    // 0x155d00: 0x26040ee4  addiu       $a0, $s0, 0xEE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x155CFCu, 0x155D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D04u;
label_155d04:
    // 0x155d04: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x155d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x155d08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x155d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d0c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x155D0Cu;
    SET_GPR_U32(ctx, 31, 0x155D14u);
    ctx->pc = 0x155D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D0Cu;
    // 0x155d10: 0x24844630  addiu       $a0, $a0, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x155D0Cu, 0x155D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D14u;
label_155d14:
    // 0x155d14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x155d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x155d18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x155D18u;
    {
        const bool branch_taken_0x155d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x155D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155D18u;
        // 0x155d1c: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155d18) {
            ctx->pc = 0x155D2Cu;
            goto label_155d2c;
        }
    }
    ctx->pc = 0x155D20u;
    // 0x155d20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x155d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d24: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x155D24u;
    SET_GPR_U32(ctx, 31, 0x155D2Cu);
    ctx->pc = 0x155D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D24u;
    // 0x155d28: 0x24844580  addiu       $a0, $a0, 0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x155D24u, 0x155D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D2Cu;
label_155d2c:
    // 0x155d2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x155d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_155d30:
    // 0x155d30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155d34: 0x3e00008  jr          $ra
    ctx->pc = 0x155D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155D34u;
        // 0x155d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155D3Cu;
    // 0x155d3c: 0x0  nop
    ctx->pc = 0x155d3cu;
    // NOP
    ctx->pc = 0x155d40u;
}
