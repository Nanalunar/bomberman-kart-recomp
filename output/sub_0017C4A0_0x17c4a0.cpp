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

// Function: sub_0017C4A0
// Address: 0x17c4a0 - 0x17c680
void sub_0017C4A0_0x17c4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C4A0_0x17c4a0");
#endif

    switch (ctx->pc) {
        case 0x17c4e0u: goto label_17c4e0;
        case 0x17c4fcu: goto label_17c4fc;
        case 0x17c510u: goto label_17c510;
        case 0x17c51cu: goto label_17c51c;
        case 0x17c52cu: goto label_17c52c;
        case 0x17c538u: goto label_17c538;
        case 0x17c544u: goto label_17c544;
        case 0x17c54cu: goto label_17c54c;
        case 0x17c558u: goto label_17c558;
        case 0x17c568u: goto label_17c568;
        case 0x17c570u: goto label_17c570;
        case 0x17c594u: goto label_17c594;
        case 0x17c5b0u: goto label_17c5b0;
        case 0x17c5b8u: goto label_17c5b8;
        case 0x17c5c0u: goto label_17c5c0;
        case 0x17c5e8u: goto label_17c5e8;
        case 0x17c610u: goto label_17c610;
        case 0x17c638u: goto label_17c638;
        default: break;
    }

    ctx->pc = 0x17c4a0u;

    // 0x17c4a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17c4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17c4a4: 0x24060610  addiu       $a2, $zero, 0x610
    ctx->pc = 0x17c4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1552));
    // 0x17c4a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17c4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17c4ac: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x17c4acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x17c4b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17c4b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17c4b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c4b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c4bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17c4bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17c4c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4c4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17c4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17c4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c4cc: 0x2484c320  addiu       $a0, $a0, -0x3CE0
    ctx->pc = 0x17c4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951712));
    // 0x17c4d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17c4d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4d8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17C4D8u;
    SET_GPR_U32(ctx, 31, 0x17C4E0u);
    ctx->pc = 0x17C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C4D8u;
    // 0x17c4dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17C4D8u, 0x17C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4E0u;
label_17c4e0:
    // 0x17c4e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17c4e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4e4: 0x1200005d  beqz        $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x17C4E4u;
    {
        const bool branch_taken_0x17c4e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c4e4) {
            ctx->pc = 0x17C65Cu;
            goto label_17c65c;
        }
    }
    ctx->pc = 0x17C4ECu;
    // 0x17c4ec: 0xae1305d8  sw          $s3, 0x5D8($s0)
    ctx->pc = 0x17c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1496), GPR_U32(ctx, 19));
    // 0x17c4f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17c4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4f4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17C4F4u;
    SET_GPR_U32(ctx, 31, 0x17C4FCu);
    ctx->pc = 0x17C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C4F4u;
    // 0x17c4f8: 0xae0005e4  sw          $zero, 0x5E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1508), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17C4F4u, 0x17C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4FCu;
label_17c4fc:
    // 0x17c4fc: 0xae0205e8  sw          $v0, 0x5E8($s0)
    ctx->pc = 0x17c4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1512), GPR_U32(ctx, 2));
    // 0x17c500: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17c500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c504: 0xae0205ec  sw          $v0, 0x5EC($s0)
    ctx->pc = 0x17c504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1516), GPR_U32(ctx, 2));
    // 0x17c508: 0xc04df04  jal         func_137C10
    ctx->pc = 0x17C508u;
    SET_GPR_U32(ctx, 31, 0x17C510u);
    ctx->pc = 0x17C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C508u;
    // 0x17c50c: 0x8e0405d8  lw          $a0, 0x5D8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C10u, 0x17C508u, 0x17C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C510u;
label_17c510:
    // 0x17c510: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17c510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c514: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x17C514u;
    SET_GPR_U32(ctx, 31, 0x17C51Cu);
    ctx->pc = 0x17C518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C514u;
    // 0x17c518: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x17C514u, 0x17C51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C51Cu;
label_17c51c:
    // 0x17c51c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17c51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c520: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17c520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c524: 0xc04611a  jal         func_118468
    ctx->pc = 0x17C524u;
    SET_GPR_U32(ctx, 31, 0x17C52Cu);
    ctx->pc = 0x17C528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C524u;
    // 0x17c528: 0x26040580  addiu       $a0, $s0, 0x580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x17C524u, 0x17C52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C52Cu;
label_17c52c:
    // 0x17c52c: 0x26040580  addiu       $a0, $s0, 0x580
    ctx->pc = 0x17c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    // 0x17c530: 0xc046144  jal         func_118510
    ctx->pc = 0x17C530u;
    SET_GPR_U32(ctx, 31, 0x17C538u);
    ctx->pc = 0x17C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C530u;
    // 0x17c534: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17C530u, 0x17C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C538u;
label_17c538:
    // 0x17c538: 0x26040500  addiu       $a0, $s0, 0x500
    ctx->pc = 0x17c538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    // 0x17c53c: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17C53Cu;
    SET_GPR_U32(ctx, 31, 0x17C544u);
    ctx->pc = 0x17C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C53Cu;
    // 0x17c540: 0x26050580  addiu       $a1, $s0, 0x580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17C53Cu, 0x17C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C544u;
label_17c544:
    // 0x17c544: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17C544u;
    SET_GPR_U32(ctx, 31, 0x17C54Cu);
    ctx->pc = 0x17C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C544u;
    // 0x17c548: 0x8e0405d8  lw          $a0, 0x5D8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17C544u, 0x17C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C54Cu;
label_17c54c:
    // 0x17c54c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17c54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c550: 0xc046380  jal         func_118E00
    ctx->pc = 0x17C550u;
    SET_GPR_U32(ctx, 31, 0x17C558u);
    ctx->pc = 0x17C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C550u;
    // 0x17c554: 0x26040500  addiu       $a0, $s0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17C550u, 0x17C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C558u;
label_17c558:
    // 0x17c558: 0x260405a0  addiu       $a0, $s0, 0x5A0
    ctx->pc = 0x17c558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17c55c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17c55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c560: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x17C560u;
    SET_GPR_U32(ctx, 31, 0x17C568u);
    ctx->pc = 0x17C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C560u;
    // 0x17c564: 0x26060500  addiu       $a2, $s0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x17C560u, 0x17C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C568u;
label_17c568:
    // 0x17c568: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17C568u;
    SET_GPR_U32(ctx, 31, 0x17C570u);
    ctx->pc = 0x17C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C568u;
    // 0x17c56c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17C568u, 0x17C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C570u;
label_17c570:
    // 0x17c570: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x17c570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17c574: 0x26040500  addiu       $a0, $s0, 0x500
    ctx->pc = 0x17c574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    // 0x17c578: 0x260505a0  addiu       $a1, $s0, 0x5A0
    ctx->pc = 0x17c578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17c57c: 0x7e0205c0  sq          $v0, 0x5C0($s0)
    ctx->pc = 0x17c57cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1472), GPR_VEC(ctx, 2));
    // 0x17c580: 0xc60005a4  lwc1        $f0, 0x5A4($s0)
    ctx->pc = 0x17c580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c584: 0xe60005c4  swc1        $f0, 0x5C4($s0)
    ctx->pc = 0x17c584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1476), bits); }
    // 0x17c588: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x17c588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c58c: 0xc046380  jal         func_118E00
    ctx->pc = 0x17C58Cu;
    SET_GPR_U32(ctx, 31, 0x17C594u);
    ctx->pc = 0x17C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C58Cu;
    // 0x17c590: 0xe60005d4  swc1        $f0, 0x5D4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1492), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17C58Cu, 0x17C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C594u;
label_17c594:
    // 0x17c594: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17c594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17c598: 0x2442e8e0  addiu       $v0, $v0, -0x1720
    ctx->pc = 0x17c598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961376));
    // 0x17c59c: 0xae0205f8  sw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1528), GPR_U32(ctx, 2));
    // 0x17c5a0: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c5a4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x17c5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c5a8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17C5A8u;
    SET_GPR_U32(ctx, 31, 0x17C5B0u);
    ctx->pc = 0x17C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5A8u;
    // 0x17c5ac: 0xe60005f4  swc1        $f0, 0x5F4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1524), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17C5A8u, 0x17C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5B0u;
label_17c5b0:
    // 0x17c5b0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17C5B0u;
    SET_GPR_U32(ctx, 31, 0x17C5B8u);
    ctx->pc = 0x17C5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5B0u;
    // 0x17c5b4: 0xae0205fc  sw          $v0, 0x5FC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1532), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17C5B0u, 0x17C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5B8u;
label_17c5b8:
    // 0x17c5b8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17C5B8u;
    SET_GPR_U32(ctx, 31, 0x17C5C0u);
    ctx->pc = 0x17C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5B8u;
    // 0x17c5bc: 0xae020600  sw          $v0, 0x600($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17C5B8u, 0x17C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5C0u;
label_17c5c0:
    // 0x17c5c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17c5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17c5c4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C5C4u;
    {
        const bool branch_taken_0x17c5c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C5C4u;
        // 0x17c5c8: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c5c4) {
            ctx->pc = 0x17C5D8u;
            goto label_17c5d8;
        }
    }
    ctx->pc = 0x17C5CCu;
    // 0x17c5cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C5CCu;
    {
        const bool branch_taken_0x17c5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c5cc) {
            ctx->pc = 0x17C5D8u;
            goto label_17c5d8;
        }
    }
    ctx->pc = 0x17C5D4u;
    // 0x17c5d4: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x17c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_17c5d8:
    // 0x17c5d8: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x17c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x17c5dc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17c5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17c5e0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17C5E0u;
    SET_GPR_U32(ctx, 31, 0x17C5E8u);
    ctx->pc = 0x17C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5E0u;
    // 0x17c5e4: 0xa6020604  sh          $v0, 0x604($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1540), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17C5E0u, 0x17C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5E8u;
label_17c5e8:
    // 0x17c5e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17c5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17c5ec: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C5ECu;
    {
        const bool branch_taken_0x17c5ec = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C5ECu;
        // 0x17c5f0: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c5ec) {
            ctx->pc = 0x17C600u;
            goto label_17c600;
        }
    }
    ctx->pc = 0x17C5F4u;
    // 0x17c5f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C5F4u;
    {
        const bool branch_taken_0x17c5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c5f4) {
            ctx->pc = 0x17C600u;
            goto label_17c600;
        }
    }
    ctx->pc = 0x17C5FCu;
    // 0x17c5fc: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x17c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_17c600:
    // 0x17c600: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x17c600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x17c604: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17c604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17c608: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17C608u;
    SET_GPR_U32(ctx, 31, 0x17C610u);
    ctx->pc = 0x17C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C608u;
    // 0x17c60c: 0xa6020606  sh          $v0, 0x606($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1542), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17C608u, 0x17C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C610u;
label_17c610:
    // 0x17c610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17c610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17c614: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C614u;
    {
        const bool branch_taken_0x17c614 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C614u;
        // 0x17c618: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c614) {
            ctx->pc = 0x17C628u;
            goto label_17c628;
        }
    }
    ctx->pc = 0x17C61Cu;
    // 0x17c61c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C61Cu;
    {
        const bool branch_taken_0x17c61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c61c) {
            ctx->pc = 0x17C628u;
            goto label_17c628;
        }
    }
    ctx->pc = 0x17C624u;
    // 0x17c624: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x17c624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_17c628:
    // 0x17c628: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x17c628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x17c62c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17c62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17c630: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17C630u;
    SET_GPR_U32(ctx, 31, 0x17C638u);
    ctx->pc = 0x17C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C630u;
    // 0x17c634: 0xa6020608  sh          $v0, 0x608($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1544), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17C630u, 0x17C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C638u;
label_17c638:
    // 0x17c638: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17c638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17c63c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C63Cu;
    {
        const bool branch_taken_0x17c63c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x17C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C63Cu;
        // 0x17c640: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c63c) {
            ctx->pc = 0x17C650u;
            goto label_17c650;
        }
    }
    ctx->pc = 0x17C644u;
    // 0x17c644: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C644u;
    {
        const bool branch_taken_0x17c644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c644) {
            ctx->pc = 0x17C650u;
            goto label_17c650;
        }
    }
    ctx->pc = 0x17C64Cu;
    // 0x17c64c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x17c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_17c650:
    // 0x17c650: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17c650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17c654: 0xa603060a  sh          $v1, 0x60A($s0)
    ctx->pc = 0x17c654u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1546), (uint16_t)GPR_U32(ctx, 3));
    // 0x17c658: 0xa600060c  sh          $zero, 0x60C($s0)
    ctx->pc = 0x17c658u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1548), (uint16_t)GPR_U32(ctx, 0));
label_17c65c:
    // 0x17c65c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17c65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17c660: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17c660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c668: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c66c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c66cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c670: 0x3e00008  jr          $ra
    ctx->pc = 0x17C670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C670u;
        // 0x17c674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C678u;
    // 0x17c678: 0x0  nop
    ctx->pc = 0x17c678u;
    // NOP
    // 0x17c67c: 0x0  nop
    ctx->pc = 0x17c67cu;
    // NOP
    ctx->pc = 0x17c680u;
}
