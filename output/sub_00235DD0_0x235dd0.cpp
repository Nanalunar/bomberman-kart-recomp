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

// Function: sub_00235DD0
// Address: 0x235dd0 - 0x236500
void sub_00235DD0_0x235dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235DD0_0x235dd0");
#endif

    switch (ctx->pc) {
        case 0x235e0cu: goto label_235e0c;
        case 0x235e18u: goto label_235e18;
        case 0x235e24u: goto label_235e24;
        case 0x235e30u: goto label_235e30;
        case 0x235e40u: goto label_235e40;
        case 0x235e54u: goto label_235e54;
        case 0x235ec8u: goto label_235ec8;
        case 0x235ed8u: goto label_235ed8;
        case 0x235ee8u: goto label_235ee8;
        case 0x235ef8u: goto label_235ef8;
        case 0x235f08u: goto label_235f08;
        case 0x235f10u: goto label_235f10;
        case 0x235f1cu: goto label_235f1c;
        case 0x235fb4u: goto label_235fb4;
        case 0x236000u: goto label_236000;
        case 0x236014u: goto label_236014;
        case 0x236028u: goto label_236028;
        case 0x23603cu: goto label_23603c;
        case 0x236050u: goto label_236050;
        case 0x236058u: goto label_236058;
        case 0x236064u: goto label_236064;
        case 0x2360fcu: goto label_2360fc;
        case 0x236154u: goto label_236154;
        case 0x236168u: goto label_236168;
        case 0x23617cu: goto label_23617c;
        case 0x236190u: goto label_236190;
        case 0x236198u: goto label_236198;
        case 0x2361a4u: goto label_2361a4;
        case 0x2361b0u: goto label_2361b0;
        case 0x2361c0u: goto label_2361c0;
        case 0x2361ecu: goto label_2361ec;
        case 0x23623cu: goto label_23623c;
        case 0x236254u: goto label_236254;
        case 0x236268u: goto label_236268;
        case 0x23629cu: goto label_23629c;
        case 0x2362acu: goto label_2362ac;
        case 0x2362bcu: goto label_2362bc;
        case 0x2362ccu: goto label_2362cc;
        case 0x2362dcu: goto label_2362dc;
        case 0x2362f4u: goto label_2362f4;
        case 0x236308u: goto label_236308;
        case 0x23633cu: goto label_23633c;
        case 0x236348u: goto label_236348;
        case 0x2363e0u: goto label_2363e0;
        case 0x236408u: goto label_236408;
        case 0x236434u: goto label_236434;
        case 0x236440u: goto label_236440;
        case 0x236450u: goto label_236450;
        case 0x23647cu: goto label_23647c;
        default: break;
    }

    ctx->pc = 0x235dd0u;

    // 0x235dd0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x235dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x235dd4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x235dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x235dd8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x235dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x235ddc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x235ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x235de0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x235de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x235de4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x235de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x235de8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x235de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x235dec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x235decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x235df0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x235df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x235df4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x235df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x235df8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x235df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x235dfc: 0xa7a400b0  sh          $a0, 0xB0($sp)
    ctx->pc = 0x235dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 4));
    // 0x235e00: 0x87a400b0  lh          $a0, 0xB0($sp)
    ctx->pc = 0x235e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x235e04: 0xc08d940  jal         func_236500
    ctx->pc = 0x235E04u;
    SET_GPR_U32(ctx, 31, 0x235E0Cu);
    ctx->pc = 0x236500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236500u, 0x235E04u, 0x235E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E0Cu;
label_235e0c:
    // 0x235e0c: 0x87a400b0  lh          $a0, 0xB0($sp)
    ctx->pc = 0x235e0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x235e10: 0xc08d9f8  jal         func_2367E0
    ctx->pc = 0x235E10u;
    SET_GPR_U32(ctx, 31, 0x235E18u);
    ctx->pc = 0x2367E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2367E0u, 0x235E10u, 0x235E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E18u;
label_235e18:
    // 0x235e18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x235e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e1c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x235E1Cu;
    {
        const bool branch_taken_0x235e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235e1c) {
            ctx->pc = 0x235E80u;
            goto label_235e80;
        }
    }
    ctx->pc = 0x235E24u;
label_235e24:
    // 0x235e24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x235e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e28: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x235E28u;
    {
        const bool branch_taken_0x235e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235e28) {
            ctx->pc = 0x235E60u;
            goto label_235e60;
        }
    }
    ctx->pc = 0x235E30u;
label_235e30:
    // 0x235e30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x235e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e38: 0xc08e430  jal         func_2390C0
    ctx->pc = 0x235E38u;
    SET_GPR_U32(ctx, 31, 0x235E40u);
    ctx->pc = 0x2390C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390C0u, 0x235E38u, 0x235E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E40u;
label_235e40:
    // 0x235e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x235e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x235e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e4c: 0xc08e478  jal         func_2391E0
    ctx->pc = 0x235E4Cu;
    SET_GPR_U32(ctx, 31, 0x235E54u);
    ctx->pc = 0x2391E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2391E0u, 0x235E4Cu, 0x235E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E54u;
label_235e54:
    // 0x235e54: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x235e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x235e58: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x235e58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235e5c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235e5cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_235e60:
    // 0x235e60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235e64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235e64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235e68: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x235e68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x235e6c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x235E6Cu;
    {
        const bool branch_taken_0x235e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235e6c) {
            ctx->pc = 0x235E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235e30;
        }
    }
    ctx->pc = 0x235E74u;
    // 0x235e74: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x235e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x235e78: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x235e78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235e7c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x235e7cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_235e80:
    // 0x235e80: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x235e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x235e84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235e84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235e88: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x235e88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x235e8c: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x235E8Cu;
    {
        const bool branch_taken_0x235e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235e8c) {
            ctx->pc = 0x235E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235e24;
        }
    }
    ctx->pc = 0x235E94u;
    // 0x235e94: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x235e94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x235e98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x235e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235e9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235e9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235ea0: 0x2c61000c  sltiu       $at, $v1, 0xC
    ctx->pc = 0x235ea0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x235ea4: 0x10200187  beqz        $at, . + 4 + (0x187 << 2)
    ctx->pc = 0x235EA4u;
    {
        const bool branch_taken_0x235ea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ea4) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x235EACu;
    // 0x235eac: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x235eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x235eb0: 0x24846430  addiu       $a0, $a0, 0x6430
    ctx->pc = 0x235eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25648));
    // 0x235eb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x235eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235eb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235ebc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x235ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235ec0: 0x600008  jr          $v1
    ctx->pc = 0x235EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x235EC8u: goto label_235ec8;
            case 0x235F10u: goto label_235f10;
            case 0x236000u: goto label_236000;
            case 0x236058u: goto label_236058;
            case 0x236198u: goto label_236198;
            case 0x23623Cu: goto label_23623c;
            case 0x23629Cu: goto label_23629c;
            case 0x23633Cu: goto label_23633c;
            case 0x2364C4u: goto label_2364c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235EC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x235EC8u;
label_235ec8:
    // 0x235ec8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x235ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x235ecc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x235eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235ed0: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x235ED0u;
    SET_GPR_U32(ctx, 31, 0x235ED8u);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x235ED0u, 0x235ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235ED8u;
label_235ed8:
    // 0x235ed8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x235ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x235edc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x235edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235ee0: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x235EE0u;
    SET_GPR_U32(ctx, 31, 0x235EE8u);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x235EE0u, 0x235EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EE8u;
label_235ee8:
    // 0x235ee8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x235ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x235eec: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x235eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x235ef0: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x235EF0u;
    SET_GPR_U32(ctx, 31, 0x235EF8u);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x235EF0u, 0x235EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EF8u;
label_235ef8:
    // 0x235ef8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x235ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x235efc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x235efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x235f00: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x235F00u;
    SET_GPR_U32(ctx, 31, 0x235F08u);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x235F00u, 0x235F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F08u;
label_235f08:
    // 0x235f08: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x235F08u;
    {
        const bool branch_taken_0x235f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235f08) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x235F10u;
label_235f10:
    // 0x235f10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x235f10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235f14: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x235F14u;
    {
        const bool branch_taken_0x235f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235f14) {
            ctx->pc = 0x235FC0u;
            goto label_235fc0;
        }
    }
    ctx->pc = 0x235F1Cu;
label_235f1c:
    // 0x235f1c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x235f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x235f20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235f20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235f24: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x235f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x235f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235f2c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x235f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x235f30: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x235f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x235f34: 0x244207d0  addiu       $v0, $v0, 0x7D0
    ctx->pc = 0x235f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2000));
    // 0x235f38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235f3c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x235f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x235f40: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x235f40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235f44: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235f44u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x235f48: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x235f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x235f4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235f4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235f50: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x235f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x235f54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235f58: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x235f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x235f5c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x235f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x235f60: 0x244207d0  addiu       $v0, $v0, 0x7D0
    ctx->pc = 0x235f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2000));
    // 0x235f64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235f68: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x235f68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x235f6c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x235f6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235f70: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x235f70u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x235f74: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x235f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x235f78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235f78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235f7c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x235f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x235f80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235f84: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x235f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x235f88: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x235f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x235f8c: 0x244207d0  addiu       $v0, $v0, 0x7D0
    ctx->pc = 0x235f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2000));
    // 0x235f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x235f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x235f94: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x235f94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x235f98: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x235f98u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x235f9c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x235f9cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x235fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235fa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x235fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235fa8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x235fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235fac: 0xc08de58  jal         func_237960
    ctx->pc = 0x235FACu;
    SET_GPR_U32(ctx, 31, 0x235FB4u);
    ctx->pc = 0x237960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237960u, 0x235FACu, 0x235FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FB4u;
label_235fb4:
    // 0x235fb4: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x235fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x235fb8: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x235fb8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235fbc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x235fbcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_235fc0:
    // 0x235fc0: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x235fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x235fc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235fc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235fc8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x235fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x235fcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235fd0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x235fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x235fd4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x235fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x235fd8: 0x246307d0  addiu       $v1, $v1, 0x7D0
    ctx->pc = 0x235fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2000));
    // 0x235fdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235fe0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x235fe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235fe4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x235fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235fe8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235fe8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235fec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x235fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x235ff0: 0x1483ffca  bne         $a0, $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x235FF0u;
    {
        const bool branch_taken_0x235ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x235ff0) {
            ctx->pc = 0x235F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235f1c;
        }
    }
    ctx->pc = 0x235FF8u;
    // 0x235ff8: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x235FF8u;
    {
        const bool branch_taken_0x235ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ff8) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x236000u;
label_236000:
    // 0x236000: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x236000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236004: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x236004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x236008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23600c: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x23600Cu;
    SET_GPR_U32(ctx, 31, 0x236014u);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x23600Cu, 0x236014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236014u;
label_236014:
    // 0x236014: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x236014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x236018: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x236018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23601c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23601cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236020: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x236020u;
    SET_GPR_U32(ctx, 31, 0x236028u);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x236020u, 0x236028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236028u;
label_236028:
    // 0x236028: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x236028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23602c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x23602cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x236030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236034: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x236034u;
    SET_GPR_U32(ctx, 31, 0x23603Cu);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x236034u, 0x23603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23603Cu;
label_23603c:
    // 0x23603c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x23603cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x236040: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x236040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x236044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236048: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x236048u;
    SET_GPR_U32(ctx, 31, 0x236050u);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x236048u, 0x236050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236050u;
label_236050:
    // 0x236050: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x236050u;
    {
        const bool branch_taken_0x236050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236050) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x236058u;
label_236058:
    // 0x236058: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x236058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23605c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x23605Cu;
    {
        const bool branch_taken_0x23605c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23605c) {
            ctx->pc = 0x236108u;
            goto label_236108;
        }
    }
    ctx->pc = 0x236064u;
label_236064:
    // 0x236064: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236068: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236068u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23606c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23606cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x236070: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236074: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x236074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x236078: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x236078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23607c: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x23607cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x236080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236084: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x236084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236088: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x236088u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23608c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23608cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x236090: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236094: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236098: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x236098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23609c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23609cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2360a0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2360a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2360a4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2360a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2360a8: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x2360a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x2360ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2360acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2360b0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2360b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2360b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2360b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2360b8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2360b8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2360bc: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2360bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2360c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2360c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2360c4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2360c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2360c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2360c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2360cc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2360ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2360d0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2360d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2360d4: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x2360d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x2360d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2360d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2360dc: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x2360dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2360e0: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2360e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2360e4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2360e4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2360e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2360e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2360ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2360ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2360f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2360f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2360f4: 0xc08de58  jal         func_237960
    ctx->pc = 0x2360F4u;
    SET_GPR_U32(ctx, 31, 0x2360FCu);
    ctx->pc = 0x237960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237960u, 0x2360F4u, 0x2360FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360FCu;
label_2360fc:
    // 0x2360fc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2360fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x236100: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x236100u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236104: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x236104u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_236108:
    // 0x236108: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23610c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23610cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236110: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x236110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x236114: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236118: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x236118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23611c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23611cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x236120: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x236120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x236124: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236128: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x236128u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23612c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23612cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236130: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236134: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x236134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236138: 0x1462ffca  bne         $v1, $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x236138u;
    {
        const bool branch_taken_0x236138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x236138) {
            ctx->pc = 0x236064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236064;
        }
    }
    ctx->pc = 0x236140u;
    // 0x236140: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x236140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236144: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x236144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x236148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23614c: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x23614Cu;
    SET_GPR_U32(ctx, 31, 0x236154u);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x23614Cu, 0x236154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236154u;
label_236154:
    // 0x236154: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x236154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x236158: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x236158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23615c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23615cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236160: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x236160u;
    SET_GPR_U32(ctx, 31, 0x236168u);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x236160u, 0x236168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236168u;
label_236168:
    // 0x236168: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x236168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23616c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x23616cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x236170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236174: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x236174u;
    SET_GPR_U32(ctx, 31, 0x23617Cu);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x236174u, 0x23617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23617Cu;
label_23617c:
    // 0x23617c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x23617cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x236180: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x236180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x236184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236188: 0xc08e12c  jal         func_2384B0
    ctx->pc = 0x236188u;
    SET_GPR_U32(ctx, 31, 0x236190u);
    ctx->pc = 0x2384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384B0u, 0x236188u, 0x236190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236190u;
label_236190:
    // 0x236190: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x236190u;
    {
        const bool branch_taken_0x236190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236190) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x236198u;
label_236198:
    // 0x236198: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x236198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23619c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23619Cu;
    {
        const bool branch_taken_0x23619c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23619c) {
            ctx->pc = 0x236220u;
            goto label_236220;
        }
    }
    ctx->pc = 0x2361A4u;
label_2361a4:
    // 0x2361a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2361a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361a8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2361A8u;
    {
        const bool branch_taken_0x2361a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2361a8) {
            ctx->pc = 0x2361FCu;
            goto label_2361fc;
        }
    }
    ctx->pc = 0x2361B0u;
label_2361b0:
    // 0x2361b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2361b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2361b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361b8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2361B8u;
    SET_GPR_U32(ctx, 31, 0x2361C0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2361B8u, 0x2361C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361C0u;
label_2361c0:
    // 0x2361c0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2361c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2361c4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2361c4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2361c8: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x2361c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2361cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2361ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2361d0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2361d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2361d4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2361D4u;
    {
        const bool branch_taken_0x2361d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2361d4) {
            ctx->pc = 0x2361ECu;
            goto label_2361ec;
        }
    }
    ctx->pc = 0x2361DCu;
    // 0x2361dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2361dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2361e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361e4: 0xc08e214  jal         func_238850
    ctx->pc = 0x2361E4u;
    SET_GPR_U32(ctx, 31, 0x2361ECu);
    ctx->pc = 0x238850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238850u, 0x2361E4u, 0x2361ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361ECu;
label_2361ec:
    // 0x2361ec: 0x0  nop
    ctx->pc = 0x2361ecu;
    // NOP
    // 0x2361f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2361f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2361f4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2361f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2361f8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2361f8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2361fc:
    // 0x2361fc: 0x0  nop
    ctx->pc = 0x2361fcu;
    // NOP
    // 0x236200: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x236200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236204: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236204u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236208: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x236208u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x23620c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x23620Cu;
    {
        const bool branch_taken_0x23620c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23620c) {
            ctx->pc = 0x2361B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2361b0;
        }
    }
    ctx->pc = 0x236214u;
    // 0x236214: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x236214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x236218: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x236218u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23621c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23621cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_236220:
    // 0x236220: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x236220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236224: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236224u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236228: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x236228u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x23622c: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x23622Cu;
    {
        const bool branch_taken_0x23622c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23622c) {
            ctx->pc = 0x2361A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2361a4;
        }
    }
    ctx->pc = 0x236234u;
    // 0x236234: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x236234u;
    {
        const bool branch_taken_0x236234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236234) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x23623Cu;
label_23623c:
    // 0x23623c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23623cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236240: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x236240u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x236244: 0x26940990  addiu       $s4, $s4, 0x990
    ctx->pc = 0x236244u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2448));
    // 0x236248: 0x280f02d  daddu       $fp, $s4, $zero
    ctx->pc = 0x236248u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23624c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23624Cu;
    {
        const bool branch_taken_0x23624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23624c) {
            ctx->pc = 0x23627Cu;
            goto label_23627c;
        }
    }
    ctx->pc = 0x236254u;
label_236254:
    // 0x236254: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x236254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x236258: 0x86850002  lh          $a1, 0x2($s4)
    ctx->pc = 0x236258u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x23625c: 0x86860004  lh          $a2, 0x4($s4)
    ctx->pc = 0x23625cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x236260: 0xc08e2f8  jal         func_238BE0
    ctx->pc = 0x236260u;
    SET_GPR_U32(ctx, 31, 0x236268u);
    ctx->pc = 0x238BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238BE0u, 0x236260u, 0x236268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236268u;
label_236268:
    // 0x236268: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x236268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x23626c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x23626cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236270: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x236270u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x236274: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x236274u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236278: 0x26d40006  addiu       $s4, $s6, 0x6
    ctx->pc = 0x236278u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
label_23627c:
    // 0x23627c: 0x0  nop
    ctx->pc = 0x23627cu;
    // NOP
    // 0x236280: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236284: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236284u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236288: 0x2c630008  sltiu       $v1, $v1, 0x8
    ctx->pc = 0x236288u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x23628c: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x23628Cu;
    {
        const bool branch_taken_0x23628c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23628c) {
            ctx->pc = 0x236254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236254;
        }
    }
    ctx->pc = 0x236294u;
    // 0x236294: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x236294u;
    {
        const bool branch_taken_0x236294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236294) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x23629Cu;
label_23629c:
    // 0x23629c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x23629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2362a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2362a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2362a4: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x2362A4u;
    SET_GPR_U32(ctx, 31, 0x2362ACu);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x2362A4u, 0x2362ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362ACu;
label_2362ac:
    // 0x2362ac: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2362acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2362b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2362b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2362b4: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x2362B4u;
    SET_GPR_U32(ctx, 31, 0x2362BCu);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x2362B4u, 0x2362BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362BCu;
label_2362bc:
    // 0x2362bc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2362bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2362c0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2362c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2362c4: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x2362C4u;
    SET_GPR_U32(ctx, 31, 0x2362CCu);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x2362C4u, 0x2362CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362CCu;
label_2362cc:
    // 0x2362cc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2362ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2362d0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2362d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2362d4: 0xc08dcac  jal         func_2372B0
    ctx->pc = 0x2362D4u;
    SET_GPR_U32(ctx, 31, 0x2362DCu);
    ctx->pc = 0x2372B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2372B0u, 0x2362D4u, 0x2362DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362DCu;
label_2362dc:
    // 0x2362dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2362dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2362e0: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x2362e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x2362e4: 0x269409c0  addiu       $s4, $s4, 0x9C0
    ctx->pc = 0x2362e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2496));
    // 0x2362e8: 0xafb400ac  sw          $s4, 0xAC($sp)
    ctx->pc = 0x2362e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 20));
    // 0x2362ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2362ECu;
    {
        const bool branch_taken_0x2362ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2362ec) {
            ctx->pc = 0x23631Cu;
            goto label_23631c;
        }
    }
    ctx->pc = 0x2362F4u;
label_2362f4:
    // 0x2362f4: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x2362f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2362f8: 0x86850002  lh          $a1, 0x2($s4)
    ctx->pc = 0x2362f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x2362fc: 0x86860004  lh          $a2, 0x4($s4)
    ctx->pc = 0x2362fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x236300: 0xc08e2f8  jal         func_238BE0
    ctx->pc = 0x236300u;
    SET_GPR_U32(ctx, 31, 0x236308u);
    ctx->pc = 0x238BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238BE0u, 0x236300u, 0x236308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236308u;
label_236308:
    // 0x236308: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x236308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x23630c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x23630cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236310: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x236310u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x236314: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x236314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236318: 0x26f40006  addiu       $s4, $s7, 0x6
    ctx->pc = 0x236318u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 6));
label_23631c:
    // 0x23631c: 0x0  nop
    ctx->pc = 0x23631cu;
    // NOP
    // 0x236320: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236324: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236324u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236328: 0x2c630008  sltiu       $v1, $v1, 0x8
    ctx->pc = 0x236328u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x23632c: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x23632Cu;
    {
        const bool branch_taken_0x23632c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23632c) {
            ctx->pc = 0x2362F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2362f4;
        }
    }
    ctx->pc = 0x236334u;
    // 0x236334: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x236334u;
    {
        const bool branch_taken_0x236334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236334) {
            ctx->pc = 0x2364C4u;
            goto label_2364c4;
        }
    }
    ctx->pc = 0x23633Cu;
label_23633c:
    // 0x23633c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23633cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236340: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x236340u;
    {
        const bool branch_taken_0x236340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236340) {
            ctx->pc = 0x2363ECu;
            goto label_2363ec;
        }
    }
    ctx->pc = 0x236348u;
label_236348:
    // 0x236348: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23634c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23634cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236350: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x236350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x236354: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236358: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x236358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23635c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23635cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x236360: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x236360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x236364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236368: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x236368u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23636c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23636cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236370: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x236370u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x236374: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236378: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236378u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23637c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23637cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x236380: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236384: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x236384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x236388: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x236388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23638c: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x23638cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x236390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236394: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x236394u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x236398: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x236398u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23639c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23639cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2363a0: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2363a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2363a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2363a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2363a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2363a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2363ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2363acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2363b0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2363b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2363b4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2363b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2363b8: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x2363b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x2363bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2363bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2363c0: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x2363c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2363c4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2363c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2363c8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2363c8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2363cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2363ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2363d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2363d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2363d4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2363d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2363d8: 0xc08de58  jal         func_237960
    ctx->pc = 0x2363D8u;
    SET_GPR_U32(ctx, 31, 0x2363E0u);
    ctx->pc = 0x237960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237960u, 0x2363D8u, 0x2363E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363E0u;
label_2363e0:
    // 0x2363e0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x2363e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2363e4: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x2363e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2363e8: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2363e8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_2363ec:
    // 0x2363ec: 0x0  nop
    ctx->pc = 0x2363ecu;
    // NOP
    // 0x2363f0: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x2363f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2363f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2363f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2363f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2363f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2363fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2363fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x236400: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x236400u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x236404: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x236404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_236408:
    // 0x236408: 0x246308b0  addiu       $v1, $v1, 0x8B0
    ctx->pc = 0x236408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2224));
    // 0x23640c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23640cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x236410: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x236410u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x236414: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236418: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236418u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23641c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23641cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236420: 0x1483ffc9  bne         $a0, $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x236420u;
    {
        const bool branch_taken_0x236420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236420) {
            ctx->pc = 0x236348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236348;
        }
    }
    ctx->pc = 0x236428u;
    // 0x236428: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x236428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23642c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23642Cu;
    {
        const bool branch_taken_0x23642c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23642c) {
            ctx->pc = 0x2364B0u;
            goto label_2364b0;
        }
    }
    ctx->pc = 0x236434u;
label_236434:
    // 0x236434: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x236434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236438: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x236438u;
    {
        const bool branch_taken_0x236438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236438) {
            ctx->pc = 0x23648Cu;
            goto label_23648c;
        }
    }
    ctx->pc = 0x236440u;
label_236440:
    // 0x236440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236444: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236448: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x236448u;
    SET_GPR_U32(ctx, 31, 0x236450u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x236448u, 0x236450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236450u;
label_236450:
    // 0x236450: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x236450u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236454: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x236454u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x236458: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x236458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23645c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23645cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236460: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x236460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x236464: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x236464u;
    {
        const bool branch_taken_0x236464 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236464) {
            ctx->pc = 0x23647Cu;
            goto label_23647c;
        }
    }
    ctx->pc = 0x23646Cu;
    // 0x23646c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236470: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236474: 0xc08e214  jal         func_238850
    ctx->pc = 0x236474u;
    SET_GPR_U32(ctx, 31, 0x23647Cu);
    ctx->pc = 0x238850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238850u, 0x236474u, 0x23647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23647Cu;
label_23647c:
    // 0x23647c: 0x0  nop
    ctx->pc = 0x23647cu;
    // NOP
    // 0x236480: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x236480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x236484: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x236484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236488: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x236488u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23648c:
    // 0x23648c: 0x0  nop
    ctx->pc = 0x23648cu;
    // NOP
    // 0x236490: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x236490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236494: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236494u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236498: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x236498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x23649c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x23649Cu;
    {
        const bool branch_taken_0x23649c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23649c) {
            ctx->pc = 0x236440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236440;
        }
    }
    ctx->pc = 0x2364A4u;
    // 0x2364a4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2364a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2364a8: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x2364a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2364ac: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2364acu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2364b0:
    // 0x2364b0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2364b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2364b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2364b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2364b8: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x2364b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2364bc: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2364BCu;
    {
        const bool branch_taken_0x2364bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2364bc) {
            ctx->pc = 0x236434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236434;
        }
    }
    ctx->pc = 0x2364C4u;
label_2364c4:
    // 0x2364c4: 0x0  nop
    ctx->pc = 0x2364c4u;
    // NOP
    // 0x2364c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2364c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2364cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2364ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2364d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2364d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2364d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2364d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2364d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2364d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2364dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2364dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2364e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2364e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2364e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2364e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2364e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2364e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2364ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2364ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2364f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x2364f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2364f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2364F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2364F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2364FCu;
    // 0x2364fc: 0x0  nop
    ctx->pc = 0x2364fcu;
    // NOP
    ctx->pc = 0x236500u;
}
