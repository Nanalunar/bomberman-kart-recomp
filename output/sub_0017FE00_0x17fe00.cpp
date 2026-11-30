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

// Function: sub_0017FE00
// Address: 0x17fe00 - 0x17ff50
void sub_0017FE00_0x17fe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FE00_0x17fe00");
#endif

    switch (ctx->pc) {
        case 0x17fe1cu: goto label_17fe1c;
        case 0x17fe24u: goto label_17fe24;
        case 0x17fe34u: goto label_17fe34;
        case 0x17fe40u: goto label_17fe40;
        case 0x17fe48u: goto label_17fe48;
        case 0x17fe54u: goto label_17fe54;
        case 0x17fe6cu: goto label_17fe6c;
        case 0x17fe78u: goto label_17fe78;
        case 0x17fe88u: goto label_17fe88;
        case 0x17fe94u: goto label_17fe94;
        case 0x17feb0u: goto label_17feb0;
        case 0x17fed0u: goto label_17fed0;
        case 0x17fee0u: goto label_17fee0;
        case 0x17fefcu: goto label_17fefc;
        case 0x17ff10u: goto label_17ff10;
        default: break;
    }

    ctx->pc = 0x17fe00u;

    // 0x17fe00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17fe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17fe04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17fe04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17fe08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17fe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17fe0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17fe0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17fe10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17fe10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe14: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17FE14u;
    SET_GPR_U32(ctx, 31, 0x17FE1Cu);
    ctx->pc = 0x17FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE14u;
    // 0x17fe18: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17FE14u, 0x17FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE1Cu;
label_17fe1c:
    // 0x17fe1c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17FE1Cu;
    SET_GPR_U32(ctx, 31, 0x17FE24u);
    ctx->pc = 0x17FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE1Cu;
    // 0x17fe20: 0xae420164  sw          $v0, 0x164($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17FE1Cu, 0x17FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE24u;
label_17fe24:
    // 0x17fe24: 0xae420168  sw          $v0, 0x168($s2)
    ctx->pc = 0x17fe24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 360), GPR_U32(ctx, 2));
    // 0x17fe28: 0x8e450168  lw          $a1, 0x168($s2)
    ctx->pc = 0x17fe28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 360)));
    // 0x17fe2c: 0xc05feb4  jal         func_17FAD0
    ctx->pc = 0x17FE2Cu;
    SET_GPR_U32(ctx, 31, 0x17FE34u);
    ctx->pc = 0x17FE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE2Cu;
    // 0x17fe30: 0x8e440164  lw          $a0, 0x164($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 356)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FAD0u, 0x17FE2Cu, 0x17FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE34u;
label_17fe34:
    // 0x17fe34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17fe34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17fe38: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17FE38u;
    SET_GPR_U32(ctx, 31, 0x17FE40u);
    ctx->pc = 0x17FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE38u;
    // 0x17fe3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17FE38u, 0x17FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE40u;
label_17fe40:
    // 0x17fe40: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17FE40u;
    SET_GPR_U32(ctx, 31, 0x17FE48u);
    ctx->pc = 0x17FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE40u;
    // 0x17fe44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17FE40u, 0x17FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE48u;
label_17fe48:
    // 0x17fe48: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x17fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17fe4c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17FE4Cu;
    SET_GPR_U32(ctx, 31, 0x17FE54u);
    ctx->pc = 0x17FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE4Cu;
    // 0x17fe50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17FE4Cu, 0x17FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE54u;
label_17fe54:
    // 0x17fe54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17fe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17fe58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe5c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x17fe5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17fe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe64: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17FE64u;
    SET_GPR_U32(ctx, 31, 0x17FE6Cu);
    ctx->pc = 0x17FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE64u;
    // 0x17fe68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17FE64u, 0x17FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE6Cu;
label_17fe6c:
    // 0x17fe6c: 0x8e50015c  lw          $s0, 0x15C($s2)
    ctx->pc = 0x17fe6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 348)));
    // 0x17fe70: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17FE70u;
    SET_GPR_U32(ctx, 31, 0x17FE78u);
    ctx->pc = 0x17FE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE70u;
    // 0x17fe74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17FE70u, 0x17FE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE78u;
label_17fe78:
    // 0x17fe78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17fe78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17fe7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe80: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17FE80u;
    SET_GPR_U32(ctx, 31, 0x17FE88u);
    ctx->pc = 0x17FE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE80u;
    // 0x17fe84: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17FE80u, 0x17FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE88u;
label_17fe88:
    // 0x17fe88: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17fe88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17fe8c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17FE8Cu;
    SET_GPR_U32(ctx, 31, 0x17FE94u);
    ctx->pc = 0x17FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FE8Cu;
    // 0x17fe90: 0x2484fc70  addiu       $a0, $a0, -0x390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17FE8Cu, 0x17FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE94u;
label_17fe94:
    // 0x17fe94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17fe94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17fe98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17fe98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17fe9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17fe9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17fea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17fea4: 0x3e00008  jr          $ra
    ctx->pc = 0x17FEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FEA4u;
        // 0x17fea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FEACu;
    // 0x17feac: 0x0  nop
    ctx->pc = 0x17feacu;
    // NOP
label_17feb0:
    // 0x17feb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17feb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17feb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17feb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17feb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17febc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17febcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17fec0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17fec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fec4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17fec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fec8: 0xc04df90  jal         func_137E40
    ctx->pc = 0x17FEC8u;
    SET_GPR_U32(ctx, 31, 0x17FED0u);
    ctx->pc = 0x17FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FEC8u;
    // 0x17fecc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x17FEC8u, 0x17FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FED0u;
label_17fed0:
    // 0x17fed0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FED0u;
    {
        const bool branch_taken_0x17fed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FED0u;
        // 0x17fed4: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fed0) {
            ctx->pc = 0x17FEE0u;
            goto label_17fee0;
        }
    }
    ctx->pc = 0x17FED8u;
    // 0x17fed8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17FED8u;
    {
        const bool branch_taken_0x17fed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FED8u;
        // 0x17fedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fed8) {
            ctx->pc = 0x17FF34u;
            goto label_17ff34;
        }
    }
    ctx->pc = 0x17FEE0u;
label_17fee0:
    // 0x17fee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17fee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fee4: 0x2484fe00  addiu       $a0, $a0, -0x200
    ctx->pc = 0x17fee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966784));
    // 0x17fee8: 0x24060170  addiu       $a2, $zero, 0x170
    ctx->pc = 0x17fee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x17feec: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x17feecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17fef0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17fef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fef4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17FEF4u;
    SET_GPR_U32(ctx, 31, 0x17FEFCu);
    ctx->pc = 0x17FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FEF4u;
    // 0x17fef8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17FEF4u, 0x17FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FEFCu;
label_17fefc:
    // 0x17fefc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17fefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ff00: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x17FF00u;
    {
        const bool branch_taken_0x17ff00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FF00u;
        // 0x17ff04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ff00) {
            ctx->pc = 0x17FF34u;
            goto label_17ff34;
        }
    }
    ctx->pc = 0x17FF08u;
    // 0x17ff08: 0xc04dfa0  jal         func_137E80
    ctx->pc = 0x17FF08u;
    SET_GPR_U32(ctx, 31, 0x17FF10u);
    ctx->pc = 0x17FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FF08u;
    // 0x17ff0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E80u, 0x17FF08u, 0x17FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FF10u;
label_17ff10:
    // 0x17ff10: 0xae110158  sw          $s1, 0x158($s0)
    ctx->pc = 0x17ff10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 17));
    // 0x17ff14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17ff14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ff18: 0xae12015c  sw          $s2, 0x15C($s0)
    ctx->pc = 0x17ff18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 18));
    // 0x17ff1c: 0xae000140  sw          $zero, 0x140($s0)
    ctx->pc = 0x17ff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
    // 0x17ff20: 0xae000144  sw          $zero, 0x144($s0)
    ctx->pc = 0x17ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 0));
    // 0x17ff24: 0xae000148  sw          $zero, 0x148($s0)
    ctx->pc = 0x17ff24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 0));
    // 0x17ff28: 0xae00014c  sw          $zero, 0x14C($s0)
    ctx->pc = 0x17ff28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 0));
    // 0x17ff2c: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x17ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x17ff30: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x17ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
label_17ff34:
    // 0x17ff34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17ff34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17ff38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17ff38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ff3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ff3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ff40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ff40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ff44: 0x3e00008  jr          $ra
    ctx->pc = 0x17FF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FF44u;
        // 0x17ff48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FF4Cu;
    // 0x17ff4c: 0x0  nop
    ctx->pc = 0x17ff4cu;
    // NOP
    ctx->pc = 0x17ff50u;
}
