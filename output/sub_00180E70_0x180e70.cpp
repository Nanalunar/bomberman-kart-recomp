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

// Function: sub_00180E70
// Address: 0x180e70 - 0x181120
void sub_00180E70_0x180e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180E70_0x180e70");
#endif

    switch (ctx->pc) {
        case 0x180eb8u: goto label_180eb8;
        case 0x180ec4u: goto label_180ec4;
        case 0x180eccu: goto label_180ecc;
        case 0x180ee0u: goto label_180ee0;
        case 0x180ef4u: goto label_180ef4;
        case 0x180f28u: goto label_180f28;
        case 0x180f34u: goto label_180f34;
        case 0x180f60u: goto label_180f60;
        case 0x180f68u: goto label_180f68;
        case 0x180f84u: goto label_180f84;
        case 0x180f9cu: goto label_180f9c;
        case 0x180fb0u: goto label_180fb0;
        case 0x180fc0u: goto label_180fc0;
        case 0x181010u: goto label_181010;
        case 0x18102cu: goto label_18102c;
        case 0x181048u: goto label_181048;
        case 0x181058u: goto label_181058;
        case 0x181074u: goto label_181074;
        case 0x181090u: goto label_181090;
        default: break;
    }

    ctx->pc = 0x180e70u;

    // 0x180e70: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x180e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x180e74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x180e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x180e78: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x180e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x180e7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x180e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x180e80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x180e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x180e84: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x180e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x180e88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x180e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x180e8c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x180e8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180e90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x180e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x180e94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x180e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x180e98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x180e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x180e9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x180e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x180ea0: 0x8ca203ec  lw          $v0, 0x3EC($a1)
    ctx->pc = 0x180ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1004)));
    // 0x180ea4: 0x8cb003fc  lw          $s0, 0x3FC($a1)
    ctx->pc = 0x180ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x180ea8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x180EA8u;
    {
        const bool branch_taken_0x180ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180EA8u;
        // 0x180eac: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ea8) {
            ctx->pc = 0x180EC4u;
            goto label_180ec4;
        }
    }
    ctx->pc = 0x180EB0u;
    // 0x180eb0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x180EB0u;
    SET_GPR_U32(ctx, 31, 0x180EB8u);
    ctx->pc = 0x180EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180EB0u;
    // 0x180eb4: 0x8e8403e8  lw          $a0, 0x3E8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x180EB0u, 0x180EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EB8u;
label_180eb8:
    // 0x180eb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x180eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180ebc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x180EBCu;
    {
        const bool branch_taken_0x180ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180EBCu;
        // 0x180ec0: 0x431004  sllv        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ebc) {
            ctx->pc = 0x180ECCu;
            goto label_180ecc;
        }
    }
    ctx->pc = 0x180EC4u;
label_180ec4:
    // 0x180ec4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x180EC4u;
    SET_GPR_U32(ctx, 31, 0x180ECCu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x180EC4u, 0x180ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180ECCu;
label_180ecc:
    // 0x180ecc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x180eccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ed0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x180ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ed4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x180ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ed8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x180ED8u;
    {
        const bool branch_taken_0x180ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180ED8u;
        // 0x180edc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ed8) {
            ctx->pc = 0x180F08u;
            goto label_180f08;
        }
    }
    ctx->pc = 0x180EE0u;
label_180ee0:
    // 0x180ee0: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x180ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x180ee4: 0x8c4503c4  lw          $a1, 0x3C4($v0)
    ctx->pc = 0x180ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 964)));
    // 0x180ee8: 0x246400e0  addiu       $a0, $v1, 0xE0
    ctx->pc = 0x180ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x180eec: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x180EECu;
    SET_GPR_U32(ctx, 31, 0x180EF4u);
    ctx->pc = 0x180EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180EECu;
    // 0x180ef0: 0x26860300  addiu       $a2, $s4, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x180EECu, 0x180EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EF4u;
label_180ef4:
    // 0x180ef4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x180ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x180ef8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x180ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x180efc: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x180efcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180f00: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x180f00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x180f04: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x180f04u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_180f08:
    // 0x180f08: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x180f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x180f0c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x180f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x180f10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x180f10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x180f14: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x180f14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x180f18: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x180F18u;
    {
        const bool branch_taken_0x180f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180F18u;
        // 0x180f1c: 0x2911021  addu        $v0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180f18) {
            ctx->pc = 0x180EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180ee0;
        }
    }
    ctx->pc = 0x180F20u;
    // 0x180f20: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x180F20u;
    {
        const bool branch_taken_0x180f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180F20u;
        // 0x180f24: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180f20) {
            ctx->pc = 0x1810D4u;
            goto label_1810d4;
        }
    }
    ctx->pc = 0x180F28u;
label_180f28:
    // 0x180f28: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x180f28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180f2c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x180F2Cu;
    {
        const bool branch_taken_0x180f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180F2Cu;
        // 0x180f30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180f2c) {
            ctx->pc = 0x1810ACu;
            goto label_1810ac;
        }
    }
    ctx->pc = 0x180F34u;
label_180f34:
    // 0x180f34: 0x0  nop
    ctx->pc = 0x180f34u;
    // NOP
    // 0x180f38: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x180F38u;
    {
        const bool branch_taken_0x180f38 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x180F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180F38u;
        // 0x180f3c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180f38) {
            ctx->pc = 0x180F4Cu;
            goto label_180f4c;
        }
    }
    ctx->pc = 0x180F40u;
    // 0x180f40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x180F40u;
    {
        const bool branch_taken_0x180f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x180f40) {
            ctx->pc = 0x180F4Cu;
            goto label_180f4c;
        }
    }
    ctx->pc = 0x180F48u;
    // 0x180f48: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x180f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_180f4c:
    // 0x180f4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x180F4Cu;
    {
        const bool branch_taken_0x180f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x180f4c) {
            ctx->pc = 0x180F68u;
            goto label_180f68;
        }
    }
    ctx->pc = 0x180F54u;
    // 0x180f54: 0x8605002c  lh          $a1, 0x2C($s0)
    ctx->pc = 0x180f54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x180f58: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x180F58u;
    SET_GPR_U32(ctx, 31, 0x180F60u);
    ctx->pc = 0x180F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F58u;
    // 0x180f5c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x180F58u, 0x180F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180F60u;
label_180f60:
    // 0x180f60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x180F60u;
    {
        const bool branch_taken_0x180f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180F60u;
        // 0x180f64: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180f60) {
            ctx->pc = 0x180F88u;
            goto label_180f88;
        }
    }
    ctx->pc = 0x180F68u;
label_180f68:
    // 0x180f68: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x180f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x180f6c: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x180f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x180f70: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x180f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x180f74: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x180f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180f78: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x180f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180f7c: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x180F7Cu;
    SET_GPR_U32(ctx, 31, 0x180F84u);
    ctx->pc = 0x180F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F7Cu;
    // 0x180f80: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x180F7Cu, 0x180F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180F84u;
label_180f84:
    // 0x180f84: 0x26910200  addiu       $s1, $s4, 0x200
    ctx->pc = 0x180f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 512));
label_180f88:
    // 0x180f88: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x180f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x180f8c: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x180f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x180f90: 0xc60e0028  lwc1        $f14, 0x28($s0)
    ctx->pc = 0x180f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x180f94: 0xc0460e2  jal         func_118388
    ctx->pc = 0x180F94u;
    SET_GPR_U32(ctx, 31, 0x180F9Cu);
    ctx->pc = 0x180F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F94u;
    // 0x180f98: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x180F94u, 0x180F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180F9Cu;
label_180f9c:
    // 0x180f9c: 0x8e8203c0  lw          $v0, 0x3C0($s4)
    ctx->pc = 0x180f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 960)));
    // 0x180fa0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x180fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x180fa4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x180fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180fa8: 0xc0460a6  jal         func_118298
    ctx->pc = 0x180FA8u;
    SET_GPR_U32(ctx, 31, 0x180FB0u);
    ctx->pc = 0x180FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180FA8u;
    // 0x180fac: 0x563021  addu        $a2, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x180FA8u, 0x180FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FB0u;
label_180fb0:
    // 0x180fb0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x180fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x180fb4: 0x26860300  addiu       $a2, $s4, 0x300
    ctx->pc = 0x180fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    // 0x180fb8: 0xc0460a6  jal         func_118298
    ctx->pc = 0x180FB8u;
    SET_GPR_U32(ctx, 31, 0x180FC0u);
    ctx->pc = 0x180FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180FB8u;
    // 0x180fbc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x180FB8u, 0x180FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FC0u;
label_180fc0:
    // 0x180fc0: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x180fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x180fc4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x180fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x180fc8: 0x246300e0  addiu       $v1, $v1, 0xE0
    ctx->pc = 0x180fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x180fcc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x180fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180fd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x180fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x180fd4: 0x0  nop
    ctx->pc = 0x180fd4u;
    // NOP
    // 0x180fd8: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x180fd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x180fdc: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x180fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180fe0: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x180fe0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x180fe4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x180fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180fe8: 0xe7a100d8  swc1        $f1, 0xD8($sp)
    ctx->pc = 0x180fe8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x180fec: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x180fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x180ff0: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x180ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180ff4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x180ff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180ff8: 0x0  nop
    ctx->pc = 0x180ff8u;
    // NOP
    // 0x180ffc: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x180FFCu;
    {
        const bool branch_taken_0x180ffc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x181000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180FFCu;
        // 0x181000: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ffc) {
            ctx->pc = 0x181094u;
            goto label_181094;
        }
    }
    ctx->pc = 0x181004u;
    // 0x181004: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x181004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x181008: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x181008u;
    SET_GPR_U32(ctx, 31, 0x181010u);
    ctx->pc = 0x18100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181008u;
    // 0x18100c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x181008u, 0x181010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181010u;
label_181010:
    // 0x181010: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x181010u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x181014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x181018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18101c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18101cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181020: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x181020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181024: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x181024u;
    SET_GPR_U32(ctx, 31, 0x18102Cu);
    ctx->pc = 0x181028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181024u;
    // 0x181028: 0x26080010  addiu       $t0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x181024u, 0x18102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18102Cu;
label_18102c:
    // 0x18102c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18102cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181030: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x181030u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181034: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x181034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x181038: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x181038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18103c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x18103cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181040: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x181040u;
    SET_GPR_U32(ctx, 31, 0x181048u);
    ctx->pc = 0x181044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181040u;
    // 0x181044: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x181040u, 0x181048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181048u;
label_181048:
    // 0x181048: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x181048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18104c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x18104cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x181050: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x181050u;
    SET_GPR_U32(ctx, 31, 0x181058u);
    ctx->pc = 0x181054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181050u;
    // 0x181054: 0x26860100  addiu       $a2, $s4, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x181050u, 0x181058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181058u;
label_181058:
    // 0x181058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x181058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18105c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18105cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181060: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x181060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181064: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181068: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x181068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x18106c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18106Cu;
    SET_GPR_U32(ctx, 31, 0x181074u);
    ctx->pc = 0x181070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18106Cu;
    // 0x181070: 0x26080010  addiu       $t0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18106Cu, 0x181074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181074u;
label_181074:
    // 0x181074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x181074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181078: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x181078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18107c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18107cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x181080: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x181080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181084: 0x26880100  addiu       $t0, $s4, 0x100
    ctx->pc = 0x181084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x181088: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x181088u;
    SET_GPR_U32(ctx, 31, 0x181090u);
    ctx->pc = 0x18108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181088u;
    // 0x18108c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x181088u, 0x181090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181090u;
label_181090:
    // 0x181090: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x181090u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_181094:
    // 0x181094: 0x0  nop
    ctx->pc = 0x181094u;
    // NOP
    // 0x181098: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x181098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18109c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x18109cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1810a0: 0x26d60040  addiu       $s6, $s6, 0x40
    ctx->pc = 0x1810a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x1810a4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1810a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1810a8: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1810a8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1810ac:
    // 0x1810ac: 0x0  nop
    ctx->pc = 0x1810acu;
    // NOP
    // 0x1810b0: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x1810b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x1810b4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1810b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1810b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1810b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1810bc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1810bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1810c0: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1810C0u;
    {
        const bool branch_taken_0x1810c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1810C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1810C0u;
        // 0x1810c4: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1810c0) {
            ctx->pc = 0x180F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f34;
        }
    }
    ctx->pc = 0x1810C8u;
    // 0x1810c8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1810c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1810cc: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x1810ccu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1810d0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1810d0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_1810d4:
    // 0x1810d4: 0x0  nop
    ctx->pc = 0x1810d4u;
    // NOP
    // 0x1810d8: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x1810d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1810dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1810dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1810e0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1810e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1810e4: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x1810E4u;
    {
        const bool branch_taken_0x1810e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1810E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1810E4u;
        // 0x1810e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1810e4) {
            ctx->pc = 0x180F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180f28;
        }
    }
    ctx->pc = 0x1810ECu;
    // 0x1810ec: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1810ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1810f0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1810f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1810f4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1810f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1810f8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1810f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1810fc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1810fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x181100: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x181100u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x181104: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x181104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x181108: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x181108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18110c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18110cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x181110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181118: 0x3e00008  jr          $ra
    ctx->pc = 0x181118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181118u;
        // 0x18111c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181120u;
}
