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

// Function: sub_001499C0
// Address: 0x1499c0 - 0x14a080
void sub_001499C0_0x1499c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001499C0_0x1499c0");
#endif

    switch (ctx->pc) {
        case 0x149a10u: goto label_149a10;
        case 0x149a18u: goto label_149a18;
        case 0x149a24u: goto label_149a24;
        case 0x149a30u: goto label_149a30;
        case 0x149a48u: goto label_149a48;
        case 0x149a74u: goto label_149a74;
        case 0x149a7cu: goto label_149a7c;
        case 0x149a88u: goto label_149a88;
        case 0x149a90u: goto label_149a90;
        case 0x149a98u: goto label_149a98;
        case 0x149aacu: goto label_149aac;
        case 0x149abcu: goto label_149abc;
        case 0x149af0u: goto label_149af0;
        case 0x149afcu: goto label_149afc;
        case 0x149b20u: goto label_149b20;
        case 0x149b3cu: goto label_149b3c;
        case 0x149b44u: goto label_149b44;
        case 0x149b50u: goto label_149b50;
        case 0x149b58u: goto label_149b58;
        case 0x149b60u: goto label_149b60;
        case 0x149b68u: goto label_149b68;
        case 0x149b7cu: goto label_149b7c;
        case 0x149ba4u: goto label_149ba4;
        case 0x149be0u: goto label_149be0;
        case 0x149bf4u: goto label_149bf4;
        case 0x149c00u: goto label_149c00;
        case 0x149c0cu: goto label_149c0c;
        case 0x149c24u: goto label_149c24;
        case 0x149c5cu: goto label_149c5c;
        case 0x149ca0u: goto label_149ca0;
        case 0x149cb0u: goto label_149cb0;
        case 0x149cb8u: goto label_149cb8;
        case 0x149cc8u: goto label_149cc8;
        case 0x149cd0u: goto label_149cd0;
        case 0x149cd8u: goto label_149cd8;
        case 0x149ce8u: goto label_149ce8;
        case 0x149cf0u: goto label_149cf0;
        case 0x149cf8u: goto label_149cf8;
        case 0x149d08u: goto label_149d08;
        case 0x149d10u: goto label_149d10;
        case 0x149d18u: goto label_149d18;
        case 0x149d28u: goto label_149d28;
        case 0x149d30u: goto label_149d30;
        case 0x149d3cu: goto label_149d3c;
        case 0x149d58u: goto label_149d58;
        case 0x149d80u: goto label_149d80;
        case 0x149d9cu: goto label_149d9c;
        case 0x149dd0u: goto label_149dd0;
        case 0x149e08u: goto label_149e08;
        case 0x149e24u: goto label_149e24;
        case 0x149e2cu: goto label_149e2c;
        case 0x149e38u: goto label_149e38;
        case 0x149e44u: goto label_149e44;
        case 0x149e4cu: goto label_149e4c;
        case 0x149e60u: goto label_149e60;
        case 0x149e6cu: goto label_149e6c;
        case 0x149e78u: goto label_149e78;
        case 0x149e90u: goto label_149e90;
        case 0x149ec8u: goto label_149ec8;
        case 0x149f20u: goto label_149f20;
        case 0x149f28u: goto label_149f28;
        case 0x149f30u: goto label_149f30;
        case 0x149f38u: goto label_149f38;
        case 0x149f40u: goto label_149f40;
        case 0x149f48u: goto label_149f48;
        case 0x149f50u: goto label_149f50;
        case 0x149f58u: goto label_149f58;
        case 0x149f70u: goto label_149f70;
        case 0x149f98u: goto label_149f98;
        case 0x149fd4u: goto label_149fd4;
        case 0x149fe8u: goto label_149fe8;
        case 0x149ff4u: goto label_149ff4;
        case 0x14a000u: goto label_14a000;
        case 0x14a01cu: goto label_14a01c;
        case 0x14a03cu: goto label_14a03c;
        case 0x14a048u: goto label_14a048;
        case 0x14a054u: goto label_14a054;
        case 0x14a05cu: goto label_14a05c;
        default: break;
    }

    ctx->pc = 0x1499c0u;

    // 0x1499c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1499c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1499c4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1499c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1499c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1499c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1499cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1499ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1499d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1499d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1499d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1499d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1499d8: 0x8c8519b8  lw          $a1, 0x19B8($a0)
    ctx->pc = 0x1499d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6584)));
    // 0x1499dc: 0x10a3018f  beq         $a1, $v1, . + 4 + (0x18F << 2)
    ctx->pc = 0x1499DCu;
    {
        const bool branch_taken_0x1499dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1499E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499DCu;
        // 0x1499e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1499dc) {
            ctx->pc = 0x14A01Cu;
            goto label_14a01c;
        }
    }
    ctx->pc = 0x1499E4u;
    // 0x1499e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1499e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1499e8: 0x10a3017a  beq         $a1, $v1, . + 4 + (0x17A << 2)
    ctx->pc = 0x1499E8u;
    {
        const bool branch_taken_0x1499e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1499ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499E8u;
        // 0x1499ec: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1499e8) {
            ctx->pc = 0x149FD4u;
            goto label_149fd4;
        }
    }
    ctx->pc = 0x1499F0u;
    // 0x1499f0: 0x10a30116  beq         $a1, $v1, . + 4 + (0x116 << 2)
    ctx->pc = 0x1499F0u;
    {
        const bool branch_taken_0x1499f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1499f0) {
            ctx->pc = 0x149E4Cu;
            goto label_149e4c;
        }
    }
    ctx->pc = 0x1499F8u;
    // 0x1499f8: 0x10b00079  beq         $a1, $s0, . + 4 + (0x79 << 2)
    ctx->pc = 0x1499F8u;
    {
        const bool branch_taken_0x1499f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x1499f8) {
            ctx->pc = 0x149BE0u;
            goto label_149be0;
        }
    }
    ctx->pc = 0x149A00u;
    // 0x149a00: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x149A00u;
    {
        const bool branch_taken_0x149a00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a00) {
            ctx->pc = 0x149A10u;
            goto label_149a10;
        }
    }
    ctx->pc = 0x149A08u;
    // 0x149a08: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x149A08u;
    {
        const bool branch_taken_0x149a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A08u;
        // 0x149a0c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a08) {
            ctx->pc = 0x14A070u;
            goto label_14a070;
        }
    }
    ctx->pc = 0x149A10u;
label_149a10:
    // 0x149a10: 0xc052578  jal         func_1495E0
    ctx->pc = 0x149A10u;
    SET_GPR_U32(ctx, 31, 0x149A18u);
    ctx->pc = 0x1495E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495E0u, 0x149A10u, 0x149A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A18u;
label_149a18:
    // 0x149a18: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149a18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149a1c: 0xc0525a4  jal         func_149690
    ctx->pc = 0x149A1Cu;
    SET_GPR_U32(ctx, 31, 0x149A24u);
    ctx->pc = 0x149A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149A1Cu;
    // 0x149a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149690u, 0x149A1Cu, 0x149A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A24u;
label_149a24:
    // 0x149a24: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149a24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149a28: 0xc052610  jal         func_149840
    ctx->pc = 0x149A28u;
    SET_GPR_U32(ctx, 31, 0x149A30u);
    ctx->pc = 0x149A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149A28u;
    // 0x149a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149840u, 0x149A28u, 0x149A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A30u;
label_149a30:
    // 0x149a30: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149a30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149a34: 0x1200018d  beqz        $s0, . + 4 + (0x18D << 2)
    ctx->pc = 0x149A34u;
    {
        const bool branch_taken_0x149a34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A34u;
        // 0x149a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a34) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149A3Cu;
    // 0x149a3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x149a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149a40: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x149A40u;
    SET_GPR_U32(ctx, 31, 0x149A48u);
    ctx->pc = 0x149A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149A40u;
    // 0x149a44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x149A40u, 0x149A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A48u;
label_149a48:
    // 0x149a48: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x149A48u;
    {
        const bool branch_taken_0x149a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A48u;
        // 0x149a4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a48) {
            ctx->pc = 0x149A9Cu;
            goto label_149a9c;
        }
    }
    ctx->pc = 0x149A50u;
    // 0x149a50: 0x8e2219b8  lw          $v0, 0x19B8($s1)
    ctx->pc = 0x149a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6584)));
    // 0x149a54: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x149A54u;
    {
        const bool branch_taken_0x149a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A54u;
        // 0x149a58: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a54) {
            ctx->pc = 0x149A74u;
            goto label_149a74;
        }
    }
    ctx->pc = 0x149A5Cu;
    // 0x149a5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x149a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x149a60: 0xae2219b8  sw          $v0, 0x19B8($s1)
    ctx->pc = 0x149a60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    // 0x149a64: 0xae2012d4  sw          $zero, 0x12D4($s1)
    ctx->pc = 0x149a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4820), GPR_U32(ctx, 0));
    // 0x149a68: 0xae201760  sw          $zero, 0x1760($s1)
    ctx->pc = 0x149a68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 0));
    // 0x149a6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x149A6Cu;
    {
        const bool branch_taken_0x149a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A6Cu;
        // 0x149a70: 0xae2019ac  sw          $zero, 0x19AC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a6c) {
            ctx->pc = 0x149A98u;
            goto label_149a98;
        }
    }
    ctx->pc = 0x149A74u;
label_149a74:
    // 0x149a74: 0xc051008  jal         func_144020
    ctx->pc = 0x149A74u;
    SET_GPR_U32(ctx, 31, 0x149A7Cu);
    ctx->pc = 0x149A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149A74u;
    // 0x149a78: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x149A74u, 0x149A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A7Cu;
label_149a7c:
    // 0x149a7c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x149a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x149a80: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x149A80u;
    SET_GPR_U32(ctx, 31, 0x149A88u);
    ctx->pc = 0x149A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149A80u;
    // 0x149a84: 0x2484aa30  addiu       $a0, $a0, -0x55D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x149A80u, 0x149A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A88u;
label_149a88:
    // 0x149a88: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x149A88u;
    SET_GPR_U32(ctx, 31, 0x149A90u);
    ctx->pc = 0x149A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149A88u;
    // 0x149a8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x149A88u, 0x149A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149A90u;
label_149a90:
    // 0x149a90: 0x10000176  b           . + 4 + (0x176 << 2)
    ctx->pc = 0x149A90u;
    {
        const bool branch_taken_0x149a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a90) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149A98u;
label_149a98:
    // 0x149a98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149a9c:
    // 0x149a9c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x149a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x149aa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x149aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149aa4: 0xc054060  jal         func_150180
    ctx->pc = 0x149AA4u;
    SET_GPR_U32(ctx, 31, 0x149AACu);
    ctx->pc = 0x149AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149AA4u;
    // 0x149aa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x149AA4u, 0x149AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149AACu;
label_149aac:
    // 0x149aac: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x149AACu;
    {
        const bool branch_taken_0x149aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149AACu;
        // 0x149ab0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149aac) {
            ctx->pc = 0x149B68u;
            goto label_149b68;
        }
    }
    ctx->pc = 0x149AB4u;
    // 0x149ab4: 0xc04bb20  jal         func_12EC80
    ctx->pc = 0x149AB4u;
    SET_GPR_U32(ctx, 31, 0x149ABCu);
    ctx->pc = 0x12EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC80u, 0x149AB4u, 0x149ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149ABCu;
label_149abc:
    // 0x149abc: 0x8e2312d8  lw          $v1, 0x12D8($s1)
    ctx->pc = 0x149abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149ac0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x149ac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149ac4: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x149AC4u;
    {
        const bool branch_taken_0x149ac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149AC4u;
        // 0x149ac8: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149ac4) {
            ctx->pc = 0x149B58u;
            goto label_149b58;
        }
    }
    ctx->pc = 0x149ACCu;
    // 0x149acc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x149accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149ad0: 0x2403ffd8  addiu       $v1, $zero, -0x28
    ctx->pc = 0x149ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x149ad4: 0xae2219b8  sw          $v0, 0x19B8($s1)
    ctx->pc = 0x149ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    // 0x149ad8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x149ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x149adc: 0xae2312d4  sw          $v1, 0x12D4($s1)
    ctx->pc = 0x149adcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4820), GPR_U32(ctx, 3));
    // 0x149ae0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x149ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x149ae4: 0xae231760  sw          $v1, 0x1760($s1)
    ctx->pc = 0x149ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 3));
    // 0x149ae8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x149AE8u;
    SET_GPR_U32(ctx, 31, 0x149AF0u);
    ctx->pc = 0x149AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149AE8u;
    // 0x149aec: 0xae2219b4  sw          $v0, 0x19B4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6580), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x149AE8u, 0x149AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149AF0u;
label_149af0:
    // 0x149af0: 0x8e2212d8  lw          $v0, 0x12D8($s1)
    ctx->pc = 0x149af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149af4: 0xc051c38  jal         func_1470E0
    ctx->pc = 0x149AF4u;
    SET_GPR_U32(ctx, 31, 0x149AFCu);
    ctx->pc = 0x149AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149AF4u;
    // 0x149af8: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470E0u, 0x149AF4u, 0x149AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149AFCu;
label_149afc:
    // 0x149afc: 0x8e2212d8  lw          $v0, 0x12D8($s1)
    ctx->pc = 0x149afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149b00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x149B00u;
    {
        const bool branch_taken_0x149b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x149b00) {
            ctx->pc = 0x149B18u;
            goto label_149b18;
        }
    }
    ctx->pc = 0x149B08u;
    // 0x149b08: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149b0c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x149B0Cu;
    {
        const bool branch_taken_0x149b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x149B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149B0Cu;
        // 0x149b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149b0c) {
            ctx->pc = 0x149B18u;
            goto label_149b18;
        }
    }
    ctx->pc = 0x149B14u;
    // 0x149b14: 0xae221764  sw          $v0, 0x1764($s1)
    ctx->pc = 0x149b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 2));
label_149b18:
    // 0x149b18: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x149B18u;
    SET_GPR_U32(ctx, 31, 0x149B20u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x149B18u, 0x149B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B20u;
label_149b20:
    // 0x149b20: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x149b20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x149b24: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x149B24u;
    {
        const bool branch_taken_0x149b24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x149b24) {
            ctx->pc = 0x149B44u;
            goto label_149b44;
        }
    }
    ctx->pc = 0x149B2Cu;
    // 0x149b2c: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149b30: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x149b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x149b34: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x149B34u;
    SET_GPR_U32(ctx, 31, 0x149B3Cu);
    ctx->pc = 0x149B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149B34u;
    // 0x149b38: 0x24450005  addiu       $a1, $v0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x149B34u, 0x149B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B3Cu;
label_149b3c:
    // 0x149b3c: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x149B3Cu;
    {
        const bool branch_taken_0x149b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149b3c) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149B44u;
label_149b44:
    // 0x149b44: 0x8e251764  lw          $a1, 0x1764($s1)
    ctx->pc = 0x149b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149b48: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x149B48u;
    SET_GPR_U32(ctx, 31, 0x149B50u);
    ctx->pc = 0x149B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149B48u;
    // 0x149b4c: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x149B48u, 0x149B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B50u;
label_149b50:
    // 0x149b50: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x149B50u;
    {
        const bool branch_taken_0x149b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149b50) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149B58u;
label_149b58:
    // 0x149b58: 0xc0504c0  jal         func_141300
    ctx->pc = 0x149B58u;
    SET_GPR_U32(ctx, 31, 0x149B60u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x149B58u, 0x149B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B60u;
label_149b60:
    // 0x149b60: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x149B60u;
    {
        const bool branch_taken_0x149b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149b60) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149B68u;
label_149b68:
    // 0x149b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149b6c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x149b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x149b70: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x149b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x149b74: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x149B74u;
    SET_GPR_U32(ctx, 31, 0x149B7Cu);
    ctx->pc = 0x149B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149B74u;
    // 0x149b78: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x149B74u, 0x149B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B7Cu;
label_149b7c:
    // 0x149b7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149B7Cu;
    {
        const bool branch_taken_0x149b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149B7Cu;
        // 0x149b80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149b7c) {
            ctx->pc = 0x149B90u;
            goto label_149b90;
        }
    }
    ctx->pc = 0x149B84u;
    // 0x149b84: 0x8e2212d8  lw          $v0, 0x12D8($s1)
    ctx->pc = 0x149b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149b88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x149b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x149b8c: 0xae2212d8  sw          $v0, 0x12D8($s1)
    ctx->pc = 0x149b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4824), GPR_U32(ctx, 2));
label_149b90:
    // 0x149b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149b94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x149b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x149b98: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x149b98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x149b9c: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x149B9Cu;
    SET_GPR_U32(ctx, 31, 0x149BA4u);
    ctx->pc = 0x149BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149B9Cu;
    // 0x149ba0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x149B9Cu, 0x149BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149BA4u;
label_149ba4:
    // 0x149ba4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149BA4u;
    {
        const bool branch_taken_0x149ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x149ba4) {
            ctx->pc = 0x149BB8u;
            goto label_149bb8;
        }
    }
    ctx->pc = 0x149BACu;
    // 0x149bac: 0x8e2312d8  lw          $v1, 0x12D8($s1)
    ctx->pc = 0x149bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149bb0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x149bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x149bb4: 0xae2312d8  sw          $v1, 0x12D8($s1)
    ctx->pc = 0x149bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4824), GPR_U32(ctx, 3));
label_149bb8:
    // 0x149bb8: 0x8e2312d8  lw          $v1, 0x12D8($s1)
    ctx->pc = 0x149bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149bbc: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149BBCu;
    {
        const bool branch_taken_0x149bbc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x149BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149BBCu;
        // 0x149bc0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149bbc) {
            ctx->pc = 0x149BC8u;
            goto label_149bc8;
        }
    }
    ctx->pc = 0x149BC4u;
    // 0x149bc4: 0xae2312d8  sw          $v1, 0x12D8($s1)
    ctx->pc = 0x149bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4824), GPR_U32(ctx, 3));
label_149bc8:
    // 0x149bc8: 0x8e2312d8  lw          $v1, 0x12D8($s1)
    ctx->pc = 0x149bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4824)));
    // 0x149bcc: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x149bccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x149bd0: 0x14200126  bnez        $at, . + 4 + (0x126 << 2)
    ctx->pc = 0x149BD0u;
    {
        const bool branch_taken_0x149bd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x149bd0) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149BD8u;
    // 0x149bd8: 0x10000124  b           . + 4 + (0x124 << 2)
    ctx->pc = 0x149BD8u;
    {
        const bool branch_taken_0x149bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149BD8u;
        // 0x149bdc: 0xae2012d8  sw          $zero, 0x12D8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4824), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149bd8) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149BE0u;
label_149be0:
    // 0x149be0: 0x8e2319b4  lw          $v1, 0x19B4($s1)
    ctx->pc = 0x149be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6580)));
    // 0x149be4: 0x1c600121  bgtz        $v1, . + 4 + (0x121 << 2)
    ctx->pc = 0x149BE4u;
    {
        const bool branch_taken_0x149be4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x149be4) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149BECu;
    // 0x149bec: 0xc05254c  jal         func_149530
    ctx->pc = 0x149BECu;
    SET_GPR_U32(ctx, 31, 0x149BF4u);
    ctx->pc = 0x149530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149530u, 0x149BECu, 0x149BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149BF4u;
label_149bf4:
    // 0x149bf4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149bf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149bf8: 0xc0525e4  jal         func_149790
    ctx->pc = 0x149BF8u;
    SET_GPR_U32(ctx, 31, 0x149C00u);
    ctx->pc = 0x149BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149BF8u;
    // 0x149bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149790u, 0x149BF8u, 0x149C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C00u;
label_149c00:
    // 0x149c00: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149c00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149c04: 0xc052610  jal         func_149840
    ctx->pc = 0x149C04u;
    SET_GPR_U32(ctx, 31, 0x149C0Cu);
    ctx->pc = 0x149C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149C04u;
    // 0x149c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149840u, 0x149C04u, 0x149C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C0Cu;
label_149c0c:
    // 0x149c0c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149c0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149c10: 0x12000116  beqz        $s0, . + 4 + (0x116 << 2)
    ctx->pc = 0x149C10u;
    {
        const bool branch_taken_0x149c10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x149C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C10u;
        // 0x149c14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c10) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149C18u;
    // 0x149c18: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x149c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149c1c: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x149C1Cu;
    SET_GPR_U32(ctx, 31, 0x149C24u);
    ctx->pc = 0x149C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149C1Cu;
    // 0x149c20: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x149C1Cu, 0x149C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C24u;
label_149c24:
    // 0x149c24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x149C24u;
    {
        const bool branch_taken_0x149c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C24u;
        // 0x149c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c24) {
            ctx->pc = 0x149C50u;
            goto label_149c50;
        }
    }
    ctx->pc = 0x149C2Cu;
    // 0x149c2c: 0x8e2219b8  lw          $v0, 0x19B8($s1)
    ctx->pc = 0x149c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6584)));
    // 0x149c30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x149C30u;
    {
        const bool branch_taken_0x149c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x149c30) {
            ctx->pc = 0x149C4Cu;
            goto label_149c4c;
        }
    }
    ctx->pc = 0x149C38u;
    // 0x149c38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x149c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x149c3c: 0xae2219b8  sw          $v0, 0x19B8($s1)
    ctx->pc = 0x149c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    // 0x149c40: 0xae2012d4  sw          $zero, 0x12D4($s1)
    ctx->pc = 0x149c40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4820), GPR_U32(ctx, 0));
    // 0x149c44: 0xae201760  sw          $zero, 0x1760($s1)
    ctx->pc = 0x149c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 0));
    // 0x149c48: 0xae2019ac  sw          $zero, 0x19AC($s1)
    ctx->pc = 0x149c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6572), GPR_U32(ctx, 0));
label_149c4c:
    // 0x149c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149c50:
    // 0x149c50: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x149c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x149c54: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x149C54u;
    SET_GPR_U32(ctx, 31, 0x149C5Cu);
    ctx->pc = 0x149C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149C54u;
    // 0x149c58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x149C54u, 0x149C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C5Cu;
label_149c5c:
    // 0x149c5c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x149C5Cu;
    {
        const bool branch_taken_0x149c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C5Cu;
        // 0x149c60: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c5c) {
            ctx->pc = 0x149D3Cu;
            goto label_149d3c;
        }
    }
    ctx->pc = 0x149C64u;
    // 0x149c64: 0x2402ffd8  addiu       $v0, $zero, -0x28
    ctx->pc = 0x149c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x149c68: 0xae2319b4  sw          $v1, 0x19B4($s1)
    ctx->pc = 0x149c68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6580), GPR_U32(ctx, 3));
    // 0x149c6c: 0xae221760  sw          $v0, 0x1760($s1)
    ctx->pc = 0x149c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 2));
    // 0x149c70: 0xae2219ac  sw          $v0, 0x19AC($s1)
    ctx->pc = 0x149c70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6572), GPR_U32(ctx, 2));
    // 0x149c74: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149c78: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x149c78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x149c7c: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x149C7Cu;
    {
        const bool branch_taken_0x149c7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149c7c) {
            ctx->pc = 0x149D3Cu;
            goto label_149d3c;
        }
    }
    ctx->pc = 0x149C84u;
    // 0x149c84: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x149c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x149c88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x149c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x149c8c: 0x24633880  addiu       $v1, $v1, 0x3880
    ctx->pc = 0x149c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14464));
    // 0x149c90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x149c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x149c94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x149c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x149c98: 0x400008  jr          $v0
    ctx->pc = 0x149C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x149CA0u: goto label_149ca0;
            case 0x149CB8u: goto label_149cb8;
            case 0x149CD8u: goto label_149cd8;
            case 0x149CF8u: goto label_149cf8;
            case 0x149D18u: goto label_149d18;
            case 0x149D30u: goto label_149d30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149C98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x149CA0u;
label_149ca0:
    // 0x149ca0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x149ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149ca4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x149ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x149ca8: 0xc051a94  jal         func_146A50
    ctx->pc = 0x149CA8u;
    SET_GPR_U32(ctx, 31, 0x149CB0u);
    ctx->pc = 0x149CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149CA8u;
    // 0x149cac: 0xae2219b8  sw          $v0, 0x19B8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x149CA8u, 0x149CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CB0u;
label_149cb0:
    // 0x149cb0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x149CB0u;
    {
        const bool branch_taken_0x149cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CB0u;
        // 0x149cb4: 0x8e301764  lw          $s0, 0x1764($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149cb0) {
            ctx->pc = 0x149D40u;
            goto label_149d40;
        }
    }
    ctx->pc = 0x149CB8u;
label_149cb8:
    // 0x149cb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x149cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149cbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x149cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149cc0: 0xc051a94  jal         func_146A50
    ctx->pc = 0x149CC0u;
    SET_GPR_U32(ctx, 31, 0x149CC8u);
    ctx->pc = 0x149CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149CC0u;
    // 0x149cc4: 0xae2219b8  sw          $v0, 0x19B8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x149CC0u, 0x149CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CC8u;
label_149cc8:
    // 0x149cc8: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x149CC8u;
    SET_GPR_U32(ctx, 31, 0x149CD0u);
    ctx->pc = 0x149CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149CC8u;
    // 0x149ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x149CC8u, 0x149CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CD0u;
label_149cd0:
    // 0x149cd0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x149CD0u;
    {
        const bool branch_taken_0x149cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149cd0) {
            ctx->pc = 0x149D3Cu;
            goto label_149d3c;
        }
    }
    ctx->pc = 0x149CD8u;
label_149cd8:
    // 0x149cd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x149cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x149cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149ce0: 0xc051a94  jal         func_146A50
    ctx->pc = 0x149CE0u;
    SET_GPR_U32(ctx, 31, 0x149CE8u);
    ctx->pc = 0x149CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149CE0u;
    // 0x149ce4: 0xae2219b8  sw          $v0, 0x19B8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x149CE0u, 0x149CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CE8u;
label_149ce8:
    // 0x149ce8: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x149CE8u;
    SET_GPR_U32(ctx, 31, 0x149CF0u);
    ctx->pc = 0x149CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149CE8u;
    // 0x149cec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x149CE8u, 0x149CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CF0u;
label_149cf0:
    // 0x149cf0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x149CF0u;
    {
        const bool branch_taken_0x149cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149cf0) {
            ctx->pc = 0x149D3Cu;
            goto label_149d3c;
        }
    }
    ctx->pc = 0x149CF8u;
label_149cf8:
    // 0x149cf8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x149cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149cfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x149cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149d00: 0xc051a94  jal         func_146A50
    ctx->pc = 0x149D00u;
    SET_GPR_U32(ctx, 31, 0x149D08u);
    ctx->pc = 0x149D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149D00u;
    // 0x149d04: 0xae2219b8  sw          $v0, 0x19B8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x149D00u, 0x149D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D08u;
label_149d08:
    // 0x149d08: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x149D08u;
    SET_GPR_U32(ctx, 31, 0x149D10u);
    ctx->pc = 0x149D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149D08u;
    // 0x149d0c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x149D08u, 0x149D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D10u;
label_149d10:
    // 0x149d10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x149D10u;
    {
        const bool branch_taken_0x149d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149d10) {
            ctx->pc = 0x149D3Cu;
            goto label_149d3c;
        }
    }
    ctx->pc = 0x149D18u;
label_149d18:
    // 0x149d18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x149d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149d1c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x149d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x149d20: 0xc051a94  jal         func_146A50
    ctx->pc = 0x149D20u;
    SET_GPR_U32(ctx, 31, 0x149D28u);
    ctx->pc = 0x149D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149D20u;
    // 0x149d24: 0xae2219b8  sw          $v0, 0x19B8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x149D20u, 0x149D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D28u;
label_149d28:
    // 0x149d28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x149D28u;
    {
        const bool branch_taken_0x149d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149d28) {
            ctx->pc = 0x149D3Cu;
            goto label_149d3c;
        }
    }
    ctx->pc = 0x149D30u;
label_149d30:
    // 0x149d30: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x149d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x149d34: 0xc051a94  jal         func_146A50
    ctx->pc = 0x149D34u;
    SET_GPR_U32(ctx, 31, 0x149D3Cu);
    ctx->pc = 0x149D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149D34u;
    // 0x149d38: 0xae2419b8  sw          $a0, 0x19B8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x149D34u, 0x149D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D3Cu;
label_149d3c:
    // 0x149d3c: 0x8e301764  lw          $s0, 0x1764($s1)
    ctx->pc = 0x149d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
label_149d40:
    // 0x149d40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x149d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149d48: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x149d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x149d4c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x149d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149d50: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x149D50u;
    SET_GPR_U32(ctx, 31, 0x149D58u);
    ctx->pc = 0x149D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149D50u;
    // 0x149d54: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x149D50u, 0x149D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D58u;
label_149d58:
    // 0x149d58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149D58u;
    {
        const bool branch_taken_0x149d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149D58u;
        // 0x149d5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149d58) {
            ctx->pc = 0x149D6Cu;
            goto label_149d6c;
        }
    }
    ctx->pc = 0x149D60u;
    // 0x149d60: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149d64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x149d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x149d68: 0xae221764  sw          $v0, 0x1764($s1)
    ctx->pc = 0x149d68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 2));
label_149d6c:
    // 0x149d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149d70: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x149d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x149d74: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x149d74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x149d78: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x149D78u;
    SET_GPR_U32(ctx, 31, 0x149D80u);
    ctx->pc = 0x149D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149D78u;
    // 0x149d7c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x149D78u, 0x149D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D80u;
label_149d80:
    // 0x149d80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149D80u;
    {
        const bool branch_taken_0x149d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x149d80) {
            ctx->pc = 0x149D94u;
            goto label_149d94;
        }
    }
    ctx->pc = 0x149D88u;
    // 0x149d88: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149d8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x149d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x149d90: 0xae221764  sw          $v0, 0x1764($s1)
    ctx->pc = 0x149d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 2));
label_149d94:
    // 0x149d94: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x149D94u;
    SET_GPR_U32(ctx, 31, 0x149D9Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x149D94u, 0x149D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D9Cu;
label_149d9c:
    // 0x149d9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x149d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149da0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x149DA0u;
    {
        const bool branch_taken_0x149da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x149da0) {
            ctx->pc = 0x149DD0u;
            goto label_149dd0;
        }
    }
    ctx->pc = 0x149DA8u;
    // 0x149da8: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149dac: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x149DACu;
    {
        const bool branch_taken_0x149dac = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x149DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DACu;
        // 0x149db0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149dac) {
            ctx->pc = 0x149DB8u;
            goto label_149db8;
        }
    }
    ctx->pc = 0x149DB4u;
    // 0x149db4: 0xae221764  sw          $v0, 0x1764($s1)
    ctx->pc = 0x149db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 2));
label_149db8:
    // 0x149db8: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149dbc: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x149dbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x149dc0: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x149DC0u;
    {
        const bool branch_taken_0x149dc0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x149dc0) {
            ctx->pc = 0x149DF4u;
            goto label_149df4;
        }
    }
    ctx->pc = 0x149DC8u;
    // 0x149dc8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x149DC8u;
    {
        const bool branch_taken_0x149dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DC8u;
        // 0x149dcc: 0xae201764  sw          $zero, 0x1764($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149dc8) {
            ctx->pc = 0x149DF4u;
            goto label_149df4;
        }
    }
    ctx->pc = 0x149DD0u;
label_149dd0:
    // 0x149dd0: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149dd4: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x149DD4u;
    {
        const bool branch_taken_0x149dd4 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x149DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DD4u;
        // 0x149dd8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149dd4) {
            ctx->pc = 0x149DE0u;
            goto label_149de0;
        }
    }
    ctx->pc = 0x149DDCu;
    // 0x149ddc: 0xae221764  sw          $v0, 0x1764($s1)
    ctx->pc = 0x149ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 2));
label_149de0:
    // 0x149de0: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149de4: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x149de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x149de8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x149DE8u;
    {
        const bool branch_taken_0x149de8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DE8u;
        // 0x149dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149de8) {
            ctx->pc = 0x149DF4u;
            goto label_149df4;
        }
    }
    ctx->pc = 0x149DF0u;
    // 0x149df0: 0xae221764  sw          $v0, 0x1764($s1)
    ctx->pc = 0x149df0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5988), GPR_U32(ctx, 2));
label_149df4:
    // 0x149df4: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149df8: 0x10500010  beq         $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x149DF8u;
    {
        const bool branch_taken_0x149df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x149DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149DF8u;
        // 0x149dfc: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149df8) {
            ctx->pc = 0x149E3Cu;
            goto label_149e3c;
        }
    }
    ctx->pc = 0x149E00u;
    // 0x149e00: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x149E00u;
    SET_GPR_U32(ctx, 31, 0x149E08u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x149E00u, 0x149E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E08u;
label_149e08:
    // 0x149e08: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x149e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x149e0c: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x149E0Cu;
    {
        const bool branch_taken_0x149e0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x149e0c) {
            ctx->pc = 0x149E2Cu;
            goto label_149e2c;
        }
    }
    ctx->pc = 0x149E14u;
    // 0x149e14: 0x8e221764  lw          $v0, 0x1764($s1)
    ctx->pc = 0x149e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149e18: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x149e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x149e1c: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x149E1Cu;
    SET_GPR_U32(ctx, 31, 0x149E24u);
    ctx->pc = 0x149E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149E1Cu;
    // 0x149e20: 0x24450005  addiu       $a1, $v0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x149E1Cu, 0x149E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E24u;
label_149e24:
    // 0x149e24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x149E24u;
    {
        const bool branch_taken_0x149e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e24) {
            ctx->pc = 0x149E38u;
            goto label_149e38;
        }
    }
    ctx->pc = 0x149E2Cu;
label_149e2c:
    // 0x149e2c: 0x8e251764  lw          $a1, 0x1764($s1)
    ctx->pc = 0x149e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5988)));
    // 0x149e30: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x149E30u;
    SET_GPR_U32(ctx, 31, 0x149E38u);
    ctx->pc = 0x149E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149E30u;
    // 0x149e34: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x149E30u, 0x149E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E38u;
label_149e38:
    // 0x149e38: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x149e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_149e3c:
    // 0x149e3c: 0xc07dd5c  jal         func_1F7570
    ctx->pc = 0x149E3Cu;
    SET_GPR_U32(ctx, 31, 0x149E44u);
    ctx->pc = 0x1F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7570u, 0x149E3Cu, 0x149E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E44u;
label_149e44:
    // 0x149e44: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x149E44u;
    {
        const bool branch_taken_0x149e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e44) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149E4Cu;
label_149e4c:
    // 0x149e4c: 0x8e2319b4  lw          $v1, 0x19B4($s1)
    ctx->pc = 0x149e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6580)));
    // 0x149e50: 0x1c600086  bgtz        $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x149E50u;
    {
        const bool branch_taken_0x149e50 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x149e50) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149E58u;
    // 0x149e58: 0xc05254c  jal         func_149530
    ctx->pc = 0x149E58u;
    SET_GPR_U32(ctx, 31, 0x149E60u);
    ctx->pc = 0x149530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149530u, 0x149E58u, 0x149E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E60u;
label_149e60:
    // 0x149e60: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149e60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149e64: 0xc0525e4  jal         func_149790
    ctx->pc = 0x149E64u;
    SET_GPR_U32(ctx, 31, 0x149E6Cu);
    ctx->pc = 0x149E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149E64u;
    // 0x149e68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149790u, 0x149E64u, 0x149E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E6Cu;
label_149e6c:
    // 0x149e6c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149e6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149e70: 0xc052648  jal         func_149920
    ctx->pc = 0x149E70u;
    SET_GPR_U32(ctx, 31, 0x149E78u);
    ctx->pc = 0x149E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149E70u;
    // 0x149e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149920u, 0x149E70u, 0x149E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E78u;
label_149e78:
    // 0x149e78: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149e78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149e7c: 0x1200007b  beqz        $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x149E7Cu;
    {
        const bool branch_taken_0x149e7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x149E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E7Cu;
        // 0x149e80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e7c) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149E84u;
    // 0x149e84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x149e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149e88: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x149E88u;
    SET_GPR_U32(ctx, 31, 0x149E90u);
    ctx->pc = 0x149E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149E88u;
    // 0x149e8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x149E88u, 0x149E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E90u;
label_149e90:
    // 0x149e90: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x149E90u;
    {
        const bool branch_taken_0x149e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E90u;
        // 0x149e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e90) {
            ctx->pc = 0x149EBCu;
            goto label_149ebc;
        }
    }
    ctx->pc = 0x149E98u;
    // 0x149e98: 0x8e2219b8  lw          $v0, 0x19B8($s1)
    ctx->pc = 0x149e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6584)));
    // 0x149e9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x149E9Cu;
    {
        const bool branch_taken_0x149e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e9c) {
            ctx->pc = 0x149EB8u;
            goto label_149eb8;
        }
    }
    ctx->pc = 0x149EA4u;
    // 0x149ea4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x149ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x149ea8: 0xae2219b8  sw          $v0, 0x19B8($s1)
    ctx->pc = 0x149ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 2));
    // 0x149eac: 0xae2012d4  sw          $zero, 0x12D4($s1)
    ctx->pc = 0x149eacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4820), GPR_U32(ctx, 0));
    // 0x149eb0: 0xae201760  sw          $zero, 0x1760($s1)
    ctx->pc = 0x149eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 0));
    // 0x149eb4: 0xae2019ac  sw          $zero, 0x19AC($s1)
    ctx->pc = 0x149eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6572), GPR_U32(ctx, 0));
label_149eb8:
    // 0x149eb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149ebc:
    // 0x149ebc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x149ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x149ec0: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x149EC0u;
    SET_GPR_U32(ctx, 31, 0x149EC8u);
    ctx->pc = 0x149EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149EC0u;
    // 0x149ec4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x149EC0u, 0x149EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149EC8u;
label_149ec8:
    // 0x149ec8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x149EC8u;
    {
        const bool branch_taken_0x149ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149EC8u;
        // 0x149ecc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149ec8) {
            ctx->pc = 0x149F5Cu;
            goto label_149f5c;
        }
    }
    ctx->pc = 0x149ED0u;
    // 0x149ed0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x149ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149ed4: 0x2403ffd8  addiu       $v1, $zero, -0x28
    ctx->pc = 0x149ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x149ed8: 0xae2419b8  sw          $a0, 0x19B8($s1)
    ctx->pc = 0x149ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 4));
    // 0x149edc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x149edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x149ee0: 0xae2312d4  sw          $v1, 0x12D4($s1)
    ctx->pc = 0x149ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4820), GPR_U32(ctx, 3));
    // 0x149ee4: 0xae231760  sw          $v1, 0x1760($s1)
    ctx->pc = 0x149ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 3));
    // 0x149ee8: 0xae2319ac  sw          $v1, 0x19AC($s1)
    ctx->pc = 0x149ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6572), GPR_U32(ctx, 3));
    // 0x149eec: 0xae2219b4  sw          $v0, 0x19B4($s1)
    ctx->pc = 0x149eecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6580), GPR_U32(ctx, 2));
    // 0x149ef0: 0x8e2319b0  lw          $v1, 0x19B0($s1)
    ctx->pc = 0x149ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6576)));
    // 0x149ef4: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x149EF4u;
    {
        const bool branch_taken_0x149ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x149EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149EF4u;
        // 0x149ef8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149ef4) {
            ctx->pc = 0x149F50u;
            goto label_149f50;
        }
    }
    ctx->pc = 0x149EFCu;
    // 0x149efc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x149EFCu;
    {
        const bool branch_taken_0x149efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x149efc) {
            ctx->pc = 0x149F40u;
            goto label_149f40;
        }
    }
    ctx->pc = 0x149F04u;
    // 0x149f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x149f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149f08: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x149F08u;
    {
        const bool branch_taken_0x149f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x149f08) {
            ctx->pc = 0x149F30u;
            goto label_149f30;
        }
    }
    ctx->pc = 0x149F10u;
    // 0x149f10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x149F10u;
    {
        const bool branch_taken_0x149f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f10) {
            ctx->pc = 0x149F20u;
            goto label_149f20;
        }
    }
    ctx->pc = 0x149F18u;
    // 0x149f18: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x149F18u;
    {
        const bool branch_taken_0x149f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f18) {
            ctx->pc = 0x149F58u;
            goto label_149f58;
        }
    }
    ctx->pc = 0x149F20u;
label_149f20:
    // 0x149f20: 0xc05207c  jal         func_1481F0
    ctx->pc = 0x149F20u;
    SET_GPR_U32(ctx, 31, 0x149F28u);
    ctx->pc = 0x1481F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1481F0u, 0x149F20u, 0x149F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F28u;
label_149f28:
    // 0x149f28: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x149F28u;
    {
        const bool branch_taken_0x149f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f28) {
            ctx->pc = 0x149F58u;
            goto label_149f58;
        }
    }
    ctx->pc = 0x149F30u;
label_149f30:
    // 0x149f30: 0xc05207c  jal         func_1481F0
    ctx->pc = 0x149F30u;
    SET_GPR_U32(ctx, 31, 0x149F38u);
    ctx->pc = 0x149F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F30u;
    // 0x149f34: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1481F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1481F0u, 0x149F30u, 0x149F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F38u;
label_149f38:
    // 0x149f38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x149F38u;
    {
        const bool branch_taken_0x149f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f38) {
            ctx->pc = 0x149F58u;
            goto label_149f58;
        }
    }
    ctx->pc = 0x149F40u;
label_149f40:
    // 0x149f40: 0xc05207c  jal         func_1481F0
    ctx->pc = 0x149F40u;
    SET_GPR_U32(ctx, 31, 0x149F48u);
    ctx->pc = 0x149F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F40u;
    // 0x149f44: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1481F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1481F0u, 0x149F40u, 0x149F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F48u;
label_149f48:
    // 0x149f48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x149F48u;
    {
        const bool branch_taken_0x149f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f48) {
            ctx->pc = 0x149F58u;
            goto label_149f58;
        }
    }
    ctx->pc = 0x149F50u;
label_149f50:
    // 0x149f50: 0xc05207c  jal         func_1481F0
    ctx->pc = 0x149F50u;
    SET_GPR_U32(ctx, 31, 0x149F58u);
    ctx->pc = 0x149F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F50u;
    // 0x149f54: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1481F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1481F0u, 0x149F50u, 0x149F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F58u;
label_149f58:
    // 0x149f58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x149f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_149f5c:
    // 0x149f5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149f60: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x149f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x149f64: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x149f64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x149f68: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x149F68u;
    SET_GPR_U32(ctx, 31, 0x149F70u);
    ctx->pc = 0x149F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F68u;
    // 0x149f6c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x149F68u, 0x149F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F70u;
label_149f70:
    // 0x149f70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149F70u;
    {
        const bool branch_taken_0x149f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F70u;
        // 0x149f74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f70) {
            ctx->pc = 0x149F84u;
            goto label_149f84;
        }
    }
    ctx->pc = 0x149F78u;
    // 0x149f78: 0x8e2219b0  lw          $v0, 0x19B0($s1)
    ctx->pc = 0x149f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6576)));
    // 0x149f7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x149f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x149f80: 0xae2219b0  sw          $v0, 0x19B0($s1)
    ctx->pc = 0x149f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6576), GPR_U32(ctx, 2));
label_149f84:
    // 0x149f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x149f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149f88: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x149f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x149f8c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x149f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x149f90: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x149F90u;
    SET_GPR_U32(ctx, 31, 0x149F98u);
    ctx->pc = 0x149F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F90u;
    // 0x149f94: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x149F90u, 0x149F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F98u;
label_149f98:
    // 0x149f98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149F98u;
    {
        const bool branch_taken_0x149f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f98) {
            ctx->pc = 0x149FACu;
            goto label_149fac;
        }
    }
    ctx->pc = 0x149FA0u;
    // 0x149fa0: 0x8e2319b0  lw          $v1, 0x19B0($s1)
    ctx->pc = 0x149fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6576)));
    // 0x149fa4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x149fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x149fa8: 0xae2319b0  sw          $v1, 0x19B0($s1)
    ctx->pc = 0x149fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6576), GPR_U32(ctx, 3));
label_149fac:
    // 0x149fac: 0x8e2319b0  lw          $v1, 0x19B0($s1)
    ctx->pc = 0x149facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6576)));
    // 0x149fb0: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149FB0u;
    {
        const bool branch_taken_0x149fb0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x149FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149FB0u;
        // 0x149fb4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149fb0) {
            ctx->pc = 0x149FBCu;
            goto label_149fbc;
        }
    }
    ctx->pc = 0x149FB8u;
    // 0x149fb8: 0xae2319b0  sw          $v1, 0x19B0($s1)
    ctx->pc = 0x149fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6576), GPR_U32(ctx, 3));
label_149fbc:
    // 0x149fbc: 0x8e2319b0  lw          $v1, 0x19B0($s1)
    ctx->pc = 0x149fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6576)));
    // 0x149fc0: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x149fc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x149fc4: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x149FC4u;
    {
        const bool branch_taken_0x149fc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x149fc4) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149FCCu;
    // 0x149fcc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x149FCCu;
    {
        const bool branch_taken_0x149fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149FCCu;
        // 0x149fd0: 0xae2019b0  sw          $zero, 0x19B0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6576), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149fcc) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149FD4u;
label_149fd4:
    // 0x149fd4: 0x8e2319b4  lw          $v1, 0x19B4($s1)
    ctx->pc = 0x149fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6580)));
    // 0x149fd8: 0x1c600024  bgtz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x149FD8u;
    {
        const bool branch_taken_0x149fd8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x149fd8) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x149FE0u;
    // 0x149fe0: 0xc05254c  jal         func_149530
    ctx->pc = 0x149FE0u;
    SET_GPR_U32(ctx, 31, 0x149FE8u);
    ctx->pc = 0x149530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149530u, 0x149FE0u, 0x149FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FE8u;
label_149fe8:
    // 0x149fe8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149fe8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149fec: 0xc0525a4  jal         func_149690
    ctx->pc = 0x149FECu;
    SET_GPR_U32(ctx, 31, 0x149FF4u);
    ctx->pc = 0x149FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FECu;
    // 0x149ff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149690u, 0x149FECu, 0x149FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FF4u;
label_149ff4:
    // 0x149ff4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x149ff4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x149ff8: 0xc052610  jal         func_149840
    ctx->pc = 0x149FF8u;
    SET_GPR_U32(ctx, 31, 0x14A000u);
    ctx->pc = 0x149FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FF8u;
    // 0x149ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149840u, 0x149FF8u, 0x14A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A000u;
label_14a000:
    // 0x14a000: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x14a000u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x14a004: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x14A004u;
    {
        const bool branch_taken_0x14a004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A004u;
        // 0x14a008: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a004) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x14A00Cu;
    // 0x14a00c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14a00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14a010: 0xae2419bc  sw          $a0, 0x19BC($s1)
    ctx->pc = 0x14a010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6588), GPR_U32(ctx, 4));
    // 0x14a014: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x14A014u;
    {
        const bool branch_taken_0x14a014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A014u;
        // 0x14a018: 0xae2319b8  sw          $v1, 0x19B8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a014) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x14A01Cu;
label_14a01c:
    // 0x14a01c: 0x8e2419bc  lw          $a0, 0x19BC($s1)
    ctx->pc = 0x14a01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6588)));
    // 0x14a020: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x14a020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14a024: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x14A024u;
    {
        const bool branch_taken_0x14a024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14a024) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x14A02Cu;
    // 0x14a02c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x14A02Cu;
    {
        const bool branch_taken_0x14a02c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a02c) {
            ctx->pc = 0x14A05Cu;
            goto label_14a05c;
        }
    }
    ctx->pc = 0x14A034u;
    // 0x14a034: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x14A034u;
    SET_GPR_U32(ctx, 31, 0x14A03Cu);
    ctx->pc = 0x14A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A034u;
    // 0x14a038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x14A034u, 0x14A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A03Cu;
label_14a03c:
    // 0x14a03c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x14a03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14a040: 0xc051008  jal         func_144020
    ctx->pc = 0x14A040u;
    SET_GPR_U32(ctx, 31, 0x14A048u);
    ctx->pc = 0x14A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A040u;
    // 0x14a044: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x14A040u, 0x14A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A048u;
label_14a048:
    // 0x14a048: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14a048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14a04c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14A04Cu;
    SET_GPR_U32(ctx, 31, 0x14A054u);
    ctx->pc = 0x14A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A04Cu;
    // 0x14a050: 0x2484aa30  addiu       $a0, $a0, -0x55D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14A04Cu, 0x14A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A054u;
label_14a054:
    // 0x14a054: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14A054u;
    {
        const bool branch_taken_0x14a054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a054) {
            ctx->pc = 0x14A06Cu;
            goto label_14a06c;
        }
    }
    ctx->pc = 0x14A05Cu;
label_14a05c:
    // 0x14a05c: 0xae2019b8  sw          $zero, 0x19B8($s1)
    ctx->pc = 0x14a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6584), GPR_U32(ctx, 0));
    // 0x14a060: 0xae2012d4  sw          $zero, 0x12D4($s1)
    ctx->pc = 0x14a060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4820), GPR_U32(ctx, 0));
    // 0x14a064: 0xae201760  sw          $zero, 0x1760($s1)
    ctx->pc = 0x14a064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5984), GPR_U32(ctx, 0));
    // 0x14a068: 0xae2019ac  sw          $zero, 0x19AC($s1)
    ctx->pc = 0x14a068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6572), GPR_U32(ctx, 0));
label_14a06c:
    // 0x14a06c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14a06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14a070:
    // 0x14a070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14a070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a074: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14a074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a078: 0x3e00008  jr          $ra
    ctx->pc = 0x14A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A078u;
        // 0x14a07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A080u;
}
