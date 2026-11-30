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

// Function: sub_0015AF20
// Address: 0x15af20 - 0x15b4f0
void sub_0015AF20_0x15af20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AF20_0x15af20");
#endif

    switch (ctx->pc) {
        case 0x15af80u: goto label_15af80;
        case 0x15af90u: goto label_15af90;
        case 0x15afa4u: goto label_15afa4;
        case 0x15afbcu: goto label_15afbc;
        case 0x15afd8u: goto label_15afd8;
        case 0x15b038u: goto label_15b038;
        case 0x15b13cu: goto label_15b13c;
        case 0x15b1a4u: goto label_15b1a4;
        case 0x15b264u: goto label_15b264;
        case 0x15b2b8u: goto label_15b2b8;
        case 0x15b30cu: goto label_15b30c;
        case 0x15b334u: goto label_15b334;
        case 0x15b344u: goto label_15b344;
        case 0x15b34cu: goto label_15b34c;
        case 0x15b36cu: goto label_15b36c;
        case 0x15b398u: goto label_15b398;
        case 0x15b3a4u: goto label_15b3a4;
        case 0x15b3bcu: goto label_15b3bc;
        case 0x15b3d4u: goto label_15b3d4;
        case 0x15b3e0u: goto label_15b3e0;
        case 0x15b4a4u: goto label_15b4a4;
        default: break;
    }

    ctx->pc = 0x15af20u;

    // 0x15af20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x15af20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x15af24: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x15af24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x15af28: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x15af28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x15af2c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x15af2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x15af30: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x15af30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af34: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x15af34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x15af38: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x15af38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af3c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x15af40: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x15af40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15af44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15af48: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x15af48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15af4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15af50: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x15af50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15af54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15af58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15af5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15af60: 0x8fb300b0  lw          $s3, 0xB0($sp)
    ctx->pc = 0x15af60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x15af64: 0x8fb200b8  lw          $s2, 0xB8($sp)
    ctx->pc = 0x15af64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x15af68: 0x8fb100c0  lw          $s1, 0xC0($sp)
    ctx->pc = 0x15af68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x15af6c: 0xafa500ac  sw          $a1, 0xAC($sp)
    ctx->pc = 0x15af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
    // 0x15af70: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AF70u;
    {
        const bool branch_taken_0x15af70 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF70u;
        // 0x15af74: 0xafa600a8  sw          $a2, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af70) {
            ctx->pc = 0x15AF80u;
            goto label_15af80;
        }
    }
    ctx->pc = 0x15AF78u;
    // 0x15af78: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x15AF78u;
    {
        const bool branch_taken_0x15af78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF78u;
        // 0x15af7c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af78) {
            ctx->pc = 0x15B4B8u;
            goto label_15b4b8;
        }
    }
    ctx->pc = 0x15AF80u;
label_15af80:
    // 0x15af80: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AF80u;
    {
        const bool branch_taken_0x15af80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x15af80) {
            ctx->pc = 0x15AF90u;
            goto label_15af90;
        }
    }
    ctx->pc = 0x15AF88u;
    // 0x15af88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15AF88u;
    {
        const bool branch_taken_0x15af88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF88u;
        // 0x15af8c: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af88) {
            ctx->pc = 0x15AF94u;
            goto label_15af94;
        }
    }
    ctx->pc = 0x15AF90u;
label_15af90:
    // 0x15af90: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x15af90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15af94:
    // 0x15af94: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AF94u;
    {
        const bool branch_taken_0x15af94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x15af94) {
            ctx->pc = 0x15AFA4u;
            goto label_15afa4;
        }
    }
    ctx->pc = 0x15AF9Cu;
    // 0x15af9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15AF9Cu;
    {
        const bool branch_taken_0x15af9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF9Cu;
        // 0x15afa0: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af9c) {
            ctx->pc = 0x15AFA8u;
            goto label_15afa8;
        }
    }
    ctx->pc = 0x15AFA4u;
label_15afa4:
    // 0x15afa4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15afa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15afa8:
    // 0x15afa8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x15afa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15afacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afb0: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x15afb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x15afb4: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x15AFB4u;
    SET_GPR_U32(ctx, 31, 0x15AFBCu);
    ctx->pc = 0x15AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AFB4u;
    // 0x15afb8: 0xafb500a4  sw          $s5, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x15AFB4u, 0x15AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AFBCu;
label_15afbc:
    // 0x15afbc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x15afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15afc0: 0x26a30050  addiu       $v1, $s5, 0x50
    ctx->pc = 0x15afc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x15afc4: 0xa6a20050  sh          $v0, 0x50($s5)
    ctx->pc = 0x15afc4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x15afc8: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x15afc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x15afcc: 0xa2a00052  sb          $zero, 0x52($s5)
    ctx->pc = 0x15afccu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x15afd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15AFD0u;
    {
        const bool branch_taken_0x15afd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AFD0u;
        // 0x15afd4: 0xa2a20053  sb          $v0, 0x53($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 83), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15afd0) {
            ctx->pc = 0x15AFE0u;
            goto label_15afe0;
        }
    }
    ctx->pc = 0x15AFD8u;
label_15afd8:
    // 0x15afd8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x15afd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15afdc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15afdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15afe0:
    // 0x15afe0: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x15afe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x15afe4: 0x0  nop
    ctx->pc = 0x15afe4u;
    // NOP
    // 0x15afe8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x15AFE8u;
    {
        const bool branch_taken_0x15afe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15afe8) {
            ctx->pc = 0x15AFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15afd8;
        }
    }
    ctx->pc = 0x15AFF0u;
    // 0x15aff0: 0xa2140000  sb          $s4, 0x0($s0)
    ctx->pc = 0x15aff0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x15aff4: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x15aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x15aff8: 0xa2120001  sb          $s2, 0x1($s0)
    ctx->pc = 0x15aff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x15affc: 0x24470004  addiu       $a3, $v0, 0x4
    ctx->pc = 0x15affcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15b000: 0xa2130002  sb          $s3, 0x2($s0)
    ctx->pc = 0x15b000u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x15b004: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x15b004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x15b008: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x15b008u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b00c: 0x24020068  addiu       $v0, $zero, 0x68
    ctx->pc = 0x15b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x15b010: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15b010u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15b014: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x15b014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x15b018: 0xa2140006  sb          $s4, 0x6($s0)
    ctx->pc = 0x15b018u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 20));
    // 0x15b01c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15b01cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b020: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x15B020u;
    {
        const bool branch_taken_0x15b020 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B020u;
        // 0x15b024: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b020) {
            ctx->pc = 0x15B16Cu;
            goto label_15b16c;
        }
    }
    ctx->pc = 0x15B028u;
    // 0x15b028: 0x2a810009  slti        $at, $s4, 0x9
    ctx->pc = 0x15b028u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15b02c: 0x1420003f  bnez        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x15B02Cu;
    {
        const bool branch_taken_0x15b02c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B02Cu;
        // 0x15b030: 0x2684fff8  addiu       $a0, $s4, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b02c) {
            ctx->pc = 0x15B12Cu;
            goto label_15b12c;
        }
    }
    ctx->pc = 0x15B034u;
    // 0x15b034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b038:
    // 0x15b038: 0x2c53021  addu        $a2, $s6, $a1
    ctx->pc = 0x15b038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x15b03c: 0x24f5000c  addiu       $s5, $a3, 0xC
    ctx->pc = 0x15b03cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x15b040: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x15b040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b044: 0x26a2000c  addiu       $v0, $s5, 0xC
    ctx->pc = 0x15b044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x15b048: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x15b048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x15b04c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x15b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15b050: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x15b050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x15b054: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x15b054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x15b058: 0x2448000c  addiu       $t0, $v0, 0xC
    ctx->pc = 0x15b058u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x15b05c: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x15b05cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x15b060: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x15b060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x15b064: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x15b064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x15b068: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x15b068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x15b06c: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x15b06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b070: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x15b070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x15b074: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x15b074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b078: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x15b078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x15b07c: 0xc4c00010  lwc1        $f0, 0x10($a2)
    ctx->pc = 0x15b07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b080: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x15b080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x15b084: 0xc4c00014  lwc1        $f0, 0x14($a2)
    ctx->pc = 0x15b084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b088: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x15b088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
    // 0x15b08c: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x15b08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b090: 0xe4e00014  swc1        $f0, 0x14($a3)
    ctx->pc = 0x15b090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
    // 0x15b094: 0xc4c00020  lwc1        $f0, 0x20($a2)
    ctx->pc = 0x15b094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b098: 0xe4e00018  swc1        $f0, 0x18($a3)
    ctx->pc = 0x15b098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
    // 0x15b09c: 0xc4c00024  lwc1        $f0, 0x24($a2)
    ctx->pc = 0x15b09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0a0: 0xe4e0001c  swc1        $f0, 0x1C($a3)
    ctx->pc = 0x15b0a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
    // 0x15b0a4: 0xc4c00028  lwc1        $f0, 0x28($a2)
    ctx->pc = 0x15b0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0a8: 0xe4e00020  swc1        $f0, 0x20($a3)
    ctx->pc = 0x15b0a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x15b0ac: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x15b0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0b0: 0xe4e00024  swc1        $f0, 0x24($a3)
    ctx->pc = 0x15b0b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x15b0b4: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x15b0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0b8: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x15b0b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x15b0bc: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x15b0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0c0: 0xe4e0002c  swc1        $f0, 0x2C($a3)
    ctx->pc = 0x15b0c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
    // 0x15b0c4: 0xc4c00040  lwc1        $f0, 0x40($a2)
    ctx->pc = 0x15b0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0c8: 0xe4e00030  swc1        $f0, 0x30($a3)
    ctx->pc = 0x15b0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 48), bits); }
    // 0x15b0cc: 0xc4c00044  lwc1        $f0, 0x44($a2)
    ctx->pc = 0x15b0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0d0: 0xe4e00034  swc1        $f0, 0x34($a3)
    ctx->pc = 0x15b0d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 52), bits); }
    // 0x15b0d4: 0xc4c00048  lwc1        $f0, 0x48($a2)
    ctx->pc = 0x15b0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0d8: 0xe4e00038  swc1        $f0, 0x38($a3)
    ctx->pc = 0x15b0d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 56), bits); }
    // 0x15b0dc: 0xc4c00050  lwc1        $f0, 0x50($a2)
    ctx->pc = 0x15b0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0e0: 0xe4e0003c  swc1        $f0, 0x3C($a3)
    ctx->pc = 0x15b0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 60), bits); }
    // 0x15b0e4: 0xc4c00054  lwc1        $f0, 0x54($a2)
    ctx->pc = 0x15b0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0e8: 0xe4e00040  swc1        $f0, 0x40($a3)
    ctx->pc = 0x15b0e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 64), bits); }
    // 0x15b0ec: 0xc4c00058  lwc1        $f0, 0x58($a2)
    ctx->pc = 0x15b0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0f0: 0xe4e00044  swc1        $f0, 0x44($a3)
    ctx->pc = 0x15b0f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 68), bits); }
    // 0x15b0f4: 0xc4c00060  lwc1        $f0, 0x60($a2)
    ctx->pc = 0x15b0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b0f8: 0xe4e00048  swc1        $f0, 0x48($a3)
    ctx->pc = 0x15b0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
    // 0x15b0fc: 0xc4c00064  lwc1        $f0, 0x64($a2)
    ctx->pc = 0x15b0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b100: 0xe4e0004c  swc1        $f0, 0x4C($a3)
    ctx->pc = 0x15b100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x15b104: 0xc4c00068  lwc1        $f0, 0x68($a2)
    ctx->pc = 0x15b104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b108: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x15b108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x15b10c: 0xc4c00070  lwc1        $f0, 0x70($a2)
    ctx->pc = 0x15b10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b110: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x15b110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
    // 0x15b114: 0xc4c00074  lwc1        $f0, 0x74($a2)
    ctx->pc = 0x15b114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b118: 0xe4e00058  swc1        $f0, 0x58($a3)
    ctx->pc = 0x15b118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
    // 0x15b11c: 0xc4c00078  lwc1        $f0, 0x78($a2)
    ctx->pc = 0x15b11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b120: 0xe4e0005c  swc1        $f0, 0x5C($a3)
    ctx->pc = 0x15b120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 92), bits); }
    // 0x15b124: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x15B124u;
    {
        const bool branch_taken_0x15b124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B124u;
        // 0x15b128: 0x2507000c  addiu       $a3, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b124) {
            ctx->pc = 0x15B038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b038;
        }
    }
    ctx->pc = 0x15B12Cu;
label_15b12c:
    // 0x15b12c: 0x0  nop
    ctx->pc = 0x15b12cu;
    // NOP
    // 0x15b130: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x15b130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x15b134: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x15B134u;
    {
        const bool branch_taken_0x15b134 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B134u;
        // 0x15b138: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b134) {
            ctx->pc = 0x15B16Cu;
            goto label_15b16c;
        }
    }
    ctx->pc = 0x15B13Cu;
label_15b13c:
    // 0x15b13c: 0x2c42821  addu        $a1, $s6, $a0
    ctx->pc = 0x15b13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x15b140: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15b140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15b144: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x15b144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b148: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x15b148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x15b14c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x15b14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x15b150: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x15b150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x15b154: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x15b154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b158: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x15b158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x15b15c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x15b15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b160: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x15b160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x15b164: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x15B164u;
    {
        const bool branch_taken_0x15b164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B164u;
        // 0x15b168: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b164) {
            ctx->pc = 0x15B13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b13c;
        }
    }
    ctx->pc = 0x15B16Cu;
label_15b16c:
    // 0x15b16c: 0x0  nop
    ctx->pc = 0x15b16cu;
    // NOP
    // 0x15b170: 0x34028002  ori         $v0, $zero, 0x8002
    ctx->pc = 0x15b170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
    // 0x15b174: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x15b174u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15b178: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x15b178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15b17c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x15b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x15b180: 0xa0f20002  sb          $s2, 0x2($a3)
    ctx->pc = 0x15b180u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x15b184: 0x24e90004  addiu       $t1, $a3, 0x4
    ctx->pc = 0x15b184u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15b188: 0xa0e20003  sb          $v0, 0x3($a3)
    ctx->pc = 0x15b188u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x15b18c: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x15B18Cu;
    {
        const bool branch_taken_0x15b18c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B18Cu;
        // 0x15b190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b18c) {
            ctx->pc = 0x15B28Cu;
            goto label_15b28c;
        }
    }
    ctx->pc = 0x15B194u;
    // 0x15b194: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x15b194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15b198: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x15B198u;
    {
        const bool branch_taken_0x15b198 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B198u;
        // 0x15b19c: 0x2643fff8  addiu       $v1, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b198) {
            ctx->pc = 0x15B258u;
            goto label_15b258;
        }
    }
    ctx->pc = 0x15B1A0u;
    // 0x15b1a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15b1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b1a4:
    // 0x15b1a4: 0x2e42821  addu        $a1, $s7, $a0
    ctx->pc = 0x15b1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x15b1a8: 0x25220008  addiu       $v0, $t1, 0x8
    ctx->pc = 0x15b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x15b1ac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x15b1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1b0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x15b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x15b1b4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x15b1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x15b1b8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x15b1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x15b1bc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x15b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x15b1c0: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x15b1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x15b1c4: 0x24470008  addiu       $a3, $v0, 0x8
    ctx->pc = 0x15b1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x15b1c8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x15b1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x15b1cc: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x15b1ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15b1d0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x15b1d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x15b1d4: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x15b1d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x15b1d8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x15b1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1dc: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x15b1dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x15b1e0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x15b1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1e4: 0xe5200008  swc1        $f0, 0x8($t1)
    ctx->pc = 0x15b1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x15b1e8: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x15b1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1ec: 0xe520000c  swc1        $f0, 0xC($t1)
    ctx->pc = 0x15b1ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 12), bits); }
    // 0x15b1f0: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x15b1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1f4: 0xe5200010  swc1        $f0, 0x10($t1)
    ctx->pc = 0x15b1f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 16), bits); }
    // 0x15b1f8: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x15b1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b1fc: 0xe5200014  swc1        $f0, 0x14($t1)
    ctx->pc = 0x15b1fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 20), bits); }
    // 0x15b200: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x15b200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b204: 0xe5200018  swc1        $f0, 0x18($t1)
    ctx->pc = 0x15b204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 24), bits); }
    // 0x15b208: 0xc4a0001c  lwc1        $f0, 0x1C($a1)
    ctx->pc = 0x15b208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b20c: 0xe520001c  swc1        $f0, 0x1C($t1)
    ctx->pc = 0x15b20cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 28), bits); }
    // 0x15b210: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x15b210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b214: 0xe5200020  swc1        $f0, 0x20($t1)
    ctx->pc = 0x15b214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 32), bits); }
    // 0x15b218: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x15b218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b21c: 0xe5200024  swc1        $f0, 0x24($t1)
    ctx->pc = 0x15b21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 36), bits); }
    // 0x15b220: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x15b220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b224: 0xe5200028  swc1        $f0, 0x28($t1)
    ctx->pc = 0x15b224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 40), bits); }
    // 0x15b228: 0xc4a0002c  lwc1        $f0, 0x2C($a1)
    ctx->pc = 0x15b228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b22c: 0xe520002c  swc1        $f0, 0x2C($t1)
    ctx->pc = 0x15b22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 44), bits); }
    // 0x15b230: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x15b230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b234: 0xe5200030  swc1        $f0, 0x30($t1)
    ctx->pc = 0x15b234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 48), bits); }
    // 0x15b238: 0xc4a00034  lwc1        $f0, 0x34($a1)
    ctx->pc = 0x15b238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b23c: 0xe5200034  swc1        $f0, 0x34($t1)
    ctx->pc = 0x15b23cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 52), bits); }
    // 0x15b240: 0xc4a00038  lwc1        $f0, 0x38($a1)
    ctx->pc = 0x15b240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b244: 0xe5200038  swc1        $f0, 0x38($t1)
    ctx->pc = 0x15b244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 56), bits); }
    // 0x15b248: 0xc4a0003c  lwc1        $f0, 0x3C($a1)
    ctx->pc = 0x15b248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b24c: 0xe520003c  swc1        $f0, 0x3C($t1)
    ctx->pc = 0x15b24cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 60), bits); }
    // 0x15b250: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x15B250u;
    {
        const bool branch_taken_0x15b250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B250u;
        // 0x15b254: 0x24e90008  addiu       $t1, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b250) {
            ctx->pc = 0x15B1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b1a4;
        }
    }
    ctx->pc = 0x15B258u;
label_15b258:
    // 0x15b258: 0xd2082a  slt         $at, $a2, $s2
    ctx->pc = 0x15b258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15b25c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x15B25Cu;
    {
        const bool branch_taken_0x15b25c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B25Cu;
        // 0x15b260: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b25c) {
            ctx->pc = 0x15B28Cu;
            goto label_15b28c;
        }
    }
    ctx->pc = 0x15B264u;
label_15b264:
    // 0x15b264: 0x2e32021  addu        $a0, $s7, $v1
    ctx->pc = 0x15b264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x15b268: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x15b268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x15b26c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x15b26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b270: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x15b270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15b274: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x15b274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x15b278: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x15b278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x15b27c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x15b27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15b280: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x15b280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x15b284: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15B284u;
    {
        const bool branch_taken_0x15b284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B284u;
        // 0x15b288: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b284) {
            ctx->pc = 0x15B264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b264;
        }
    }
    ctx->pc = 0x15B28Cu;
label_15b28c:
    // 0x15b28c: 0x0  nop
    ctx->pc = 0x15b28cu;
    // NOP
    // 0x15b290: 0x3402c003  ori         $v0, $zero, 0xC003
    ctx->pc = 0x15b290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49155);
    // 0x15b294: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x15b294u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15b298: 0x25280004  addiu       $t0, $t1, 0x4
    ctx->pc = 0x15b298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x15b29c: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x15b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x15b2a0: 0xa1330002  sb          $s3, 0x2($t1)
    ctx->pc = 0x15b2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x15b2a4: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x15b2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x15b2a8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x15b2a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15b2ac: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x15B2ACu;
    {
        const bool branch_taken_0x15b2ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2ACu;
        // 0x15b2b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b2ac) {
            ctx->pc = 0x15B2F0u;
            goto label_15b2f0;
        }
    }
    ctx->pc = 0x15B2B4u;
    // 0x15b2b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15b2b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b2b8:
    // 0x15b2b8: 0x3c71821  addu        $v1, $fp, $a3
    ctx->pc = 0x15b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x15b2bc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x15b2bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x15b2c0: 0x90660003  lbu         $a2, 0x3($v1)
    ctx->pc = 0x15b2c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x15b2c4: 0x133102a  slt         $v0, $t1, $s3
    ctx->pc = 0x15b2c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x15b2c8: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x15b2c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15b2cc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15b2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15b2d0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x15b2d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x15b2d4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15b2d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15b2d8: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x15b2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x15b2dc: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x15b2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x15b2e0: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x15b2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x15b2e4: 0xa1060003  sb          $a2, 0x3($t0)
    ctx->pc = 0x15b2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x15b2e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x15B2E8u;
    {
        const bool branch_taken_0x15b2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2E8u;
        // 0x15b2ec: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b2e8) {
            ctx->pc = 0x15B2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b2b8;
        }
    }
    ctx->pc = 0x15B2F0u;
label_15b2f0:
    // 0x15b2f0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x15b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x15b2f4: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x15b2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15b2f8: 0x25140004  addiu       $s4, $t0, 0x4
    ctx->pc = 0x15b2f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x15b2fc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x15b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15b300: 0xa1000002  sb          $zero, 0x2($t0)
    ctx->pc = 0x15b300u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b304: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15B304u;
    {
        const bool branch_taken_0x15b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B304u;
        // 0x15b308: 0xa1020003  sb          $v0, 0x3($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b304) {
            ctx->pc = 0x15B314u;
            goto label_15b314;
        }
    }
    ctx->pc = 0x15B30Cu;
label_15b30c:
    // 0x15b30c: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x15b30cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b310: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x15b310u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_15b314:
    // 0x15b314: 0x0  nop
    ctx->pc = 0x15b314u;
    // NOP
    // 0x15b318: 0x3282000f  andi        $v0, $s4, 0xF
    ctx->pc = 0x15b318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)15);
    // 0x15b31c: 0x0  nop
    ctx->pc = 0x15b31cu;
    // NOP
    // 0x15b320: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15B320u;
    {
        const bool branch_taken_0x15b320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b320) {
            ctx->pc = 0x15B30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b30c;
        }
    }
    ctx->pc = 0x15B328u;
    // 0x15b328: 0x2901023  subu        $v0, $s4, $s0
    ctx->pc = 0x15b328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x15b32c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15b32cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b330: 0x2b102  srl         $s6, $v0, 4
    ctx->pc = 0x15b330u;
    SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_15b334:
    // 0x15b334: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x15b334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x15b338: 0x529821  addu        $s3, $v0, $s2
    ctx->pc = 0x15b338u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x15b33c: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x15B33Cu;
    SET_GPR_U32(ctx, 31, 0x15B344u);
    ctx->pc = 0x15B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B33Cu;
    // 0x15b340: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x15B33Cu, 0x15B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B344u;
label_15b344:
    // 0x15b344: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x15B344u;
    SET_GPR_U32(ctx, 31, 0x15B34Cu);
    ctx->pc = 0x15B348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B344u;
    // 0x15b348: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x15B344u, 0x15B34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B34Cu;
label_15b34c:
    // 0x15b34c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b350: 0x2421804  sllv        $v1, $v0, $s2
    ctx->pc = 0x15b350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x15b354: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x15b354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x15b358: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15b358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15b35c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x15B35Cu;
    {
        const bool branch_taken_0x15b35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B35Cu;
        // 0x15b360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b35c) {
            ctx->pc = 0x15B4A4u;
            goto label_15b4a4;
        }
    }
    ctx->pc = 0x15B364u;
    // 0x15b364: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x15B364u;
    SET_GPR_U32(ctx, 31, 0x15B36Cu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x15B364u, 0x15B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B36Cu;
label_15b36c:
    // 0x15b36c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x15b36cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b370: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15b370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15b374: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x15B374u;
    {
        const bool branch_taken_0x15b374 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x15b374) {
            ctx->pc = 0x15B3C4u;
            goto label_15b3c4;
        }
    }
    ctx->pc = 0x15B37Cu;
    // 0x15b37c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15b37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b380: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x15B380u;
    {
        const bool branch_taken_0x15b380 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x15b380) {
            ctx->pc = 0x15B3ACu;
            goto label_15b3ac;
        }
    }
    ctx->pc = 0x15B388u;
    // 0x15b388: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B388u;
    {
        const bool branch_taken_0x15b388 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b388) {
            ctx->pc = 0x15B398u;
            goto label_15b398;
        }
    }
    ctx->pc = 0x15B390u;
    // 0x15b390: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x15B390u;
    {
        const bool branch_taken_0x15b390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b390) {
            ctx->pc = 0x15B3D8u;
            goto label_15b3d8;
        }
    }
    ctx->pc = 0x15B398u;
label_15b398:
    // 0x15b398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15b398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b39c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15B39Cu;
    SET_GPR_U32(ctx, 31, 0x15B3A4u);
    ctx->pc = 0x15B3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B39Cu;
    // 0x15b3a0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15B39Cu, 0x15B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3A4u;
label_15b3a4:
    // 0x15b3a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15B3A4u;
    {
        const bool branch_taken_0x15b3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3A4u;
        // 0x15b3a8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b3a4) {
            ctx->pc = 0x15B3D8u;
            goto label_15b3d8;
        }
    }
    ctx->pc = 0x15B3ACu;
label_15b3ac:
    // 0x15b3ac: 0x0  nop
    ctx->pc = 0x15b3acu;
    // NOP
    // 0x15b3b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15b3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b3b4: 0xc047600  jal         func_11D800
    ctx->pc = 0x15B3B4u;
    SET_GPR_U32(ctx, 31, 0x15B3BCu);
    ctx->pc = 0x15B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B3B4u;
    // 0x15b3b8: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15B3B4u, 0x15B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3BCu;
label_15b3bc:
    // 0x15b3bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15B3BCu;
    {
        const bool branch_taken_0x15b3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3BCu;
        // 0x15b3c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b3bc) {
            ctx->pc = 0x15B3D8u;
            goto label_15b3d8;
        }
    }
    ctx->pc = 0x15B3C4u;
label_15b3c4:
    // 0x15b3c4: 0x0  nop
    ctx->pc = 0x15b3c4u;
    // NOP
    // 0x15b3c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15b3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b3cc: 0xc047600  jal         func_11D800
    ctx->pc = 0x15B3CCu;
    SET_GPR_U32(ctx, 31, 0x15B3D4u);
    ctx->pc = 0x15B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B3CCu;
    // 0x15b3d0: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15B3CCu, 0x15B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3D4u;
label_15b3d4:
    // 0x15b3d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x15b3d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15b3d8:
    // 0x15b3d8: 0xc047698  jal         func_11DA60
    ctx->pc = 0x15B3D8u;
    SET_GPR_U32(ctx, 31, 0x15B3E0u);
    ctx->pc = 0x15B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B3D8u;
    // 0x15b3dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x15B3D8u, 0x15B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B3E0u;
label_15b3e0:
    // 0x15b3e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15b3e4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15b3e8: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x15b3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15b3ec: 0x240a0030  addiu       $t2, $zero, 0x30
    ctx->pc = 0x15b3ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x15b3f0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x15b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x15b3f4: 0xa2aa0003  sb          $t2, 0x3($s5)
    ctx->pc = 0x15b3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x15b3f8: 0x2463d440  addiu       $v1, $v1, -0x2BC0
    ctx->pc = 0x15b3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956096));
    // 0x15b3fc: 0xa2a00002  sb          $zero, 0x2($s5)
    ctx->pc = 0x15b3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b400: 0xaea30004  sw          $v1, 0x4($s5)
    ctx->pc = 0x15b400u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
    // 0x15b404: 0x344b0101  ori         $t3, $v0, 0x101
    ctx->pc = 0x15b404u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x15b408: 0x34490103  ori         $t1, $v0, 0x103
    ctx->pc = 0x15b408u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)259);
    // 0x15b40c: 0xaeab0008  sw          $t3, 0x8($s5)
    ctx->pc = 0x15b40cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 11));
    // 0x15b410: 0x3c026c03  lui         $v0, 0x6C03
    ctx->pc = 0x15b410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27651 << 16));
    // 0x15b414: 0x26a30010  addiu       $v1, $s5, 0x10
    ctx->pc = 0x15b414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x15b418: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x15b41c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x15b41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b420: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x15b420u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    // 0x15b424: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x15b424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x15b428: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x15b428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x15b42c: 0x24470010  addiu       $a3, $v0, 0x10
    ctx->pc = 0x15b42cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x15b430: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15b430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15b434: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x15b434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15b438: 0x24f40010  addiu       $s4, $a3, 0x10
    ctx->pc = 0x15b438u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x15b43c: 0xa6a20010  sh          $v0, 0x10($s5)
    ctx->pc = 0x15b43cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x15b440: 0x3c026c05  lui         $v0, 0x6C05
    ctx->pc = 0x15b440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27653 << 16));
    // 0x15b444: 0xa2aa0013  sb          $t2, 0x13($s5)
    ctx->pc = 0x15b444u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x15b448: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x15b448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x15b44c: 0xa2a00012  sb          $zero, 0x12($s5)
    ctx->pc = 0x15b44cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b450: 0x3c026e01  lui         $v0, 0x6E01
    ctx->pc = 0x15b450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28161 << 16));
    // 0x15b454: 0x34488000  ori         $t0, $v0, 0x8000
    ctx->pc = 0x15b454u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x15b458: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x15b458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x15b45c: 0xaea20014  sw          $v0, 0x14($s5)
    ctx->pc = 0x15b45cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
    // 0x15b460: 0xaeab0018  sw          $t3, 0x18($s5)
    ctx->pc = 0x15b460u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 11));
    // 0x15b464: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x15b464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x15b468: 0xaea5001c  sw          $a1, 0x1C($s5)
    ctx->pc = 0x15b468u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 5));
    // 0x15b46c: 0xa6b60020  sh          $s6, 0x20($s5)
    ctx->pc = 0x15b46cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 32), (uint16_t)GPR_U32(ctx, 22));
    // 0x15b470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b474: 0xa2aa0023  sb          $t2, 0x23($s5)
    ctx->pc = 0x15b474u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 35), (uint8_t)GPR_U32(ctx, 10));
    // 0x15b478: 0xa2a00022  sb          $zero, 0x22($s5)
    ctx->pc = 0x15b478u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b47c: 0xaeb00024  sw          $s0, 0x24($s5)
    ctx->pc = 0x15b47cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 16));
    // 0x15b480: 0xaea90028  sw          $t1, 0x28($s5)
    ctx->pc = 0x15b480u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 9));
    // 0x15b484: 0xaea8002c  sw          $t0, 0x2C($s5)
    ctx->pc = 0x15b484u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 44), GPR_U32(ctx, 8));
    // 0x15b488: 0xa6a00030  sh          $zero, 0x30($s5)
    ctx->pc = 0x15b488u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x15b48c: 0xa2a30033  sb          $v1, 0x33($s5)
    ctx->pc = 0x15b48cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x15b490: 0xa2a00032  sb          $zero, 0x32($s5)
    ctx->pc = 0x15b490u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b494: 0xaea00034  sw          $zero, 0x34($s5)
    ctx->pc = 0x15b494u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 52), GPR_U32(ctx, 0));
    // 0x15b498: 0xaea20038  sw          $v0, 0x38($s5)
    ctx->pc = 0x15b498u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 56), GPR_U32(ctx, 2));
    // 0x15b49c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x15B49Cu;
    SET_GPR_U32(ctx, 31, 0x15B4A4u);
    ctx->pc = 0x15B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B49Cu;
    // 0x15b4a0: 0xaea0003c  sw          $zero, 0x3C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x15B49Cu, 0x15B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4A4u;
label_15b4a4:
    // 0x15b4a4: 0x0  nop
    ctx->pc = 0x15b4a4u;
    // NOP
    // 0x15b4a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x15b4a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x15b4ac: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x15b4acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x15b4b0: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x15B4B0u;
    {
        const bool branch_taken_0x15b4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4B0u;
        // 0x15b4b4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b4b0) {
            ctx->pc = 0x15B334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b334;
        }
    }
    ctx->pc = 0x15B4B8u;
label_15b4b8:
    // 0x15b4b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x15b4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15b4bc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x15b4bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15b4c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x15b4c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15b4c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x15b4c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15b4c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x15b4c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15b4cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15b4ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15b4d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15b4d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b4d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15b4d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b4d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15b4d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b4dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15b4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x15B4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4E0u;
        // 0x15b4e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B4E8u;
    // 0x15b4e8: 0x0  nop
    ctx->pc = 0x15b4e8u;
    // NOP
    // 0x15b4ec: 0x0  nop
    ctx->pc = 0x15b4ecu;
    // NOP
    ctx->pc = 0x15b4f0u;
}
