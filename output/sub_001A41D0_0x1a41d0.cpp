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

// Function: sub_001A41D0
// Address: 0x1a41d0 - 0x1a4510
void sub_001A41D0_0x1a41d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A41D0_0x1a41d0");
#endif

    switch (ctx->pc) {
        case 0x1a41f0u: goto label_1a41f0;
        case 0x1a4240u: goto label_1a4240;
        case 0x1a42c8u: goto label_1a42c8;
        case 0x1a431cu: goto label_1a431c;
        case 0x1a43c4u: goto label_1a43c4;
        case 0x1a4480u: goto label_1a4480;
        default: break;
    }

    ctx->pc = 0x1a41d0u;

    // 0x1a41d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a41d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a41d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a41d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a41d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a41d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a41dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a41dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a41e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a41e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a41e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A41E8u;
    SET_GPR_U32(ctx, 31, 0x1A41F0u);
    ctx->pc = 0x1A41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A41E8u;
    // 0x1a41ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A41E8u, 0x1A41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A41F0u;
label_1a41f0:
    // 0x1a41f0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1a41f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a41f4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a41f8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a41f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a41fc: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a41fcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a4200: 0x0  nop
    ctx->pc = 0x1a4200u;
    // NOP
    // 0x1a4204: 0x0  nop
    ctx->pc = 0x1a4204u;
    // NOP
    // 0x1a4208: 0x1810  mfhi        $v1
    ctx->pc = 0x1a4208u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a420c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a420cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a4210: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a4210u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a4214: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4218: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a4218u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a421c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a421cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4220: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4220u;
    {
        const bool branch_taken_0x1a4220 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4220u;
        // 0x1a4224: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4220) {
            ctx->pc = 0x1A4234u;
            goto label_1a4234;
        }
    }
    ctx->pc = 0x1A4228u;
    // 0x1a4228: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4228u;
    {
        const bool branch_taken_0x1a4228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4228u;
        // 0x1a422c: 0x2843c  dsll32      $s0, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4228) {
            ctx->pc = 0x1A4238u;
            goto label_1a4238;
        }
    }
    ctx->pc = 0x1A4230u;
    // 0x1a4230: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a4230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1a4234:
    // 0x1a4234: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1a4234u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_1a4238:
    // 0x1a4238: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A4238u;
    SET_GPR_U32(ctx, 31, 0x1A4240u);
    ctx->pc = 0x1A423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4238u;
    // 0x1a423c: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A4238u, 0x1A4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4240u;
label_1a4240:
    // 0x1a4240: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1a4240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4244: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a4244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a4248: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a4248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a424c: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a424cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a4250: 0x0  nop
    ctx->pc = 0x1a4250u;
    // NOP
    // 0x1a4254: 0x0  nop
    ctx->pc = 0x1a4254u;
    // NOP
    // 0x1a4258: 0x1810  mfhi        $v1
    ctx->pc = 0x1a4258u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a425c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a425cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a4260: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a4260u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a4264: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4268: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a4268u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a426c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a426cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4270: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4270u;
    {
        const bool branch_taken_0x1a4270 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4270u;
        // 0x1a4274: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4270) {
            ctx->pc = 0x1A4284u;
            goto label_1a4284;
        }
    }
    ctx->pc = 0x1A4278u;
    // 0x1a4278: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4278u;
    {
        const bool branch_taken_0x1a4278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4278u;
        // 0x1a427c: 0x21c3c  dsll32      $v1, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4278) {
            ctx->pc = 0x1A4288u;
            goto label_1a4288;
        }
    }
    ctx->pc = 0x1A4280u;
    // 0x1a4280: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a4280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1a4284:
    // 0x1a4284: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1a4284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_1a4288:
    // 0x1a4288: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1a4288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a428c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a428cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4290: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a4290u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a4294: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4294u;
    {
        const bool branch_taken_0x1a4294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4294) {
            ctx->pc = 0x1A42BCu;
            goto label_1a42bc;
        }
    }
    ctx->pc = 0x1A429Cu;
    // 0x1a429c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a429cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a42a0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A42A0u;
    {
        const bool branch_taken_0x1a42a0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42A0u;
        // 0x1a42a4: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42a0) {
            ctx->pc = 0x1A42B4u;
            goto label_1a42b4;
        }
    }
    ctx->pc = 0x1A42A8u;
    // 0x1a42a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A42A8u;
    {
        const bool branch_taken_0x1a42a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A42ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42A8u;
        // 0x1a42ac: 0x21c3c  dsll32      $v1, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42a8) {
            ctx->pc = 0x1A42B8u;
            goto label_1a42b8;
        }
    }
    ctx->pc = 0x1A42B0u;
    // 0x1a42b0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a42b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1a42b4:
    // 0x1a42b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1a42b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_1a42b8:
    // 0x1a42b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a42b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1a42bc:
    // 0x1a42bc: 0xa65015a4  sh          $s0, 0x15A4($s2)
    ctx->pc = 0x1a42bcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 5540), (uint16_t)GPR_U32(ctx, 16));
    // 0x1a42c0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A42C0u;
    SET_GPR_U32(ctx, 31, 0x1A42C8u);
    ctx->pc = 0x1A42C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A42C0u;
    // 0x1a42c4: 0xa64315a6  sh          $v1, 0x15A6($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 5542), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A42C0u, 0x1A42C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A42C8u;
label_1a42c8:
    // 0x1a42c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1a42c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a42cc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a42d0: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a42d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a42d4: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a42d4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a42d8: 0x0  nop
    ctx->pc = 0x1a42d8u;
    // NOP
    // 0x1a42dc: 0x0  nop
    ctx->pc = 0x1a42dcu;
    // NOP
    // 0x1a42e0: 0x1810  mfhi        $v1
    ctx->pc = 0x1a42e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a42e4: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a42e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a42e8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a42ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a42ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a42f0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a42f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a42f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a42f8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A42F8u;
    {
        const bool branch_taken_0x1a42f8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42F8u;
        // 0x1a42fc: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42f8) {
            ctx->pc = 0x1A430Cu;
            goto label_1a430c;
        }
    }
    ctx->pc = 0x1A4300u;
    // 0x1a4300: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A4300u;
    {
        const bool branch_taken_0x1a4300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4300) {
            ctx->pc = 0x1A430Cu;
            goto label_1a430c;
        }
    }
    ctx->pc = 0x1A4308u;
    // 0x1a4308: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a4308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1a430c:
    // 0x1a430c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a430cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a4310: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1a4310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a4314: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A4314u;
    SET_GPR_U32(ctx, 31, 0x1A431Cu);
    ctx->pc = 0x1A4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4314u;
    // 0x1a4318: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A4314u, 0x1A431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A431Cu;
label_1a431c:
    // 0x1a431c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a431cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a4320: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x1a4320u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4324: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1a4324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a4328: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1a4328u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a432c: 0x0  nop
    ctx->pc = 0x1a432cu;
    // NOP
    // 0x1a4330: 0x0  nop
    ctx->pc = 0x1a4330u;
    // NOP
    // 0x1a4334: 0x2010  mfhi        $a0
    ctx->pc = 0x1a4334u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a4338: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1a4338u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a433c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1a433cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1a4340: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a4340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a4344: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1a4344u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1a4348: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a4348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a434c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A434Cu;
    {
        const bool branch_taken_0x1a434c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1A4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A434Cu;
        // 0x1a4350: 0x30830003  andi        $v1, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a434c) {
            ctx->pc = 0x1A4360u;
            goto label_1a4360;
        }
    }
    ctx->pc = 0x1A4354u;
    // 0x1a4354: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4354u;
    {
        const bool branch_taken_0x1a4354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4354u;
        // 0x1a4358: 0x24640004  addiu       $a0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4354) {
            ctx->pc = 0x1A4364u;
            goto label_1a4364;
        }
    }
    ctx->pc = 0x1A435Cu;
    // 0x1a435c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1a435cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1a4360:
    // 0x1a4360: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x1a4360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_1a4364:
    // 0x1a4364: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1a4364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a4368: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1a4368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a436c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a436cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4370: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a4370u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1a4374: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4374u;
    {
        const bool branch_taken_0x1a4374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4374) {
            ctx->pc = 0x1A439Cu;
            goto label_1a439c;
        }
    }
    ctx->pc = 0x1A437Cu;
    // 0x1a437c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a4380: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4380u;
    {
        const bool branch_taken_0x1a4380 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1A4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4380u;
        // 0x1a4384: 0x30830003  andi        $v1, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4380) {
            ctx->pc = 0x1A4394u;
            goto label_1a4394;
        }
    }
    ctx->pc = 0x1A4388u;
    // 0x1a4388: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4388u;
    {
        const bool branch_taken_0x1a4388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4388u;
        // 0x1a438c: 0x3243c  dsll32      $a0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4388) {
            ctx->pc = 0x1A4398u;
            goto label_1a4398;
        }
    }
    ctx->pc = 0x1A4390u;
    // 0x1a4390: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1a4390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1a4394:
    // 0x1a4394: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1a4394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_1a4398:
    // 0x1a4398: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a4398u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_1a439c:
    // 0x1a439c: 0xa65015a8  sh          $s0, 0x15A8($s2)
    ctx->pc = 0x1a439cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 5544), (uint16_t)GPR_U32(ctx, 16));
    // 0x1a43a0: 0x26230009  addiu       $v1, $s1, 0x9
    ctx->pc = 0x1a43a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x1a43a4: 0xa64415aa  sh          $a0, 0x15AA($s2)
    ctx->pc = 0x1a43a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 5546), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a43a8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1a43a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a43ac: 0xa64415ac  sh          $a0, 0x15AC($s2)
    ctx->pc = 0x1a43acu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 5548), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a43b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a43b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a43b4: 0xa64315ae  sh          $v1, 0x15AE($s2)
    ctx->pc = 0x1a43b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 5550), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a43b8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1a43b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1a43bc: 0x24631eb8  addiu       $v1, $v1, 0x1EB8
    ctx->pc = 0x1a43bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7864));
    // 0x1a43c0: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x1a43c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
label_1a43c4:
    // 0x1a43c4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1a43c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a43c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a43c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a43cc: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a43ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a43d0: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1a43d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a43d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a43d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a43d8: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1a43d8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a43dc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a43dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a43e0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1a43e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a43e4: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x1a43e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1a43e8: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1a43e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a43ec: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x1a43ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1a43f0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a43f0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a43f4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a43f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a43f8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1a43f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a43fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a43fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a4400: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1a4400u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a4404: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a4404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a4408: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1a4408u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a440c: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x1a440cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a4410: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1a4410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a4414: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x1a4414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x1a4418: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a4418u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a441c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a441cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a4420: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1a4420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a4424: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a4424u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a4428: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1a4428u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a442c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a442cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a4430: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1a4430u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a4434: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x1a4434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1a4438: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1a4438u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a443c: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x1a443cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1a4440: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a4440u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a4444: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a4444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a4448: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1a4448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a444c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a444cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a4450: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1a4450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1a4454: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1a4454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a4458: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1a4458u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a445c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a445cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a4460: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a4460u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1a4464: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1a4464u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a4468: 0x28850007  slti        $a1, $a0, 0x7
    ctx->pc = 0x1a4468u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a446c: 0x14a0ffd5  bnez        $a1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1A446Cu;
    {
        const bool branch_taken_0x1a446c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A446Cu;
        // 0x1a4470: 0x4343c  dsll32      $a2, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a446c) {
            ctx->pc = 0x1A43C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a43c4;
        }
    }
    ctx->pc = 0x1A4474u;
    // 0x1a4474: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x1a4474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x1a4478: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4478u;
    {
        const bool branch_taken_0x1a4478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4478u;
        // 0x1a447c: 0x24c61eb8  addiu       $a2, $a2, 0x1EB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4478) {
            ctx->pc = 0x1A4490u;
            goto label_1a4490;
        }
    }
    ctx->pc = 0x1A4480u;
label_1a4480:
    // 0x1a4480: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a4480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a4484: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1a4484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a4488: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1a4488u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a448c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a448cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_1a4490:
    // 0x1a4490: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x1a4490u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a4494: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a4494u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a4498: 0x28a3000f  slti        $v1, $a1, 0xF
    ctx->pc = 0x1a4498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a449c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A449Cu;
    {
        const bool branch_taken_0x1a449c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A449Cu;
        // 0x1a44a0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a449c) {
            ctx->pc = 0x1A4480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4480;
        }
    }
    ctx->pc = 0x1A44A4u;
    // 0x1a44a4: 0x864315a4  lh          $v1, 0x15A4($s2)
    ctx->pc = 0x1a44a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 5540)));
    // 0x1a44a8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1a44a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1a44ac: 0x24841eb8  addiu       $a0, $a0, 0x1EB8
    ctx->pc = 0x1a44acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7864));
    // 0x1a44b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a44b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a44b4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a44b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a44b8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1a44b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a44bc: 0x864315a6  lh          $v1, 0x15A6($s2)
    ctx->pc = 0x1a44bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 5542)));
    // 0x1a44c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a44c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a44c4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1a44c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a44c8: 0x864315a8  lh          $v1, 0x15A8($s2)
    ctx->pc = 0x1a44c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 5544)));
    // 0x1a44cc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a44ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a44d0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1a44d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a44d4: 0x864315aa  lh          $v1, 0x15AA($s2)
    ctx->pc = 0x1a44d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 5546)));
    // 0x1a44d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a44d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a44dc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1a44dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a44e0: 0x864315ac  lh          $v1, 0x15AC($s2)
    ctx->pc = 0x1a44e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 5548)));
    // 0x1a44e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a44e8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1a44e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a44ec: 0x864315ae  lh          $v1, 0x15AE($s2)
    ctx->pc = 0x1a44ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 5550)));
    // 0x1a44f0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a44f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a44f4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1a44f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a44f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a44f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a44fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a44fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4500: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4508: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4508u;
        // 0x1a450c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4510u;
}
