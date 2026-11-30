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

// Function: sub_00130BF0
// Address: 0x130bf0 - 0x130e10
void sub_00130BF0_0x130bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130BF0_0x130bf0");
#endif

    switch (ctx->pc) {
        case 0x130c0cu: goto label_130c0c;
        case 0x130c24u: goto label_130c24;
        case 0x130c44u: goto label_130c44;
        case 0x130c54u: goto label_130c54;
        case 0x130c60u: goto label_130c60;
        case 0x130c70u: goto label_130c70;
        case 0x130c90u: goto label_130c90;
        case 0x130ca0u: goto label_130ca0;
        case 0x130cacu: goto label_130cac;
        case 0x130cbcu: goto label_130cbc;
        case 0x130cd4u: goto label_130cd4;
        case 0x130ce4u: goto label_130ce4;
        case 0x130cf4u: goto label_130cf4;
        case 0x130d0cu: goto label_130d0c;
        case 0x130d1cu: goto label_130d1c;
        case 0x130d28u: goto label_130d28;
        case 0x130d38u: goto label_130d38;
        case 0x130d58u: goto label_130d58;
        case 0x130d68u: goto label_130d68;
        case 0x130d74u: goto label_130d74;
        case 0x130d84u: goto label_130d84;
        case 0x130d98u: goto label_130d98;
        case 0x130da8u: goto label_130da8;
        case 0x130db8u: goto label_130db8;
        case 0x130dc4u: goto label_130dc4;
        case 0x130dd0u: goto label_130dd0;
        case 0x130de0u: goto label_130de0;
        case 0x130decu: goto label_130dec;
        default: break;
    }

    ctx->pc = 0x130bf0u;

    // 0x130bf0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x130bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x130bf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x130bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x130bf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x130bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x130bfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x130bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x130c00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x130c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x130c04: 0xc049944  jal         func_126510
    ctx->pc = 0x130C04u;
    SET_GPR_U32(ctx, 31, 0x130C0Cu);
    ctx->pc = 0x130C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C04u;
    // 0x130c08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x130C04u, 0x130C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C0Cu;
label_130c0c:
    // 0x130c0c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x130c0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x130c10: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130c14: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x130c14u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x130c18: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x130c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130c1c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130C1Cu;
    SET_GPR_U32(ctx, 31, 0x130C24u);
    ctx->pc = 0x130C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C1Cu;
    // 0x130c20: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130C1Cu, 0x130C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C24u;
label_130c24:
    // 0x130c24: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x130c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x130c28: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x130c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x130c2c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x130c2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130c30: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130c34: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x130c34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x130c38: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x130c38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130c3c: 0xc046384  jal         func_118E10
    ctx->pc = 0x130C3Cu;
    SET_GPR_U32(ctx, 31, 0x130C44u);
    ctx->pc = 0x130C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C3Cu;
    // 0x130c40: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x130C3Cu, 0x130C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C44u;
label_130c44:
    // 0x130c44: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130c48: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130c4c: 0xc04604a  jal         func_118128
    ctx->pc = 0x130C4Cu;
    SET_GPR_U32(ctx, 31, 0x130C54u);
    ctx->pc = 0x130C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C4Cu;
    // 0x130c50: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x130C4Cu, 0x130C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C54u;
label_130c54:
    // 0x130c54: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x130c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130c58: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x130C58u;
    SET_GPR_U32(ctx, 31, 0x130C60u);
    ctx->pc = 0x130C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C58u;
    // 0x130c5c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x130C58u, 0x130C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C60u;
label_130c60:
    // 0x130c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c64: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x130c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130c68: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130C68u;
    SET_GPR_U32(ctx, 31, 0x130C70u);
    ctx->pc = 0x130C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C68u;
    // 0x130c6c: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130C68u, 0x130C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C70u;
label_130c70:
    // 0x130c70: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x130c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x130c74: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x130c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x130c78: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x130c78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130c7c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x130c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130c80: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x130c80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130c84: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x130c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x130c88: 0xc046384  jal         func_118E10
    ctx->pc = 0x130C88u;
    SET_GPR_U32(ctx, 31, 0x130C90u);
    ctx->pc = 0x130C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C88u;
    // 0x130c8c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x130C88u, 0x130C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C90u;
label_130c90:
    // 0x130c90: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x130c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130c94: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130c98: 0xc04604a  jal         func_118128
    ctx->pc = 0x130C98u;
    SET_GPR_U32(ctx, 31, 0x130CA0u);
    ctx->pc = 0x130C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C98u;
    // 0x130c9c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x130C98u, 0x130CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CA0u;
label_130ca0:
    // 0x130ca0: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x130ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130ca4: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x130CA4u;
    SET_GPR_U32(ctx, 31, 0x130CACu);
    ctx->pc = 0x130CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CA4u;
    // 0x130ca8: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x130CA4u, 0x130CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CACu;
label_130cac:
    // 0x130cac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130cb0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x130cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130cb4: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130CB4u;
    SET_GPR_U32(ctx, 31, 0x130CBCu);
    ctx->pc = 0x130CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CB4u;
    // 0x130cb8: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130CB4u, 0x130CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CBCu;
label_130cbc:
    // 0x130cbc: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x130cbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x130cc0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x130cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x130cc4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x130cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x130cc8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x130cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130ccc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x130CCCu;
    SET_GPR_U32(ctx, 31, 0x130CD4u);
    ctx->pc = 0x130CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CCCu;
    // 0x130cd0: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x130CCCu, 0x130CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CD4u;
label_130cd4:
    // 0x130cd4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x130cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x130cd8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x130cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130cdc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x130CDCu;
    SET_GPR_U32(ctx, 31, 0x130CE4u);
    ctx->pc = 0x130CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CDCu;
    // 0x130ce0: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x130CDCu, 0x130CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CE4u;
label_130ce4:
    // 0x130ce4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x130ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x130ce8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x130ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x130cec: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x130CECu;
    SET_GPR_U32(ctx, 31, 0x130CF4u);
    ctx->pc = 0x130CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CECu;
    // 0x130cf0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x130CECu, 0x130CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CF4u;
label_130cf4:
    // 0x130cf4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x130cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x130cf8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130cfc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x130cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130d00: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x130d00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130d04: 0xc046384  jal         func_118E10
    ctx->pc = 0x130D04u;
    SET_GPR_U32(ctx, 31, 0x130D0Cu);
    ctx->pc = 0x130D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D04u;
    // 0x130d08: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x130D04u, 0x130D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D0Cu;
label_130d0c:
    // 0x130d0c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130d10: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130d14: 0xc04604a  jal         func_118128
    ctx->pc = 0x130D14u;
    SET_GPR_U32(ctx, 31, 0x130D1Cu);
    ctx->pc = 0x130D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D14u;
    // 0x130d18: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x130D14u, 0x130D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D1Cu;
label_130d1c:
    // 0x130d1c: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x130d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130d20: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x130D20u;
    SET_GPR_U32(ctx, 31, 0x130D28u);
    ctx->pc = 0x130D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D20u;
    // 0x130d24: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x130D20u, 0x130D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D28u;
label_130d28:
    // 0x130d28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d2c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x130d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130d30: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130D30u;
    SET_GPR_U32(ctx, 31, 0x130D38u);
    ctx->pc = 0x130D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D30u;
    // 0x130d34: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130D30u, 0x130D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D38u;
label_130d38:
    // 0x130d38: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x130d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x130d3c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x130d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130d40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x130d40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130d44: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x130d44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130d48: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x130d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x130d4c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x130d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x130d50: 0xc046384  jal         func_118E10
    ctx->pc = 0x130D50u;
    SET_GPR_U32(ctx, 31, 0x130D58u);
    ctx->pc = 0x130D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D50u;
    // 0x130d54: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x130D50u, 0x130D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D58u;
label_130d58:
    // 0x130d58: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x130d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130d5c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130d60: 0xc04604a  jal         func_118128
    ctx->pc = 0x130D60u;
    SET_GPR_U32(ctx, 31, 0x130D68u);
    ctx->pc = 0x130D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D60u;
    // 0x130d64: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x130D60u, 0x130D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D68u;
label_130d68:
    // 0x130d68: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x130d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130d6c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x130D6Cu;
    SET_GPR_U32(ctx, 31, 0x130D74u);
    ctx->pc = 0x130D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D6Cu;
    // 0x130d70: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x130D6Cu, 0x130D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D74u;
label_130d74:
    // 0x130d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d78: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x130d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130d7c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130D7Cu;
    SET_GPR_U32(ctx, 31, 0x130D84u);
    ctx->pc = 0x130D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D7Cu;
    // 0x130d80: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130D7Cu, 0x130D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D84u;
label_130d84:
    // 0x130d84: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x130d84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x130d88: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x130d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x130d8c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x130d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130d90: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x130D90u;
    SET_GPR_U32(ctx, 31, 0x130D98u);
    ctx->pc = 0x130D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D90u;
    // 0x130d94: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x130D90u, 0x130D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D98u;
label_130d98:
    // 0x130d98: 0x26040940  addiu       $a0, $s0, 0x940
    ctx->pc = 0x130d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x130d9c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x130d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x130da0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x130DA0u;
    SET_GPR_U32(ctx, 31, 0x130DA8u);
    ctx->pc = 0x130DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DA0u;
    // 0x130da4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x130DA0u, 0x130DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DA8u;
label_130da8:
    // 0x130da8: 0x26040940  addiu       $a0, $s0, 0x940
    ctx->pc = 0x130da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x130dac: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x130dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x130db0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x130DB0u;
    SET_GPR_U32(ctx, 31, 0x130DB8u);
    ctx->pc = 0x130DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DB0u;
    // 0x130db4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x130DB0u, 0x130DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DB8u;
label_130db8:
    // 0x130db8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x130db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x130dbc: 0xc046102  jal         func_118408
    ctx->pc = 0x130DBCu;
    SET_GPR_U32(ctx, 31, 0x130DC4u);
    ctx->pc = 0x130DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DBCu;
    // 0x130dc0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x130DBCu, 0x130DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DC4u;
label_130dc4:
    // 0x130dc4: 0x26040940  addiu       $a0, $s0, 0x940
    ctx->pc = 0x130dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x130dc8: 0xc046102  jal         func_118408
    ctx->pc = 0x130DC8u;
    SET_GPR_U32(ctx, 31, 0x130DD0u);
    ctx->pc = 0x130DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DC8u;
    // 0x130dcc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x130DC8u, 0x130DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DD0u;
label_130dd0:
    // 0x130dd0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x130dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x130dd4: 0x26060940  addiu       $a2, $s0, 0x940
    ctx->pc = 0x130dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x130dd8: 0xc04604a  jal         func_118128
    ctx->pc = 0x130DD8u;
    SET_GPR_U32(ctx, 31, 0x130DE0u);
    ctx->pc = 0x130DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DD8u;
    // 0x130ddc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x130DD8u, 0x130DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DE0u;
label_130de0:
    // 0x130de0: 0x26040940  addiu       $a0, $s0, 0x940
    ctx->pc = 0x130de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x130de4: 0xc046102  jal         func_118408
    ctx->pc = 0x130DE4u;
    SET_GPR_U32(ctx, 31, 0x130DECu);
    ctx->pc = 0x130DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DE4u;
    // 0x130de8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x130DE4u, 0x130DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DECu;
label_130dec:
    // 0x130dec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x130decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130df0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x130df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130df4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x130df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130df8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x130df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x130DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130DFCu;
        // 0x130e00: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130E04u;
    // 0x130e04: 0x0  nop
    ctx->pc = 0x130e04u;
    // NOP
    // 0x130e08: 0x0  nop
    ctx->pc = 0x130e08u;
    // NOP
    // 0x130e0c: 0x0  nop
    ctx->pc = 0x130e0cu;
    // NOP
    ctx->pc = 0x130e10u;
}
