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

// Function: sub_001C3D50
// Address: 0x1c3d50 - 0x1c3f90
void sub_001C3D50_0x1c3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3D50_0x1c3d50");
#endif

    switch (ctx->pc) {
        case 0x1c3d8cu: goto label_1c3d8c;
        case 0x1c3da8u: goto label_1c3da8;
        case 0x1c3db4u: goto label_1c3db4;
        case 0x1c3dc0u: goto label_1c3dc0;
        case 0x1c3dccu: goto label_1c3dcc;
        case 0x1c3decu: goto label_1c3dec;
        case 0x1c3df8u: goto label_1c3df8;
        case 0x1c3e00u: goto label_1c3e00;
        case 0x1c3e2cu: goto label_1c3e2c;
        case 0x1c3e3cu: goto label_1c3e3c;
        case 0x1c3e44u: goto label_1c3e44;
        case 0x1c3e5cu: goto label_1c3e5c;
        case 0x1c3e74u: goto label_1c3e74;
        case 0x1c3ea0u: goto label_1c3ea0;
        case 0x1c3eb0u: goto label_1c3eb0;
        case 0x1c3eccu: goto label_1c3ecc;
        case 0x1c3ed4u: goto label_1c3ed4;
        case 0x1c3ef8u: goto label_1c3ef8;
        case 0x1c3f0cu: goto label_1c3f0c;
        case 0x1c3f1cu: goto label_1c3f1c;
        case 0x1c3f4cu: goto label_1c3f4c;
        default: break;
    }

    ctx->pc = 0x1c3d50u;

    // 0x1c3d50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1c3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1c3d54: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c3d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c3d58: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c3d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c3d5c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c3d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c3d60: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c3d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c3d64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c3d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c3d68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c3d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c3d6c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c3d6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d70: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c3d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c3d74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c3d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c3d78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c3d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c3d7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c3d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c3d80: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c3d80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c3d84: 0xc049240  jal         func_124900
    ctx->pc = 0x1C3D84u;
    SET_GPR_U32(ctx, 31, 0x1C3D8Cu);
    ctx->pc = 0x1C3D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3D84u;
    // 0x1c3d88: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1C3D84u, 0x1C3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D8Cu;
label_1c3d8c:
    // 0x1c3d8c: 0xaea202e0  sw          $v0, 0x2E0($s5)
    ctx->pc = 0x1c3d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 736), GPR_U32(ctx, 2));
    // 0x1c3d90: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1c3d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1c3d94: 0x8ea302e0  lw          $v1, 0x2E0($s5)
    ctx->pc = 0x1c3d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c3d98: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1c3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1c3d9c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1c3d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c3da0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C3DA0u;
    SET_GPR_U32(ctx, 31, 0x1C3DA8u);
    ctx->pc = 0x1C3DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DA0u;
    // 0x1c3da4: 0xaea20288  sw          $v0, 0x288($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C3DA0u, 0x1C3DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DA8u;
label_1c3da8:
    // 0x1c3da8: 0xaea202ec  sw          $v0, 0x2EC($s5)
    ctx->pc = 0x1c3da8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 748), GPR_U32(ctx, 2));
    // 0x1c3dac: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C3DACu;
    SET_GPR_U32(ctx, 31, 0x1C3DB4u);
    ctx->pc = 0x1C3DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DACu;
    // 0x1c3db0: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C3DACu, 0x1C3DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DB4u;
label_1c3db4:
    // 0x1c3db4: 0xaea202f0  sw          $v0, 0x2F0($s5)
    ctx->pc = 0x1c3db4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 752), GPR_U32(ctx, 2));
    // 0x1c3db8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C3DB8u;
    SET_GPR_U32(ctx, 31, 0x1C3DC0u);
    ctx->pc = 0x1C3DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DB8u;
    // 0x1c3dbc: 0x24040140  addiu       $a0, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C3DB8u, 0x1C3DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DC0u;
label_1c3dc0:
    // 0x1c3dc0: 0xaea202f4  sw          $v0, 0x2F4($s5)
    ctx->pc = 0x1c3dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 756), GPR_U32(ctx, 2));
    // 0x1c3dc4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C3DC4u;
    SET_GPR_U32(ctx, 31, 0x1C3DCCu);
    ctx->pc = 0x1C3DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DC4u;
    // 0x1c3dc8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C3DC4u, 0x1C3DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DCCu;
label_1c3dcc:
    // 0x1c3dcc: 0xaea202f8  sw          $v0, 0x2F8($s5)
    ctx->pc = 0x1c3dccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 760), GPR_U32(ctx, 2));
    // 0x1c3dd0: 0x8ea202ec  lw          $v0, 0x2EC($s5)
    ctx->pc = 0x1c3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 748)));
    // 0x1c3dd4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c3dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c3dd8: 0x8ea202f0  lw          $v0, 0x2F0($s5)
    ctx->pc = 0x1c3dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 752)));
    // 0x1c3ddc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c3ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c3de0: 0x8eb702f8  lw          $s7, 0x2F8($s5)
    ctx->pc = 0x1c3de0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 760)));
    // 0x1c3de4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3DE4u;
    SET_GPR_U32(ctx, 31, 0x1C3DECu);
    ctx->pc = 0x1C3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DE4u;
    // 0x1c3de8: 0x8ebe02f4  lw          $fp, 0x2F4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3DE4u, 0x1C3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DECu;
label_1c3dec:
    // 0x1c3dec: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1c3decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1c3df0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3DF0u;
    {
        const bool branch_taken_0x1c3df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3DF0u;
        // 0x1c3df4: 0xaea2028c  sw          $v0, 0x28C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3df0) {
            ctx->pc = 0x1C3E08u;
            goto label_1c3e08;
        }
    }
    ctx->pc = 0x1C3DF8u;
label_1c3df8:
    // 0x1c3df8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3DF8u;
    SET_GPR_U32(ctx, 31, 0x1C3E00u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3DF8u, 0x1C3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E00u;
label_1c3e00:
    // 0x1c3e00: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1c3e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1c3e04: 0xaea2028c  sw          $v0, 0x28C($s5)
    ctx->pc = 0x1c3e04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 652), GPR_U32(ctx, 2));
label_1c3e08:
    // 0x1c3e08: 0x8ea2028c  lw          $v0, 0x28C($s5)
    ctx->pc = 0x1c3e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c3e0c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1c3e0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c3e10: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C3E10u;
    {
        const bool branch_taken_0x1c3e10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3e10) {
            ctx->pc = 0x1C3DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3df8;
        }
    }
    ctx->pc = 0x1C3E18u;
    // 0x1c3e18: 0xaea0028c  sw          $zero, 0x28C($s5)
    ctx->pc = 0x1c3e18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 652), GPR_U32(ctx, 0));
    // 0x1c3e1c: 0x8ea502e0  lw          $a1, 0x2E0($s5)
    ctx->pc = 0x1c3e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c3e20: 0x8ea6028c  lw          $a2, 0x28C($s5)
    ctx->pc = 0x1c3e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c3e24: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C3E24u;
    SET_GPR_U32(ctx, 31, 0x1C3E2Cu);
    ctx->pc = 0x1C3E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E24u;
    // 0x1c3e28: 0x26a40290  addiu       $a0, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C3E24u, 0x1C3E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E2Cu;
label_1c3e2c:
    // 0x1c3e2c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c3e2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c3e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c3e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c3e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3e3c:
    // 0x1c3e3c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3E3Cu;
    SET_GPR_U32(ctx, 31, 0x1C3E44u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3E3Cu, 0x1C3E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E44u;
label_1c3e44:
    // 0x1c3e44: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c3e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c3e48: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c3e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c3e4c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3e50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3e54: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3E54u;
    SET_GPR_U32(ctx, 31, 0x1C3E5Cu);
    ctx->pc = 0x1C3E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E54u;
    // 0x1c3e58: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3E54u, 0x1C3E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E5Cu;
label_1c3e5c:
    // 0x1c3e5c: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c3e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c3e60: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c3e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c3e64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3e68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3e68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3e6c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3E6Cu;
    SET_GPR_U32(ctx, 31, 0x1C3E74u);
    ctx->pc = 0x1C3E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E6Cu;
    // 0x1c3e70: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3E6Cu, 0x1C3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E74u;
label_1c3e74:
    // 0x1c3e74: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c3e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c3e78: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c3e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c3e7c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1c3e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3e80: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c3e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c3e84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c3e84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3e88: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c3e88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c3e8c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c3e8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c3e90: 0x509821  addu        $s3, $v0, $s0
    ctx->pc = 0x1c3e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c3e94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c3e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e98: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C3E98u;
    SET_GPR_U32(ctx, 31, 0x1C3EA0u);
    ctx->pc = 0x1C3E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E98u;
    // 0x1c3e9c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C3E98u, 0x1C3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3EA0u;
label_1c3ea0:
    // 0x1c3ea0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c3ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ea4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c3ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ea8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C3EA8u;
    SET_GPR_U32(ctx, 31, 0x1C3EB0u);
    ctx->pc = 0x1C3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3EA8u;
    // 0x1c3eac: 0x26a60290  addiu       $a2, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C3EA8u, 0x1C3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3EB0u;
label_1c3eb0:
    // 0x1c3eb0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c3eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c3eb4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c3eb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c3eb8: 0x0  nop
    ctx->pc = 0x1c3eb8u;
    // NOP
    // 0x1c3ebc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c3ebcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c3ec0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1c3ec0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1c3ec4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C3EC4u;
    SET_GPR_U32(ctx, 31, 0x1C3ECCu);
    ctx->pc = 0x1C3EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3EC4u;
    // 0x1c3ec8: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C3EC4u, 0x1C3ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3ECCu;
label_1c3ecc:
    // 0x1c3ecc: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1C3ECCu;
    SET_GPR_U32(ctx, 31, 0x1C3ED4u);
    ctx->pc = 0x1C3ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3ECCu;
    // 0x1c3ed0: 0x3d12021  addu        $a0, $fp, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1C3ECCu, 0x1C3ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3ED4u;
label_1c3ed4:
    // 0x1c3ed4: 0x8ea2028c  lw          $v0, 0x28C($s5)
    ctx->pc = 0x1c3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c3ed8: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1c3ed8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c3edc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c3edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c3ee0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c3ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ee4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c3ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c3ee8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1c3ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c3eec: 0xc6ac0288  lwc1        $f12, 0x288($s5)
    ctx->pc = 0x1c3eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c3ef0: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1C3EF0u;
    SET_GPR_U32(ctx, 31, 0x1C3EF8u);
    ctx->pc = 0x1C3EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3EF0u;
    // 0x1c3ef4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1C3EF0u, 0x1C3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3EF8u;
label_1c3ef8:
    // 0x1c3ef8: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1c3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1c3efc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c3efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c3f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f04: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C3F04u;
    SET_GPR_U32(ctx, 31, 0x1C3F0Cu);
    ctx->pc = 0x1C3F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3F04u;
    // 0x1c3f08: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C3F04u, 0x1C3F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3F0Cu;
label_1c3f0c:
    // 0x1c3f0c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1c3f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c3f10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c3f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f14: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1C3F14u;
    SET_GPR_U32(ctx, 31, 0x1C3F1Cu);
    ctx->pc = 0x1C3F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3F14u;
    // 0x1c3f18: 0x27a600ec  addiu       $a2, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1C3F14u, 0x1C3F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3F1Cu;
label_1c3f1c:
    // 0x1c3f1c: 0xc6a10288  lwc1        $f1, 0x288($s5)
    ctx->pc = 0x1c3f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3f20: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c3f20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c3f24: 0x2ac20005  slti        $v0, $s6, 0x5
    ctx->pc = 0x1c3f24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c3f28: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1c3f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c3f2c: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x1c3f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1c3f30: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1c3f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1c3f34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c3f34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c3f38: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1C3F38u;
    {
        const bool branch_taken_0x1c3f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F38u;
        // 0x1c3f3c: 0xe6600004  swc1        $f0, 0x4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3f38) {
            ctx->pc = 0x1C3E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3e3c;
        }
    }
    ctx->pc = 0x1C3F40u;
    // 0x1c3f40: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c3f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c3f44: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C3F44u;
    SET_GPR_U32(ctx, 31, 0x1C3F4Cu);
    ctx->pc = 0x1C3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3F44u;
    // 0x1c3f48: 0x24843f90  addiu       $a0, $a0, 0x3F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C3F44u, 0x1C3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3F4Cu;
label_1c3f4c:
    // 0x1c3f4c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c3f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c3f50: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c3f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c3f54: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c3f54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c3f58: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c3f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c3f5c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c3f5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c3f60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c3f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f64: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c3f64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3f68: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c3f68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3f6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c3f6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3f70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c3f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3f74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c3f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3f78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c3f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3f7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c3f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3f80: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F80u;
        // 0x1c3f84: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3F88u;
    // 0x1c3f88: 0x0  nop
    ctx->pc = 0x1c3f88u;
    // NOP
    // 0x1c3f8c: 0x0  nop
    ctx->pc = 0x1c3f8cu;
    // NOP
    ctx->pc = 0x1c3f90u;
}
