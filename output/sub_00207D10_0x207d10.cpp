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

// Function: sub_00207D10
// Address: 0x207d10 - 0x2082c0
void sub_00207D10_0x207d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207D10_0x207d10");
#endif

    switch (ctx->pc) {
        case 0x207d4cu: goto label_207d4c;
        case 0x207d7cu: goto label_207d7c;
        case 0x207dc8u: goto label_207dc8;
        case 0x207dd8u: goto label_207dd8;
        case 0x207de8u: goto label_207de8;
        case 0x207df8u: goto label_207df8;
        case 0x207e28u: goto label_207e28;
        case 0x207ef0u: goto label_207ef0;
        case 0x207f38u: goto label_207f38;
        case 0x207f48u: goto label_207f48;
        case 0x207fd8u: goto label_207fd8;
        case 0x207fe8u: goto label_207fe8;
        case 0x208000u: goto label_208000;
        case 0x208068u: goto label_208068;
        case 0x208090u: goto label_208090;
        case 0x208120u: goto label_208120;
        case 0x20812cu: goto label_20812c;
        case 0x20816cu: goto label_20816c;
        case 0x208200u: goto label_208200;
        case 0x208240u: goto label_208240;
        default: break;
    }

    ctx->pc = 0x207d10u;

    // 0x207d10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x207d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x207d14: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x207d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x207d18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x207d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x207d1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x207d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x207d20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x207d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x207d24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x207d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x207d28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x207d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x207d2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x207d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x207d30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x207d34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x207d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207d38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207d3c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x207d3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207d40: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x207d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x207d44: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x207D44u;
    {
        const bool branch_taken_0x207d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d44) {
            ctx->pc = 0x20826Cu;
            goto label_20826c;
        }
    }
    ctx->pc = 0x207D4Cu;
label_207d4c:
    // 0x207d4c: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x207d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x207d50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x207d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x207d54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x207d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207d58: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207d5c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x207d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x207d60: 0x24637dd0  addiu       $v1, $v1, 0x7DD0
    ctx->pc = 0x207d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32208));
    // 0x207d64: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x207d64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207d68: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x207d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x207d6c: 0x1060013b  beqz        $v1, . + 4 + (0x13B << 2)
    ctx->pc = 0x207D6Cu;
    {
        const bool branch_taken_0x207d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d6c) {
            ctx->pc = 0x20825Cu;
            goto label_20825c;
        }
    }
    ctx->pc = 0x207D74u;
    // 0x207d74: 0xc081ca8  jal         func_2072A0
    ctx->pc = 0x207D74u;
    SET_GPR_U32(ctx, 31, 0x207D7Cu);
    ctx->pc = 0x2072A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2072A0u, 0x207D74u, 0x207D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D7Cu;
label_207d7c:
    // 0x207d7c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x207D7Cu;
    {
        const bool branch_taken_0x207d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d7c) {
            ctx->pc = 0x207E28u;
            goto label_207e28;
        }
    }
    ctx->pc = 0x207D84u;
    // 0x207d84: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x207d84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x207d88: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x207d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x207d8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x207d8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x207d90: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x207d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x207d94: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x207D94u;
    {
        const bool branch_taken_0x207d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207d94) {
            ctx->pc = 0x207DF8u;
            goto label_207df8;
        }
    }
    ctx->pc = 0x207D9Cu;
    // 0x207d9c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x207d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x207da0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x207DA0u;
    {
        const bool branch_taken_0x207da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207da0) {
            ctx->pc = 0x207DE8u;
            goto label_207de8;
        }
    }
    ctx->pc = 0x207DA8u;
    // 0x207da8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x207da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x207dac: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x207DACu;
    {
        const bool branch_taken_0x207dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207dac) {
            ctx->pc = 0x207DD8u;
            goto label_207dd8;
        }
    }
    ctx->pc = 0x207DB4u;
    // 0x207db4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x207db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207db8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x207DB8u;
    {
        const bool branch_taken_0x207db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207db8) {
            ctx->pc = 0x207DC8u;
            goto label_207dc8;
        }
    }
    ctx->pc = 0x207DC0u;
    // 0x207dc0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x207DC0u;
    {
        const bool branch_taken_0x207dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207dc0) {
            ctx->pc = 0x207DFCu;
            goto label_207dfc;
        }
    }
    ctx->pc = 0x207DC8u;
label_207dc8:
    // 0x207dc8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x207dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207dcc: 0xa6a30000  sh          $v1, 0x0($s5)
    ctx->pc = 0x207dccu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x207dd0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x207DD0u;
    {
        const bool branch_taken_0x207dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207dd0) {
            ctx->pc = 0x207DFCu;
            goto label_207dfc;
        }
    }
    ctx->pc = 0x207DD8u;
label_207dd8:
    // 0x207dd8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x207dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207ddc: 0xa6a30000  sh          $v1, 0x0($s5)
    ctx->pc = 0x207ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x207de0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x207DE0u;
    {
        const bool branch_taken_0x207de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207de0) {
            ctx->pc = 0x207DFCu;
            goto label_207dfc;
        }
    }
    ctx->pc = 0x207DE8u;
label_207de8:
    // 0x207de8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207dec: 0xa6a30000  sh          $v1, 0x0($s5)
    ctx->pc = 0x207decu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x207df0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x207DF0u;
    {
        const bool branch_taken_0x207df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207df0) {
            ctx->pc = 0x207DFCu;
            goto label_207dfc;
        }
    }
    ctx->pc = 0x207DF8u;
label_207df8:
    // 0x207df8: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x207df8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
label_207dfc:
    // 0x207dfc: 0x0  nop
    ctx->pc = 0x207dfcu;
    // NOP
    // 0x207e00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207e04: 0xa6a3000c  sh          $v1, 0xC($s5)
    ctx->pc = 0x207e04u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x207e08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x207e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x207e0c: 0xa6a3000e  sh          $v1, 0xE($s5)
    ctx->pc = 0x207e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x207e10: 0x86a40012  lh          $a0, 0x12($s5)
    ctx->pc = 0x207e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x207e14: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x207e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x207e18: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x207e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x207e1c: 0xa6a30012  sh          $v1, 0x12($s5)
    ctx->pc = 0x207e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x207e20: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x207E20u;
    {
        const bool branch_taken_0x207e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207e20) {
            ctx->pc = 0x20825Cu;
            goto label_20825c;
        }
    }
    ctx->pc = 0x207E28u;
label_207e28:
    // 0x207e28: 0x86a3000c  lh          $v1, 0xC($s5)
    ctx->pc = 0x207e28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x207e2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x207e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x207e30: 0xa6a3000c  sh          $v1, 0xC($s5)
    ctx->pc = 0x207e30u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x207e34: 0x86a3000c  lh          $v1, 0xC($s5)
    ctx->pc = 0x207e34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x207e38: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x207e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x207e3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207e3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207e40: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x207E40u;
    {
        const bool branch_taken_0x207e40 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x207e40) {
            ctx->pc = 0x207E54u;
            goto label_207e54;
        }
    }
    ctx->pc = 0x207E48u;
    // 0x207e48: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x207e48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x207e4c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x207e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x207e50: 0xa6a30012  sh          $v1, 0x12($s5)
    ctx->pc = 0x207e50u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 3));
label_207e54:
    // 0x207e54: 0x0  nop
    ctx->pc = 0x207e54u;
    // NOP
    // 0x207e58: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x207e58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x207e5c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x207e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x207e60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207e60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207e64: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x207e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x207e68: 0x106000e9  beqz        $v1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x207E68u;
    {
        const bool branch_taken_0x207e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207e68) {
            ctx->pc = 0x208210u;
            goto label_208210;
        }
    }
    ctx->pc = 0x207E70u;
    // 0x207e70: 0x8eb40018  lw          $s4, 0x18($s5)
    ctx->pc = 0x207e70u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x207e74: 0x86a20008  lh          $v0, 0x8($s5)
    ctx->pc = 0x207e74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x207e78: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x207e78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207e7c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x207e7cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x207e80: 0x86a2000a  lh          $v0, 0xA($s5)
    ctx->pc = 0x207e80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x207e84: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x207e84u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207e88: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x207e88u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x207e8c: 0x86a20010  lh          $v0, 0x10($s5)
    ctx->pc = 0x207e8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x207e90: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207e94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207e98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x207e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x207e9c: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x207E9Cu;
    {
        const bool branch_taken_0x207e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207e9c) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207EA4u;
    // 0x207ea4: 0x86a2000e  lh          $v0, 0xE($s5)
    ctx->pc = 0x207ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x207ea8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x207ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x207eac: 0xa6a2000e  sh          $v0, 0xE($s5)
    ctx->pc = 0x207eacu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x207eb0: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x207eb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x207eb4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207eb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207eb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207ebc: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x207EBCu;
    {
        const bool branch_taken_0x207ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207ebc) {
            ctx->pc = 0x207F48u;
            goto label_207f48;
        }
    }
    ctx->pc = 0x207EC4u;
    // 0x207ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207ec8: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x207EC8u;
    {
        const bool branch_taken_0x207ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207ec8) {
            ctx->pc = 0x207F48u;
            goto label_207f48;
        }
    }
    ctx->pc = 0x207ED0u;
    // 0x207ed0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x207ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207ed4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x207ED4u;
    {
        const bool branch_taken_0x207ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207ed4) {
            ctx->pc = 0x207EF0u;
            goto label_207ef0;
        }
    }
    ctx->pc = 0x207EDCu;
    // 0x207edc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x207edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207ee0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207EE0u;
    {
        const bool branch_taken_0x207ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207ee0) {
            ctx->pc = 0x207EF0u;
            goto label_207ef0;
        }
    }
    ctx->pc = 0x207EE8u;
    // 0x207ee8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x207EE8u;
    {
        const bool branch_taken_0x207ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207ee8) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207EF0u;
label_207ef0:
    // 0x207ef0: 0x86a2000e  lh          $v0, 0xE($s5)
    ctx->pc = 0x207ef0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x207ef4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207ef8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207ef8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207efc: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x207efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x207f00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x207f00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x207f04: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x207F04u;
    {
        const bool branch_taken_0x207f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207f04) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207F0Cu;
    // 0x207f0c: 0xa6a0000e  sh          $zero, 0xE($s5)
    ctx->pc = 0x207f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x207f10: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x207f10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x207f14: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207f18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207f18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207f1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x207f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207f20: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207F20u;
    {
        const bool branch_taken_0x207f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207f20) {
            ctx->pc = 0x207F38u;
            goto label_207f38;
        }
    }
    ctx->pc = 0x207F28u;
    // 0x207f28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x207f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207f2c: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x207f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x207f30: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x207F30u;
    {
        const bool branch_taken_0x207f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207f30) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207F38u;
label_207f38:
    // 0x207f38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x207f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207f3c: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x207f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x207f40: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x207F40u;
    {
        const bool branch_taken_0x207f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207f40) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207F48u;
label_207f48:
    // 0x207f48: 0x86a2000e  lh          $v0, 0xE($s5)
    ctx->pc = 0x207f48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x207f4c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207f50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207f50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207f54: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x207f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x207f58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x207f58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x207f5c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x207F5Cu;
    {
        const bool branch_taken_0x207f5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207f5c) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207F64u;
    // 0x207f64: 0xa6a0000e  sh          $zero, 0xE($s5)
    ctx->pc = 0x207f64u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x207f68: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x207f68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x207f6c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207f70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207f70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207f78: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207F78u;
    {
        const bool branch_taken_0x207f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207f78) {
            ctx->pc = 0x207F8Cu;
            goto label_207f8c;
        }
    }
    ctx->pc = 0x207F80u;
    // 0x207f80: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x207f80u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x207f84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207F84u;
    {
        const bool branch_taken_0x207f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207f84) {
            ctx->pc = 0x207F98u;
            goto label_207f98;
        }
    }
    ctx->pc = 0x207F8Cu;
label_207f8c:
    // 0x207f8c: 0x0  nop
    ctx->pc = 0x207f8cu;
    // NOP
    // 0x207f90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207f94: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x207f94u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
label_207f98:
    // 0x207f98: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x207f98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x207f9c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x207f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207fa0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207fa0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207fa4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x207FA4u;
    {
        const bool branch_taken_0x207fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207fa4) {
            ctx->pc = 0x208014u;
            goto label_208014;
        }
    }
    ctx->pc = 0x207FACu;
    // 0x207fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207fb0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x207FB0u;
    {
        const bool branch_taken_0x207fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207fb0) {
            ctx->pc = 0x208000u;
            goto label_208000;
        }
    }
    ctx->pc = 0x207FB8u;
    // 0x207fb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x207fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x207fbc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x207FBCu;
    {
        const bool branch_taken_0x207fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207fbc) {
            ctx->pc = 0x207FE8u;
            goto label_207fe8;
        }
    }
    ctx->pc = 0x207FC4u;
    // 0x207fc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x207fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x207fc8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207FC8u;
    {
        const bool branch_taken_0x207fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x207fc8) {
            ctx->pc = 0x207FD8u;
            goto label_207fd8;
        }
    }
    ctx->pc = 0x207FD0u;
    // 0x207fd0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x207FD0u;
    {
        const bool branch_taken_0x207fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207fd0) {
            ctx->pc = 0x208024u;
            goto label_208024;
        }
    }
    ctx->pc = 0x207FD8u;
label_207fd8:
    // 0x207fd8: 0x11f43c  dsll32      $fp, $s1, 16
    ctx->pc = 0x207fd8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 17) << (32 + 16));
    // 0x207fdc: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x207fdcu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x207fe0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x207FE0u;
    {
        const bool branch_taken_0x207fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207fe0) {
            ctx->pc = 0x208024u;
            goto label_208024;
        }
    }
    ctx->pc = 0x207FE8u;
label_207fe8:
    // 0x207fe8: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x207fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x207fec: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x207fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x207ff0: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x207ff0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207ff4: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x207ff4u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x207ff8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x207FF8u;
    {
        const bool branch_taken_0x207ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207ff8) {
            ctx->pc = 0x208024u;
            goto label_208024;
        }
    }
    ctx->pc = 0x208000u;
label_208000:
    // 0x208000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208004: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x208004u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x208008: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x208008u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x20800c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20800Cu;
    {
        const bool branch_taken_0x20800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20800c) {
            ctx->pc = 0x208024u;
            goto label_208024;
        }
    }
    ctx->pc = 0x208014u;
label_208014:
    // 0x208014: 0x0  nop
    ctx->pc = 0x208014u;
    // NOP
    // 0x208018: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x208018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x20801c: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x20801cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x208020: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x208020u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_208024:
    // 0x208024: 0x0  nop
    ctx->pc = 0x208024u;
    // NOP
    // 0x208028: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x208028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x20802c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20802cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x208030: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x208030u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x208034: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x208034u;
    {
        const bool branch_taken_0x208034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x208034) {
            ctx->pc = 0x208120u;
            goto label_208120;
        }
    }
    ctx->pc = 0x20803Cu;
    // 0x20803c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208040: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x208040u;
    {
        const bool branch_taken_0x208040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208040) {
            ctx->pc = 0x208120u;
            goto label_208120;
        }
    }
    ctx->pc = 0x208048u;
    // 0x208048: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x208048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20804c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20804Cu;
    {
        const bool branch_taken_0x20804c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20804c) {
            ctx->pc = 0x208068u;
            goto label_208068;
        }
    }
    ctx->pc = 0x208054u;
    // 0x208054: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x208054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208058: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208058u;
    {
        const bool branch_taken_0x208058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208058) {
            ctx->pc = 0x208068u;
            goto label_208068;
        }
    }
    ctx->pc = 0x208060u;
    // 0x208060: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x208060u;
    {
        const bool branch_taken_0x208060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208060) {
            ctx->pc = 0x2081ECu;
            goto label_2081ec;
        }
    }
    ctx->pc = 0x208068u;
label_208068:
    // 0x208068: 0x1e943c  dsll32      $s2, $fp, 16
    ctx->pc = 0x208068u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) << (32 + 16));
    // 0x20806c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x20806cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x208070: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x208070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x208074: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x208074u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x208078: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x20807c: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x20807cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x208080: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x208080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208084: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x208084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208088: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x208088u;
    {
        const bool branch_taken_0x208088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208088) {
            ctx->pc = 0x2080F4u;
            goto label_2080f4;
        }
    }
    ctx->pc = 0x208090u;
label_208090:
    // 0x208090: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x208090u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x208094: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x208094u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x208098: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x208098u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x20809c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20809cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x2080a0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2080a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2080a4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2080a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2080a8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2080a8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2080ac: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x2080acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2080b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2080b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2080b4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2080b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2080b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2080b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2080bc: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x2080bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2080c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2080c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2080c4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2080c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2080c8: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2080C8u;
    {
        const bool branch_taken_0x2080c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2080c8) {
            ctx->pc = 0x2080F0u;
            goto label_2080f0;
        }
    }
    ctx->pc = 0x2080D0u;
    // 0x2080d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2080d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080d4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2080d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2080d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2080d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2080dc: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x2080dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2080e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2080e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2080e4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2080e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2080e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2080e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2080ec: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2080ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2080f0:
    // 0x2080f0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2080f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2080f4:
    // 0x2080f4: 0x0  nop
    ctx->pc = 0x2080f4u;
    // NOP
    // 0x2080f8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2080f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2080fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2080fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x208100: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x208100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x208104: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x208104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x208108: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x208108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20810c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x20810cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x208110: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x208110u;
    {
        const bool branch_taken_0x208110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208110) {
            ctx->pc = 0x208090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208090;
        }
    }
    ctx->pc = 0x208118u;
    // 0x208118: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x208118u;
    {
        const bool branch_taken_0x208118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208118) {
            ctx->pc = 0x2081ECu;
            goto label_2081ec;
        }
    }
    ctx->pc = 0x208120u;
label_208120:
    // 0x208120: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x208120u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208124: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x208124u;
    {
        const bool branch_taken_0x208124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208124) {
            ctx->pc = 0x2081D8u;
            goto label_2081d8;
        }
    }
    ctx->pc = 0x20812Cu;
label_20812c:
    // 0x20812c: 0x0  nop
    ctx->pc = 0x20812cu;
    // NOP
    // 0x208130: 0x1e943c  dsll32      $s2, $fp, 16
    ctx->pc = 0x208130u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) << (32 + 16));
    // 0x208134: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x208134u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x208138: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x208138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x20813c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20813cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x208140: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208144: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x208144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x208148: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x208148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20814c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x20814cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x208150: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x208150u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x208154: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x208154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208158: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x20815c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x20815cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208160: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x208160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208164: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x208164u;
    {
        const bool branch_taken_0x208164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208164) {
            ctx->pc = 0x2081BCu;
            goto label_2081bc;
        }
    }
    ctx->pc = 0x20816Cu;
label_20816c:
    // 0x20816c: 0x0  nop
    ctx->pc = 0x20816cu;
    // NOP
    // 0x208170: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x208170u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x208174: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x208174u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x208178: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x208178u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x20817c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20817cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x208180: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x208180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x208184: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x208184u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x208188: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x208188u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x20818c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20818cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x208190: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x208190u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x208194: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x208194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x208198: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x208198u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20819c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20819Cu;
    {
        const bool branch_taken_0x20819c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20819c) {
            ctx->pc = 0x2081B8u;
            goto label_2081b8;
        }
    }
    ctx->pc = 0x2081A4u;
    // 0x2081a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2081a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2081a8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2081a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2081ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2081acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2081b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2081b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2081b4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2081b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2081b8:
    // 0x2081b8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2081b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2081bc:
    // 0x2081bc: 0x0  nop
    ctx->pc = 0x2081bcu;
    // NOP
    // 0x2081c0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2081c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2081c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2081c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2081c8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2081c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2081cc: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2081CCu;
    {
        const bool branch_taken_0x2081cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2081cc) {
            ctx->pc = 0x20816Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20816c;
        }
    }
    ctx->pc = 0x2081D4u;
    // 0x2081d4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2081d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_2081d8:
    // 0x2081d8: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x2081d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2081dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2081dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2081e0: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x2081e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2081e4: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2081E4u;
    {
        const bool branch_taken_0x2081e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2081e4) {
            ctx->pc = 0x20812Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20812c;
        }
    }
    ctx->pc = 0x2081ECu;
label_2081ec:
    // 0x2081ec: 0x0  nop
    ctx->pc = 0x2081ecu;
    // NOP
    // 0x2081f0: 0x26a40004  addiu       $a0, $s5, 0x4
    ctx->pc = 0x2081f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x2081f4: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x2081f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x2081f8: 0xc082188  jal         func_208620
    ctx->pc = 0x2081F8u;
    SET_GPR_U32(ctx, 31, 0x208200u);
    ctx->pc = 0x208620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208620u, 0x2081F8u, 0x208200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208200u;
label_208200:
    // 0x208200: 0x86a40012  lh          $a0, 0x12($s5)
    ctx->pc = 0x208200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x208204: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x208204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x208208: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x208208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20820c: 0xa6a30012  sh          $v1, 0x12($s5)
    ctx->pc = 0x20820cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 3));
label_208210:
    // 0x208210: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x208210u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x208214: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x208214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x208218: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x208218u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20821c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x20821cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x208220: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x208220u;
    {
        const bool branch_taken_0x208220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x208220) {
            ctx->pc = 0x20825Cu;
            goto label_20825c;
        }
    }
    ctx->pc = 0x208228u;
    // 0x208228: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x208228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x20822c: 0xa6a2000c  sh          $v0, 0xC($s5)
    ctx->pc = 0x20822cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x208230: 0x26a40004  addiu       $a0, $s5, 0x4
    ctx->pc = 0x208230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x208234: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x208234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x208238: 0xc082190  jal         func_208640
    ctx->pc = 0x208238u;
    SET_GPR_U32(ctx, 31, 0x208240u);
    ctx->pc = 0x208640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208640u, 0x208238u, 0x208240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208240u;
label_208240:
    // 0x208240: 0x86a40012  lh          $a0, 0x12($s5)
    ctx->pc = 0x208240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x208244: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x208244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x208248: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x208248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20824c: 0xa6a30012  sh          $v1, 0x12($s5)
    ctx->pc = 0x20824cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x208250: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x208250u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x208254: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x208254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x208258: 0xa6a30012  sh          $v1, 0x12($s5)
    ctx->pc = 0x208258u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 18), (uint16_t)GPR_U32(ctx, 3));
label_20825c:
    // 0x20825c: 0x0  nop
    ctx->pc = 0x20825cu;
    // NOP
    // 0x208260: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x208260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x208264: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x208264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x208268: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x208268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
label_20826c:
    // 0x20826c: 0x0  nop
    ctx->pc = 0x20826cu;
    // NOP
    // 0x208270: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x208270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x208274: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x208274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x208278: 0x1460feb4  bnez        $v1, . + 4 + (-0x14C << 2)
    ctx->pc = 0x208278u;
    {
        const bool branch_taken_0x208278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208278) {
            ctx->pc = 0x207D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207d4c;
        }
    }
    ctx->pc = 0x208280u;
    // 0x208280: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x208280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x208284: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x208284u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x208288: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x208288u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20828c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20828cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x208290: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x208290u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x208294: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x208294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x208298: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x208298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20829c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20829cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2082a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2082a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2082a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2082a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2082a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x2082a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2082ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2082ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2082ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2082B4u;
    // 0x2082b4: 0x0  nop
    ctx->pc = 0x2082b4u;
    // NOP
    // 0x2082b8: 0x0  nop
    ctx->pc = 0x2082b8u;
    // NOP
    // 0x2082bc: 0x0  nop
    ctx->pc = 0x2082bcu;
    // NOP
    ctx->pc = 0x2082c0u;
}
