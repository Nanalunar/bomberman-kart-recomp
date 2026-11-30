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

// Function: sub_001C5CC0
// Address: 0x1c5cc0 - 0x1c5e40
void sub_001C5CC0_0x1c5cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5CC0_0x1c5cc0");
#endif

    switch (ctx->pc) {
        case 0x1c5cf8u: goto label_1c5cf8;
        case 0x1c5d1cu: goto label_1c5d1c;
        case 0x1c5d58u: goto label_1c5d58;
        case 0x1c5d60u: goto label_1c5d60;
        case 0x1c5d84u: goto label_1c5d84;
        case 0x1c5dc0u: goto label_1c5dc0;
        case 0x1c5decu: goto label_1c5dec;
        case 0x1c5dfcu: goto label_1c5dfc;
        case 0x1c5e0cu: goto label_1c5e0c;
        case 0x1c5e1cu: goto label_1c5e1c;
        default: break;
    }

    ctx->pc = 0x1c5cc0u;

    // 0x1c5cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c5cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c5cc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c5cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c5cc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c5cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c5ccc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c5cccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c5cd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c5cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5cd4: 0x8ca20280  lw          $v0, 0x280($a1)
    ctx->pc = 0x1c5cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x1c5cd8: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1c5cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c5cdc: 0xaca20280  sw          $v0, 0x280($a1)
    ctx->pc = 0x1c5cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 640), GPR_U32(ctx, 2));
    // 0x1c5ce0: 0x8ca20280  lw          $v0, 0x280($a1)
    ctx->pc = 0x1c5ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x1c5ce4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c5ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c5ce8: 0xaca20280  sw          $v0, 0x280($a1)
    ctx->pc = 0x1c5ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 640), GPR_U32(ctx, 2));
    // 0x1c5cec: 0xc4b402b4  lwc1        $f20, 0x2B4($a1)
    ctx->pc = 0x1c5cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c5cf0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C5CF0u;
    SET_GPR_U32(ctx, 31, 0x1C5CF8u);
    ctx->pc = 0x1C5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5CF0u;
    // 0x1c5cf4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C5CF0u, 0x1C5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CF8u;
label_1c5cf8:
    // 0x1c5cf8: 0x3c043fa9  lui         $a0, 0x3FA9
    ctx->pc = 0x1c5cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16297 << 16));
    // 0x1c5cfc: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1c5cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1c5d00: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1c5d00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1c5d04: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1c5d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1c5d08: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1c5d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1c5d0c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c5d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c5d10: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1c5d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1c5d14: 0xc0400ac  jal         func_1002B0
    ctx->pc = 0x1C5D14u;
    SET_GPR_U32(ctx, 31, 0x1C5D1Cu);
    ctx->pc = 0x1C5D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5D14u;
    // 0x1c5d18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002B0u, 0x1C5D14u, 0x1C5D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D1Cu;
label_1c5d1c:
    // 0x1c5d1c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C5D1Cu;
    {
        const bool branch_taken_0x1c5d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D1Cu;
        // 0x1c5d20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d1c) {
            ctx->pc = 0x1C5D58u;
            goto label_1c5d58;
        }
    }
    ctx->pc = 0x1C5D24u;
    // 0x1c5d24: 0xc60102c4  lwc1        $f1, 0x2C4($s0)
    ctx->pc = 0x1c5d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5d28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c5d28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c5d2c: 0x0  nop
    ctx->pc = 0x1c5d2cu;
    // NOP
    // 0x1c5d30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c5d30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5d34: 0x0  nop
    ctx->pc = 0x1c5d34u;
    // NOP
    // 0x1c5d38: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5D38u;
    {
        const bool branch_taken_0x1c5d38 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D38u;
        // 0x1c5d3c: 0x3c023d4c  lui         $v0, 0x3D4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d38) {
            ctx->pc = 0x1C5D58u;
            goto label_1c5d58;
        }
    }
    ctx->pc = 0x1C5D40u;
    // 0x1c5d40: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c5d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c5d44: 0xae0202b4  sw          $v0, 0x2B4($s0)
    ctx->pc = 0x1c5d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 2));
    // 0x1c5d48: 0xc60002c4  lwc1        $f0, 0x2C4($s0)
    ctx->pc = 0x1c5d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5d4c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c5d4cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c5d50: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1C5D50u;
    {
        const bool branch_taken_0x1c5d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D50u;
        // 0x1c5d54: 0xe60002c4  swc1        $f0, 0x2C4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 708), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d50) {
            ctx->pc = 0x1C5E0Cu;
            goto label_1c5e0c;
        }
    }
    ctx->pc = 0x1C5D58u;
label_1c5d58:
    // 0x1c5d58: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C5D58u;
    SET_GPR_U32(ctx, 31, 0x1C5D60u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C5D58u, 0x1C5D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D60u;
label_1c5d60:
    // 0x1c5d60: 0x3c04bfa9  lui         $a0, 0xBFA9
    ctx->pc = 0x1c5d60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49065 << 16));
    // 0x1c5d64: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1c5d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1c5d68: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1c5d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1c5d6c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1c5d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1c5d70: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1c5d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1c5d74: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c5d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c5d78: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1c5d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1c5d7c: 0xc040098  jal         func_100260
    ctx->pc = 0x1C5D7Cu;
    SET_GPR_U32(ctx, 31, 0x1C5D84u);
    ctx->pc = 0x1C5D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5D7Cu;
    // 0x1c5d80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100260u, 0x1C5D7Cu, 0x1C5D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D84u;
label_1c5d84:
    // 0x1c5d84: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C5D84u;
    {
        const bool branch_taken_0x1c5d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5D84u;
        // 0x1c5d88: 0x3c034080  lui         $v1, 0x4080 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5d84) {
            ctx->pc = 0x1C5DC4u;
            goto label_1c5dc4;
        }
    }
    ctx->pc = 0x1C5D8Cu;
    // 0x1c5d8c: 0xc60102c4  lwc1        $f1, 0x2C4($s0)
    ctx->pc = 0x1c5d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5d90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c5d90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c5d94: 0x0  nop
    ctx->pc = 0x1c5d94u;
    // NOP
    // 0x1c5d98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c5d98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5d9c: 0x0  nop
    ctx->pc = 0x1c5d9cu;
    // NOP
    // 0x1c5da0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5DA0u;
    {
        const bool branch_taken_0x1c5da0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DA0u;
        // 0x1c5da4: 0x3c02bd4c  lui         $v0, 0xBD4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48460 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5da0) {
            ctx->pc = 0x1C5DC0u;
            goto label_1c5dc0;
        }
    }
    ctx->pc = 0x1C5DA8u;
    // 0x1c5da8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c5da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c5dac: 0xae0202b4  sw          $v0, 0x2B4($s0)
    ctx->pc = 0x1c5dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 2));
    // 0x1c5db0: 0xc60002c4  lwc1        $f0, 0x2C4($s0)
    ctx->pc = 0x1c5db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5db4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c5db4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c5db8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C5DB8u;
    {
        const bool branch_taken_0x1c5db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5DB8u;
        // 0x1c5dbc: 0xe60002c4  swc1        $f0, 0x2C4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 708), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5db8) {
            ctx->pc = 0x1C5E0Cu;
            goto label_1c5e0c;
        }
    }
    ctx->pc = 0x1C5DC0u;
label_1c5dc0:
    // 0x1c5dc0: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1c5dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
label_1c5dc4:
    // 0x1c5dc4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c5dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c5dc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c5dc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c5dcc: 0x260402d0  addiu       $a0, $s0, 0x2D0
    ctx->pc = 0x1c5dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x1c5dd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c5dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c5dd4: 0x0  nop
    ctx->pc = 0x1c5dd4u;
    // NOP
    // 0x1c5dd8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1c5dd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1c5ddc: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1c5ddcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c5de0: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1c5de0u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c5de4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C5DE4u;
    SET_GPR_U32(ctx, 31, 0x1C5DECu);
    ctx->pc = 0x1C5DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5DE4u;
    // 0x1c5de8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C5DE4u, 0x1C5DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5DECu;
label_1c5dec:
    // 0x1c5dec: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1c5decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c5df0: 0x260602c0  addiu       $a2, $s0, 0x2C0
    ctx->pc = 0x1c5df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1c5df4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5DF4u;
    SET_GPR_U32(ctx, 31, 0x1C5DFCu);
    ctx->pc = 0x1C5DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5DF4u;
    // 0x1c5df8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5DF4u, 0x1C5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5DFCu;
label_1c5dfc:
    // 0x1c5dfc: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1c5dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c5e00: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1c5e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c5e04: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5E04u;
    SET_GPR_U32(ctx, 31, 0x1C5E0Cu);
    ctx->pc = 0x1C5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5E04u;
    // 0x1c5e08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5E04u, 0x1C5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E0Cu;
label_1c5e0c:
    // 0x1c5e0c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c5e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c5e10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c5e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e14: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C5E14u;
    SET_GPR_U32(ctx, 31, 0x1C5E1Cu);
    ctx->pc = 0x1C5E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5E14u;
    // 0x1c5e18: 0x24847960  addiu       $a0, $a0, 0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C5E14u, 0x1C5E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E1Cu;
label_1c5e1c:
    // 0x1c5e1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c5e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5e20: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c5e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c5e24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c5e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5e28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5e28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E2Cu;
        // 0x1c5e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5E34u;
    // 0x1c5e34: 0x0  nop
    ctx->pc = 0x1c5e34u;
    // NOP
    // 0x1c5e38: 0x0  nop
    ctx->pc = 0x1c5e38u;
    // NOP
    // 0x1c5e3c: 0x0  nop
    ctx->pc = 0x1c5e3cu;
    // NOP
    ctx->pc = 0x1c5e40u;
}
