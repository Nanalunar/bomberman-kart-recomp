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

// Function: sub_0017FC70
// Address: 0x17fc70 - 0x17fe00
void sub_0017FC70_0x17fc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FC70_0x17fc70");
#endif

    switch (ctx->pc) {
        case 0x17fc8cu: goto label_17fc8c;
        case 0x17fc9cu: goto label_17fc9c;
        case 0x17fca4u: goto label_17fca4;
        case 0x17fcacu: goto label_17fcac;
        case 0x17fcd0u: goto label_17fcd0;
        case 0x17fcd8u: goto label_17fcd8;
        case 0x17fce0u: goto label_17fce0;
        case 0x17fcf0u: goto label_17fcf0;
        case 0x17fd04u: goto label_17fd04;
        case 0x17fd0cu: goto label_17fd0c;
        case 0x17fd14u: goto label_17fd14;
        case 0x17fd3cu: goto label_17fd3c;
        case 0x17fd64u: goto label_17fd64;
        case 0x17fd7cu: goto label_17fd7c;
        case 0x17fd84u: goto label_17fd84;
        case 0x17fd90u: goto label_17fd90;
        case 0x17fda8u: goto label_17fda8;
        case 0x17fdbcu: goto label_17fdbc;
        case 0x17fdd0u: goto label_17fdd0;
        default: break;
    }

    ctx->pc = 0x17fc70u;

    // 0x17fc70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17fc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17fc74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17fc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17fc78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17fc7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17fc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17fc80: 0x8ca4015c  lw          $a0, 0x15C($a1)
    ctx->pc = 0x17fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    // 0x17fc84: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17FC84u;
    SET_GPR_U32(ctx, 31, 0x17FC8Cu);
    ctx->pc = 0x17FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FC84u;
    // 0x17fc88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17FC84u, 0x17FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC8Cu;
label_17fc8c:
    // 0x17fc8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17FC8Cu;
    {
        const bool branch_taken_0x17fc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fc8c) {
            ctx->pc = 0x17FCA4u;
            goto label_17fca4;
        }
    }
    ctx->pc = 0x17FC94u;
    // 0x17fc94: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17FC94u;
    SET_GPR_U32(ctx, 31, 0x17FC9Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17FC94u, 0x17FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC9Cu;
label_17fc9c:
    // 0x17fc9c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x17FC9Cu;
    {
        const bool branch_taken_0x17fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC9Cu;
        // 0x17fca0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc9c) {
            ctx->pc = 0x17FDE8u;
            goto label_17fde8;
        }
    }
    ctx->pc = 0x17FCA4u;
label_17fca4:
    // 0x17fca4: 0xc04df90  jal         func_137E40
    ctx->pc = 0x17FCA4u;
    SET_GPR_U32(ctx, 31, 0x17FCACu);
    ctx->pc = 0x17FCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FCA4u;
    // 0x17fca8: 0x8e04015c  lw          $a0, 0x15C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x17FCA4u, 0x17FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCACu;
label_17fcac:
    // 0x17fcac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17FCACu;
    {
        const bool branch_taken_0x17fcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fcac) {
            ctx->pc = 0x17FCB8u;
            goto label_17fcb8;
        }
    }
    ctx->pc = 0x17FCB4u;
    // 0x17fcb4: 0xae000158  sw          $zero, 0x158($s0)
    ctx->pc = 0x17fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 0));
label_17fcb8:
    // 0x17fcb8: 0x8e020158  lw          $v0, 0x158($s0)
    ctx->pc = 0x17fcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x17fcbc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17FCBCu;
    {
        const bool branch_taken_0x17fcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fcbc) {
            ctx->pc = 0x17FCE0u;
            goto label_17fce0;
        }
    }
    ctx->pc = 0x17FCC4u;
    // 0x17fcc4: 0x8e04015c  lw          $a0, 0x15C($s0)
    ctx->pc = 0x17fcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    // 0x17fcc8: 0xc04dfe4  jal         func_137F90
    ctx->pc = 0x17FCC8u;
    SET_GPR_U32(ctx, 31, 0x17FCD0u);
    ctx->pc = 0x17FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FCC8u;
    // 0x17fccc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F90u, 0x17FCC8u, 0x17FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCD0u;
label_17fcd0:
    // 0x17fcd0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17FCD0u;
    SET_GPR_U32(ctx, 31, 0x17FCD8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17FCD0u, 0x17FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCD8u;
label_17fcd8:
    // 0x17fcd8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x17FCD8u;
    {
        const bool branch_taken_0x17fcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fcd8) {
            ctx->pc = 0x17FDE4u;
            goto label_17fde4;
        }
    }
    ctx->pc = 0x17FCE0u;
label_17fce0:
    // 0x17fce0: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x17FCE0u;
    {
        const bool branch_taken_0x17fce0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x17fce0) {
            ctx->pc = 0x17FD0Cu;
            goto label_17fd0c;
        }
    }
    ctx->pc = 0x17FCE8u;
    // 0x17fce8: 0xc04df90  jal         func_137E40
    ctx->pc = 0x17FCE8u;
    SET_GPR_U32(ctx, 31, 0x17FCF0u);
    ctx->pc = 0x17FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FCE8u;
    // 0x17fcec: 0x8e04015c  lw          $a0, 0x15C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x17FCE8u, 0x17FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCF0u;
label_17fcf0:
    // 0x17fcf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17fcf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17fcf4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17FCF4u;
    {
        const bool branch_taken_0x17fcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fcf4) {
            ctx->pc = 0x17FD0Cu;
            goto label_17fd0c;
        }
    }
    ctx->pc = 0x17FCFCu;
    // 0x17fcfc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17FCFCu;
    SET_GPR_U32(ctx, 31, 0x17FD04u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17FCFCu, 0x17FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD04u;
label_17fd04:
    // 0x17fd04: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x17FD04u;
    {
        const bool branch_taken_0x17fd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fd04) {
            ctx->pc = 0x17FDE4u;
            goto label_17fde4;
        }
    }
    ctx->pc = 0x17FD0Cu;
label_17fd0c:
    // 0x17fd0c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x17FD0Cu;
    SET_GPR_U32(ctx, 31, 0x17FD14u);
    ctx->pc = 0x17FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FD0Cu;
    // 0x17fd10: 0x8e04015c  lw          $a0, 0x15C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x17FD0Cu, 0x17FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD14u;
label_17fd14:
    // 0x17fd14: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x17fd14u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17fd18: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x17fd18u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x17fd1c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x17fd1cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x17fd20: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x17fd20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x17fd24: 0x7e050100  sq          $a1, 0x100($s0)
    ctx->pc = 0x17fd24u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 256), GPR_VEC(ctx, 5));
    // 0x17fd28: 0x7e040110  sq          $a0, 0x110($s0)
    ctx->pc = 0x17fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 272), GPR_VEC(ctx, 4));
    // 0x17fd2c: 0x7e030120  sq          $v1, 0x120($s0)
    ctx->pc = 0x17fd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 288), GPR_VEC(ctx, 3));
    // 0x17fd30: 0x7e020130  sq          $v0, 0x130($s0)
    ctx->pc = 0x17fd30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 304), GPR_VEC(ctx, 2));
    // 0x17fd34: 0xc04df88  jal         func_137E20
    ctx->pc = 0x17FD34u;
    SET_GPR_U32(ctx, 31, 0x17FD3Cu);
    ctx->pc = 0x17FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FD34u;
    // 0x17fd38: 0x8e04015c  lw          $a0, 0x15C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x17FD34u, 0x17FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD3Cu;
label_17fd3c:
    // 0x17fd3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17fd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17fd40: 0xae020160  sw          $v0, 0x160($s0)
    ctx->pc = 0x17fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
    // 0x17fd44: 0x8e020158  lw          $v0, 0x158($s0)
    ctx->pc = 0x17fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x17fd48: 0x2841003c  slti        $at, $v0, 0x3C
    ctx->pc = 0x17fd48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x17fd4c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x17FD4Cu;
    {
        const bool branch_taken_0x17fd4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD4Cu;
        // 0x17fd50: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fd4c) {
            ctx->pc = 0x17FD84u;
            goto label_17fd84;
        }
    }
    ctx->pc = 0x17FD54u;
    // 0x17fd54: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x17FD54u;
    {
        const bool branch_taken_0x17fd54 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x17FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD54u;
        // 0x17fd58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fd54) {
            ctx->pc = 0x17FD88u;
            goto label_17fd88;
        }
    }
    ctx->pc = 0x17FD5Cu;
    // 0x17fd5c: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x17FD5Cu;
    SET_GPR_U32(ctx, 31, 0x17FD64u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x17FD5Cu, 0x17FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD64u;
label_17fd64:
    // 0x17fd64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x17fd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17fd68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17FD68u;
    {
        const bool branch_taken_0x17fd68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD68u;
        // 0x17fd6c: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fd68) {
            ctx->pc = 0x17FD90u;
            goto label_17fd90;
        }
    }
    ctx->pc = 0x17FD70u;
    // 0x17fd70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17fd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd74: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17FD74u;
    SET_GPR_U32(ctx, 31, 0x17FD7Cu);
    ctx->pc = 0x17FD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FD74u;
    // 0x17fd78: 0x2484fb90  addiu       $a0, $a0, -0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17FD74u, 0x17FD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD7Cu;
label_17fd7c:
    // 0x17fd7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17FD7Cu;
    {
        const bool branch_taken_0x17fd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD7Cu;
        // 0x17fd80: 0x3c023d08  lui         $v0, 0x3D08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15624 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fd7c) {
            ctx->pc = 0x17FD94u;
            goto label_17fd94;
        }
    }
    ctx->pc = 0x17FD84u;
label_17fd84:
    // 0x17fd84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17fd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17fd88:
    // 0x17fd88: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17FD88u;
    SET_GPR_U32(ctx, 31, 0x17FD90u);
    ctx->pc = 0x17FD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FD88u;
    // 0x17fd8c: 0x2484fb90  addiu       $a0, $a0, -0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17FD88u, 0x17FD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD90u;
label_17fd90:
    // 0x17fd90: 0x3c023d08  lui         $v0, 0x3D08
    ctx->pc = 0x17fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15624 << 16));
label_17fd94:
    // 0x17fd94: 0x26110140  addiu       $s1, $s0, 0x140
    ctx->pc = 0x17fd94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x17fd98: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x17fd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x17fd9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17fd9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17fda0: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x17FDA0u;
    SET_GPR_U32(ctx, 31, 0x17FDA8u);
    ctx->pc = 0x17FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FDA0u;
    // 0x17fda4: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x17FDA0u, 0x17FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDA8u;
label_17fda8:
    // 0x17fda8: 0x3c023d88  lui         $v0, 0x3D88
    ctx->pc = 0x17fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15752 << 16));
    // 0x17fdac: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x17fdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x17fdb0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17fdb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17fdb4: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x17FDB4u;
    SET_GPR_U32(ctx, 31, 0x17FDBCu);
    ctx->pc = 0x17FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FDB4u;
    // 0x17fdb8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x17FDB4u, 0x17FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDBCu;
label_17fdbc:
    // 0x17fdbc: 0x3c023d88  lui         $v0, 0x3D88
    ctx->pc = 0x17fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15752 << 16));
    // 0x17fdc0: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x17fdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x17fdc4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17fdc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17fdc8: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x17FDC8u;
    SET_GPR_U32(ctx, 31, 0x17FDD0u);
    ctx->pc = 0x17FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FDC8u;
    // 0x17fdcc: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x17FDC8u, 0x17FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDD0u;
label_17fdd0:
    // 0x17fdd0: 0x8e030158  lw          $v1, 0x158($s0)
    ctx->pc = 0x17fdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x17fdd4: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FDD4u;
    {
        const bool branch_taken_0x17fdd4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x17fdd4) {
            ctx->pc = 0x17FDE4u;
            goto label_17fde4;
        }
    }
    ctx->pc = 0x17FDDCu;
    // 0x17fddc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17fddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17fde0: 0xae030158  sw          $v1, 0x158($s0)
    ctx->pc = 0x17fde0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 3));
label_17fde4:
    // 0x17fde4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17fde4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_17fde8:
    // 0x17fde8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17fde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fdec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17fdecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17fdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x17FDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FDF0u;
        // 0x17fdf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FDF8u;
    // 0x17fdf8: 0x0  nop
    ctx->pc = 0x17fdf8u;
    // NOP
    // 0x17fdfc: 0x0  nop
    ctx->pc = 0x17fdfcu;
    // NOP
    ctx->pc = 0x17fe00u;
}
