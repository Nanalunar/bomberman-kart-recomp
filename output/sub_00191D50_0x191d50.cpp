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

// Function: sub_00191D50
// Address: 0x191d50 - 0x1920a0
void sub_00191D50_0x191d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191D50_0x191d50");
#endif

    switch (ctx->pc) {
        case 0x191d84u: goto label_191d84;
        case 0x191d8cu: goto label_191d8c;
        case 0x191d98u: goto label_191d98;
        case 0x191da8u: goto label_191da8;
        case 0x191db0u: goto label_191db0;
        case 0x191db8u: goto label_191db8;
        case 0x191dd8u: goto label_191dd8;
        case 0x191decu: goto label_191dec;
        case 0x191dfcu: goto label_191dfc;
        case 0x191e14u: goto label_191e14;
        case 0x191e1cu: goto label_191e1c;
        case 0x191e34u: goto label_191e34;
        case 0x191e3cu: goto label_191e3c;
        case 0x191e50u: goto label_191e50;
        case 0x191e5cu: goto label_191e5c;
        case 0x191e68u: goto label_191e68;
        case 0x191e78u: goto label_191e78;
        case 0x191e88u: goto label_191e88;
        case 0x191e98u: goto label_191e98;
        case 0x191eb4u: goto label_191eb4;
        case 0x191eecu: goto label_191eec;
        case 0x191ef4u: goto label_191ef4;
        case 0x191f04u: goto label_191f04;
        case 0x191f14u: goto label_191f14;
        case 0x191f24u: goto label_191f24;
        case 0x191f34u: goto label_191f34;
        case 0x191f40u: goto label_191f40;
        case 0x191f54u: goto label_191f54;
        case 0x191f64u: goto label_191f64;
        case 0x191f98u: goto label_191f98;
        case 0x191fd8u: goto label_191fd8;
        case 0x192034u: goto label_192034;
        case 0x19206cu: goto label_19206c;
        default: break;
    }

    ctx->pc = 0x191d50u;

    // 0x191d50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x191d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x191d54: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x191d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x191d58: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x191d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x191d5c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x191d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x191d60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x191d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x191d64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x191d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x191d68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x191d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x191d6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x191d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x191d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x191d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x191d74: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x191d74u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x191d78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x191d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191d7c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x191D7Cu;
    SET_GPR_U32(ctx, 31, 0x191D84u);
    ctx->pc = 0x191D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D7Cu;
    // 0x191d80: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x191D7Cu, 0x191D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D84u;
label_191d84:
    // 0x191d84: 0xc051a98  jal         func_146A60
    ctx->pc = 0x191D84u;
    SET_GPR_U32(ctx, 31, 0x191D8Cu);
    ctx->pc = 0x191D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D84u;
    // 0x191d88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x191D84u, 0x191D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D8Cu;
label_191d8c:
    // 0x191d8c: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x191d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x191d90: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x191D90u;
    SET_GPR_U32(ctx, 31, 0x191D98u);
    ctx->pc = 0x191D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D90u;
    // 0x191d94: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x191D90u, 0x191D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D98u;
label_191d98:
    // 0x191d98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191D98u;
    {
        const bool branch_taken_0x191d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191d98) {
            ctx->pc = 0x191DB0u;
            goto label_191db0;
        }
    }
    ctx->pc = 0x191DA0u;
    // 0x191da0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x191DA0u;
    SET_GPR_U32(ctx, 31, 0x191DA8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x191DA0u, 0x191DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DA8u;
label_191da8:
    // 0x191da8: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x191DA8u;
    {
        const bool branch_taken_0x191da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DA8u;
        // 0x191dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191da8) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191DB0u;
label_191db0:
    // 0x191db0: 0xc04e25c  jal         func_138970
    ctx->pc = 0x191DB0u;
    SET_GPR_U32(ctx, 31, 0x191DB8u);
    ctx->pc = 0x191DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DB0u;
    // 0x191db4: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x191DB0u, 0x191DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DB8u;
label_191db8:
    // 0x191db8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x191DB8u;
    {
        const bool branch_taken_0x191db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191db8) {
            ctx->pc = 0x191DD8u;
            goto label_191dd8;
        }
    }
    ctx->pc = 0x191DC0u;
    // 0x191dc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x191dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x191dc4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x191dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x191dc8: 0xa20200a4  sb          $v0, 0xA4($s0)
    ctx->pc = 0x191dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x191dcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191dccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191dd0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x191DD0u;
    {
        const bool branch_taken_0x191dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DD0u;
        // 0x191dd4: 0xa60300a6  sh          $v1, 0xA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191dd0) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191DD8u;
label_191dd8:
    // 0x191dd8: 0x920200a4  lbu         $v0, 0xA4($s0)
    ctx->pc = 0x191dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x191ddc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x191DDCu;
    {
        const bool branch_taken_0x191ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191ddc) {
            ctx->pc = 0x191E14u;
            goto label_191e14;
        }
    }
    ctx->pc = 0x191DE4u;
    // 0x191de4: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x191DE4u;
    SET_GPR_U32(ctx, 31, 0x191DECu);
    ctx->pc = 0x191DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DE4u;
    // 0x191de8: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x191DE4u, 0x191DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DECu;
label_191dec:
    // 0x191dec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x191DECu;
    {
        const bool branch_taken_0x191dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DECu;
        // 0x191df0: 0x24030078  addiu       $v1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191dec) {
            ctx->pc = 0x191E08u;
            goto label_191e08;
        }
    }
    ctx->pc = 0x191DF4u;
    // 0x191df4: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x191DF4u;
    SET_GPR_U32(ctx, 31, 0x191DFCu);
    ctx->pc = 0x191DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DF4u;
    // 0x191df8: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x191DF4u, 0x191DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DFCu;
label_191dfc:
    // 0x191dfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191DFCu;
    {
        const bool branch_taken_0x191dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191dfc) {
            ctx->pc = 0x191E14u;
            goto label_191e14;
        }
    }
    ctx->pc = 0x191E04u;
    // 0x191e04: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x191e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_191e08:
    // 0x191e08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e0c: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x191E0Cu;
    {
        const bool branch_taken_0x191e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E0Cu;
        // 0x191e10: 0xa60300a6  sh          $v1, 0xA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e0c) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191E14u;
label_191e14:
    // 0x191e14: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x191E14u;
    SET_GPR_U32(ctx, 31, 0x191E1Cu);
    ctx->pc = 0x191E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E14u;
    // 0x191e18: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x191E14u, 0x191E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E1Cu;
label_191e1c:
    // 0x191e1c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x191e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x191e20: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x191E20u;
    {
        const bool branch_taken_0x191e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x191E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E20u;
        // 0x191e24: 0x24030078  addiu       $v1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e20) {
            ctx->pc = 0x191E34u;
            goto label_191e34;
        }
    }
    ctx->pc = 0x191E28u;
    // 0x191e28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191e28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e2c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x191E2Cu;
    {
        const bool branch_taken_0x191e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E2Cu;
        // 0x191e30: 0xa60300a6  sh          $v1, 0xA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e2c) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191E34u;
label_191e34:
    // 0x191e34: 0xc04e2a4  jal         func_138A90
    ctx->pc = 0x191E34u;
    SET_GPR_U32(ctx, 31, 0x191E3Cu);
    ctx->pc = 0x191E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E34u;
    // 0x191e38: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138A90u, 0x191E34u, 0x191E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E3Cu;
label_191e3c:
    // 0x191e3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x191E3Cu;
    {
        const bool branch_taken_0x191e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E3Cu;
        // 0x191e40: 0x24030078  addiu       $v1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e3c) {
            ctx->pc = 0x191E50u;
            goto label_191e50;
        }
    }
    ctx->pc = 0x191E44u;
    // 0x191e44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191e44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e48: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x191E48u;
    {
        const bool branch_taken_0x191e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E48u;
        // 0x191e4c: 0xa60300a6  sh          $v1, 0xA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e48) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191E50u;
label_191e50:
    // 0x191e50: 0xa20000a4  sb          $zero, 0xA4($s0)
    ctx->pc = 0x191e50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 0));
    // 0x191e54: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x191E54u;
    SET_GPR_U32(ctx, 31, 0x191E5Cu);
    ctx->pc = 0x191E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E54u;
    // 0x191e58: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x191E54u, 0x191E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E5Cu;
label_191e5c:
    // 0x191e5c: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x191e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x191e60: 0xc04df88  jal         func_137E20
    ctx->pc = 0x191E60u;
    SET_GPR_U32(ctx, 31, 0x191E68u);
    ctx->pc = 0x191E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E60u;
    // 0x191e64: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x191E60u, 0x191E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E68u;
label_191e68:
    // 0x191e68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x191e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x191e6c: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x191e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
    // 0x191e70: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x191E70u;
    SET_GPR_U32(ctx, 31, 0x191E78u);
    ctx->pc = 0x191E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E70u;
    // 0x191e74: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x191E70u, 0x191E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E78u;
label_191e78:
    // 0x191e78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x191e78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e7c: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x191e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x191e80: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x191E80u;
    SET_GPR_U32(ctx, 31, 0x191E88u);
    ctx->pc = 0x191E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E80u;
    // 0x191e84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x191E80u, 0x191E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E88u;
label_191e88:
    // 0x191e88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e8c: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x191e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x191e90: 0xc051634  jal         func_1458D0
    ctx->pc = 0x191E90u;
    SET_GPR_U32(ctx, 31, 0x191E98u);
    ctx->pc = 0x191E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E90u;
    // 0x191e94: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x191E90u, 0x191E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E98u;
label_191e98:
    // 0x191e98: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x191e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x191e9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191E9Cu;
    {
        const bool branch_taken_0x191e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E9Cu;
        // 0x191ea0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e9c) {
            ctx->pc = 0x191EB4u;
            goto label_191eb4;
        }
    }
    ctx->pc = 0x191EA4u;
    // 0x191ea4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x191ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x191ea8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191ea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191eac: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x191EACu;
    {
        const bool branch_taken_0x191eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EACu;
        // 0x191eb0: 0xa60300a6  sh          $v1, 0xA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191eac) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191EB4u;
label_191eb4:
    // 0x191eb4: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x191EB4u;
    {
        const bool branch_taken_0x191eb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x191eb4) {
            ctx->pc = 0x191EC8u;
            goto label_191ec8;
        }
    }
    ctx->pc = 0x191EBCu;
    // 0x191ebc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x191ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x191ec0: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x191EC0u;
    {
        const bool branch_taken_0x191ec0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x191ec0) {
            ctx->pc = 0x191EECu;
            goto label_191eec;
        }
    }
    ctx->pc = 0x191EC8u;
label_191ec8:
    // 0x191ec8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x191ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x191ecc: 0x16820007  bne         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x191ECCu;
    {
        const bool branch_taken_0x191ecc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x191ecc) {
            ctx->pc = 0x191EECu;
            goto label_191eec;
        }
    }
    ctx->pc = 0x191ED4u;
    // 0x191ed4: 0x960200a6  lhu         $v0, 0xA6($s0)
    ctx->pc = 0x191ed4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x191ed8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x191ED8u;
    {
        const bool branch_taken_0x191ed8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x191EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191ED8u;
        // 0x191edc: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ed8) {
            ctx->pc = 0x191EECu;
            goto label_191eec;
        }
    }
    ctx->pc = 0x191EE0u;
    // 0x191ee0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ee4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x191EE4u;
    {
        const bool branch_taken_0x191ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EE4u;
        // 0x191ee8: 0xa60300a6  sh          $v1, 0xA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ee4) {
            ctx->pc = 0x192070u;
            goto label_192070;
        }
    }
    ctx->pc = 0x191EECu;
label_191eec:
    // 0x191eec: 0xc04e0ec  jal         func_1383B0
    ctx->pc = 0x191EECu;
    SET_GPR_U32(ctx, 31, 0x191EF4u);
    ctx->pc = 0x191EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191EECu;
    // 0x191ef0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383B0u, 0x191EECu, 0x191EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191EF4u;
label_191ef4:
    // 0x191ef4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x191ef4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191ef8: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x191ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    // 0x191efc: 0xc04e0f8  jal         func_1383E0
    ctx->pc = 0x191EFCu;
    SET_GPR_U32(ctx, 31, 0x191F04u);
    ctx->pc = 0x191F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191EFCu;
    // 0x191f00: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383E0u, 0x191EFCu, 0x191F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F04u;
label_191f04:
    // 0x191f04: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x191f04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191f08: 0x7e020050  sq          $v0, 0x50($s0)
    ctx->pc = 0x191f08u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 2));
    // 0x191f0c: 0xc04e104  jal         func_138410
    ctx->pc = 0x191F0Cu;
    SET_GPR_U32(ctx, 31, 0x191F14u);
    ctx->pc = 0x191F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F0Cu;
    // 0x191f10: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138410u, 0x191F0Cu, 0x191F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F14u;
label_191f14:
    // 0x191f14: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x191f14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191f18: 0x7e020060  sq          $v0, 0x60($s0)
    ctx->pc = 0x191f18u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 2));
    // 0x191f1c: 0xc04e110  jal         func_138440
    ctx->pc = 0x191F1Cu;
    SET_GPR_U32(ctx, 31, 0x191F24u);
    ctx->pc = 0x191F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F1Cu;
    // 0x191f20: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138440u, 0x191F1Cu, 0x191F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F24u;
label_191f24:
    // 0x191f24: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x191f24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x191f28: 0x7e020070  sq          $v0, 0x70($s0)
    ctx->pc = 0x191f28u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 2));
    // 0x191f2c: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x191F2Cu;
    SET_GPR_U32(ctx, 31, 0x191F34u);
    ctx->pc = 0x191F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F2Cu;
    // 0x191f30: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x191F2Cu, 0x191F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F34u;
label_191f34:
    // 0x191f34: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x191f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
    // 0x191f38: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x191f38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f3c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x191f3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191f40:
    // 0x191f40: 0x214a821  addu        $s5, $s0, $s4
    ctx->pc = 0x191f40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x191f44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x191f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f48: 0x26b60040  addiu       $s6, $s5, 0x40
    ctx->pc = 0x191f48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x191f4c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x191F4Cu;
    SET_GPR_U32(ctx, 31, 0x191F54u);
    ctx->pc = 0x191F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F4Cu;
    // 0x191f50: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x191F4Cu, 0x191F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F54u;
label_191f54:
    // 0x191f54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f58: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x191f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f5c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x191F5Cu;
    SET_GPR_U32(ctx, 31, 0x191F64u);
    ctx->pc = 0x191F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F5Cu;
    // 0x191f60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x191F5Cu, 0x191F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F64u;
label_191f64:
    // 0x191f64: 0x1660001d  bnez        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x191F64u;
    {
        const bool branch_taken_0x191f64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x191F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F64u;
        // 0x191f68: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f64) {
            ctx->pc = 0x191FDCu;
            goto label_191fdc;
        }
    }
    ctx->pc = 0x191F6Cu;
    // 0x191f6c: 0xc6a00044  lwc1        $f0, 0x44($s5)
    ctx->pc = 0x191f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191f70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x191f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x191f74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x191f74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x191f78: 0x0  nop
    ctx->pc = 0x191f78u;
    // NOP
    // 0x191f7c: 0x4600a541  sub.s       $f21, $f20, $f0
    ctx->pc = 0x191f7cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x191f80: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x191f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x191f84: 0x0  nop
    ctx->pc = 0x191f84u;
    // NOP
    // 0x191f88: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x191F88u;
    {
        const bool branch_taken_0x191f88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x191f88) {
            ctx->pc = 0x191F98u;
            goto label_191f98;
        }
    }
    ctx->pc = 0x191F90u;
    // 0x191f90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x191F90u;
    {
        const bool branch_taken_0x191f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F90u;
        // 0x191f94: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f90) {
            ctx->pc = 0x191FDCu;
            goto label_191fdc;
        }
    }
    ctx->pc = 0x191F98u;
label_191f98:
    // 0x191f98: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x191f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x191f9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x191f9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191fa0: 0x0  nop
    ctx->pc = 0x191fa0u;
    // NOP
    // 0x191fa4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x191fa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x191fa8: 0x0  nop
    ctx->pc = 0x191fa8u;
    // NOP
    // 0x191fac: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x191FACu;
    {
        const bool branch_taken_0x191fac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x191FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FACu;
        // 0x191fb0: 0x4601a801  sub.s       $f0, $f21, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fac) {
            ctx->pc = 0x191FD8u;
            goto label_191fd8;
        }
    }
    ctx->pc = 0x191FB4u;
    // 0x191fb4: 0x3c0241e8  lui         $v0, 0x41E8
    ctx->pc = 0x191fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16872 << 16));
    // 0x191fb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x191fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x191fbc: 0x0  nop
    ctx->pc = 0x191fbcu;
    // NOP
    // 0x191fc0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x191fc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x191fc4: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x191fc4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x191fc8: 0x0  nop
    ctx->pc = 0x191fc8u;
    // NOP
    // 0x191fcc: 0x0  nop
    ctx->pc = 0x191fccu;
    // NOP
    // 0x191fd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x191FD0u;
    {
        const bool branch_taken_0x191fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191fd0) {
            ctx->pc = 0x191FDCu;
            goto label_191fdc;
        }
    }
    ctx->pc = 0x191FD8u;
label_191fd8:
    // 0x191fd8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x191fd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_191fdc:
    // 0x191fdc: 0x0  nop
    ctx->pc = 0x191fdcu;
    // NOP
    // 0x191fe0: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x191fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x191fe4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x191fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x191fe8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x191fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191fec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x191fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ff0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x191ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ff4: 0x26b60004  addiu       $s6, $s5, 0x4
    ctx->pc = 0x191ff4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x191ff8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x191ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x191ffc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x191ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192000: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x192000u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x192004: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x192004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x192008: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x192008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x19200c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x19200cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x192010: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x192010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192014: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x192014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x192018: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x192018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x19201c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x19201cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x192020: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x192020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192024: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x192024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x192028: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x192028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x19202c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x19202Cu;
    SET_GPR_U32(ctx, 31, 0x192034u);
    ctx->pc = 0x192030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19202Cu;
    // 0x192030: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x19202Cu, 0x192034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192034u;
label_192034:
    // 0x192034: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x192034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x192038: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x192038u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19203c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19203cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x192040: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x192040u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x192044: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x192044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192048: 0x0  nop
    ctx->pc = 0x192048u;
    // NOP
    // 0x19204c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x19204cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x192050: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x192050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x192054: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x192054u;
    {
        const bool branch_taken_0x192054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192054u;
        // 0x192058: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192054) {
            ctx->pc = 0x191F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191f40;
        }
    }
    ctx->pc = 0x19205Cu;
    // 0x19205c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x19205cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x192060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192064: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x192064u;
    SET_GPR_U32(ctx, 31, 0x19206Cu);
    ctx->pc = 0x192068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192064u;
    // 0x192068: 0x248420a0  addiu       $a0, $a0, 0x20A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x192064u, 0x19206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19206Cu;
label_19206c:
    // 0x19206c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19206cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192070:
    // 0x192070: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x192070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x192074: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x192074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x192078: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x192078u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19207c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19207cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x192080: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x192080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x192084: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x192084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x192088: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x192088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19208c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19208cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192090: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x192090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192094: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x192094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192098: 0x3e00008  jr          $ra
    ctx->pc = 0x192098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192098u;
        // 0x19209c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1920A0u;
}
