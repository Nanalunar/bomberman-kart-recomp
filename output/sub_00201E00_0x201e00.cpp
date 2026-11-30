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

// Function: sub_00201E00
// Address: 0x201e00 - 0x202070
void sub_00201E00_0x201e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201E00_0x201e00");
#endif

    switch (ctx->pc) {
        case 0x201e48u: goto label_201e48;
        case 0x201e60u: goto label_201e60;
        case 0x201e68u: goto label_201e68;
        case 0x201e70u: goto label_201e70;
        case 0x201e78u: goto label_201e78;
        case 0x201e80u: goto label_201e80;
        case 0x201ea4u: goto label_201ea4;
        case 0x201eacu: goto label_201eac;
        case 0x201ec0u: goto label_201ec0;
        case 0x201ec8u: goto label_201ec8;
        case 0x201ed4u: goto label_201ed4;
        case 0x201edcu: goto label_201edc;
        case 0x201ee8u: goto label_201ee8;
        case 0x201ef0u: goto label_201ef0;
        case 0x201efcu: goto label_201efc;
        case 0x201f04u: goto label_201f04;
        case 0x201f10u: goto label_201f10;
        case 0x201f1cu: goto label_201f1c;
        case 0x201f28u: goto label_201f28;
        case 0x201f34u: goto label_201f34;
        case 0x201f40u: goto label_201f40;
        case 0x201f4cu: goto label_201f4c;
        case 0x201f54u: goto label_201f54;
        case 0x201f5cu: goto label_201f5c;
        case 0x201f64u: goto label_201f64;
        case 0x201f6cu: goto label_201f6c;
        case 0x201f74u: goto label_201f74;
        case 0x201f7cu: goto label_201f7c;
        case 0x201f84u: goto label_201f84;
        case 0x201f90u: goto label_201f90;
        case 0x201f98u: goto label_201f98;
        case 0x201fa0u: goto label_201fa0;
        case 0x201fa8u: goto label_201fa8;
        case 0x201fb0u: goto label_201fb0;
        case 0x201fb8u: goto label_201fb8;
        case 0x201fd0u: goto label_201fd0;
        case 0x201fd8u: goto label_201fd8;
        case 0x201fe0u: goto label_201fe0;
        case 0x201fe8u: goto label_201fe8;
        case 0x201ff0u: goto label_201ff0;
        case 0x201ff8u: goto label_201ff8;
        case 0x202000u: goto label_202000;
        case 0x20200cu: goto label_20200c;
        case 0x202018u: goto label_202018;
        case 0x202020u: goto label_202020;
        case 0x202028u: goto label_202028;
        case 0x202030u: goto label_202030;
        case 0x202040u: goto label_202040;
        case 0x202050u: goto label_202050;
        case 0x202060u: goto label_202060;
        default: break;
    }

    ctx->pc = 0x201e00u;

    // 0x201e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201e04: 0x3c024370  lui         $v0, 0x4370
    ctx->pc = 0x201e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17264 << 16));
    // 0x201e08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201e0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x201e0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201e10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201e14: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x201e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x201e18: 0xc4a21060  lwc1        $f2, 0x1060($a1)
    ctx->pc = 0x201e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x201e1c: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x201e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x201e20: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x201e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x201e24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x201e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x201e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201e2c: 0x0  nop
    ctx->pc = 0x201e2cu;
    // NOP
    // 0x201e30: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x201e30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x201e34: 0xe4a11060  swc1        $f1, 0x1060($a1)
    ctx->pc = 0x201e34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4192), bits); }
    // 0x201e38: 0xc4a112fc  lwc1        $f1, 0x12FC($a1)
    ctx->pc = 0x201e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201e3c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x201e3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x201e40: 0xc050f84  jal         func_143E10
    ctx->pc = 0x201E40u;
    SET_GPR_U32(ctx, 31, 0x201E48u);
    ctx->pc = 0x201E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E40u;
    // 0x201e44: 0xe4a012fc  swc1        $f0, 0x12FC($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4860), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x201E40u, 0x201E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E48u;
label_201e48:
    // 0x201e48: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x201E48u;
    {
        const bool branch_taken_0x201e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201e48) {
            ctx->pc = 0x202030u;
            goto label_202030;
        }
    }
    ctx->pc = 0x201E50u;
    // 0x201e50: 0x8e021004  lw          $v0, 0x1004($s0)
    ctx->pc = 0x201e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x201e54: 0xaf828ee4  sw          $v0, -0x711C($gp)
    ctx->pc = 0x201e54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938340), GPR_U32(ctx, 2));
    // 0x201e58: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201E58u;
    SET_GPR_U32(ctx, 31, 0x201E60u);
    ctx->pc = 0x201E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E58u;
    // 0x201e5c: 0x8e0412f0  lw          $a0, 0x12F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201E58u, 0x201E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E60u;
label_201e60:
    // 0x201e60: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201E60u;
    SET_GPR_U32(ctx, 31, 0x201E68u);
    ctx->pc = 0x201E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E60u;
    // 0x201e64: 0x8e0412f4  lw          $a0, 0x12F4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201E60u, 0x201E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E68u;
label_201e68:
    // 0x201e68: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201E68u;
    SET_GPR_U32(ctx, 31, 0x201E70u);
    ctx->pc = 0x201E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E68u;
    // 0x201e6c: 0x8e0412f8  lw          $a0, 0x12F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201E68u, 0x201E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E70u;
label_201e70:
    // 0x201e70: 0xc0500e0  jal         func_140380
    ctx->pc = 0x201E70u;
    SET_GPR_U32(ctx, 31, 0x201E78u);
    ctx->pc = 0x201E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E70u;
    // 0x201e74: 0x8e041038  lw          $a0, 0x1038($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x201E70u, 0x201E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E78u;
label_201e78:
    // 0x201e78: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x201E78u;
    SET_GPR_U32(ctx, 31, 0x201E80u);
    ctx->pc = 0x201E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E78u;
    // 0x201e7c: 0xae021038  sw          $v0, 0x1038($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x201E78u, 0x201E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E80u;
label_201e80:
    // 0x201e80: 0x83838ee4  lb          $v1, -0x711C($gp)
    ctx->pc = 0x201e80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x201e84: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x201e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x201e88: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x201e88u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x201e8c: 0xa023f1b6  sb          $v1, -0xE4A($at)
    ctx->pc = 0x201e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963638), (uint8_t)GPR_U32(ctx, 3));
    // 0x201e90: 0x8e021018  lw          $v0, 0x1018($s0)
    ctx->pc = 0x201e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4120)));
    // 0x201e94: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201E94u;
    {
        const bool branch_taken_0x201e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x201e94) {
            ctx->pc = 0x201EACu;
            goto label_201eac;
        }
    }
    ctx->pc = 0x201E9Cu;
    // 0x201e9c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x201E9Cu;
    SET_GPR_U32(ctx, 31, 0x201EA4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x201E9Cu, 0x201EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EA4u;
label_201ea4:
    // 0x201ea4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x201EA4u;
    {
        const bool branch_taken_0x201ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201EA4u;
        // 0x201ea8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ea4) {
            ctx->pc = 0x202064u;
            goto label_202064;
        }
    }
    ctx->pc = 0x201EACu;
label_201eac:
    // 0x201eac: 0x8e021008  lw          $v0, 0x1008($s0)
    ctx->pc = 0x201eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4104)));
    // 0x201eb0: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x201eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x201eb4: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x201EB4u;
    {
        const bool branch_taken_0x201eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x201eb4) {
            ctx->pc = 0x202020u;
            goto label_202020;
        }
    }
    ctx->pc = 0x201EBCu;
    // 0x201ebc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x201ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_201ec0:
    // 0x201ec0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201EC0u;
    SET_GPR_U32(ctx, 31, 0x201EC8u);
    ctx->pc = 0x201EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EC0u;
    // 0x201ec4: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201EC0u, 0x201EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EC8u;
label_201ec8:
    // 0x201ec8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x201ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x201ecc: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201ECCu;
    SET_GPR_U32(ctx, 31, 0x201ED4u);
    ctx->pc = 0x201ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201ECCu;
    // 0x201ed0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201ECCu, 0x201ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201ED4u;
label_201ed4:
    // 0x201ed4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201ED4u;
    SET_GPR_U32(ctx, 31, 0x201EDCu);
    ctx->pc = 0x201ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201ED4u;
    // 0x201ed8: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201ED4u, 0x201EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EDCu;
label_201edc:
    // 0x201edc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x201edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x201ee0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201EE0u;
    SET_GPR_U32(ctx, 31, 0x201EE8u);
    ctx->pc = 0x201EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EE0u;
    // 0x201ee4: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201EE0u, 0x201EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EE8u;
label_201ee8:
    // 0x201ee8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201EE8u;
    SET_GPR_U32(ctx, 31, 0x201EF0u);
    ctx->pc = 0x201EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EE8u;
    // 0x201eec: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201EE8u, 0x201EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EF0u;
label_201ef0:
    // 0x201ef0: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x201ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x201ef4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201EF4u;
    SET_GPR_U32(ctx, 31, 0x201EFCu);
    ctx->pc = 0x201EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EF4u;
    // 0x201ef8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201EF4u, 0x201EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201EFCu;
label_201efc:
    // 0x201efc: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201EFCu;
    SET_GPR_U32(ctx, 31, 0x201F04u);
    ctx->pc = 0x201F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201EFCu;
    // 0x201f00: 0x3c04009b  lui         $a0, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201EFCu, 0x201F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F04u;
label_201f04:
    // 0x201f04: 0x3c02009b  lui         $v0, 0x9B
    ctx->pc = 0x201f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)155 << 16));
    // 0x201f08: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201F08u;
    SET_GPR_U32(ctx, 31, 0x201F10u);
    ctx->pc = 0x201F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F08u;
    // 0x201f0c: 0x34440003  ori         $a0, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201F08u, 0x201F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F10u;
label_201f10:
    // 0x201f10: 0x3c02009b  lui         $v0, 0x9B
    ctx->pc = 0x201f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)155 << 16));
    // 0x201f14: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201F14u;
    SET_GPR_U32(ctx, 31, 0x201F1Cu);
    ctx->pc = 0x201F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F14u;
    // 0x201f18: 0x34440004  ori         $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201F14u, 0x201F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F1Cu;
label_201f1c:
    // 0x201f1c: 0x3c02009b  lui         $v0, 0x9B
    ctx->pc = 0x201f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)155 << 16));
    // 0x201f20: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201F20u;
    SET_GPR_U32(ctx, 31, 0x201F28u);
    ctx->pc = 0x201F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F20u;
    // 0x201f24: 0x34440005  ori         $a0, $v0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201F20u, 0x201F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F28u;
label_201f28:
    // 0x201f28: 0x3c02009b  lui         $v0, 0x9B
    ctx->pc = 0x201f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)155 << 16));
    // 0x201f2c: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201F2Cu;
    SET_GPR_U32(ctx, 31, 0x201F34u);
    ctx->pc = 0x201F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F2Cu;
    // 0x201f30: 0x34440006  ori         $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201F2Cu, 0x201F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F34u;
label_201f34:
    // 0x201f34: 0x3c02009b  lui         $v0, 0x9B
    ctx->pc = 0x201f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)155 << 16));
    // 0x201f38: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201F38u;
    SET_GPR_U32(ctx, 31, 0x201F40u);
    ctx->pc = 0x201F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F38u;
    // 0x201f3c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201F38u, 0x201F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F40u;
label_201f40:
    // 0x201f40: 0x3c02009b  lui         $v0, 0x9B
    ctx->pc = 0x201f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)155 << 16));
    // 0x201f44: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x201F44u;
    SET_GPR_U32(ctx, 31, 0x201F4Cu);
    ctx->pc = 0x201F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F44u;
    // 0x201f48: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x201F44u, 0x201F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F4Cu;
label_201f4c:
    // 0x201f4c: 0xc0663b4  jal         func_198ED0
    ctx->pc = 0x201F4Cu;
    SET_GPR_U32(ctx, 31, 0x201F54u);
    ctx->pc = 0x198ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198ED0u, 0x201F4Cu, 0x201F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F54u;
label_201f54:
    // 0x201f54: 0xc0666b8  jal         func_199AE0
    ctx->pc = 0x201F54u;
    SET_GPR_U32(ctx, 31, 0x201F5Cu);
    ctx->pc = 0x199AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199AE0u, 0x201F54u, 0x201F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F5Cu;
label_201f5c:
    // 0x201f5c: 0xc066128  jal         func_1984A0
    ctx->pc = 0x201F5Cu;
    SET_GPR_U32(ctx, 31, 0x201F64u);
    ctx->pc = 0x1984A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1984A0u, 0x201F5Cu, 0x201F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F64u;
label_201f64:
    // 0x201f64: 0xc066ab4  jal         func_19AAD0
    ctx->pc = 0x201F64u;
    SET_GPR_U32(ctx, 31, 0x201F6Cu);
    ctx->pc = 0x19AAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AAD0u, 0x201F64u, 0x201F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F6Cu;
label_201f6c:
    // 0x201f6c: 0xc066e78  jal         func_19B9E0
    ctx->pc = 0x201F6Cu;
    SET_GPR_U32(ctx, 31, 0x201F74u);
    ctx->pc = 0x19B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B9E0u, 0x201F6Cu, 0x201F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F74u;
label_201f74:
    // 0x201f74: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201F74u;
    SET_GPR_U32(ctx, 31, 0x201F7Cu);
    ctx->pc = 0x201F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F74u;
    // 0x201f78: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201F74u, 0x201F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F7Cu;
label_201f7c:
    // 0x201f7c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201F7Cu;
    SET_GPR_U32(ctx, 31, 0x201F84u);
    ctx->pc = 0x201F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F7Cu;
    // 0x201f80: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201F7Cu, 0x201F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F84u;
label_201f84:
    // 0x201f84: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x201f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x201f88: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201F88u;
    SET_GPR_U32(ctx, 31, 0x201F90u);
    ctx->pc = 0x201F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F88u;
    // 0x201f8c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201F88u, 0x201F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F90u;
label_201f90:
    // 0x201f90: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201F90u;
    SET_GPR_U32(ctx, 31, 0x201F98u);
    ctx->pc = 0x201F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F90u;
    // 0x201f94: 0x3c041076  lui         $a0, 0x1076 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4214 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201F90u, 0x201F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F98u;
label_201f98:
    // 0x201f98: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201F98u;
    SET_GPR_U32(ctx, 31, 0x201FA0u);
    ctx->pc = 0x201F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F98u;
    // 0x201f9c: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201F98u, 0x201FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FA0u;
label_201fa0:
    // 0x201fa0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x201FA0u;
    SET_GPR_U32(ctx, 31, 0x201FA8u);
    ctx->pc = 0x201FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FA0u;
    // 0x201fa4: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x201FA0u, 0x201FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FA8u;
label_201fa8:
    // 0x201fa8: 0xc07a0c0  jal         func_1E8300
    ctx->pc = 0x201FA8u;
    SET_GPR_U32(ctx, 31, 0x201FB0u);
    ctx->pc = 0x1E8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8300u, 0x201FA8u, 0x201FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FB0u;
label_201fb0:
    // 0x201fb0: 0xc065cac  jal         func_1972B0
    ctx->pc = 0x201FB0u;
    SET_GPR_U32(ctx, 31, 0x201FB8u);
    ctx->pc = 0x1972B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972B0u, 0x201FB0u, 0x201FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FB8u;
label_201fb8:
    // 0x201fb8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x201fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x201fbc: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x201fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x201fc0: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x201FC0u;
    {
        const bool branch_taken_0x201fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201FC0u;
        // 0x201fc4: 0x3c041076  lui         $a0, 0x1076 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4214 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201fc0) {
            ctx->pc = 0x201EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201ec0;
        }
    }
    ctx->pc = 0x201FC8u;
    // 0x201fc8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201FC8u;
    SET_GPR_U32(ctx, 31, 0x201FD0u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201FC8u, 0x201FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FD0u;
label_201fd0:
    // 0x201fd0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201FD0u;
    SET_GPR_U32(ctx, 31, 0x201FD8u);
    ctx->pc = 0x201FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FD0u;
    // 0x201fd4: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201FD0u, 0x201FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FD8u;
label_201fd8:
    // 0x201fd8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201FD8u;
    SET_GPR_U32(ctx, 31, 0x201FE0u);
    ctx->pc = 0x201FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FD8u;
    // 0x201fdc: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201FD8u, 0x201FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FE0u;
label_201fe0:
    // 0x201fe0: 0xc07a0a0  jal         func_1E8280
    ctx->pc = 0x201FE0u;
    SET_GPR_U32(ctx, 31, 0x201FE8u);
    ctx->pc = 0x1E8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8280u, 0x201FE0u, 0x201FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FE8u;
label_201fe8:
    // 0x201fe8: 0xc065c94  jal         func_197250
    ctx->pc = 0x201FE8u;
    SET_GPR_U32(ctx, 31, 0x201FF0u);
    ctx->pc = 0x197250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197250u, 0x201FE8u, 0x201FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FF0u;
label_201ff0:
    // 0x201ff0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201FF0u;
    SET_GPR_U32(ctx, 31, 0x201FF8u);
    ctx->pc = 0x201FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FF0u;
    // 0x201ff4: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201FF0u, 0x201FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FF8u;
label_201ff8:
    // 0x201ff8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x201FF8u;
    SET_GPR_U32(ctx, 31, 0x202000u);
    ctx->pc = 0x201FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FF8u;
    // 0x201ffc: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x201FF8u, 0x202000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202000u;
label_202000:
    // 0x202000: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x202000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x202004: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x202004u;
    SET_GPR_U32(ctx, 31, 0x20200Cu);
    ctx->pc = 0x202008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202004u;
    // 0x202008: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x202004u, 0x20200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20200Cu;
label_20200c:
    // 0x20200c: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x20200cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202010: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202010u;
    SET_GPR_U32(ctx, 31, 0x202018u);
    ctx->pc = 0x202014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202010u;
    // 0x202014: 0x24841d50  addiu       $a0, $a0, 0x1D50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202010u, 0x202018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202018u;
label_202018:
    // 0x202018: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x202018u;
    {
        const bool branch_taken_0x202018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202018) {
            ctx->pc = 0x202060u;
            goto label_202060;
        }
    }
    ctx->pc = 0x202020u;
label_202020:
    // 0x202020: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x202020u;
    SET_GPR_U32(ctx, 31, 0x202028u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x202020u, 0x202028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202028u;
label_202028:
    // 0x202028: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x202028u;
    {
        const bool branch_taken_0x202028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202028) {
            ctx->pc = 0x202060u;
            goto label_202060;
        }
    }
    ctx->pc = 0x202030u;
label_202030:
    // 0x202030: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x202030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x202034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x202034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202038: 0xc080684  jal         func_201A10
    ctx->pc = 0x202038u;
    SET_GPR_U32(ctx, 31, 0x202040u);
    ctx->pc = 0x20203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202038u;
    // 0x20203c: 0x34458080  ori         $a1, $v0, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A10u, 0x202038u, 0x202040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202040u;
label_202040:
    // 0x202040: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202048: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x202048u;
    SET_GPR_U32(ctx, 31, 0x202050u);
    ctx->pc = 0x20204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202048u;
    // 0x20204c: 0x24841960  addiu       $a0, $a0, 0x1960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x202048u, 0x202050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202050u;
label_202050:
    // 0x202050: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202054: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202058: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x202058u;
    SET_GPR_U32(ctx, 31, 0x202060u);
    ctx->pc = 0x20205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202058u;
    // 0x20205c: 0x24841810  addiu       $a0, $a0, 0x1810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x202058u, 0x202060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202060u;
label_202060:
    // 0x202060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x202060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_202064:
    // 0x202064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202068: 0x3e00008  jr          $ra
    ctx->pc = 0x202068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202068u;
        // 0x20206c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202070u;
}
