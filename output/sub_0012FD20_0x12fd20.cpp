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

// Function: sub_0012FD20
// Address: 0x12fd20 - 0x12fee0
void sub_0012FD20_0x12fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FD20_0x12fd20");
#endif

    switch (ctx->pc) {
        case 0x12fd40u: goto label_12fd40;
        case 0x12fd64u: goto label_12fd64;
        case 0x12fd8cu: goto label_12fd8c;
        case 0x12fda8u: goto label_12fda8;
        case 0x12fdd8u: goto label_12fdd8;
        case 0x12fdf4u: goto label_12fdf4;
        case 0x12fe20u: goto label_12fe20;
        case 0x12fe3cu: goto label_12fe3c;
        case 0x12fe68u: goto label_12fe68;
        case 0x12fe84u: goto label_12fe84;
        case 0x12feb0u: goto label_12feb0;
        default: break;
    }

    ctx->pc = 0x12fd20u;

    // 0x12fd20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12fd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12fd24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12fd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12fd28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12fd2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12fd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12fd30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12fd30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd34: 0x8c840a6c  lw          $a0, 0xA6C($a0)
    ctx->pc = 0x12fd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    // 0x12fd38: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12FD38u;
    SET_GPR_U32(ctx, 31, 0x12FD40u);
    ctx->pc = 0x12FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD38u;
    // 0x12fd3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12FD38u, 0x12FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD40u;
label_12fd40:
    // 0x12fd40: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x12fd40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x12fd44: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x12FD44u;
    {
        const bool branch_taken_0x12fd44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD44u;
        // 0x12fd48: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fd44) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FD4Cu;
    // 0x12fd4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12fd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12fd50: 0x24632550  addiu       $v1, $v1, 0x2550
    ctx->pc = 0x12fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9552));
    // 0x12fd54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12fd58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12fd5c: 0x400008  jr          $v0
    ctx->pc = 0x12FD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12FD64u: goto label_12fd64;
            case 0x12FDA8u: goto label_12fda8;
            case 0x12FDF4u: goto label_12fdf4;
            case 0x12FE3Cu: goto label_12fe3c;
            case 0x12FE84u: goto label_12fe84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FD5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12FD64u;
label_12fd64:
    // 0x12fd64: 0x8e220b14  lw          $v0, 0xB14($s1)
    ctx->pc = 0x12fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2836)));
    // 0x12fd68: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x12fd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x12fd6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12FD6Cu;
    {
        const bool branch_taken_0x12fd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fd6c) {
            ctx->pc = 0x12FD8Cu;
            goto label_12fd8c;
        }
    }
    ctx->pc = 0x12FD74u;
    // 0x12fd74: 0x8e2217f0  lw          $v0, 0x17F0($s1)
    ctx->pc = 0x12fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fd78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FD78u;
    {
        const bool branch_taken_0x12fd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fd78) {
            ctx->pc = 0x12FD84u;
            goto label_12fd84;
        }
    }
    ctx->pc = 0x12FD80u;
    // 0x12fd80: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fd80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fd84:
    // 0x12fd84: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x12FD84u;
    {
        const bool branch_taken_0x12fd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD84u;
        // 0x12fd88: 0xae2017f0  sw          $zero, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fd84) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FD8Cu;
label_12fd8c:
    // 0x12fd8c: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fd90: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x12fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x12fd94: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FD94u;
    {
        const bool branch_taken_0x12fd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD94u;
        // 0x12fd98: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fd94) {
            ctx->pc = 0x12FDA0u;
            goto label_12fda0;
        }
    }
    ctx->pc = 0x12FD9Cu;
    // 0x12fd9c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fd9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fda0:
    // 0x12fda0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x12FDA0u;
    {
        const bool branch_taken_0x12fda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FDA0u;
        // 0x12fda4: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fda0) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FDA8u;
label_12fda8:
    // 0x12fda8: 0x8e220b14  lw          $v0, 0xB14($s1)
    ctx->pc = 0x12fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2836)));
    // 0x12fdac: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x12fdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x12fdb0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12FDB0u;
    {
        const bool branch_taken_0x12fdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fdb0) {
            ctx->pc = 0x12FDD8u;
            goto label_12fdd8;
        }
    }
    ctx->pc = 0x12FDB8u;
    // 0x12fdb8: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fdbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fdc0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FDC0u;
    {
        const bool branch_taken_0x12fdc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12fdc0) {
            ctx->pc = 0x12FDCCu;
            goto label_12fdcc;
        }
    }
    ctx->pc = 0x12FDC8u;
    // 0x12fdc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12fdc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12fdcc:
    // 0x12fdcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fdd0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x12FDD0u;
    {
        const bool branch_taken_0x12fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FDD0u;
        // 0x12fdd4: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fdd0) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FDD8u;
label_12fdd8:
    // 0x12fdd8: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fddc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x12fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x12fde0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FDE0u;
    {
        const bool branch_taken_0x12fde0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FDE0u;
        // 0x12fde4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fde0) {
            ctx->pc = 0x12FDECu;
            goto label_12fdec;
        }
    }
    ctx->pc = 0x12FDE8u;
    // 0x12fde8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fde8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fdec:
    // 0x12fdec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x12FDECu;
    {
        const bool branch_taken_0x12fdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FDECu;
        // 0x12fdf0: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fdec) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FDF4u;
label_12fdf4:
    // 0x12fdf4: 0x8e220b14  lw          $v0, 0xB14($s1)
    ctx->pc = 0x12fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2836)));
    // 0x12fdf8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x12fdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x12fdfc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12FDFCu;
    {
        const bool branch_taken_0x12fdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fdfc) {
            ctx->pc = 0x12FE20u;
            goto label_12fe20;
        }
    }
    ctx->pc = 0x12FE04u;
    // 0x12fe04: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fe08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12fe0c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FE0Cu;
    {
        const bool branch_taken_0x12fe0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE0Cu;
        // 0x12fe10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe0c) {
            ctx->pc = 0x12FE18u;
            goto label_12fe18;
        }
    }
    ctx->pc = 0x12FE14u;
    // 0x12fe14: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fe14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fe18:
    // 0x12fe18: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x12FE18u;
    {
        const bool branch_taken_0x12fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE18u;
        // 0x12fe1c: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe18) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FE20u;
label_12fe20:
    // 0x12fe20: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fe24: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x12fe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x12fe28: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FE28u;
    {
        const bool branch_taken_0x12fe28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE28u;
        // 0x12fe2c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe28) {
            ctx->pc = 0x12FE34u;
            goto label_12fe34;
        }
    }
    ctx->pc = 0x12FE30u;
    // 0x12fe30: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fe30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fe34:
    // 0x12fe34: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x12FE34u;
    {
        const bool branch_taken_0x12fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE34u;
        // 0x12fe38: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe34) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FE3Cu;
label_12fe3c:
    // 0x12fe3c: 0x8e220b14  lw          $v0, 0xB14($s1)
    ctx->pc = 0x12fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2836)));
    // 0x12fe40: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x12fe40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x12fe44: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12FE44u;
    {
        const bool branch_taken_0x12fe44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fe44) {
            ctx->pc = 0x12FE68u;
            goto label_12fe68;
        }
    }
    ctx->pc = 0x12FE4Cu;
    // 0x12fe4c: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fe50: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12fe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12fe54: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FE54u;
    {
        const bool branch_taken_0x12fe54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE54u;
        // 0x12fe58: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe54) {
            ctx->pc = 0x12FE60u;
            goto label_12fe60;
        }
    }
    ctx->pc = 0x12FE5Cu;
    // 0x12fe5c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fe5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fe60:
    // 0x12fe60: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12FE60u;
    {
        const bool branch_taken_0x12fe60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE60u;
        // 0x12fe64: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe60) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FE68u;
label_12fe68:
    // 0x12fe68: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fe6c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x12fe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12fe70: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FE70u;
    {
        const bool branch_taken_0x12fe70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE70u;
        // 0x12fe74: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe70) {
            ctx->pc = 0x12FE7Cu;
            goto label_12fe7c;
        }
    }
    ctx->pc = 0x12FE78u;
    // 0x12fe78: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fe78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fe7c:
    // 0x12fe7c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x12FE7Cu;
    {
        const bool branch_taken_0x12fe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE7Cu;
        // 0x12fe80: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe7c) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FE84u;
label_12fe84:
    // 0x12fe84: 0x8e220b14  lw          $v0, 0xB14($s1)
    ctx->pc = 0x12fe84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2836)));
    // 0x12fe88: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x12fe88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x12fe8c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12FE8Cu;
    {
        const bool branch_taken_0x12fe8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fe8c) {
            ctx->pc = 0x12FEB0u;
            goto label_12feb0;
        }
    }
    ctx->pc = 0x12FE94u;
    // 0x12fe94: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12fe98: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x12fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12fe9c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FE9Cu;
    {
        const bool branch_taken_0x12fe9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE9Cu;
        // 0x12fea0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe9c) {
            ctx->pc = 0x12FEA8u;
            goto label_12fea8;
        }
    }
    ctx->pc = 0x12FEA4u;
    // 0x12fea4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fea8:
    // 0x12fea8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12FEA8u;
    {
        const bool branch_taken_0x12fea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FEA8u;
        // 0x12feac: 0xae2217f0  sw          $v0, 0x17F0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fea8) {
            ctx->pc = 0x12FEC8u;
            goto label_12fec8;
        }
    }
    ctx->pc = 0x12FEB0u;
label_12feb0:
    // 0x12feb0: 0x8e2317f0  lw          $v1, 0x17F0($s1)
    ctx->pc = 0x12feb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6128)));
    // 0x12feb4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x12feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x12feb8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12FEB8u;
    {
        const bool branch_taken_0x12feb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FEB8u;
        // 0x12febc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12feb8) {
            ctx->pc = 0x12FEC4u;
            goto label_12fec4;
        }
    }
    ctx->pc = 0x12FEC0u;
    // 0x12fec0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12fec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fec4:
    // 0x12fec4: 0xae2217f0  sw          $v0, 0x17F0($s1)
    ctx->pc = 0x12fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6128), GPR_U32(ctx, 2));
label_12fec8:
    // 0x12fec8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x12fec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fecc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fed0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12fed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fed4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fed8: 0x3e00008  jr          $ra
    ctx->pc = 0x12FED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FED8u;
        // 0x12fedc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FEE0u;
}
