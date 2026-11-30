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

// Function: sub_001942E0
// Address: 0x1942e0 - 0x194720
void sub_001942E0_0x1942e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001942E0_0x1942e0");
#endif

    switch (ctx->pc) {
        case 0x194304u: goto label_194304;
        case 0x194318u: goto label_194318;
        case 0x194370u: goto label_194370;
        case 0x1943e8u: goto label_1943e8;
        case 0x194448u: goto label_194448;
        case 0x19449cu: goto label_19449c;
        case 0x1944f0u: goto label_1944f0;
        case 0x194560u: goto label_194560;
        case 0x1945b8u: goto label_1945b8;
        default: break;
    }

    ctx->pc = 0x1942e0u;

    // 0x1942e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1942e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1942e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1942e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1942e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1942e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1942ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1942ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1942f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1942f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1942f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1942f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1942f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1942f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1942fc: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x1942FCu;
    {
        const bool branch_taken_0x1942fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942FCu;
        // 0x194300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942fc) {
            ctx->pc = 0x1946E8u;
            goto label_1946e8;
        }
    }
    ctx->pc = 0x194304u;
label_194304:
    // 0x194304: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x194304u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x194308: 0x1460008d  bnez        $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x194308u;
    {
        const bool branch_taken_0x194308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194308) {
            ctx->pc = 0x194540u;
            goto label_194540;
        }
    }
    ctx->pc = 0x194310u;
    // 0x194310: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194310u;
    SET_GPR_U32(ctx, 31, 0x194318u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194310u, 0x194318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194318u;
label_194318:
    // 0x194318: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x194318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19431c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19431cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194320: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x194320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194324: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x194324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194328: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x194328u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19432c: 0x860019  multu       $a0, $a2
    ctx->pc = 0x19432cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194330: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x194330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x194334: 0x0  nop
    ctx->pc = 0x194334u;
    // NOP
    // 0x194338: 0x2810  mfhi        $a1
    ctx->pc = 0x194338u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x19433c: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x19433cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x194340: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x194340u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x194344: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x194344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194348: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x194348u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x19434c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x19434cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194350: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194350u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194354: 0x0  nop
    ctx->pc = 0x194354u;
    // NOP
    // 0x194358: 0x0  nop
    ctx->pc = 0x194358u;
    // NOP
    // 0x19435c: 0x1810  mfhi        $v1
    ctx->pc = 0x19435cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194360: 0x14600077  bnez        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x194360u;
    {
        const bool branch_taken_0x194360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194360) {
            ctx->pc = 0x194540u;
            goto label_194540;
        }
    }
    ctx->pc = 0x194368u;
    // 0x194368: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194368u;
    SET_GPR_U32(ctx, 31, 0x194370u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194368u, 0x194370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194370u;
label_194370:
    // 0x194370: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x194370u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x194374: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194378: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x19437c: 0x440019  multu       $v0, $a0
    ctx->pc = 0x19437cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194380: 0x0  nop
    ctx->pc = 0x194380u;
    // NOP
    // 0x194384: 0x0  nop
    ctx->pc = 0x194384u;
    // NOP
    // 0x194388: 0x1810  mfhi        $v1
    ctx->pc = 0x194388u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19438c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x19438cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194390: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194390u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194394: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194398: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194398u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x19439c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19439cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1943a0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1943A0u;
    {
        const bool branch_taken_0x1943a0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1943A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943A0u;
        // 0x1943a4: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1943a0) {
            ctx->pc = 0x1943B4u;
            goto label_1943b4;
        }
    }
    ctx->pc = 0x1943A8u;
    // 0x1943a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1943A8u;
    {
        const bool branch_taken_0x1943a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1943ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943A8u;
        // 0x1943ac: 0x24430007  addiu       $v1, $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1943a8) {
            ctx->pc = 0x1943B8u;
            goto label_1943b8;
        }
    }
    ctx->pc = 0x1943B0u;
    // 0x1943b0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1943b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1943b4:
    // 0x1943b4: 0x24430007  addiu       $v1, $v0, 0x7
    ctx->pc = 0x1943b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_1943b8:
    // 0x1943b8: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1943b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1943bc: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x1943bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x1943c0: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1943c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1943c4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1943c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1943c8: 0x0  nop
    ctx->pc = 0x1943c8u;
    // NOP
    // 0x1943cc: 0x0  nop
    ctx->pc = 0x1943ccu;
    // NOP
    // 0x1943d0: 0x1010  mfhi        $v0
    ctx->pc = 0x1943d0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1943d4: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1943d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1943d8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1943d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1943dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1943dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1943e0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1943E0u;
    SET_GPR_U32(ctx, 31, 0x1943E8u);
    ctx->pc = 0x1943E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1943E0u;
    // 0x1943e4: 0xa6420008  sh          $v0, 0x8($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1943E0u, 0x1943E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1943E8u;
label_1943e8:
    // 0x1943e8: 0x23980  sll         $a3, $v0, 6
    ctx->pc = 0x1943e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1943ec: 0x24040280  addiu       $a0, $zero, 0x280
    ctx->pc = 0x1943ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1943f0: 0x3c028001  lui         $v0, 0x8001
    ctx->pc = 0x1943f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32769 << 16));
    // 0x1943f4: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x1943f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1943f8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1943f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1943fc: 0x24030240  addiu       $v1, $zero, 0x240
    ctx->pc = 0x1943fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x194400: 0x470018  mult        $zero, $v0, $a3
    ctx->pc = 0x194400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194404: 0x0  nop
    ctx->pc = 0x194404u;
    // NOP
    // 0x194408: 0x0  nop
    ctx->pc = 0x194408u;
    // NOP
    // 0x19440c: 0x2810  mfhi        $a1
    ctx->pc = 0x19440cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194410: 0x24020144  addiu       $v0, $zero, 0x144
    ctx->pc = 0x194410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    // 0x194414: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x194414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x194418: 0x52b83  sra         $a1, $a1, 14
    ctx->pc = 0x194418u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 14));
    // 0x19441c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x19441cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x194420: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x194420u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194424: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x194424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194428: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194428u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19442c: 0x0  nop
    ctx->pc = 0x19442cu;
    // NOP
    // 0x194430: 0x0  nop
    ctx->pc = 0x194430u;
    // NOP
    // 0x194434: 0x1810  mfhi        $v1
    ctx->pc = 0x194434u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194438: 0x2463fee0  addiu       $v1, $v1, -0x120
    ctx->pc = 0x194438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967008));
    // 0x19443c: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x19443cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x194440: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194440u;
    SET_GPR_U32(ctx, 31, 0x194448u);
    ctx->pc = 0x194444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194440u;
    // 0x194444: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194440u, 0x194448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194448u;
label_194448:
    // 0x194448: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x194448u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19444c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19444cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194450: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194454: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194454u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194458: 0x0  nop
    ctx->pc = 0x194458u;
    // NOP
    // 0x19445c: 0x0  nop
    ctx->pc = 0x19445cu;
    // NOP
    // 0x194460: 0x1810  mfhi        $v1
    ctx->pc = 0x194460u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194464: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x194464u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194468: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194468u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x19446c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194470: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194470u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x194474: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x194474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x194478: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194478u;
    {
        const bool branch_taken_0x194478 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194478u;
        // 0x19447c: 0x30430003  andi        $v1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194478) {
            ctx->pc = 0x19448Cu;
            goto label_19448c;
        }
    }
    ctx->pc = 0x194480u;
    // 0x194480: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x194480u;
    {
        const bool branch_taken_0x194480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194480u;
        // 0x194484: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194480) {
            ctx->pc = 0x194490u;
            goto label_194490;
        }
    }
    ctx->pc = 0x194488u;
    // 0x194488: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x194488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_19448c:
    // 0x19448c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_194490:
    // 0x194490: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x194490u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194494: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194494u;
    SET_GPR_U32(ctx, 31, 0x19449Cu);
    ctx->pc = 0x194498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194494u;
    // 0x194498: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194494u, 0x19449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19449Cu;
label_19449c:
    // 0x19449c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x19449cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1944a0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1944a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1944a4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1944a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1944a8: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1944a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1944ac: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1944acu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1944b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1944b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1944b4: 0x0  nop
    ctx->pc = 0x1944b4u;
    // NOP
    // 0x1944b8: 0x2810  mfhi        $a1
    ctx->pc = 0x1944b8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1944bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1944bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1944c0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1944c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1944c4: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1944c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1944c8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1944c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1944cc: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1944ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1944d0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1944d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1944d4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1944d4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1944d8: 0x0  nop
    ctx->pc = 0x1944d8u;
    // NOP
    // 0x1944dc: 0x0  nop
    ctx->pc = 0x1944dcu;
    // NOP
    // 0x1944e0: 0x1810  mfhi        $v1
    ctx->pc = 0x1944e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1944e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1944e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1944e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1944E8u;
    SET_GPR_U32(ctx, 31, 0x1944F0u);
    ctx->pc = 0x1944ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1944E8u;
    // 0x1944ec: 0xa6420006  sh          $v0, 0x6($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1944E8u, 0x1944F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1944F0u;
label_1944f0:
    // 0x1944f0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1944f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1944f4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1944f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1944f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1944f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1944fc: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1944fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194500: 0x640019  multu       $v1, $a0
    ctx->pc = 0x194500u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194504: 0x0  nop
    ctx->pc = 0x194504u;
    // NOP
    // 0x194508: 0x0  nop
    ctx->pc = 0x194508u;
    // NOP
    // 0x19450c: 0x2810  mfhi        $a1
    ctx->pc = 0x19450cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194510: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x194510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x194514: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x194514u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194518: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x194518u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x19451c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x19451cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194520: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x194520u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x194524: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x194524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194528: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194528u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19452c: 0x0  nop
    ctx->pc = 0x19452cu;
    // NOP
    // 0x194530: 0x0  nop
    ctx->pc = 0x194530u;
    // NOP
    // 0x194534: 0x1810  mfhi        $v1
    ctx->pc = 0x194534u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194538: 0xa643000a  sh          $v1, 0xA($s2)
    ctx->pc = 0x194538u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x19453c: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x19453cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
label_194540:
    // 0x194540: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x194540u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x194544: 0x18600063  blez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x194544u;
    {
        const bool branch_taken_0x194544 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x194544) {
            ctx->pc = 0x1946D4u;
            goto label_1946d4;
        }
    }
    ctx->pc = 0x19454Cu;
    // 0x19454c: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x19454cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x194550: 0x86420004  lh          $v0, 0x4($s2)
    ctx->pc = 0x194550u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x194554: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x194554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x194558: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194558u;
    SET_GPR_U32(ctx, 31, 0x194560u);
    ctx->pc = 0x19455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194558u;
    // 0x19455c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194558u, 0x194560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194560u;
label_194560:
    // 0x194560: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194560u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194564: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x194564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194568: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x194568u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19456c: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x19456cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194570: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x194570u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x194574: 0x860019  multu       $a0, $a2
    ctx->pc = 0x194574u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194578: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x194578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19457c: 0x0  nop
    ctx->pc = 0x19457cu;
    // NOP
    // 0x194580: 0x2810  mfhi        $a1
    ctx->pc = 0x194580u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194584: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x194584u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x194588: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x194588u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x19458c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x19458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194590: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x194590u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x194594: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x194594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194598: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194598u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19459c: 0x0  nop
    ctx->pc = 0x19459cu;
    // NOP
    // 0x1945a0: 0x0  nop
    ctx->pc = 0x1945a0u;
    // NOP
    // 0x1945a4: 0x1810  mfhi        $v1
    ctx->pc = 0x1945a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1945a8: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1945A8u;
    {
        const bool branch_taken_0x1945a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1945a8) {
            ctx->pc = 0x19463Cu;
            goto label_19463c;
        }
    }
    ctx->pc = 0x1945B0u;
    // 0x1945b0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1945B0u;
    SET_GPR_U32(ctx, 31, 0x1945B8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1945B0u, 0x1945B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1945B8u;
label_1945b8:
    // 0x1945b8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1945b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1945bc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1945bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1945c0: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1945c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1945c4: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1945c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1945c8: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1945c8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1945cc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1945ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1945d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1945d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1945d4: 0x3810  mfhi        $a3
    ctx->pc = 0x1945d4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1945d8: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x1945d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1945dc: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x1945dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1945e0: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1945e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1945e4: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1945e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1945e8: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x1945e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
    // 0x1945ec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1945ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1945f0: 0xa6001a  div         $zero, $a1, $a2
    ctx->pc = 0x1945f0u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1945f4: 0x0  nop
    ctx->pc = 0x1945f4u;
    // NOP
    // 0x1945f8: 0x0  nop
    ctx->pc = 0x1945f8u;
    // NOP
    // 0x1945fc: 0x2810  mfhi        $a1
    ctx->pc = 0x1945fcu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194600: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x194600u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194604: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x194604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x194608: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x194608u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19460c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19460cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x194610: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x194610u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x194614: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x194614u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x194618: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x194618u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x19461c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x19461Cu;
    {
        const bool branch_taken_0x19461c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19461c) {
            ctx->pc = 0x194628u;
            goto label_194628;
        }
    }
    ctx->pc = 0x194624u;
    // 0x194624: 0xa6460004  sh          $a2, 0x4($s2)
    ctx->pc = 0x194624u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 6));
label_194628:
    // 0x194628: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x194628u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19462c: 0x2861fffd  slti        $at, $v1, -0x3
    ctx->pc = 0x19462cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x194630: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x194630u;
    {
        const bool branch_taken_0x194630 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x194634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194630u;
        // 0x194634: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194630) {
            ctx->pc = 0x19463Cu;
            goto label_19463c;
        }
    }
    ctx->pc = 0x194638u;
    // 0x194638: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x194638u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
label_19463c:
    // 0x19463c: 0x0  nop
    ctx->pc = 0x19463cu;
    // NOP
    // 0x194640: 0x86440000  lh          $a0, 0x0($s2)
    ctx->pc = 0x194640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x194644: 0x2883fe80  slti        $v1, $a0, -0x180
    ctx->pc = 0x194644u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966912) ? 1 : 0);
    // 0x194648: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x194648u;
    {
        const bool branch_taken_0x194648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194648u;
        // 0x19464c: 0x28810181  slti        $at, $a0, 0x181 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)385) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194648) {
            ctx->pc = 0x194658u;
            goto label_194658;
        }
    }
    ctx->pc = 0x194650u;
    // 0x194650: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x194650u;
    {
        const bool branch_taken_0x194650 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x194650) {
            ctx->pc = 0x19465Cu;
            goto label_19465c;
        }
    }
    ctx->pc = 0x194658u;
label_194658:
    // 0x194658: 0xa6400008  sh          $zero, 0x8($s2)
    ctx->pc = 0x194658u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 0));
label_19465c:
    // 0x19465c: 0x0  nop
    ctx->pc = 0x19465cu;
    // NOP
    // 0x194660: 0x86440002  lh          $a0, 0x2($s2)
    ctx->pc = 0x194660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x194664: 0x86430006  lh          $v1, 0x6($s2)
    ctx->pc = 0x194664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x194668: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x194668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19466c: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x19466cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x194670: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x194670u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x194674: 0x2861fee0  slti        $at, $v1, -0x120
    ctx->pc = 0x194674u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967008) ? 1 : 0);
    // 0x194678: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x194678u;
    {
        const bool branch_taken_0x194678 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x194678) {
            ctx->pc = 0x194684u;
            goto label_194684;
        }
    }
    ctx->pc = 0x194680u;
    // 0x194680: 0xa6400008  sh          $zero, 0x8($s2)
    ctx->pc = 0x194680u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 0));
label_194684:
    // 0x194684: 0x0  nop
    ctx->pc = 0x194684u;
    // NOP
    // 0x194688: 0x8644000c  lh          $a0, 0xC($s2)
    ctx->pc = 0x194688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x19468c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x19468cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x194690: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x194690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x194694: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194694u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194698: 0x0  nop
    ctx->pc = 0x194698u;
    // NOP
    // 0x19469c: 0x0  nop
    ctx->pc = 0x19469cu;
    // NOP
    // 0x1946a0: 0x1810  mfhi        $v1
    ctx->pc = 0x1946a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1946a4: 0xa643000c  sh          $v1, 0xC($s2)
    ctx->pc = 0x1946a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x1946a8: 0x8643000c  lh          $v1, 0xC($s2)
    ctx->pc = 0x1946a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1946ac: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1946ACu;
    {
        const bool branch_taken_0x1946ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1946ac) {
            ctx->pc = 0x1946D4u;
            goto label_1946d4;
        }
    }
    ctx->pc = 0x1946B4u;
    // 0x1946b4: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x1946b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1946b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1946b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1946bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1946bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1946c0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1946c0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1946c4: 0x0  nop
    ctx->pc = 0x1946c4u;
    // NOP
    // 0x1946c8: 0x0  nop
    ctx->pc = 0x1946c8u;
    // NOP
    // 0x1946cc: 0x1810  mfhi        $v1
    ctx->pc = 0x1946ccu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1946d0: 0xa643000a  sh          $v1, 0xA($s2)
    ctx->pc = 0x1946d0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 3));
label_1946d4:
    // 0x1946d4: 0x0  nop
    ctx->pc = 0x1946d4u;
    // NOP
    // 0x1946d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1946d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1946dc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1946dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1946e0: 0x2652000e  addiu       $s2, $s2, 0xE
    ctx->pc = 0x1946e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 14));
    // 0x1946e4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1946e4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1946e8:
    // 0x1946e8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1946e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1946ec: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1946ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1946f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1946f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1946f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1946f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1946f8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1946f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1946fc: 0x1460ff01  bnez        $v1, . + 4 + (-0xFF << 2)
    ctx->pc = 0x1946FCu;
    {
        const bool branch_taken_0x1946fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1946fc) {
            ctx->pc = 0x194304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194304;
        }
    }
    ctx->pc = 0x194704u;
    // 0x194704: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x194704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x194708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19470c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19470cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x194710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194714: 0x3e00008  jr          $ra
    ctx->pc = 0x194714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194714u;
        // 0x194718: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19471Cu;
    // 0x19471c: 0x0  nop
    ctx->pc = 0x19471cu;
    // NOP
    ctx->pc = 0x194720u;
}
