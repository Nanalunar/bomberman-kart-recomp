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

// Function: sub_00159BF0
// Address: 0x159bf0 - 0x159fd0
void sub_00159BF0_0x159bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159BF0_0x159bf0");
#endif

    switch (ctx->pc) {
        case 0x159c0cu: goto label_159c0c;
        case 0x159c30u: goto label_159c30;
        case 0x159c4cu: goto label_159c4c;
        case 0x159c5cu: goto label_159c5c;
        case 0x159c68u: goto label_159c68;
        case 0x159c70u: goto label_159c70;
        case 0x159c80u: goto label_159c80;
        case 0x159ca8u: goto label_159ca8;
        case 0x159ce8u: goto label_159ce8;
        case 0x159cf8u: goto label_159cf8;
        case 0x159d04u: goto label_159d04;
        case 0x159d0cu: goto label_159d0c;
        case 0x159d14u: goto label_159d14;
        case 0x159d1cu: goto label_159d1c;
        case 0x159d30u: goto label_159d30;
        case 0x159d4cu: goto label_159d4c;
        case 0x159d68u: goto label_159d68;
        case 0x159d70u: goto label_159d70;
        case 0x159da8u: goto label_159da8;
        case 0x159db0u: goto label_159db0;
        case 0x159dfcu: goto label_159dfc;
        case 0x159e04u: goto label_159e04;
        case 0x159e0cu: goto label_159e0c;
        case 0x159e14u: goto label_159e14;
        case 0x159e34u: goto label_159e34;
        case 0x159e58u: goto label_159e58;
        case 0x159e60u: goto label_159e60;
        case 0x159f04u: goto label_159f04;
        case 0x159f0cu: goto label_159f0c;
        case 0x159f3cu: goto label_159f3c;
        case 0x159f5cu: goto label_159f5c;
        case 0x159f64u: goto label_159f64;
        case 0x159f8cu: goto label_159f8c;
        case 0x159f9cu: goto label_159f9c;
        case 0x159fb4u: goto label_159fb4;
        default: break;
    }

    ctx->pc = 0x159bf0u;

    // 0x159bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x159bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x159bf4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x159bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159bf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x159bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x159bfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x159bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x159c00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x159c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x159c04: 0xc050f84  jal         func_143E10
    ctx->pc = 0x159C04u;
    SET_GPR_U32(ctx, 31, 0x159C0Cu);
    ctx->pc = 0x159C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C04u;
    // 0x159c08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x159C04u, 0x159C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C0Cu;
label_159c0c:
    // 0x159c0c: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x159C0Cu;
    {
        const bool branch_taken_0x159c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159c0c) {
            ctx->pc = 0x159E38u;
            goto label_159e38;
        }
    }
    ctx->pc = 0x159C14u;
    // 0x159c14: 0x8e021988  lw          $v0, 0x1988($s0)
    ctx->pc = 0x159c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6536)));
    // 0x159c18: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x159C18u;
    {
        const bool branch_taken_0x159c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C18u;
        // 0x159c1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c18) {
            ctx->pc = 0x159E38u;
            goto label_159e38;
        }
    }
    ctx->pc = 0x159C20u;
    // 0x159c20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x159c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x159c24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x159c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159c28: 0xc054060  jal         func_150180
    ctx->pc = 0x159C28u;
    SET_GPR_U32(ctx, 31, 0x159C30u);
    ctx->pc = 0x159C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C28u;
    // 0x159c2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x159C28u, 0x159C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C30u;
label_159c30:
    // 0x159c30: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x159C30u;
    {
        const bool branch_taken_0x159c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C30u;
        // 0x159c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c30) {
            ctx->pc = 0x159C70u;
            goto label_159c70;
        }
    }
    ctx->pc = 0x159C38u;
    // 0x159c38: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159c3c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x159C3Cu;
    {
        const bool branch_taken_0x159c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C3Cu;
        // 0x159c40: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c3c) {
            ctx->pc = 0x159C74u;
            goto label_159c74;
        }
    }
    ctx->pc = 0x159C44u;
    // 0x159c44: 0xc0504c0  jal         func_141300
    ctx->pc = 0x159C44u;
    SET_GPR_U32(ctx, 31, 0x159C4Cu);
    ctx->pc = 0x159C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C44u;
    // 0x159c48: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x159C44u, 0x159C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C4Cu;
label_159c4c:
    // 0x159c4c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x159c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x159c50: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x159c50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159c54: 0xc051008  jal         func_144020
    ctx->pc = 0x159C54u;
    SET_GPR_U32(ctx, 31, 0x159C5Cu);
    ctx->pc = 0x159C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C54u;
    // 0x159c58: 0xae00199c  sw          $zero, 0x199C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6556), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x159C54u, 0x159C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C5Cu;
label_159c5c:
    // 0x159c5c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159c60: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x159C60u;
    SET_GPR_U32(ctx, 31, 0x159C68u);
    ctx->pc = 0x159C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C60u;
    // 0x159c64: 0x24849650  addiu       $a0, $a0, -0x69B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x159C60u, 0x159C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C68u;
label_159c68:
    // 0x159c68: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x159C68u;
    {
        const bool branch_taken_0x159c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C68u;
        // 0x159c6c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c68) {
            ctx->pc = 0x159FB8u;
            goto label_159fb8;
        }
    }
    ctx->pc = 0x159C70u;
label_159c70:
    // 0x159c70: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x159c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_159c74:
    // 0x159c74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x159c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159c78: 0xc054060  jal         func_150180
    ctx->pc = 0x159C78u;
    SET_GPR_U32(ctx, 31, 0x159C80u);
    ctx->pc = 0x159C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C78u;
    // 0x159c7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x159C78u, 0x159C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C80u;
label_159c80:
    // 0x159c80: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x159C80u;
    {
        const bool branch_taken_0x159c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C80u;
        // 0x159c84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c80) {
            ctx->pc = 0x159D20u;
            goto label_159d20;
        }
    }
    ctx->pc = 0x159C88u;
    // 0x159c88: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159c8c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x159C8Cu;
    {
        const bool branch_taken_0x159c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159c8c) {
            ctx->pc = 0x159D1Cu;
            goto label_159d1c;
        }
    }
    ctx->pc = 0x159C94u;
    // 0x159c94: 0x8e0219a0  lw          $v0, 0x19A0($s0)
    ctx->pc = 0x159c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6560)));
    // 0x159c98: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x159C98u;
    {
        const bool branch_taken_0x159c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C98u;
        // 0x159c9c: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c98) {
            ctx->pc = 0x159D14u;
            goto label_159d14;
        }
    }
    ctx->pc = 0x159CA0u;
    // 0x159ca0: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x159CA0u;
    SET_GPR_U32(ctx, 31, 0x159CA8u);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x159CA0u, 0x159CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CA8u;
label_159ca8:
    // 0x159ca8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x159ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x159cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x159cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159cb0: 0xae031984  sw          $v1, 0x1984($s0)
    ctx->pc = 0x159cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6532), GPR_U32(ctx, 3));
    // 0x159cb4: 0xae02199c  sw          $v0, 0x199C($s0)
    ctx->pc = 0x159cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6556), GPR_U32(ctx, 2));
    // 0x159cb8: 0xae001978  sw          $zero, 0x1978($s0)
    ctx->pc = 0x159cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 0));
    // 0x159cbc: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159cc0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x159CC0u;
    {
        const bool branch_taken_0x159cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159cc0) {
            ctx->pc = 0x159CE8u;
            goto label_159ce8;
        }
    }
    ctx->pc = 0x159CC8u;
    // 0x159cc8: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x159cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x159cd4: 0xae021970  sw          $v0, 0x1970($s0)
    ctx->pc = 0x159cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6512), GPR_U32(ctx, 2));
    // 0x159cd8: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159cdc: 0xae021974  sw          $v0, 0x1974($s0)
    ctx->pc = 0x159cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6516), GPR_U32(ctx, 2));
    // 0x159ce0: 0xc056678  jal         func_1599E0
    ctx->pc = 0x159CE0u;
    SET_GPR_U32(ctx, 31, 0x159CE8u);
    ctx->pc = 0x159CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CE0u;
    // 0x159ce4: 0xae001978  sw          $zero, 0x1978($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1599E0u, 0x159CE0u, 0x159CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CE8u;
label_159ce8:
    // 0x159ce8: 0xae001994  sw          $zero, 0x1994($s0)
    ctx->pc = 0x159ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6548), GPR_U32(ctx, 0));
    // 0x159cec: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x159cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x159cf0: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x159CF0u;
    SET_GPR_U32(ctx, 31, 0x159CF8u);
    ctx->pc = 0x159CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CF0u;
    // 0x159cf4: 0xa60219a4  sh          $v0, 0x19A4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6564), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x159CF0u, 0x159CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CF8u;
label_159cf8:
    // 0x159cf8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159cfc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x159CFCu;
    SET_GPR_U32(ctx, 31, 0x159D04u);
    ctx->pc = 0x159D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CFCu;
    // 0x159d00: 0x248498b0  addiu       $a0, $a0, -0x6750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x159CFCu, 0x159D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D04u;
label_159d04:
    // 0x159d04: 0xc0504c0  jal         func_141300
    ctx->pc = 0x159D04u;
    SET_GPR_U32(ctx, 31, 0x159D0Cu);
    ctx->pc = 0x159D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D04u;
    // 0x159d08: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x159D04u, 0x159D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D0Cu;
label_159d0c:
    // 0x159d0c: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x159D0Cu;
    {
        const bool branch_taken_0x159d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159d0c) {
            ctx->pc = 0x159FB4u;
            goto label_159fb4;
        }
    }
    ctx->pc = 0x159D14u;
label_159d14:
    // 0x159d14: 0xc0504c0  jal         func_141300
    ctx->pc = 0x159D14u;
    SET_GPR_U32(ctx, 31, 0x159D1Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x159D14u, 0x159D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D1Cu;
label_159d1c:
    // 0x159d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x159d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_159d20:
    // 0x159d20: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x159d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x159d24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x159d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159d28: 0xc054060  jal         func_150180
    ctx->pc = 0x159D28u;
    SET_GPR_U32(ctx, 31, 0x159D30u);
    ctx->pc = 0x159D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D28u;
    // 0x159d2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x159D28u, 0x159D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D30u;
label_159d30:
    // 0x159d30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x159D30u;
    {
        const bool branch_taken_0x159d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159d30) {
            ctx->pc = 0x159D54u;
            goto label_159d54;
        }
    }
    ctx->pc = 0x159D38u;
    // 0x159d38: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159d3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x159D3Cu;
    {
        const bool branch_taken_0x159d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D3Cu;
        // 0x159d40: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d3c) {
            ctx->pc = 0x159D54u;
            goto label_159d54;
        }
    }
    ctx->pc = 0x159D44u;
    // 0x159d44: 0xc0504c0  jal         func_141300
    ctx->pc = 0x159D44u;
    SET_GPR_U32(ctx, 31, 0x159D4Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x159D44u, 0x159D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D4Cu;
label_159d4c:
    // 0x159d4c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x159d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x159d50: 0xae021980  sw          $v0, 0x1980($s0)
    ctx->pc = 0x159d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6528), GPR_U32(ctx, 2));
label_159d54:
    // 0x159d54: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159d58: 0xae021990  sw          $v0, 0x1990($s0)
    ctx->pc = 0x159d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6544), GPR_U32(ctx, 2));
    // 0x159d5c: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159d60: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x159D60u;
    {
        const bool branch_taken_0x159d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D60u;
        // 0x159d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d60) {
            ctx->pc = 0x159E04u;
            goto label_159e04;
        }
    }
    ctx->pc = 0x159D68u;
label_159d68:
    // 0x159d68: 0xc048068  jal         func_1201A0
    ctx->pc = 0x159D68u;
    SET_GPR_U32(ctx, 31, 0x159D70u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x159D68u, 0x159D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D70u;
label_159d70:
    // 0x159d70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159d74: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x159D74u;
    {
        const bool branch_taken_0x159d74 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x159D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D74u;
        // 0x159d78: 0x3062001f  andi        $v0, $v1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d74) {
            ctx->pc = 0x159D88u;
            goto label_159d88;
        }
    }
    ctx->pc = 0x159D7Cu;
    // 0x159d7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x159D7Cu;
    {
        const bool branch_taken_0x159d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159d7c) {
            ctx->pc = 0x159D88u;
            goto label_159d88;
        }
    }
    ctx->pc = 0x159D84u;
    // 0x159d84: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x159d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_159d88:
    // 0x159d88: 0xae02196c  sw          $v0, 0x196C($s0)
    ctx->pc = 0x159d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6508), GPR_U32(ctx, 2));
    // 0x159d8c: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159d90: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x159d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x159d94: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x159D94u;
    {
        const bool branch_taken_0x159d94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x159D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D94u;
        // 0x159d98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d94) {
            ctx->pc = 0x159DA0u;
            goto label_159da0;
        }
    }
    ctx->pc = 0x159D9Cu;
    // 0x159d9c: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x159d9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_159da0:
    // 0x159da0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x159DA0u;
    SET_GPR_U32(ctx, 31, 0x159DA8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x159DA0u, 0x159DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DA8u;
label_159da8:
    // 0x159da8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x159DA8u;
    SET_GPR_U32(ctx, 31, 0x159DB0u);
    ctx->pc = 0x159DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159DA8u;
    // 0x159dac: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x159DA8u, 0x159DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DB0u;
label_159db0:
    // 0x159db0: 0x8e04196c  lw          $a0, 0x196C($s0)
    ctx->pc = 0x159db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159db4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x159db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x159db8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x159db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x159dbc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x159dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x159dc0: 0x2442d400  addiu       $v0, $v0, -0x2C00
    ctx->pc = 0x159dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956032));
    // 0x159dc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x159dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x159dc8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x159dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159dcc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159dd0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x159dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x159dd4: 0x90426f19  lbu         $v0, 0x6F19($v0)
    ctx->pc = 0x159dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28441)));
    // 0x159dd8: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x159DD8u;
    {
        const bool branch_taken_0x159dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159dd8) {
            ctx->pc = 0x159D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159d68;
        }
    }
    ctx->pc = 0x159DE0u;
    // 0x159de0: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x159de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x159de4: 0xae021970  sw          $v0, 0x1970($s0)
    ctx->pc = 0x159de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6512), GPR_U32(ctx, 2));
    // 0x159de8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159dec: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159df0: 0xae021974  sw          $v0, 0x1974($s0)
    ctx->pc = 0x159df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6516), GPR_U32(ctx, 2));
    // 0x159df4: 0xc056678  jal         func_1599E0
    ctx->pc = 0x159DF4u;
    SET_GPR_U32(ctx, 31, 0x159DFCu);
    ctx->pc = 0x159DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159DF4u;
    // 0x159df8: 0xae001978  sw          $zero, 0x1978($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1599E0u, 0x159DF4u, 0x159DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DFCu;
label_159dfc:
    // 0x159dfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x159DFCu;
    {
        const bool branch_taken_0x159dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159DFCu;
        // 0x159e00: 0x8e031990  lw          $v1, 0x1990($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159dfc) {
            ctx->pc = 0x159E18u;
            goto label_159e18;
        }
    }
    ctx->pc = 0x159E04u;
label_159e04:
    // 0x159e04: 0xc0566a0  jal         func_159A80
    ctx->pc = 0x159E04u;
    SET_GPR_U32(ctx, 31, 0x159E0Cu);
    ctx->pc = 0x159A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159A80u, 0x159E04u, 0x159E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E0Cu;
label_159e0c:
    // 0x159e0c: 0xc056678  jal         func_1599E0
    ctx->pc = 0x159E0Cu;
    SET_GPR_U32(ctx, 31, 0x159E14u);
    ctx->pc = 0x159E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E0Cu;
    // 0x159e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1599E0u, 0x159E0Cu, 0x159E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E14u;
label_159e14:
    // 0x159e14: 0x8e031990  lw          $v1, 0x1990($s0)
    ctx->pc = 0x159e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6544)));
label_159e18:
    // 0x159e18: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159e1c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x159E1Cu;
    {
        const bool branch_taken_0x159e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x159e1c) {
            ctx->pc = 0x159E34u;
            goto label_159e34;
        }
    }
    ctx->pc = 0x159E24u;
    // 0x159e24: 0x8e021998  lw          $v0, 0x1998($s0)
    ctx->pc = 0x159e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6552)));
    // 0x159e28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x159e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x159e2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x159E2Cu;
    {
        const bool branch_taken_0x159e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159E2Cu;
        // 0x159e30: 0xae021998  sw          $v0, 0x1998($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159e2c) {
            ctx->pc = 0x159E38u;
            goto label_159e38;
        }
    }
    ctx->pc = 0x159E34u;
label_159e34:
    // 0x159e34: 0xae001998  sw          $zero, 0x1998($s0)
    ctx->pc = 0x159e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6552), GPR_U32(ctx, 0));
label_159e38:
    // 0x159e38: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159e3c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x159e3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x159e40: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x159E40u;
    {
        const bool branch_taken_0x159e40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x159E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159E40u;
        // 0x159e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159e40) {
            ctx->pc = 0x159E4Cu;
            goto label_159e4c;
        }
    }
    ctx->pc = 0x159E48u;
    // 0x159e48: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x159e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_159e4c:
    // 0x159e4c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x159e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x159e50: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x159E50u;
    SET_GPR_U32(ctx, 31, 0x159E58u);
    ctx->pc = 0x159E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E50u;
    // 0x159e54: 0x24516f19  addiu       $s1, $v0, 0x6F19 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 28441));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x159E50u, 0x159E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E58u;
label_159e58:
    // 0x159e58: 0xc051a98  jal         func_146A60
    ctx->pc = 0x159E58u;
    SET_GPR_U32(ctx, 31, 0x159E60u);
    ctx->pc = 0x159E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E58u;
    // 0x159e5c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x159E58u, 0x159E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E60u;
label_159e60:
    // 0x159e60: 0x8e03196c  lw          $v1, 0x196C($s0)
    ctx->pc = 0x159e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159e64: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x159e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x159e68: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x159e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x159e6c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x159e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x159e70: 0x2442d400  addiu       $v0, $v0, -0x2C00
    ctx->pc = 0x159e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956032));
    // 0x159e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159e78: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x159e78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159e7c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x159e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x159e80: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x159e80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159e84: 0xae0219a0  sw          $v0, 0x19A0($s0)
    ctx->pc = 0x159e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6560), GPR_U32(ctx, 2));
    // 0x159e88: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159e8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x159e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x159e90: 0xae021980  sw          $v0, 0x1980($s0)
    ctx->pc = 0x159e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6528), GPR_U32(ctx, 2));
    // 0x159e94: 0x8e021980  lw          $v0, 0x1980($s0)
    ctx->pc = 0x159e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6528)));
    // 0x159e98: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x159E98u;
    {
        const bool branch_taken_0x159e98 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x159e98) {
            ctx->pc = 0x159EA4u;
            goto label_159ea4;
        }
    }
    ctx->pc = 0x159EA0u;
    // 0x159ea0: 0xae001980  sw          $zero, 0x1980($s0)
    ctx->pc = 0x159ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6528), GPR_U32(ctx, 0));
label_159ea4:
    // 0x159ea4: 0xae000638  sw          $zero, 0x638($s0)
    ctx->pc = 0x159ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1592), GPR_U32(ctx, 0));
    // 0x159ea8: 0xae00063c  sw          $zero, 0x63C($s0)
    ctx->pc = 0x159ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1596), GPR_U32(ctx, 0));
    // 0x159eac: 0x8e0219a0  lw          $v0, 0x19A0($s0)
    ctx->pc = 0x159eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6560)));
    // 0x159eb0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x159EB0u;
    {
        const bool branch_taken_0x159eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159eb0) {
            ctx->pc = 0x159F0Cu;
            goto label_159f0c;
        }
    }
    ctx->pc = 0x159EB8u;
    // 0x159eb8: 0x8e021998  lw          $v0, 0x1998($s0)
    ctx->pc = 0x159eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6552)));
    // 0x159ebc: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x159ebcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x159ec0: 0x1420001c  bnez        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x159EC0u;
    {
        const bool branch_taken_0x159ec0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x159EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159EC0u;
        // 0x159ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ec0) {
            ctx->pc = 0x159F34u;
            goto label_159f34;
        }
    }
    ctx->pc = 0x159EC8u;
    // 0x159ec8: 0x8e03196c  lw          $v1, 0x196C($s0)
    ctx->pc = 0x159ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159ecc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x159eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x159ed0: 0x2442d400  addiu       $v0, $v0, -0x2C00
    ctx->pc = 0x159ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956032));
    // 0x159ed4: 0x8e04198c  lw          $a0, 0x198C($s0)
    ctx->pc = 0x159ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6540)));
    // 0x159ed8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159edc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x159edcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159ee0: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x159EE0u;
    {
        const bool branch_taken_0x159ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x159ee0) {
            ctx->pc = 0x159F30u;
            goto label_159f30;
        }
    }
    ctx->pc = 0x159EE8u;
    // 0x159ee8: 0xae02198c  sw          $v0, 0x198C($s0)
    ctx->pc = 0x159ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6540), GPR_U32(ctx, 2));
    // 0x159eec: 0x2604198c  addiu       $a0, $s0, 0x198C
    ctx->pc = 0x159eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6540));
    // 0x159ef0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x159ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x159ef4: 0xae001994  sw          $zero, 0x1994($s0)
    ctx->pc = 0x159ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6548), GPR_U32(ctx, 0));
    // 0x159ef8: 0xa60219a4  sh          $v0, 0x19A4($s0)
    ctx->pc = 0x159ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6564), (uint16_t)GPR_U32(ctx, 2));
    // 0x159efc: 0xc05617c  jal         func_1585F0
    ctx->pc = 0x159EFCu;
    SET_GPR_U32(ctx, 31, 0x159F04u);
    ctx->pc = 0x159F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159EFCu;
    // 0x159f00: 0x26051994  addiu       $a1, $s0, 0x1994 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1585F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1585F0u, 0x159EFCu, 0x159F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F04u;
label_159f04:
    // 0x159f04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x159F04u;
    {
        const bool branch_taken_0x159f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159f04) {
            ctx->pc = 0x159F30u;
            goto label_159f30;
        }
    }
    ctx->pc = 0x159F0Cu;
label_159f0c:
    // 0x159f0c: 0x8e04196c  lw          $a0, 0x196C($s0)
    ctx->pc = 0x159f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159f10: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x159f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x159f14: 0x2463d400  addiu       $v1, $v1, -0x2C00
    ctx->pc = 0x159f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956032));
    // 0x159f18: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x159f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x159f1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159f20: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x159f20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x159f24: 0xae03198c  sw          $v1, 0x198C($s0)
    ctx->pc = 0x159f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6540), GPR_U32(ctx, 3));
    // 0x159f28: 0xae001994  sw          $zero, 0x1994($s0)
    ctx->pc = 0x159f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6548), GPR_U32(ctx, 0));
    // 0x159f2c: 0xa60219a4  sh          $v0, 0x19A4($s0)
    ctx->pc = 0x159f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6564), (uint16_t)GPR_U32(ctx, 2));
label_159f30:
    // 0x159f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_159f34:
    // 0x159f34: 0xc056198  jal         func_158660
    ctx->pc = 0x159F34u;
    SET_GPR_U32(ctx, 31, 0x159F3Cu);
    ctx->pc = 0x158660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158660u, 0x159F34u, 0x159F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F3Cu;
label_159f3c:
    // 0x159f3c: 0x8e031994  lw          $v1, 0x1994($s0)
    ctx->pc = 0x159f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6548)));
    // 0x159f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x159f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159f44: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x159F44u;
    {
        const bool branch_taken_0x159f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x159f44) {
            ctx->pc = 0x159F64u;
            goto label_159f64;
        }
    }
    ctx->pc = 0x159F4Cu;
    // 0x159f4c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x159F4Cu;
    {
        const bool branch_taken_0x159f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x159F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F4Cu;
        // 0x159f50: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159f4c) {
            ctx->pc = 0x159F5Cu;
            goto label_159f5c;
        }
    }
    ctx->pc = 0x159F54u;
    // 0x159f54: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x159F54u;
    {
        const bool branch_taken_0x159f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F54u;
        // 0x159f58: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159f54) {
            ctx->pc = 0x159F84u;
            goto label_159f84;
        }
    }
    ctx->pc = 0x159F5Cu;
label_159f5c:
    // 0x159f5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x159F5Cu;
    {
        const bool branch_taken_0x159f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F5Cu;
        // 0x159f60: 0xa60219a4  sh          $v0, 0x19A4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6564), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159f5c) {
            ctx->pc = 0x159F80u;
            goto label_159f80;
        }
    }
    ctx->pc = 0x159F64u;
label_159f64:
    // 0x159f64: 0x860219a4  lh          $v0, 0x19A4($s0)
    ctx->pc = 0x159f64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6564)));
    // 0x159f68: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x159f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x159f6c: 0xa60219a4  sh          $v0, 0x19A4($s0)
    ctx->pc = 0x159f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6564), (uint16_t)GPR_U32(ctx, 2));
    // 0x159f70: 0x860219a4  lh          $v0, 0x19A4($s0)
    ctx->pc = 0x159f70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6564)));
    // 0x159f74: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x159F74u;
    {
        const bool branch_taken_0x159f74 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x159f74) {
            ctx->pc = 0x159F80u;
            goto label_159f80;
        }
    }
    ctx->pc = 0x159F7Cu;
    // 0x159f7c: 0xa60019a4  sh          $zero, 0x19A4($s0)
    ctx->pc = 0x159f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6564), (uint16_t)GPR_U32(ctx, 0));
label_159f80:
    // 0x159f80: 0x2604127c  addiu       $a0, $s0, 0x127C
    ctx->pc = 0x159f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
label_159f84:
    // 0x159f84: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x159F84u;
    SET_GPR_U32(ctx, 31, 0x159F8Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x159F84u, 0x159F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F8Cu;
label_159f8c:
    // 0x159f8c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159f90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x159f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159f94: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x159F94u;
    SET_GPR_U32(ctx, 31, 0x159F9Cu);
    ctx->pc = 0x159F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F94u;
    // 0x159f98: 0x24848250  addiu       $a0, $a0, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x159F94u, 0x159F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F9Cu;
label_159f9c:
    // 0x159f9c: 0x8e030614  lw          $v1, 0x614($s0)
    ctx->pc = 0x159f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1556)));
    // 0x159fa0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x159FA0u;
    {
        const bool branch_taken_0x159fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x159FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159FA0u;
        // 0x159fa4: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159fa0) {
            ctx->pc = 0x159FB4u;
            goto label_159fb4;
        }
    }
    ctx->pc = 0x159FA8u;
    // 0x159fa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x159fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159fac: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x159FACu;
    SET_GPR_U32(ctx, 31, 0x159FB4u);
    ctx->pc = 0x159FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FACu;
    // 0x159fb0: 0x248481a0  addiu       $a0, $a0, -0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x159FACu, 0x159FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FB4u;
label_159fb4:
    // 0x159fb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x159fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_159fb8:
    // 0x159fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x159fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159fbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x159fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x159FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159FC0u;
        // 0x159fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159FC8u;
    // 0x159fc8: 0x0  nop
    ctx->pc = 0x159fc8u;
    // NOP
    // 0x159fcc: 0x0  nop
    ctx->pc = 0x159fccu;
    // NOP
    ctx->pc = 0x159fd0u;
}
