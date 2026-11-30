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

// Function: sub_00133160
// Address: 0x133160 - 0x1332f0
void sub_00133160_0x133160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133160_0x133160");
#endif

    switch (ctx->pc) {
        case 0x133184u: goto label_133184;
        case 0x1331a0u: goto label_1331a0;
        case 0x1331b4u: goto label_1331b4;
        case 0x1331c8u: goto label_1331c8;
        case 0x1331f8u: goto label_1331f8;
        case 0x133208u: goto label_133208;
        case 0x133214u: goto label_133214;
        case 0x13321cu: goto label_13321c;
        case 0x133238u: goto label_133238;
        case 0x133248u: goto label_133248;
        case 0x133254u: goto label_133254;
        case 0x133264u: goto label_133264;
        case 0x13326cu: goto label_13326c;
        case 0x133294u: goto label_133294;
        case 0x13329cu: goto label_13329c;
        case 0x1332b4u: goto label_1332b4;
        case 0x1332c0u: goto label_1332c0;
        case 0x1332d8u: goto label_1332d8;
        default: break;
    }

    ctx->pc = 0x133160u;

    // 0x133160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133164: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x133164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x133168: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13316c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13316cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133170: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x133170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133174: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133178: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x133178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13317c: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x13317Cu;
    SET_GPR_U32(ctx, 31, 0x133184u);
    ctx->pc = 0x133180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13317Cu;
    // 0x133180: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x13317Cu, 0x133184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133184u;
label_133184:
    // 0x133184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133188: 0x8c420abc  lw          $v0, 0xABC($v0)
    ctx->pc = 0x133188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2748)));
    // 0x13318c: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x13318cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x133190: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x133190u;
    {
        const bool branch_taken_0x133190 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x133194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133190u;
        // 0x133194: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133190) {
            ctx->pc = 0x1331A0u;
            goto label_1331a0;
        }
    }
    ctx->pc = 0x133198u;
    // 0x133198: 0xc04c718  jal         func_131C60
    ctx->pc = 0x133198u;
    SET_GPR_U32(ctx, 31, 0x1331A0u);
    ctx->pc = 0x13319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133198u;
    // 0x13319c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131C60u, 0x133198u, 0x1331A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1331A0u;
label_1331a0:
    // 0x1331a0: 0x8e020abc  lw          $v0, 0xABC($s0)
    ctx->pc = 0x1331a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2748)));
    // 0x1331a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1331a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1331a8: 0xae020abc  sw          $v0, 0xABC($s0)
    ctx->pc = 0x1331a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 2));
    // 0x1331ac: 0xc04e920  jal         func_13A480
    ctx->pc = 0x1331ACu;
    SET_GPR_U32(ctx, 31, 0x1331B4u);
    ctx->pc = 0x1331B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1331ACu;
    // 0x1331b0: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x1331ACu, 0x1331B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1331B4u;
label_1331b4:
    // 0x1331b4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1331B4u;
    {
        const bool branch_taken_0x1331b4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1331B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331B4u;
        // 0x1331b8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331b4) {
            ctx->pc = 0x1331C8u;
            goto label_1331c8;
        }
    }
    ctx->pc = 0x1331BCu;
    // 0x1331bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1331bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1331c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1331C0u;
    {
        const bool branch_taken_0x1331c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331C0u;
        // 0x1331c4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331c0) {
            ctx->pc = 0x1331E0u;
            goto label_1331e0;
        }
    }
    ctx->pc = 0x1331C8u;
label_1331c8:
    // 0x1331c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1331c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1331cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1331ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1331d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1331d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1331d4: 0x0  nop
    ctx->pc = 0x1331d4u;
    // NOP
    // 0x1331d8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1331d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1331dc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1331dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1331e0:
    // 0x1331e0: 0x3c023d88  lui         $v0, 0x3D88
    ctx->pc = 0x1331e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15752 << 16));
    // 0x1331e4: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x1331e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x1331e8: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1331e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1331ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1331ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1331f0: 0xc049780  jal         func_125E00
    ctx->pc = 0x1331F0u;
    SET_GPR_U32(ctx, 31, 0x1331F8u);
    ctx->pc = 0x1331F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1331F0u;
    // 0x1331f4: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E00u, 0x1331F0u, 0x1331F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1331F8u;
label_1331f8:
    // 0x1331f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1331f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1331fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1331fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133200: 0xc04a1f4  jal         func_1287D0
    ctx->pc = 0x133200u;
    SET_GPR_U32(ctx, 31, 0x133208u);
    ctx->pc = 0x133204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133200u;
    // 0x133204: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1287D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1287D0u, 0x133200u, 0x133208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133208u;
label_133208:
    // 0x133208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13320c: 0xc04c384  jal         func_130E10
    ctx->pc = 0x13320Cu;
    SET_GPR_U32(ctx, 31, 0x133214u);
    ctx->pc = 0x133210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13320Cu;
    // 0x133210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E10u, 0x13320Cu, 0x133214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133214u;
label_133214:
    // 0x133214: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133214u;
    SET_GPR_U32(ctx, 31, 0x13321Cu);
    ctx->pc = 0x133218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133214u;
    // 0x133218: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133214u, 0x13321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13321Cu;
label_13321c:
    // 0x13321c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x13321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x133220: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x133220u;
    {
        const bool branch_taken_0x133220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133220u;
        // 0x133224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133220) {
            ctx->pc = 0x13324Cu;
            goto label_13324c;
        }
    }
    ctx->pc = 0x133228u;
    // 0x133228: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x133228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x13322c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13322cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133230: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x133230u;
    SET_GPR_U32(ctx, 31, 0x133238u);
    ctx->pc = 0x133234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133230u;
    // 0x133234: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x133230u, 0x133238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133238u;
label_133238:
    // 0x133238: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x133238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x13323c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133240: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x133240u;
    SET_GPR_U32(ctx, 31, 0x133248u);
    ctx->pc = 0x133244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133240u;
    // 0x133244: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x133240u, 0x133248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133248u;
label_133248:
    // 0x133248: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13324c:
    // 0x13324c: 0xc049248  jal         func_124920
    ctx->pc = 0x13324Cu;
    SET_GPR_U32(ctx, 31, 0x133254u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x13324Cu, 0x133254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133254u;
label_133254:
    // 0x133254: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x133254u;
    {
        const bool branch_taken_0x133254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133254) {
            ctx->pc = 0x1332D8u;
            goto label_1332d8;
        }
    }
    ctx->pc = 0x13325Cu;
    // 0x13325c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x13325Cu;
    SET_GPR_U32(ctx, 31, 0x133264u);
    ctx->pc = 0x133260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13325Cu;
    // 0x133260: 0x8e0417fc  lw          $a0, 0x17FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x13325Cu, 0x133264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133264u;
label_133264:
    // 0x133264: 0xc051a98  jal         func_146A60
    ctx->pc = 0x133264u;
    SET_GPR_U32(ctx, 31, 0x13326Cu);
    ctx->pc = 0x133268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133264u;
    // 0x133268: 0xae0217fc  sw          $v0, 0x17FC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x133264u, 0x13326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13326Cu;
label_13326c:
    // 0x13326c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13326cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x133270: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x133270u;
    {
        const bool branch_taken_0x133270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x133274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133270u;
        // 0x133274: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133270) {
            ctx->pc = 0x133294u;
            goto label_133294;
        }
    }
    ctx->pc = 0x133278u;
    // 0x133278: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x133278u;
    {
        const bool branch_taken_0x133278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x133278) {
            ctx->pc = 0x133294u;
            goto label_133294;
        }
    }
    ctx->pc = 0x133280u;
    // 0x133280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x133280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133284: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x133284u;
    {
        const bool branch_taken_0x133284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x133284) {
            ctx->pc = 0x133294u;
            goto label_133294;
        }
    }
    ctx->pc = 0x13328Cu;
    // 0x13328c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13328Cu;
    {
        const bool branch_taken_0x13328c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13328Cu;
        // 0x133290: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13328c) {
            ctx->pc = 0x1332B8u;
            goto label_1332b8;
        }
    }
    ctx->pc = 0x133294u;
label_133294:
    // 0x133294: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133294u;
    SET_GPR_U32(ctx, 31, 0x13329Cu);
    ctx->pc = 0x133298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133294u;
    // 0x133298: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133294u, 0x13329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13329Cu;
label_13329c:
    // 0x13329c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x13329cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1332a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1332A0u;
    {
        const bool branch_taken_0x1332a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1332a0) {
            ctx->pc = 0x1332B4u;
            goto label_1332b4;
        }
    }
    ctx->pc = 0x1332A8u;
    // 0x1332a8: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1332a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1332ac: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x1332ACu;
    SET_GPR_U32(ctx, 31, 0x1332B4u);
    ctx->pc = 0x1332B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1332ACu;
    // 0x1332b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x1332ACu, 0x1332B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332B4u;
label_1332b4:
    // 0x1332b4: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1332b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
label_1332b8:
    // 0x1332b8: 0xc04e920  jal         func_13A480
    ctx->pc = 0x1332B8u;
    SET_GPR_U32(ctx, 31, 0x1332C0u);
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x1332B8u, 0x1332C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332C0u;
label_1332c0:
    // 0x1332c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1332c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1332c4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1332C4u;
    {
        const bool branch_taken_0x1332c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1332C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332C4u;
        // 0x1332c8: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1332c4) {
            ctx->pc = 0x1332D0u;
            goto label_1332d0;
        }
    }
    ctx->pc = 0x1332CCu;
    // 0x1332cc: 0xa2000b64  sb          $zero, 0xB64($s0)
    ctx->pc = 0x1332ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2916), (uint8_t)GPR_U32(ctx, 0));
label_1332d0:
    // 0x1332d0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1332D0u;
    SET_GPR_U32(ctx, 31, 0x1332D8u);
    ctx->pc = 0x1332D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1332D0u;
    // 0x1332d4: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1332D0u, 0x1332D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332D8u;
label_1332d8:
    // 0x1332d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1332d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1332dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1332dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1332e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1332e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1332e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1332e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1332e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1332E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1332ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332E8u;
        // 0x1332ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1332E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1332F0u;
}
