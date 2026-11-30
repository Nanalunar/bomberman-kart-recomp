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

// Function: sub_00138E10
// Address: 0x138e10 - 0x138f40
void sub_00138E10_0x138e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138E10_0x138e10");
#endif

    switch (ctx->pc) {
        case 0x138e5cu: goto label_138e5c;
        case 0x138e64u: goto label_138e64;
        case 0x138e6cu: goto label_138e6c;
        case 0x138e80u: goto label_138e80;
        case 0x138ea4u: goto label_138ea4;
        case 0x138eb4u: goto label_138eb4;
        case 0x138ec4u: goto label_138ec4;
        case 0x138ee4u: goto label_138ee4;
        case 0x138efcu: goto label_138efc;
        case 0x138f08u: goto label_138f08;
        case 0x138f1cu: goto label_138f1c;
        default: break;
    }

    ctx->pc = 0x138e10u;

    // 0x138e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138e14: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138e18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138e1c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x138e1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x138e20: 0x8c235170  lw          $v1, 0x5170($at)
    ctx->pc = 0x138e20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5170u));
    // 0x138e24: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x138E24u;
    {
        const bool branch_taken_0x138e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x138E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E24u;
        // 0x138e28: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x138e24) {
            ctx->pc = 0x138F24u;
            goto label_138f24;
        }
    }
    ctx->pc = 0x138E2Cu;
    // 0x138e2c: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x138e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138e30: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x138E30u;
    {
        const bool branch_taken_0x138e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x138e30) {
            ctx->pc = 0x138E6Cu;
            goto label_138e6c;
        }
    }
    ctx->pc = 0x138E38u;
    // 0x138e38: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x138e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138e3c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x138e3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x138e40: 0x0  nop
    ctx->pc = 0x138e40u;
    // NOP
    // 0x138e44: 0x45010037  bc1t        . + 4 + (0x37 << 2)
    ctx->pc = 0x138E44u;
    {
        const bool branch_taken_0x138e44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x138e44) {
            ctx->pc = 0x138F24u;
            goto label_138f24;
        }
    }
    ctx->pc = 0x138E4Cu;
    // 0x138e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138e50: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138e54: 0xc048034  jal         func_1200D0
    ctx->pc = 0x138E54u;
    SET_GPR_U32(ctx, 31, 0x138E5Cu);
    ctx->pc = 0x138E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E54u;
    // 0x138e58: 0xac225180  sw          $v0, 0x5180($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 20864), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x138E54u, 0x138E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E5Cu;
label_138e5c:
    // 0x138e5c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x138E5Cu;
    SET_GPR_U32(ctx, 31, 0x138E64u);
    ctx->pc = 0x138E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E5Cu;
    // 0x138e60: 0x3404980c  ori         $a0, $zero, 0x980C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38924);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x138E5Cu, 0x138E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E64u;
label_138e64:
    // 0x138e64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x138E64u;
    {
        const bool branch_taken_0x138e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E64u;
        // 0x138e68: 0xaf8290c0  sw          $v0, -0x6F40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938816), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138e64) {
            ctx->pc = 0x138E84u;
            goto label_138e84;
        }
    }
    ctx->pc = 0x138E6Cu;
label_138e6c:
    // 0x138e6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138e70: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138e74: 0x3404980c  ori         $a0, $zero, 0x980C
    ctx->pc = 0x138e74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38924);
    // 0x138e78: 0xc048030  jal         func_1200C0
    ctx->pc = 0x138E78u;
    SET_GPR_U32(ctx, 31, 0x138E80u);
    ctx->pc = 0x138E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E78u;
    // 0x138e7c: 0xac225180  sw          $v0, 0x5180($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 20864), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x138E78u, 0x138E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E80u;
label_138e80:
    // 0x138e80: 0xaf8290c0  sw          $v0, -0x6F40($gp)
    ctx->pc = 0x138e80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938816), GPR_U32(ctx, 2));
label_138e84:
    // 0x138e84: 0x8f8290c0  lw          $v0, -0x6F40($gp)
    ctx->pc = 0x138e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138e88: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x138e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e90: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x138e90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x138e94: 0x8c235174  lw          $v1, 0x5174($at)
    ctx->pc = 0x138e94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5174u));
    // 0x138e98: 0x8f8290c0  lw          $v0, -0x6F40($gp)
    ctx->pc = 0x138e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138e9c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x138E9Cu;
    SET_GPR_U32(ctx, 31, 0x138EA4u);
    ctx->pc = 0x138EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E9Cu;
    // 0x138ea0: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x138E9Cu, 0x138EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EA4u;
label_138ea4:
    // 0x138ea4: 0x8f8390c0  lw          $v1, -0x6F40($gp)
    ctx->pc = 0x138ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x138ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138eac: 0xc051b50  jal         func_146D40
    ctx->pc = 0x138EACu;
    SET_GPR_U32(ctx, 31, 0x138EB4u);
    ctx->pc = 0x138EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EACu;
    // 0x138eb0: 0xa0620008  sb          $v0, 0x8($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x138EACu, 0x138EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EB4u;
label_138eb4:
    // 0x138eb4: 0x8f8390c0  lw          $v1, -0x6F40($gp)
    ctx->pc = 0x138eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138eb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x138eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ebc: 0xc051b60  jal         func_146D80
    ctx->pc = 0x138EBCu;
    SET_GPR_U32(ctx, 31, 0x138EC4u);
    ctx->pc = 0x138EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EBCu;
    // 0x138ec0: 0xa0620009  sb          $v0, 0x9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x138EBCu, 0x138EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EC4u;
label_138ec4:
    // 0x138ec4: 0x8f8390c0  lw          $v1, -0x6F40($gp)
    ctx->pc = 0x138ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138ec8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138ecc: 0x24061970  addiu       $a2, $zero, 0x1970
    ctx->pc = 0x138eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    // 0x138ed0: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x138ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x138ed4: 0x8f8290c0  lw          $v0, -0x6F40($gp)
    ctx->pc = 0x138ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138ed8: 0x8c255178  lw          $a1, 0x5178($at)
    ctx->pc = 0x138ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2A5178u));
    // 0x138edc: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x138EDCu;
    SET_GPR_U32(ctx, 31, 0x138EE4u);
    ctx->pc = 0x138EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EDCu;
    // 0x138ee0: 0x2444000b  addiu       $a0, $v0, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x138EDCu, 0x138EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EE4u;
label_138ee4:
    // 0x138ee4: 0x8f8290c0  lw          $v0, -0x6F40($gp)
    ctx->pc = 0x138ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138ee8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138eec: 0x8c255170  lw          $a1, 0x5170($at)
    ctx->pc = 0x138eecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2A5170u));
    // 0x138ef0: 0x24067e90  addiu       $a2, $zero, 0x7E90
    ctx->pc = 0x138ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32400));
    // 0x138ef4: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x138EF4u;
    SET_GPR_U32(ctx, 31, 0x138EFCu);
    ctx->pc = 0x138EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EF4u;
    // 0x138ef8: 0x2444197b  addiu       $a0, $v0, 0x197B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6523));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x138EF4u, 0x138EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EFCu;
label_138efc:
    // 0x138efc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f00: 0xc048034  jal         func_1200D0
    ctx->pc = 0x138F00u;
    SET_GPR_U32(ctx, 31, 0x138F08u);
    ctx->pc = 0x138F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F00u;
    // 0x138f04: 0x8c245170  lw          $a0, 0x5170($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x138F00u, 0x138F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F08u;
label_138f08:
    // 0x138f08: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f0c: 0xac225170  sw          $v0, 0x5170($at)
    ctx->pc = 0x138f0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5170u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5170u, _value); } while (0);
    // 0x138f10: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f14: 0xc048034  jal         func_1200D0
    ctx->pc = 0x138F14u;
    SET_GPR_U32(ctx, 31, 0x138F1Cu);
    ctx->pc = 0x138F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F14u;
    // 0x138f18: 0x8c245178  lw          $a0, 0x5178($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x138F14u, 0x138F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F1Cu;
label_138f1c:
    // 0x138f1c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f20: 0xac225178  sw          $v0, 0x5178($at)
    ctx->pc = 0x138f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5178u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5178u, _value); } while (0);
label_138f24:
    // 0x138f24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138f28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x138f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x138f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x138F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F2Cu;
        // 0x138f30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138F34u;
    // 0x138f34: 0x0  nop
    ctx->pc = 0x138f34u;
    // NOP
    // 0x138f38: 0x0  nop
    ctx->pc = 0x138f38u;
    // NOP
    // 0x138f3c: 0x0  nop
    ctx->pc = 0x138f3cu;
    // NOP
    ctx->pc = 0x138f40u;
}
