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

// Function: sub_00157ED0
// Address: 0x157ed0 - 0x1581a0
void sub_00157ED0_0x157ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157ED0_0x157ed0");
#endif

    switch (ctx->pc) {
        case 0x157eecu: goto label_157eec;
        case 0x157ef4u: goto label_157ef4;
        case 0x157f18u: goto label_157f18;
        case 0x157f2cu: goto label_157f2c;
        case 0x157f54u: goto label_157f54;
        case 0x157f5cu: goto label_157f5c;
        case 0x157f68u: goto label_157f68;
        case 0x157f74u: goto label_157f74;
        case 0x157f80u: goto label_157f80;
        case 0x157f8cu: goto label_157f8c;
        case 0x157f98u: goto label_157f98;
        case 0x157fa4u: goto label_157fa4;
        case 0x157fb0u: goto label_157fb0;
        case 0x157fbcu: goto label_157fbc;
        case 0x157fc8u: goto label_157fc8;
        case 0x157fd4u: goto label_157fd4;
        case 0x158008u: goto label_158008;
        case 0x158014u: goto label_158014;
        case 0x158044u: goto label_158044;
        case 0x158054u: goto label_158054;
        case 0x158090u: goto label_158090;
        case 0x15810cu: goto label_15810c;
        case 0x158170u: goto label_158170;
        case 0x158178u: goto label_158178;
        case 0x158180u: goto label_158180;
        case 0x158188u: goto label_158188;
        default: break;
    }

    ctx->pc = 0x157ed0u;

    // 0x157ed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x157ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x157ed4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x157ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x157ed8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x157ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x157edc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x157edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x157ee0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x157ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157ee4: 0xc046658  jal         func_119960
    ctx->pc = 0x157EE4u;
    SET_GPR_U32(ctx, 31, 0x157EECu);
    ctx->pc = 0x157EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157EE4u;
    // 0x157ee8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x157EE4u, 0x157EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EECu;
label_157eec:
    // 0x157eec: 0xc04665c  jal         func_119970
    ctx->pc = 0x157EECu;
    SET_GPR_U32(ctx, 31, 0x157EF4u);
    ctx->pc = 0x157EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157EECu;
    // 0x157ef0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x157EECu, 0x157EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EF4u;
label_157ef4:
    // 0x157ef4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x157ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x157ef8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x157ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x157efc: 0x24847ea0  addiu       $a0, $a0, 0x7EA0
    ctx->pc = 0x157efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32416));
    // 0x157f00: 0x24a579f0  addiu       $a1, $a1, 0x79F0
    ctx->pc = 0x157f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31216));
    // 0x157f04: 0x24063460  addiu       $a2, $zero, 0x3460
    ctx->pc = 0x157f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13408));
    // 0x157f08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x157f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157f0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x157f0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157f10: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x157F10u;
    SET_GPR_U32(ctx, 31, 0x157F18u);
    ctx->pc = 0x157F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157F10u;
    // 0x157f14: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x157F10u, 0x157F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F18u;
label_157f18:
    // 0x157f18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x157f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157f1c: 0x1200009a  beqz        $s0, . + 4 + (0x9A << 2)
    ctx->pc = 0x157F1Cu;
    {
        const bool branch_taken_0x157f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x157f1c) {
            ctx->pc = 0x158188u;
            goto label_158188;
        }
    }
    ctx->pc = 0x157F24u;
    // 0x157f24: 0xc051a98  jal         func_146A60
    ctx->pc = 0x157F24u;
    SET_GPR_U32(ctx, 31, 0x157F2Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x157F24u, 0x157F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F2Cu;
label_157f2c:
    // 0x157f2c: 0x2042fffd  addi        $v0, $v0, -0x3
    ctx->pc = 0x157f2cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x157f30: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x157f30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x157f34: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x157F34u;
    {
        const bool branch_taken_0x157f34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F34u;
        // 0x157f38: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f34) {
            ctx->pc = 0x157F54u;
            goto label_157f54;
        }
    }
    ctx->pc = 0x157F3Cu;
    // 0x157f3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x157f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x157f40: 0x24633a40  addiu       $v1, $v1, 0x3A40
    ctx->pc = 0x157f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14912));
    // 0x157f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157f48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x157f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157f4c: 0x400008  jr          $v0
    ctx->pc = 0x157F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x157F54u: goto label_157f54;
            case 0x157F5Cu: goto label_157f5c;
            case 0x157F68u: goto label_157f68;
            case 0x157F74u: goto label_157f74;
            case 0x157F80u: goto label_157f80;
            case 0x157F8Cu: goto label_157f8c;
            case 0x157F98u: goto label_157f98;
            case 0x157FA4u: goto label_157fa4;
            case 0x157FB0u: goto label_157fb0;
            case 0x157FBCu: goto label_157fbc;
            case 0x157FC8u: goto label_157fc8;
            case 0x157FD4u: goto label_157fd4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157F4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x157F54u;
label_157f54:
    // 0x157f54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x157F54u;
    {
        const bool branch_taken_0x157f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F54u;
        // 0x157f58: 0xae0033e4  sw          $zero, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f54) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157F5Cu;
label_157f5c:
    // 0x157f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157f60: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x157F60u;
    {
        const bool branch_taken_0x157f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F60u;
        // 0x157f64: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f60) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157F68u;
label_157f68:
    // 0x157f68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x157f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x157f6c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x157F6Cu;
    {
        const bool branch_taken_0x157f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F6Cu;
        // 0x157f70: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f6c) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157F74u;
label_157f74:
    // 0x157f74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x157f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x157f78: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x157F78u;
    {
        const bool branch_taken_0x157f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F78u;
        // 0x157f7c: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f78) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157F80u;
label_157f80:
    // 0x157f80: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157f84: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x157F84u;
    {
        const bool branch_taken_0x157f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F84u;
        // 0x157f88: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f84) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157F8Cu;
label_157f8c:
    // 0x157f8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x157f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x157f90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x157F90u;
    {
        const bool branch_taken_0x157f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F90u;
        // 0x157f94: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f90) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157F98u;
label_157f98:
    // 0x157f98: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x157f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x157f9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x157F9Cu;
    {
        const bool branch_taken_0x157f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F9Cu;
        // 0x157fa0: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f9c) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157FA4u;
label_157fa4:
    // 0x157fa4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x157fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x157fa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x157FA8u;
    {
        const bool branch_taken_0x157fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FA8u;
        // 0x157fac: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157fa8) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157FB0u;
label_157fb0:
    // 0x157fb0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x157fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x157fb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x157FB4u;
    {
        const bool branch_taken_0x157fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FB4u;
        // 0x157fb8: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157fb4) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157FBCu;
label_157fbc:
    // 0x157fbc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x157fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x157fc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x157FC0u;
    {
        const bool branch_taken_0x157fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FC0u;
        // 0x157fc4: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157fc0) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157FC8u;
label_157fc8:
    // 0x157fc8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x157fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x157fcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x157FCCu;
    {
        const bool branch_taken_0x157fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FCCu;
        // 0x157fd0: 0xae0233e4  sw          $v0, 0x33E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157fcc) {
            ctx->pc = 0x157FDCu;
            goto label_157fdc;
        }
    }
    ctx->pc = 0x157FD4u;
label_157fd4:
    // 0x157fd4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x157fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x157fd8: 0xae0233e4  sw          $v0, 0x33E4($s0)
    ctx->pc = 0x157fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
label_157fdc:
    // 0x157fdc: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x157fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157fe4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x157fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x157fe8: 0xae0233f4  sw          $v0, 0x33F4($s0)
    ctx->pc = 0x157fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13300), GPR_U32(ctx, 2));
    // 0x157fec: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x157fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157ff0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157ff4: 0xae0233f8  sw          $v0, 0x33F8($s0)
    ctx->pc = 0x157ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13304), GPR_U32(ctx, 2));
    // 0x157ff8: 0xae0033e8  sw          $zero, 0x33E8($s0)
    ctx->pc = 0x157ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13288), GPR_U32(ctx, 0));
    // 0x157ffc: 0xae0033f0  sw          $zero, 0x33F0($s0)
    ctx->pc = 0x157ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13296), GPR_U32(ctx, 0));
    // 0x158000: 0xc055c40  jal         func_157100
    ctx->pc = 0x158000u;
    SET_GPR_U32(ctx, 31, 0x158008u);
    ctx->pc = 0x158004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158000u;
    // 0x158004: 0xae0033ec  sw          $zero, 0x33EC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 13292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157100u, 0x158000u, 0x158008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158008u;
label_158008:
    // 0x158008: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x158008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x15800c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x15800Cu;
    SET_GPR_U32(ctx, 31, 0x158014u);
    ctx->pc = 0x158010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15800Cu;
    // 0x158010: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x15800Cu, 0x158014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158014u;
label_158014:
    // 0x158014: 0xae023418  sw          $v0, 0x3418($s0)
    ctx->pc = 0x158014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13336), GPR_U32(ctx, 2));
    // 0x158018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15801c: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x15801cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x158020: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x158020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x158024: 0xae023420  sw          $v0, 0x3420($s0)
    ctx->pc = 0x158024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13344), GPR_U32(ctx, 2));
    // 0x158028: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x158028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x15802c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158030: 0xae023424  sw          $v0, 0x3424($s0)
    ctx->pc = 0x158030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13348), GPR_U32(ctx, 2));
    // 0x158034: 0xae00341c  sw          $zero, 0x341C($s0)
    ctx->pc = 0x158034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13340), GPR_U32(ctx, 0));
    // 0x158038: 0xae00342c  sw          $zero, 0x342C($s0)
    ctx->pc = 0x158038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13356), GPR_U32(ctx, 0));
    // 0x15803c: 0xc055d08  jal         func_157420
    ctx->pc = 0x15803Cu;
    SET_GPR_U32(ctx, 31, 0x158044u);
    ctx->pc = 0x158040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15803Cu;
    // 0x158040: 0xae003428  sw          $zero, 0x3428($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 13352), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157420u, 0x15803Cu, 0x158044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158044u;
label_158044:
    // 0x158044: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x158044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x158048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x158048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15804c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x15804cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x158050: 0xae12345c  sw          $s2, 0x345C($s0)
    ctx->pc = 0x158050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13404), GPR_U32(ctx, 18));
label_158054:
    // 0x158054: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x158054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x158058: 0xa060344c  sb          $zero, 0x344C($v1)
    ctx->pc = 0x158058u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13388), (uint8_t)GPR_U32(ctx, 0));
    // 0x15805c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x15805cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x158060: 0xa060344d  sb          $zero, 0x344D($v1)
    ctx->pc = 0x158060u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13389), (uint8_t)GPR_U32(ctx, 0));
    // 0x158064: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x158064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x158068: 0xa060344e  sb          $zero, 0x344E($v1)
    ctx->pc = 0x158068u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13390), (uint8_t)GPR_U32(ctx, 0));
    // 0x15806c: 0xa060344f  sb          $zero, 0x344F($v1)
    ctx->pc = 0x15806cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13391), (uint8_t)GPR_U32(ctx, 0));
    // 0x158070: 0xa0603450  sb          $zero, 0x3450($v1)
    ctx->pc = 0x158070u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13392), (uint8_t)GPR_U32(ctx, 0));
    // 0x158074: 0xa0603451  sb          $zero, 0x3451($v1)
    ctx->pc = 0x158074u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13393), (uint8_t)GPR_U32(ctx, 0));
    // 0x158078: 0xa0603452  sb          $zero, 0x3452($v1)
    ctx->pc = 0x158078u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13394), (uint8_t)GPR_U32(ctx, 0));
    // 0x15807c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x15807Cu;
    {
        const bool branch_taken_0x15807c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x158080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15807Cu;
        // 0x158080: 0xa0603453  sb          $zero, 0x3453($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 13395), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15807c) {
            ctx->pc = 0x158054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158054;
        }
    }
    ctx->pc = 0x158084u;
    // 0x158084: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x158084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x158088: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x158088u;
    {
        const bool branch_taken_0x158088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x158088) {
            ctx->pc = 0x1580ACu;
            goto label_1580ac;
        }
    }
    ctx->pc = 0x158090u;
label_158090:
    // 0x158090: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x158090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x158094: 0xa040344c  sb          $zero, 0x344C($v0)
    ctx->pc = 0x158094u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13388), (uint8_t)GPR_U32(ctx, 0));
    // 0x158098: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x158098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x15809c: 0x2882000c  slti        $v0, $a0, 0xC
    ctx->pc = 0x15809cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1580a0: 0x0  nop
    ctx->pc = 0x1580a0u;
    // NOP
    // 0x1580a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1580A4u;
    {
        const bool branch_taken_0x1580a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1580a4) {
            ctx->pc = 0x158090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158090;
        }
    }
    ctx->pc = 0x1580ACu;
label_1580ac:
    // 0x1580ac: 0x0  nop
    ctx->pc = 0x1580acu;
    // NOP
    // 0x1580b0: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x1580b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x1580b4: 0x82033418  lb          $v1, 0x3418($s0)
    ctx->pc = 0x1580b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x1580b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1580b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1580bc: 0xa043344c  sb          $v1, 0x344C($v0)
    ctx->pc = 0x1580bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13388), (uint8_t)GPR_U32(ctx, 3));
    // 0x1580c0: 0x8e02345c  lw          $v0, 0x345C($s0)
    ctx->pc = 0x1580c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13404)));
    // 0x1580c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1580C4u;
    {
        const bool branch_taken_0x1580c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1580C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1580C4u;
        // 0x1580c8: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1580c4) {
            ctx->pc = 0x15810Cu;
            goto label_15810c;
        }
    }
    ctx->pc = 0x1580CCu;
    // 0x1580cc: 0xae003430  sw          $zero, 0x3430($s0)
    ctx->pc = 0x1580ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13360), GPR_U32(ctx, 0));
    // 0x1580d0: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1580d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1580d4: 0xae003434  sw          $zero, 0x3434($s0)
    ctx->pc = 0x1580d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13364), GPR_U32(ctx, 0));
    // 0x1580d8: 0xae003438  sw          $zero, 0x3438($s0)
    ctx->pc = 0x1580d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13368), GPR_U32(ctx, 0));
    // 0x1580dc: 0xae00343c  sw          $zero, 0x343C($s0)
    ctx->pc = 0x1580dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13372), GPR_U32(ctx, 0));
    // 0x1580e0: 0xae003440  sw          $zero, 0x3440($s0)
    ctx->pc = 0x1580e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13376), GPR_U32(ctx, 0));
    // 0x1580e4: 0xae003444  sw          $zero, 0x3444($s0)
    ctx->pc = 0x1580e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13380), GPR_U32(ctx, 0));
    // 0x1580e8: 0xae003448  sw          $zero, 0x3448($s0)
    ctx->pc = 0x1580e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13384), GPR_U32(ctx, 0));
    // 0x1580ec: 0xae0233fc  sw          $v0, 0x33FC($s0)
    ctx->pc = 0x1580ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13308), GPR_U32(ctx, 2));
    // 0x1580f0: 0xae023400  sw          $v0, 0x3400($s0)
    ctx->pc = 0x1580f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13312), GPR_U32(ctx, 2));
    // 0x1580f4: 0xae023404  sw          $v0, 0x3404($s0)
    ctx->pc = 0x1580f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13316), GPR_U32(ctx, 2));
    // 0x1580f8: 0xae023408  sw          $v0, 0x3408($s0)
    ctx->pc = 0x1580f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13320), GPR_U32(ctx, 2));
    // 0x1580fc: 0xae02340c  sw          $v0, 0x340C($s0)
    ctx->pc = 0x1580fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13324), GPR_U32(ctx, 2));
    // 0x158100: 0xae023410  sw          $v0, 0x3410($s0)
    ctx->pc = 0x158100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13328), GPR_U32(ctx, 2));
    // 0x158104: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x158104u;
    {
        const bool branch_taken_0x158104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158104u;
        // 0x158108: 0xae023414  sw          $v0, 0x3414($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158104) {
            ctx->pc = 0x158144u;
            goto label_158144;
        }
    }
    ctx->pc = 0x15810Cu;
label_15810c:
    // 0x15810c: 0xae023430  sw          $v0, 0x3430($s0)
    ctx->pc = 0x15810cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13360), GPR_U32(ctx, 2));
    // 0x158110: 0xae023434  sw          $v0, 0x3434($s0)
    ctx->pc = 0x158110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13364), GPR_U32(ctx, 2));
    // 0x158114: 0xae023438  sw          $v0, 0x3438($s0)
    ctx->pc = 0x158114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13368), GPR_U32(ctx, 2));
    // 0x158118: 0xae02343c  sw          $v0, 0x343C($s0)
    ctx->pc = 0x158118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13372), GPR_U32(ctx, 2));
    // 0x15811c: 0xae023440  sw          $v0, 0x3440($s0)
    ctx->pc = 0x15811cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13376), GPR_U32(ctx, 2));
    // 0x158120: 0xae023444  sw          $v0, 0x3444($s0)
    ctx->pc = 0x158120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13380), GPR_U32(ctx, 2));
    // 0x158124: 0xae023448  sw          $v0, 0x3448($s0)
    ctx->pc = 0x158124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13384), GPR_U32(ctx, 2));
    // 0x158128: 0xae0033fc  sw          $zero, 0x33FC($s0)
    ctx->pc = 0x158128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13308), GPR_U32(ctx, 0));
    // 0x15812c: 0xae003400  sw          $zero, 0x3400($s0)
    ctx->pc = 0x15812cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13312), GPR_U32(ctx, 0));
    // 0x158130: 0xae003404  sw          $zero, 0x3404($s0)
    ctx->pc = 0x158130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13316), GPR_U32(ctx, 0));
    // 0x158134: 0xae003408  sw          $zero, 0x3408($s0)
    ctx->pc = 0x158134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13320), GPR_U32(ctx, 0));
    // 0x158138: 0xae00340c  sw          $zero, 0x340C($s0)
    ctx->pc = 0x158138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13324), GPR_U32(ctx, 0));
    // 0x15813c: 0xae003410  sw          $zero, 0x3410($s0)
    ctx->pc = 0x15813cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13328), GPR_U32(ctx, 0));
    // 0x158140: 0xae003414  sw          $zero, 0x3414($s0)
    ctx->pc = 0x158140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13332), GPR_U32(ctx, 0));
label_158144:
    // 0x158144: 0xae003458  sw          $zero, 0x3458($s0)
    ctx->pc = 0x158144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13400), GPR_U32(ctx, 0));
    // 0x158148: 0x3c021084  lui         $v0, 0x1084
    ctx->pc = 0x158148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4228 << 16));
    // 0x15814c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15814cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x158150: 0x3c021085  lui         $v0, 0x1085
    ctx->pc = 0x158150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4229 << 16));
    // 0x158154: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x158154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x158158: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x158158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x15815c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x15815cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x158160: 0x3c021086  lui         $v0, 0x1086
    ctx->pc = 0x158160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4230 << 16));
    // 0x158164: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x158164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x158168: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x158168u;
    SET_GPR_U32(ctx, 31, 0x158170u);
    ctx->pc = 0x15816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158168u;
    // 0x15816c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x158168u, 0x158170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158170u;
label_158170:
    // 0x158170: 0xc059914  jal         func_166450
    ctx->pc = 0x158170u;
    SET_GPR_U32(ctx, 31, 0x158178u);
    ctx->pc = 0x158174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158170u;
    // 0x158174: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x158170u, 0x158178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158178u;
label_158178:
    // 0x158178: 0xc059914  jal         func_166450
    ctx->pc = 0x158178u;
    SET_GPR_U32(ctx, 31, 0x158180u);
    ctx->pc = 0x15817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158178u;
    // 0x15817c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x158178u, 0x158180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158180u;
label_158180:
    // 0x158180: 0xc059914  jal         func_166450
    ctx->pc = 0x158180u;
    SET_GPR_U32(ctx, 31, 0x158188u);
    ctx->pc = 0x158184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158180u;
    // 0x158184: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x158180u, 0x158188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158188u;
label_158188:
    // 0x158188: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x158188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15818c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15818cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x158190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x158194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158198: 0x3e00008  jr          $ra
    ctx->pc = 0x158198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158198u;
        // 0x15819c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1581A0u;
}
