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

// Function: sub_001EB060
// Address: 0x1eb060 - 0x1eb1b0
void sub_001EB060_0x1eb060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB060_0x1eb060");
#endif

    switch (ctx->pc) {
        case 0x1eb07cu: goto label_1eb07c;
        case 0x1eb090u: goto label_1eb090;
        case 0x1eb0a0u: goto label_1eb0a0;
        case 0x1eb0b4u: goto label_1eb0b4;
        case 0x1eb0bcu: goto label_1eb0bc;
        case 0x1eb0e0u: goto label_1eb0e0;
        case 0x1eb0f8u: goto label_1eb0f8;
        case 0x1eb108u: goto label_1eb108;
        case 0x1eb110u: goto label_1eb110;
        case 0x1eb130u: goto label_1eb130;
        case 0x1eb150u: goto label_1eb150;
        case 0x1eb17cu: goto label_1eb17c;
        case 0x1eb194u: goto label_1eb194;
        default: break;
    }

    ctx->pc = 0x1eb060u;

    // 0x1eb060: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1eb060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1eb064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb068: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eb068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eb06c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb070: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eb070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb074: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1EB074u;
    SET_GPR_U32(ctx, 31, 0x1EB07Cu);
    ctx->pc = 0x1EB078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB074u;
    // 0x1eb078: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1EB074u, 0x1EB07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB07Cu;
label_1eb07c:
    // 0x1eb07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb080: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1eb080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eb084: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x1eb084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1eb088: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1EB088u;
    SET_GPR_U32(ctx, 31, 0x1EB090u);
    ctx->pc = 0x1EB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB088u;
    // 0x1eb08c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1EB088u, 0x1EB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB090u;
label_1eb090:
    // 0x1eb090: 0x262501d0  addiu       $a1, $s1, 0x1D0
    ctx->pc = 0x1eb090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 464));
    // 0x1eb094: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eb094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb098: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1EB098u;
    SET_GPR_U32(ctx, 31, 0x1EB0A0u);
    ctx->pc = 0x1EB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB098u;
    // 0x1eb09c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1EB098u, 0x1EB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0A0u;
label_1eb0a0:
    // 0x1eb0a0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1eb0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1eb0a4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1eb0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eb0a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eb0a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eb0ac: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EB0ACu;
    SET_GPR_U32(ctx, 31, 0x1EB0B4u);
    ctx->pc = 0x1EB0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0ACu;
    // 0x1eb0b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EB0ACu, 0x1EB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0B4u;
label_1eb0b4:
    // 0x1eb0b4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1EB0B4u;
    SET_GPR_U32(ctx, 31, 0x1EB0BCu);
    ctx->pc = 0x1EB0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0B4u;
    // 0x1eb0b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1EB0B4u, 0x1EB0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0BCu;
label_1eb0bc:
    // 0x1eb0bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eb0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eb0c0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1eb0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1eb0c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eb0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eb0c8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1eb0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eb0cc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1eb0ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1eb0d0: 0x0  nop
    ctx->pc = 0x1eb0d0u;
    // NOP
    // 0x1eb0d4: 0x0  nop
    ctx->pc = 0x1eb0d4u;
    // NOP
    // 0x1eb0d8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EB0D8u;
    SET_GPR_U32(ctx, 31, 0x1EB0E0u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EB0D8u, 0x1EB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0E0u;
label_1eb0e0:
    // 0x1eb0e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1eb0e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eb0e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eb0e8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eb0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eb0ec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1eb0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1eb0f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EB0F0u;
    SET_GPR_U32(ctx, 31, 0x1EB0F8u);
    ctx->pc = 0x1EB0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0F0u;
    // 0x1eb0f4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EB0F0u, 0x1EB0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0F8u;
label_1eb0f8:
    // 0x1eb0f8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1eb0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eb0fc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1eb0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1eb100: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1EB100u;
    SET_GPR_U32(ctx, 31, 0x1EB108u);
    ctx->pc = 0x1EB104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB100u;
    // 0x1eb104: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1EB100u, 0x1EB108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB108u;
label_1eb108:
    // 0x1eb108: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EB108u;
    SET_GPR_U32(ctx, 31, 0x1EB110u);
    ctx->pc = 0x1EB10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB108u;
    // 0x1eb10c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EB108u, 0x1EB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB110u;
label_1eb110:
    // 0x1eb110: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1eb110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eb114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb118: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1eb118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb11c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1eb11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb120: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1eb120u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1eb124: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1eb124u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1eb128: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EB128u;
    SET_GPR_U32(ctx, 31, 0x1EB130u);
    ctx->pc = 0x1EB12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB128u;
    // 0x1eb12c: 0xe7a000a0  swc1        $f0, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EB128u, 0x1EB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB130u;
label_1eb130:
    // 0x1eb130: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1eb130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eb134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb138: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x1eb138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb13c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1eb13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb140: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1eb140u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1eb144: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1eb144u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1eb148: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EB148u;
    SET_GPR_U32(ctx, 31, 0x1EB150u);
    ctx->pc = 0x1EB14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB148u;
    // 0x1eb14c: 0xe7a000a4  swc1        $f0, 0xA4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EB148u, 0x1EB150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB150u;
label_1eb150:
    // 0x1eb150: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x1eb150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eb154: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1eb154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eb158: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1eb158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb15c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1eb15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eb160: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1eb160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb164: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eb164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eb168: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1eb168u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1eb16c: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1eb16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1eb170: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1eb170u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1eb174: 0xc046950  jal         func_11A540
    ctx->pc = 0x1EB174u;
    SET_GPR_U32(ctx, 31, 0x1EB17Cu);
    ctx->pc = 0x1EB178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB174u;
    // 0x1eb178: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1EB174u, 0x1EB17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB17Cu;
label_1eb17c:
    // 0x1eb17c: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1eb17cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1eb180: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x1eb180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1eb184: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB184u;
    {
        const bool branch_taken_0x1eb184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb184) {
            ctx->pc = 0x1EB194u;
            goto label_1eb194;
        }
    }
    ctx->pc = 0x1EB18Cu;
    // 0x1eb18c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1EB18Cu;
    SET_GPR_U32(ctx, 31, 0x1EB194u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1EB18Cu, 0x1EB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB194u;
label_1eb194:
    // 0x1eb194: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eb194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb19c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1A0u;
        // 0x1eb1a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB1A8u;
    // 0x1eb1a8: 0x0  nop
    ctx->pc = 0x1eb1a8u;
    // NOP
    // 0x1eb1ac: 0x0  nop
    ctx->pc = 0x1eb1acu;
    // NOP
    ctx->pc = 0x1eb1b0u;
}
