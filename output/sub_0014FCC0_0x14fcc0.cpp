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

// Function: sub_0014FCC0
// Address: 0x14fcc0 - 0x150180
void sub_0014FCC0_0x14fcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FCC0_0x14fcc0");
#endif

    switch (ctx->pc) {
        case 0x14fcecu: goto label_14fcec;
        case 0x14fd24u: goto label_14fd24;
        case 0x14fd2cu: goto label_14fd2c;
        case 0x14fd38u: goto label_14fd38;
        case 0x14fd70u: goto label_14fd70;
        case 0x14fd78u: goto label_14fd78;
        case 0x14fd84u: goto label_14fd84;
        case 0x14fdb0u: goto label_14fdb0;
        case 0x14fde8u: goto label_14fde8;
        case 0x14fdf0u: goto label_14fdf0;
        case 0x14fdfcu: goto label_14fdfc;
        case 0x14fe34u: goto label_14fe34;
        case 0x14fe3cu: goto label_14fe3c;
        case 0x14fe48u: goto label_14fe48;
        case 0x14fe80u: goto label_14fe80;
        case 0x14fe88u: goto label_14fe88;
        case 0x14fe94u: goto label_14fe94;
        case 0x14feccu: goto label_14fecc;
        case 0x14fed4u: goto label_14fed4;
        case 0x14fee0u: goto label_14fee0;
        case 0x14ff18u: goto label_14ff18;
        case 0x14ff20u: goto label_14ff20;
        case 0x14ff2cu: goto label_14ff2c;
        case 0x14ff64u: goto label_14ff64;
        case 0x14ff6cu: goto label_14ff6c;
        case 0x14ff78u: goto label_14ff78;
        case 0x14ffa4u: goto label_14ffa4;
        case 0x14ffdcu: goto label_14ffdc;
        case 0x14ffe4u: goto label_14ffe4;
        case 0x14fff0u: goto label_14fff0;
        case 0x15001cu: goto label_15001c;
        case 0x150054u: goto label_150054;
        case 0x15005cu: goto label_15005c;
        case 0x150068u: goto label_150068;
        case 0x150094u: goto label_150094;
        case 0x150124u: goto label_150124;
        case 0x150130u: goto label_150130;
        case 0x150168u: goto label_150168;
        case 0x150170u: goto label_150170;
        default: break;
    }

    ctx->pc = 0x14fcc0u;

    // 0x14fcc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14fcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14fcc4: 0x2ca10010  sltiu       $at, $a1, 0x10
    ctx->pc = 0x14fcc4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14fcc8: 0x1020012a  beqz        $at, . + 4 + (0x12A << 2)
    ctx->pc = 0x14FCC8u;
    {
        const bool branch_taken_0x14fcc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCC8u;
        // 0x14fccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fcc8) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FCD0u;
    // 0x14fcd0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x14fcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14fcd4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x14fcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x14fcd8: 0x24a53920  addiu       $a1, $a1, 0x3920
    ctx->pc = 0x14fcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14624));
    // 0x14fcdc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14fcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14fce0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fce4: 0x600008  jr          $v1
    ctx->pc = 0x14FCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14FCECu: goto label_14fcec;
            case 0x14FD38u: goto label_14fd38;
            case 0x14FD84u: goto label_14fd84;
            case 0x14FDB0u: goto label_14fdb0;
            case 0x14FDFCu: goto label_14fdfc;
            case 0x14FE48u: goto label_14fe48;
            case 0x14FE94u: goto label_14fe94;
            case 0x14FEE0u: goto label_14fee0;
            case 0x14FF2Cu: goto label_14ff2c;
            case 0x14FF78u: goto label_14ff78;
            case 0x14FFA4u: goto label_14ffa4;
            case 0x14FFF0u: goto label_14fff0;
            case 0x15001Cu: goto label_15001c;
            case 0x150068u: goto label_150068;
            case 0x150094u: goto label_150094;
            case 0x150130u: goto label_150130;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FCE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14FCECu;
label_14fcec:
    // 0x14fcec: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fcecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fcf0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fcf4: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fcf8: 0x24638634  addiu       $v1, $v1, -0x79CC
    ctx->pc = 0x14fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936116));
    // 0x14fcfc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fd00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fd04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fd08: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14fd0c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14fd0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fd10: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14fd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14fd14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FD14u;
    {
        const bool branch_taken_0x14fd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD14u;
        // 0x14fd18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd14) {
            ctx->pc = 0x14FD30u;
            goto label_14fd30;
        }
    }
    ctx->pc = 0x14FD1Cu;
    // 0x14fd1c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FD1Cu;
    SET_GPR_U32(ctx, 31, 0x14FD24u);
    ctx->pc = 0x14FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FD1Cu;
    // 0x14fd20: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FD1Cu, 0x14FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FD24u;
label_14fd24:
    // 0x14fd24: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x14FD24u;
    {
        const bool branch_taken_0x14fd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD24u;
        // 0x14fd28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd24) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FD2Cu;
label_14fd2c:
    // 0x14fd2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14fd2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd30:
    // 0x14fd30: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x14FD30u;
    {
        const bool branch_taken_0x14fd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD30u;
        // 0x14fd34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd30) {
            ctx->pc = 0x150178u;
            goto label_150178;
        }
    }
    ctx->pc = 0x14FD38u;
label_14fd38:
    // 0x14fd38: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fd3c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fd40: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fd40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fd44: 0x24638635  addiu       $v1, $v1, -0x79CB
    ctx->pc = 0x14fd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936117));
    // 0x14fd48: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fd48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fd4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fd50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fd54: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14fd58: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14fd58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fd5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14fd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14fd60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FD60u;
    {
        const bool branch_taken_0x14fd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD60u;
        // 0x14fd64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd60) {
            ctx->pc = 0x14FD7Cu;
            goto label_14fd7c;
        }
    }
    ctx->pc = 0x14FD68u;
    // 0x14fd68: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FD68u;
    SET_GPR_U32(ctx, 31, 0x14FD70u);
    ctx->pc = 0x14FD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FD68u;
    // 0x14fd6c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FD68u, 0x14FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FD70u;
label_14fd70:
    // 0x14fd70: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x14FD70u;
    {
        const bool branch_taken_0x14fd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD70u;
        // 0x14fd74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd70) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FD78u;
label_14fd78:
    // 0x14fd78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14fd78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fd7c:
    // 0x14fd7c: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x14FD7Cu;
    {
        const bool branch_taken_0x14fd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fd7c) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FD84u;
label_14fd84:
    // 0x14fd84: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fd88: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fd88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fd8c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fd90: 0x24638636  addiu       $v1, $v1, -0x79CA
    ctx->pc = 0x14fd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936118));
    // 0x14fd94: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fd94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fd98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fd9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fda0: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14fda4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14fda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fda8: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x14FDA8u;
    {
        const bool branch_taken_0x14fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDA8u;
        // 0x14fdac: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fda8) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FDB0u;
label_14fdb0:
    // 0x14fdb0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fdb4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fdb8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fdbc: 0x24638637  addiu       $v1, $v1, -0x79C9
    ctx->pc = 0x14fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936119));
    // 0x14fdc0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fdc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fdc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fdcc: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14fdd0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14fdd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fdd4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14fdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14fdd8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FDD8u;
    {
        const bool branch_taken_0x14fdd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDD8u;
        // 0x14fddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fdd8) {
            ctx->pc = 0x14FDF4u;
            goto label_14fdf4;
        }
    }
    ctx->pc = 0x14FDE0u;
    // 0x14fde0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FDE0u;
    SET_GPR_U32(ctx, 31, 0x14FDE8u);
    ctx->pc = 0x14FDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FDE0u;
    // 0x14fde4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FDE0u, 0x14FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FDE8u;
label_14fde8:
    // 0x14fde8: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x14FDE8u;
    {
        const bool branch_taken_0x14fde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDE8u;
        // 0x14fdec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fde8) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FDF0u;
label_14fdf0:
    // 0x14fdf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14fdf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fdf4:
    // 0x14fdf4: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x14FDF4u;
    {
        const bool branch_taken_0x14fdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fdf4) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FDFCu;
label_14fdfc:
    // 0x14fdfc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fe00: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fe00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fe04: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fe04u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fe08: 0x24638630  addiu       $v1, $v1, -0x79D0
    ctx->pc = 0x14fe08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936112));
    // 0x14fe0c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fe10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fe14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fe18: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fe18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14fe1c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14fe1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fe20: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14fe20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14fe24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FE24u;
    {
        const bool branch_taken_0x14fe24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE24u;
        // 0x14fe28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe24) {
            ctx->pc = 0x14FE40u;
            goto label_14fe40;
        }
    }
    ctx->pc = 0x14FE2Cu;
    // 0x14fe2c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FE2Cu;
    SET_GPR_U32(ctx, 31, 0x14FE34u);
    ctx->pc = 0x14FE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FE2Cu;
    // 0x14fe30: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FE2Cu, 0x14FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FE34u;
label_14fe34:
    // 0x14fe34: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x14FE34u;
    {
        const bool branch_taken_0x14fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE34u;
        // 0x14fe38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe34) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FE3Cu;
label_14fe3c:
    // 0x14fe3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14fe3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fe40:
    // 0x14fe40: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x14FE40u;
    {
        const bool branch_taken_0x14fe40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fe40) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FE48u;
label_14fe48:
    // 0x14fe48: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fe4c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fe50: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fe54: 0x24638631  addiu       $v1, $v1, -0x79CF
    ctx->pc = 0x14fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936113));
    // 0x14fe58: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fe58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fe5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fe60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fe64: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14fe68: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14fe68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fe6c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14fe6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14fe70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FE70u;
    {
        const bool branch_taken_0x14fe70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE70u;
        // 0x14fe74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe70) {
            ctx->pc = 0x14FE8Cu;
            goto label_14fe8c;
        }
    }
    ctx->pc = 0x14FE78u;
    // 0x14fe78: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FE78u;
    SET_GPR_U32(ctx, 31, 0x14FE80u);
    ctx->pc = 0x14FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FE78u;
    // 0x14fe7c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FE78u, 0x14FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FE80u;
label_14fe80:
    // 0x14fe80: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x14FE80u;
    {
        const bool branch_taken_0x14fe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE80u;
        // 0x14fe84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe80) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FE88u;
label_14fe88:
    // 0x14fe88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14fe88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fe8c:
    // 0x14fe8c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x14FE8Cu;
    {
        const bool branch_taken_0x14fe8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fe8c) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FE94u;
label_14fe94:
    // 0x14fe94: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fe94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fe98: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fe9c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fea0: 0x24638632  addiu       $v1, $v1, -0x79CE
    ctx->pc = 0x14fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936114));
    // 0x14fea4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14feac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14feacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14feb0: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14feb4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14feb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14feb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14feb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14febc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FEBCu;
    {
        const bool branch_taken_0x14febc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FEBCu;
        // 0x14fec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14febc) {
            ctx->pc = 0x14FED8u;
            goto label_14fed8;
        }
    }
    ctx->pc = 0x14FEC4u;
    // 0x14fec4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FEC4u;
    SET_GPR_U32(ctx, 31, 0x14FECCu);
    ctx->pc = 0x14FEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FEC4u;
    // 0x14fec8: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FEC4u, 0x14FECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FECCu;
label_14fecc:
    // 0x14fecc: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x14FECCu;
    {
        const bool branch_taken_0x14fecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FECCu;
        // 0x14fed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fecc) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FED4u;
label_14fed4:
    // 0x14fed4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14fed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fed8:
    // 0x14fed8: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x14FED8u;
    {
        const bool branch_taken_0x14fed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fed8) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FEE0u;
label_14fee0:
    // 0x14fee0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fee4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fee8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14feec: 0x24638633  addiu       $v1, $v1, -0x79CD
    ctx->pc = 0x14feecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936115));
    // 0x14fef0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14fef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14fef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14fef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14fefc: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14fefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14ff00: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14ff00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ff04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14ff04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14ff08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FF08u;
    {
        const bool branch_taken_0x14ff08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF08u;
        // 0x14ff0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff08) {
            ctx->pc = 0x14FF24u;
            goto label_14ff24;
        }
    }
    ctx->pc = 0x14FF10u;
    // 0x14ff10: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FF10u;
    SET_GPR_U32(ctx, 31, 0x14FF18u);
    ctx->pc = 0x14FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FF10u;
    // 0x14ff14: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FF10u, 0x14FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FF18u;
label_14ff18:
    // 0x14ff18: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x14FF18u;
    {
        const bool branch_taken_0x14ff18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF18u;
        // 0x14ff1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff18) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FF20u;
label_14ff20:
    // 0x14ff20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14ff20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ff24:
    // 0x14ff24: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x14FF24u;
    {
        const bool branch_taken_0x14ff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ff24) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FF2Cu;
label_14ff2c:
    // 0x14ff2c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14ff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14ff30: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14ff30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14ff34: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14ff38: 0x24638638  addiu       $v1, $v1, -0x79C8
    ctx->pc = 0x14ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936120));
    // 0x14ff3c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14ff40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ff44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ff48: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14ff48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14ff4c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14ff4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ff50: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14ff50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14ff54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FF54u;
    {
        const bool branch_taken_0x14ff54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF54u;
        // 0x14ff58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff54) {
            ctx->pc = 0x14FF70u;
            goto label_14ff70;
        }
    }
    ctx->pc = 0x14FF5Cu;
    // 0x14ff5c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FF5Cu;
    SET_GPR_U32(ctx, 31, 0x14FF64u);
    ctx->pc = 0x14FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FF5Cu;
    // 0x14ff60: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FF5Cu, 0x14FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FF64u;
label_14ff64:
    // 0x14ff64: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x14FF64u;
    {
        const bool branch_taken_0x14ff64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF64u;
        // 0x14ff68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff64) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FF6Cu;
label_14ff6c:
    // 0x14ff6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14ff6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ff70:
    // 0x14ff70: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x14FF70u;
    {
        const bool branch_taken_0x14ff70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ff70) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FF78u;
label_14ff78:
    // 0x14ff78: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14ff7c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14ff80: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14ff80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14ff84: 0x24638639  addiu       $v1, $v1, -0x79C7
    ctx->pc = 0x14ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936121));
    // 0x14ff88: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14ff8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ff90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ff94: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14ff94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14ff98: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14ff98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ff9c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x14FF9Cu;
    {
        const bool branch_taken_0x14ff9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF9Cu;
        // 0x14ffa0: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff9c) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FFA4u;
label_14ffa4:
    // 0x14ffa4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14ffa8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14ffac: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14ffb0: 0x2463863a  addiu       $v1, $v1, -0x79C6
    ctx->pc = 0x14ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936122));
    // 0x14ffb4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14ffb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ffbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14ffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ffc0: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x14ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x14ffc4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14ffc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ffc8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x14ffc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x14ffcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FFCCu;
    {
        const bool branch_taken_0x14ffcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFCCu;
        // 0x14ffd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ffcc) {
            ctx->pc = 0x14FFE8u;
            goto label_14ffe8;
        }
    }
    ctx->pc = 0x14FFD4u;
    // 0x14ffd4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x14FFD4u;
    SET_GPR_U32(ctx, 31, 0x14FFDCu);
    ctx->pc = 0x14FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FFD4u;
    // 0x14ffd8: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x14FFD4u, 0x14FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FFDCu;
label_14ffdc:
    // 0x14ffdc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x14FFDCu;
    {
        const bool branch_taken_0x14ffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFDCu;
        // 0x14ffe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ffdc) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FFE4u;
label_14ffe4:
    // 0x14ffe4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14ffe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ffe8:
    // 0x14ffe8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x14FFE8u;
    {
        const bool branch_taken_0x14ffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ffe8) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x14FFF0u;
label_14fff0:
    // 0x14fff0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14fff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14fff4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fff8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x14fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14fffc: 0x2463863b  addiu       $v1, $v1, -0x79C5
    ctx->pc = 0x14fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936123));
    // 0x150000: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150000u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150008: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15000c: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x15000cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150010: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150014: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x150014u;
    {
        const bool branch_taken_0x150014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150014u;
        // 0x150018: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150014) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x15001Cu;
label_15001c:
    // 0x15001c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15001cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150020: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150024: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150024u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150028: 0x2463863d  addiu       $v1, $v1, -0x79C3
    ctx->pc = 0x150028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936125));
    // 0x15002c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15002cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150034: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150038: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x15003c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15003cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150040: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150044: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x150044u;
    {
        const bool branch_taken_0x150044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150044u;
        // 0x150048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150044) {
            ctx->pc = 0x150060u;
            goto label_150060;
        }
    }
    ctx->pc = 0x15004Cu;
    // 0x15004c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x15004Cu;
    SET_GPR_U32(ctx, 31, 0x150054u);
    ctx->pc = 0x150050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15004Cu;
    // 0x150050: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x15004Cu, 0x150054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150054u;
label_150054:
    // 0x150054: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x150054u;
    {
        const bool branch_taken_0x150054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150054u;
        // 0x150058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150054) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x15005Cu;
label_15005c:
    // 0x15005c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15005cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150060:
    // 0x150060: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x150060u;
    {
        const bool branch_taken_0x150060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150060) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x150068u;
label_150068:
    // 0x150068: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15006c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15006cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150070: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150070u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150074: 0x2463863c  addiu       $v1, $v1, -0x79C4
    ctx->pc = 0x150074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936124));
    // 0x150078: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15007c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150084: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150088: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15008c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x15008Cu;
    {
        const bool branch_taken_0x15008c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15008Cu;
        // 0x150090: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15008c) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x150094u;
label_150094:
    // 0x150094: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150098: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15009c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x15009cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1500a0: 0x24638634  addiu       $v1, $v1, -0x79CC
    ctx->pc = 0x1500a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936116));
    // 0x1500a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1500a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1500a8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1500a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1500ac: 0xc22804  sllv        $a1, $v0, $a2
    ctx->pc = 0x1500acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1500b0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1500b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1500b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1500b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1500b8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1500b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1500bc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1500BCu;
    {
        const bool branch_taken_0x1500bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1500C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500BCu;
        // 0x1500c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1500bc) {
            ctx->pc = 0x15011Cu;
            goto label_15011c;
        }
    }
    ctx->pc = 0x1500C4u;
    // 0x1500c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1500c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1500c8: 0x24428637  addiu       $v0, $v0, -0x79C9
    ctx->pc = 0x1500c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936119));
    // 0x1500cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1500ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1500d0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1500d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1500d4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1500d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1500d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1500D8u;
    {
        const bool branch_taken_0x1500d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1500d8) {
            ctx->pc = 0x150118u;
            goto label_150118;
        }
    }
    ctx->pc = 0x1500E0u;
    // 0x1500e0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1500e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1500e4: 0x24428636  addiu       $v0, $v0, -0x79CA
    ctx->pc = 0x1500e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936118));
    // 0x1500e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1500e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1500ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1500ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1500f0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1500f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1500f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1500F4u;
    {
        const bool branch_taken_0x1500f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1500f4) {
            ctx->pc = 0x150118u;
            goto label_150118;
        }
    }
    ctx->pc = 0x1500FCu;
    // 0x1500fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1500fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150100: 0x24428635  addiu       $v0, $v0, -0x79CB
    ctx->pc = 0x150100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936117));
    // 0x150104: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150108: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15010c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x15010cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150110: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x150110u;
    {
        const bool branch_taken_0x150110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150110u;
        // 0x150114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150110) {
            ctx->pc = 0x150128u;
            goto label_150128;
        }
    }
    ctx->pc = 0x150118u;
label_150118:
    // 0x150118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15011c:
    // 0x15011c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x15011Cu;
    {
        const bool branch_taken_0x15011c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15011c) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x150124u;
label_150124:
    // 0x150124: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150128:
    // 0x150128: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x150128u;
    {
        const bool branch_taken_0x150128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150128) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x150130u;
label_150130:
    // 0x150130: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150134: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150138: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150138u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15013c: 0x24638635  addiu       $v1, $v1, -0x79CB
    ctx->pc = 0x15013cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936117));
    // 0x150140: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150148: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15014c: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x15014cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150150: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150150u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150154: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150158: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x150158u;
    {
        const bool branch_taken_0x150158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150158u;
        // 0x15015c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150158) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x150160u;
    // 0x150160: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150160u;
    SET_GPR_U32(ctx, 31, 0x150168u);
    ctx->pc = 0x150164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150160u;
    // 0x150164: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150160u, 0x150168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150168u;
label_150168:
    // 0x150168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x150168u;
    {
        const bool branch_taken_0x150168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150168u;
        // 0x15016c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150168) {
            ctx->pc = 0x150174u;
            goto label_150174;
        }
    }
    ctx->pc = 0x150170u;
label_150170:
    // 0x150170: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150174:
    // 0x150174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x150174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_150178:
    // 0x150178: 0x3e00008  jr          $ra
    ctx->pc = 0x150178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150178u;
        // 0x15017c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150180u;
}
