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

// Function: sub_00177CA0
// Address: 0x177ca0 - 0x177dd0
void sub_00177CA0_0x177ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177CA0_0x177ca0");
#endif

    switch (ctx->pc) {
        case 0x177cecu: goto label_177cec;
        case 0x177d00u: goto label_177d00;
        case 0x177d14u: goto label_177d14;
        case 0x177d38u: goto label_177d38;
        case 0x177d8cu: goto label_177d8c;
        case 0x177db4u: goto label_177db4;
        default: break;
    }

    ctx->pc = 0x177ca0u;

    // 0x177ca0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x177ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x177ca4: 0x2463fa00  addiu       $v1, $v1, -0x600
    ctx->pc = 0x177ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965760));
    // 0x177ca8: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x177CA8u;
    {
        const bool branch_taken_0x177ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x177CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CA8u;
        // 0x177cac: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ca8) {
            ctx->pc = 0x177DC0u;
            goto label_177dc0;
        }
    }
    ctx->pc = 0x177CB0u;
    // 0x177cb0: 0x10880021  beq         $a0, $t0, . + 4 + (0x21 << 2)
    ctx->pc = 0x177CB0u;
    {
        const bool branch_taken_0x177cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x177cb0) {
            ctx->pc = 0x177D38u;
            goto label_177d38;
        }
    }
    ctx->pc = 0x177CB8u;
    // 0x177cb8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x177cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x177cbc: 0x1088001e  beq         $a0, $t0, . + 4 + (0x1E << 2)
    ctx->pc = 0x177CBCu;
    {
        const bool branch_taken_0x177cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x177cbc) {
            ctx->pc = 0x177D38u;
            goto label_177d38;
        }
    }
    ctx->pc = 0x177CC4u;
    // 0x177cc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x177cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177cc8: 0x10860012  beq         $a0, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x177CC8u;
    {
        const bool branch_taken_0x177cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x177cc8) {
            ctx->pc = 0x177D14u;
            goto label_177d14;
        }
    }
    ctx->pc = 0x177CD0u;
    // 0x177cd0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x177cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x177cd4: 0x1085000a  beq         $a0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x177CD4u;
    {
        const bool branch_taken_0x177cd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x177CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CD4u;
        // 0x177cd8: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177cd4) {
            ctx->pc = 0x177D00u;
            goto label_177d00;
        }
    }
    ctx->pc = 0x177CDCu;
    // 0x177cdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177CDCu;
    {
        const bool branch_taken_0x177cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x177CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CDCu;
        // 0x177ce0: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177cdc) {
            ctx->pc = 0x177CECu;
            goto label_177cec;
        }
    }
    ctx->pc = 0x177CE4u;
    // 0x177ce4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x177CE4u;
    {
        const bool branch_taken_0x177ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CE4u;
        // 0x177ce8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ce4) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177CECu;
label_177cec:
    // 0x177cec: 0x8c28e4cc  lw          $t0, -0x1B34($at)
    ctx->pc = 0x177cecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294960332)));
    // 0x177cf0: 0x11000027  beqz        $t0, . + 4 + (0x27 << 2)
    ctx->pc = 0x177CF0u;
    {
        const bool branch_taken_0x177cf0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x177CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CF0u;
        // 0x177cf4: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177cf0) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177CF8u;
    // 0x177cf8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x177CF8u;
    {
        const bool branch_taken_0x177cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CF8u;
        // 0x177cfc: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177cf8) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D00u;
label_177d00:
    // 0x177d00: 0x8c28e498  lw          $t0, -0x1B68($at)
    ctx->pc = 0x177d00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294960280)));
    // 0x177d04: 0x11000022  beqz        $t0, . + 4 + (0x22 << 2)
    ctx->pc = 0x177D04u;
    {
        const bool branch_taken_0x177d04 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D04u;
        // 0x177d08: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d04) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D0Cu;
    // 0x177d0c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x177D0Cu;
    {
        const bool branch_taken_0x177d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D0Cu;
        // 0x177d10: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d0c) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D14u;
label_177d14:
    // 0x177d14: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x177d14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x177d18: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x177d18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177d1c: 0x2484e490  addiu       $a0, $a0, -0x1B70
    ctx->pc = 0x177d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960272));
    // 0x177d20: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x177d24: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x177d24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x177d28: 0x11000019  beqz        $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x177D28u;
    {
        const bool branch_taken_0x177d28 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D28u;
        // 0x177d2c: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d28) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D30u;
    // 0x177d30: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x177D30u;
    {
        const bool branch_taken_0x177d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D30u;
        // 0x177d34: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d30) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D38u;
label_177d38:
    // 0x177d38: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x177d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x177d3c: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x177d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177d40: 0x2484e490  addiu       $a0, $a0, -0x1B70
    ctx->pc = 0x177d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960272));
    // 0x177d44: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x177d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x177d48: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x177d48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x177d4c: 0x11000010  beqz        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x177D4Cu;
    {
        const bool branch_taken_0x177d4c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D4Cu;
        // 0x177d50: 0x2ca10003  sltiu       $at, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d4c) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D54u;
    // 0x177d54: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x177D54u;
    {
        const bool branch_taken_0x177d54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x177D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D54u;
        // 0x177d58: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d54) {
            ctx->pc = 0x177D84u;
            goto label_177d84;
        }
    }
    ctx->pc = 0x177D5Cu;
    // 0x177d5c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x177d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x177d60: 0x10a40007  beq         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x177D60u;
    {
        const bool branch_taken_0x177d60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x177D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D60u;
        // 0x177d64: 0x24a4fff7  addiu       $a0, $a1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d60) {
            ctx->pc = 0x177D80u;
            goto label_177d80;
        }
    }
    ctx->pc = 0x177D68u;
    // 0x177d68: 0x2c810003  sltiu       $at, $a0, 0x3
    ctx->pc = 0x177d68u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x177d6c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x177D6Cu;
    {
        const bool branch_taken_0x177d6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x177d6c) {
            ctx->pc = 0x177D80u;
            goto label_177d80;
        }
    }
    ctx->pc = 0x177D74u;
    // 0x177d74: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x177d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x177d78: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x177D78u;
    {
        const bool branch_taken_0x177d78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x177D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D78u;
        // 0x177d7c: 0x620c0  sll         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d78) {
            ctx->pc = 0x177D8Cu;
            goto label_177d8c;
        }
    }
    ctx->pc = 0x177D80u;
label_177d80:
    // 0x177d80: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x177d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_177d84:
    // 0x177d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x177D84u;
    {
        const bool branch_taken_0x177d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D84u;
        // 0x177d88: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d84) {
            ctx->pc = 0x177D90u;
            goto label_177d90;
        }
    }
    ctx->pc = 0x177D8Cu;
label_177d8c:
    // 0x177d8c: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x177d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_177d90:
    // 0x177d90: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x177D90u;
    {
        const bool branch_taken_0x177d90 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x177d90) {
            ctx->pc = 0x177DB4u;
            goto label_177db4;
        }
    }
    ctx->pc = 0x177D98u;
    // 0x177d98: 0x85040000  lh          $a0, 0x0($t0)
    ctx->pc = 0x177d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x177d9c: 0xa4640312  sh          $a0, 0x312($v1)
    ctx->pc = 0x177d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 786), (uint16_t)GPR_U32(ctx, 4));
    // 0x177da0: 0x85040002  lh          $a0, 0x2($t0)
    ctx->pc = 0x177da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x177da4: 0xa4640314  sh          $a0, 0x314($v1)
    ctx->pc = 0x177da4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 788), (uint16_t)GPR_U32(ctx, 4));
    // 0x177da8: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x177da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x177dac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x177DACu;
    {
        const bool branch_taken_0x177dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177DACu;
        // 0x177db0: 0xe4600318  swc1        $f0, 0x318($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 792), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x177dac) {
            ctx->pc = 0x177DC0u;
            goto label_177dc0;
        }
    }
    ctx->pc = 0x177DB4u;
label_177db4:
    // 0x177db4: 0xa4600312  sh          $zero, 0x312($v1)
    ctx->pc = 0x177db4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 786), (uint16_t)GPR_U32(ctx, 0));
    // 0x177db8: 0xa4600314  sh          $zero, 0x314($v1)
    ctx->pc = 0x177db8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 788), (uint16_t)GPR_U32(ctx, 0));
    // 0x177dbc: 0xac600318  sw          $zero, 0x318($v1)
    ctx->pc = 0x177dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 792), GPR_U32(ctx, 0));
label_177dc0:
    // 0x177dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x177DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177DC8u;
    // 0x177dc8: 0x0  nop
    ctx->pc = 0x177dc8u;
    // NOP
    // 0x177dcc: 0x0  nop
    ctx->pc = 0x177dccu;
    // NOP
    ctx->pc = 0x177dd0u;
}
