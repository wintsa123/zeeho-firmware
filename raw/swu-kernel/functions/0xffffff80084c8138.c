// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084c8138
// address: 0xffffff80084c8138
// body: available
// range: 0xffffff80084c8138-0xffffff80084c822b inclusive
// range: 0xffffff80084c8230-0xffffff80084c82c3 inclusive
// range: 0xffffff80084c82c8-0xffffff80084c8313 inclusive
// range: 0xffffff80084c8318-0xffffff80084c832b inclusive
// range: 0xffffff80084c8330-0xffffff80084c8343 inclusive
// range: 0xffffff80084c8348-0xffffff80084c83e3 inclusive
// range: 0xffffff80084c83e8-0xffffff80084c848b inclusive
// range: 0xffffff80084c8490-0xffffff80084c84db inclusive
// range: 0xffffff80084c84e0-0xffffff80084c854b inclusive
// range: 0xffffff80084c8550-0xffffff80084c8563 inclusive
// range: 0xffffff80084c8568-0xffffff80084c85b3 inclusive
// range: 0xffffff80084c85b8-0xffffff80084c85cb inclusive
// range: 0xffffff80084c85d0-0xffffff80084c861b inclusive
// range: 0xffffff80084c8620-0xffffff80084c8663 inclusive
// range: 0xffffff80084c8668-0xffffff80084c8683 inclusive
// range: 0xffffff80084c8688-0xffffff80084c86b3 inclusive
// range: 0xffffff80084c86b8-0xffffff80084c86fb inclusive
// range: 0xffffff80084c8700-0xffffff80084c87e3 inclusive
// range: 0xffffff80084c87e8-0xffffff80084c8943 inclusive
// range: 0xffffff80084c8948-0xffffff80084c8973 inclusive
// range: 0xffffff80084c8978-0xffffff80084c8983 inclusive
// range: 0xffffff80084c8988-0xffffff80084c8993 inclusive
// range: 0xffffff80084c8998-0xffffff80084c89a3 inclusive
// range: 0xffffff80084c89a8-0xffffff80084c89b3 inclusive
// range: 0xffffff80084c89b8-0xffffff80084c89cb inclusive
// range: 0xffffff80084c89d0-0xffffff80084c89db inclusive
// range: 0xffffff80084c89e0-0xffffff80084c89eb inclusive
// range: 0xffffff80084c89f0-0xffffff80084c8b87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_ffffff80084c8138(long param_1,undefined8 param_2,int param_3,uint *param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  undefined1 uStack0000000000000000;
  undefined1 local_10 [8];
  undefined8 uStack_8;
  
  uVar15 = (ulong)(int)param_5;
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x20);
  if (param_3 == 0x19) {
    lVar13 = *(long *)(lVar12 + 0x30);
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar13 + 0x48),0xd);
    if (cVar5 == '\0') {
      return 0xffffffff;
    }
    if ((int)param_5 < 0) {
      return 0xffffffea;
    }
    local_10 = (undefined1  [8])0x0;
    uStack_8 = 0;
    if (0xf < (int)param_5) {
      uVar15 = 0xf;
    }
    lVar10 = sp_el0;
    bVar4 = CARRY8((ulong)param_4,uVar15);
    uVar1 = (long)param_4 + uVar15;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      uVar15 = FUN_ffffff800826f680(local_10,param_4,uVar15);
    }
    if (uVar15 != 0) {
      return 0xfffffff2;
    }
    if (local_10[0] == '\0') {
      uVar6 = 0;
    }
    else {
      FUN_ffffff8008086b80();
      lVar13 = FUN_ffffff80084d9d68(lVar13,local_10);
      if (lVar13 == 0) {
        FUN_ffffff8008086d88();
        return 0xffffffed;
      }
      uVar6 = *(undefined4 *)(lVar13 + 0x128);
      FUN_ffffff8008086d88();
    }
    FUN_ffffff80084c5920(lVar12,0);
    *(undefined4 *)(lVar12 + 0x14) = uVar6;
    puVar9 = (undefined8 *)(lVar12 + 0x118);
    *(undefined4 *)(lVar12 + 0x78) = 0xffffffff;
    Hint_Prefetch(puVar9,2,0,1);
    do {
      uVar8 = *puVar9;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar9,0x10);
      if (bVar4) {
        *puVar9 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    FUN_ffffff80084ec600(uVar8);
    FUN_ffffff80084c63a8(lVar12);
    return 0;
  }
  if (param_5 < 4) {
    return 0xffffffea;
  }
  lVar13 = sp_el0;
  bVar4 = (uint *)0xfffffffffffffffb < param_4;
  puVar3 = param_4 + 1;
  uVar15 = 0;
  if (!bVar4 || puVar3 == (uint *)0x0) {
    uVar15 = *(ulong *)(lVar13 + 8);
  }
  if (bVar4) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar15) || CARRY8((long)puVar3 + ~uVar15,(ulong)bVar4)) &&
      puVar3 != (uint *)(uVar15 + !bVar4)) {
    return 0xfffffff2;
  }
  puVar3 = param_4;
  if (((ulong)param_4 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar3 = (uint *)0x0;
  }
  uVar14 = *puVar3;
  bVar4 = uVar14 != 0;
  FUN_ffffff80084c5920(lVar12,0);
  switch(param_3) {
  case 1:
    if (uVar14 == 0) {
      uVar6 = 0;
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xfffffffffffffbff;
    }
    else {
      uVar6 = 0xfffffff3;
      cVar5 = FUN_ffffff800802b418(0xc);
      if (cVar5 != '\0') {
        uVar6 = 0;
        *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x400;
      }
    }
    break;
  case 2:
    uVar6 = 0;
    *(byte *)(lVar12 + 0x13) = *(byte *)(lVar12 + 0x13) & 0xf0 | bVar4;
    break;
  default:
    uVar6 = 0xffffffa4;
    break;
  case 5:
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffffdfff;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x2000;
    }
    puVar9 = (undefined8 *)(lVar12 + 0x118);
    *(undefined4 *)(lVar12 + 0x78) = 0xffffffff;
    Hint_Prefetch(puVar9,2,0,1);
    do {
      uVar8 = *puVar9;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar9,0x10);
      if (bVar4) {
        *puVar9 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = 0;
    FUN_ffffff80084ec600(uVar8);
    break;
  case 6:
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffffffbf;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x40;
    }
    break;
  case 7:
    uVar16 = DAT_ffffff80089bf848;
    if (uVar14 < DAT_ffffff80089bf848) {
      uVar16 = uVar14;
    }
    goto LAB_ffffff80084c83b0;
  case 8:
    uVar16 = DAT_ffffff80089bf84c;
    if (uVar14 < DAT_ffffff80089bf84c) {
      uVar16 = uVar14;
    }
    goto LAB_ffffff80084c8410;
  case 9:
    if ((*(uint *)(lVar12 + 0x148) & 0xffffff00) == 0x10600) {
      FUN_ffffff8008551158(lVar12,bVar4);
    }
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xfffffffffffffff7;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 8;
    }
    break;
  case 10:
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xfffffffffffffffb;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 4;
    }
    break;
  case 0xb:
    uVar6 = 0;
    *(byte *)(lVar12 + 0x148) =
         *(byte *)(lVar12 + 0x148) & 0xf8 | *(byte *)(lVar12 + 0x148) & 3 | bVar4 << 2;
    break;
  case 0xc:
    if ((uVar14 < 7) ||
       (cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(lVar12 + 0x30) + 0x48),0xc),
       cVar5 != '\0')) {
      uVar6 = 0;
      *(uint *)(lVar12 + 0x1bc) = uVar14;
    }
    else {
      uVar6 = 0xffffffff;
    }
    break;
  case 0xd:
    if (7 < param_5) {
      lVar13 = sp_el0;
      bVar4 = (uint *)0xfffffffffffffff7 < param_4;
      puVar3 = param_4 + 2;
      uVar15 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar15 = *(ulong *)(lVar13 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar15) || CARRY8((long)puVar3 + ~uVar15,(ulong)bVar4)) &&
          puVar3 != (uint *)(uVar15 + !bVar4)) {
        puVar9 = (undefined8 *)local_10;
        lVar13 = 8;
      }
      else {
        lVar13 = FUN_ffffff800826f680(local_10,param_4,8);
        if (lVar13 == 0) {
          if (local_10._0_4_ == 0) {
            uVar6 = 0;
            *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffffffef;
          }
          else {
            uVar6 = 0;
            *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x10;
            *(ulong *)(lVar12 + 0x180) = (ulong)(uint)(local_10._4_4_ * 0xfa);
          }
          break;
        }
        puVar9 = (undefined8 *)((long)&uStack_8 - lVar13);
      }
      uVar6 = 0xfffffff2;
      FUN_ffffff8008270600(puVar9,0,lVar13);
      break;
    }
    goto LAB_ffffff80084c8608;
  case 0xe:
    uVar6 = 0;
    FUN_ffffff80084c6538(s_setsockopt_ffffff80087e34c0);
    break;
  case 0xf:
    uVar6 = 0;
    *(byte *)(lVar12 + 0x13) =
         *(byte *)(lVar12 + 0x13) & 0xe0 | *(byte *)(lVar12 + 0x13) & 0xf | bVar4 << 4;
    break;
  case 0x10:
    uVar8 = 3;
    goto joined_r0xffffff80084c845c;
  case 0x12:
    if ((int)uVar14 < 0) {
      uVar14 = 0x7fffffff;
    }
    else if (uVar14 == 0) {
      uVar14 = 1;
    }
    uVar6 = 0;
    *(uint *)(lVar12 + 0x17c) = uVar14;
    break;
  case 0x14:
    uVar6 = FUN_ffffff80084c4e40(lVar12 + 0x1d8,param_4,param_5);
    break;
  case 0x15:
    uVar6 = FUN_ffffff80084c4e40(lVar12 + 0x1e0,param_4,param_5);
    break;
  case 0x1a:
    if (param_5 == 0x10) {
      lVar13 = sp_el0;
      bVar4 = (uint *)0xffffffffffffffef < param_4;
      puVar3 = param_4 + 4;
      uVar15 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar15 = *(ulong *)(lVar13 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)puVar3,~uVar15) || CARRY8((long)puVar3 + ~uVar15,(ulong)bVar4)) &&
           puVar3 != (uint *)(uVar15 + !bVar4))) {
        lVar13 = FUN_ffffff800826f680(local_10,param_4,0x10);
        if (lVar13 == 0) {
          uVar6 = FUN_ffffff80084fc970(local_10,lVar12);
          break;
        }
        goto LAB_ffffff80084c8b64;
      }
LAB_ffffff80084c877c:
      puVar9 = (undefined8 *)local_10;
      lVar13 = 0x10;
LAB_ffffff80084c8654:
      uVar6 = 0xfffffff2;
      FUN_ffffff8008270600(puVar9,0,lVar13);
      break;
    }
    goto LAB_ffffff80084c8608;
  case 0x1b:
    uVar6 = FUN_ffffff80084fc888(lVar12);
    break;
  case 0x1d:
  case 0x23:
    if (uVar14 == 0) {
      uVar6 = 0;
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffffe7ff;
    }
    else {
      if (param_3 == 0x1d) {
        uVar15 = *(ulong *)(lVar12 + 0x60) & 0xffffffffffffefff;
      }
      else {
        uVar15 = *(ulong *)(lVar12 + 0x60) | 0x1000;
      }
      *(ulong *)(lVar12 + 0x60) = uVar15 | 0x800;
      uVar6 = 0;
      FUN_ffffff80084c8098(lVar12,7);
    }
    break;
  case 0x20:
    cVar5 = FUN_ffffff800802b418(0xc);
    uVar16 = uVar14;
    if (cVar5 == '\0') {
      uVar6 = 0xffffffff;
      break;
    }
LAB_ffffff80084c83b0:
    iVar7 = uVar16 * 2;
    if (iVar7 < 0x1200) {
      iVar7 = 0x1200;
    }
    *(byte *)(lVar12 + 0x148) = *(byte *)(lVar12 + 0x148) | 0x10;
    uVar6 = 0;
    *(int *)(lVar12 + 0x128) = iVar7;
    (**(code **)(lVar12 + 0x270))(lVar12);
    break;
  case 0x21:
    cVar5 = FUN_ffffff800802b418(0xc);
    uVar16 = uVar14;
    if (cVar5 == '\0') goto LAB_ffffff80084c8448;
LAB_ffffff80084c8410:
    iVar7 = uVar16 * 2;
    uVar6 = 0;
    if (iVar7 < 0x900) {
      iVar7 = 0x900;
    }
    *(byte *)(lVar12 + 0x148) = *(byte *)(lVar12 + 0x148) | 0x20;
    *(int *)(lVar12 + 0xec) = iVar7;
    break;
  case 0x22:
    uVar8 = 4;
joined_r0xffffff80084c845c:
    if (uVar14 == 0) {
      uVar6 = 0;
      FUN_ffffff800826f450();
    }
    else {
      uVar6 = 0;
      FUN_ffffff800826f480(uVar8,param_1 + 8);
    }
    break;
  case 0x24:
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(lVar12 + 0x30) + 0x48),0xc);
    if (cVar5 != '\0') {
      uVar6 = 0;
      *(uint *)(lVar12 + 0x1c0) = uVar14;
      break;
    }
LAB_ffffff80084c8448:
    uVar6 = 0xffffffff;
    break;
  case 0x25:
    if ((uVar14 & 0xfffff000) == 0) {
      if (((uVar14 >> 7 & 1) != 0) && ((*(ushort *)(lVar12 + 0x220) >> 7 & 1) == 0)) {
        if ((*(uint *)(lVar12 + 0x148) & 0xffffff00) == 0x10600) {
          if ((0x480 >> (*(byte *)(lVar12 + 0x12) & 0x1f) & 1U) != 0) goto LAB_ffffff80084c8608;
          *(undefined4 *)(lVar12 + 0x224) = *(undefined4 *)(lVar12 + 0x500);
        }
        else {
          *(undefined4 *)(lVar12 + 0x224) = 0;
        }
      }
      *(short *)(lVar12 + 0x220) = (short)uVar14;
      if ((uVar14 >> 3 & 1) == 0) {
        uVar6 = 0;
        FUN_ffffff80084c4dd8(lVar12,0x10000);
      }
      else {
        uVar6 = 0;
        FUN_ffffff80084c8098(lVar12,0x10);
      }
      break;
    }
    goto LAB_ffffff80084c8608;
  case 0x28:
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xfffffffffffbffff;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x40000;
    }
    break;
  case 0x29:
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffefffff;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x100000;
    }
    break;
  case 0x2a:
    pcVar11 = *(code **)(*(long *)(param_1 + 0x28) + 0xb0);
    if (pcVar11 == (code *)0x0) {
      uVar6 = 0xffffffa1;
    }
    else {
      uVar6 = (*pcVar11)(lVar12,uVar14);
    }
    break;
  case 0x2b:
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffdfffff;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x200000;
    }
    break;
  case 0x2c:
    if (((uint)*(undefined8 *)(lVar12 + 0x60) >> 0x16 & 1) == 0) {
      if (uVar14 == 0) {
        uVar6 = 0;
        *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffffbfffff;
        break;
      }
    }
    else if (uVar14 == 0) goto LAB_ffffff80084c8448;
    uVar6 = 0;
    *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x400000;
    break;
  case 0x2d:
    uVar6 = 0;
    if (uVar14 == 0) {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) & 0xffffffffff7fffff;
    }
    else {
      *(ulong *)(lVar12 + 0x60) = *(ulong *)(lVar12 + 0x60) | 0x800000;
    }
    break;
  case 0x2e:
    if ((*(uint *)(lVar12 + 0xe4) < uVar14) && (cVar5 = FUN_ffffff800802b418(0xc), cVar5 == '\0')) {
      uVar6 = 0xffffffff;
      break;
    }
    if (-1 < (int)uVar14) {
      uVar6 = 0;
      *(uint *)(lVar12 + 0xe4) = uVar14;
      break;
    }
    goto LAB_ffffff80084c8608;
  case 0x2f:
    uVar6 = 0;
    *(uint *)(lVar12 + 0x158) = uVar14;
    uVar16 = *(uint *)(lVar12 + 0x154);
    if (uVar14 < *(uint *)(lVar12 + 0x154)) {
      uVar16 = uVar14;
    }
    *(uint *)(lVar12 + 0x154) = uVar16;
    break;
  case 0x31:
    uVar6 = 0;
    *(uint *)(lVar12 + 0x7c) = uVar14;
    break;
  case 0x32:
    if (param_5 == 4) {
      lVar13 = sp_el0;
      bVar4 = (uint *)0xfffffffffffffffb < param_4;
      puVar3 = param_4 + 1;
      uVar15 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar15 = *(ulong *)(lVar13 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar15) && !CARRY8((long)puVar3 + ~uVar15,(ulong)bVar4) ||
          puVar3 == (uint *)(uVar15 + !bVar4)) {
        lVar13 = FUN_ffffff800826f680(local_10,param_4,4);
        if (lVar13 == 0) {
          uVar6 = FUN_ffffff80084fcb90((ulong)local_10 & 0xffffffff,lVar12);
          break;
        }
LAB_ffffff80084c8b7c:
        puVar9 = (undefined8 *)((long)local_10 + (4 - lVar13));
        goto LAB_ffffff80084c8654;
      }
LAB_ffffff80084c864c:
      puVar9 = (undefined8 *)local_10;
      lVar13 = 4;
      goto LAB_ffffff80084c8654;
    }
    goto LAB_ffffff80084c8608;
  case 0x33:
    if (param_5 == 0x10) {
      lVar13 = sp_el0;
      bVar4 = (uint *)0xffffffffffffffef < param_4;
      puVar3 = param_4 + 4;
      uVar15 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar15 = *(ulong *)(lVar13 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!(!CARRY8((ulong)puVar3,~uVar15) && !CARRY8((long)puVar3 + ~uVar15,(ulong)bVar4) ||
           puVar3 == (uint *)(uVar15 + !bVar4))) goto LAB_ffffff80084c877c;
      lVar13 = FUN_ffffff800826f680(local_10,param_4,0x10);
      if (lVar13 == 0) {
        uVar6 = FUN_ffffff80084fca50(local_10,lVar12);
        break;
      }
LAB_ffffff80084c8b64:
      puVar9 = (undefined8 *)(&uStack0000000000000000 + -lVar13);
      goto LAB_ffffff80084c8654;
    }
    goto LAB_ffffff80084c8608;
  case 0x34:
    if (param_5 == 4) {
      lVar13 = sp_el0;
      bVar4 = (uint *)0xfffffffffffffffb < param_4;
      puVar3 = param_4 + 1;
      uVar15 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar15 = *(ulong *)(lVar13 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar15) && !CARRY8((long)puVar3 + ~uVar15,(ulong)bVar4) ||
          puVar3 == (uint *)(uVar15 + !bVar4)) {
        lVar13 = FUN_ffffff800826f680(local_10,param_4,4);
        if (lVar13 == 0) {
          uVar6 = FUN_ffffff80084fcb58((ulong)local_10 & 0xffffffff,lVar12);
          break;
        }
        goto LAB_ffffff80084c8b7c;
      }
      goto LAB_ffffff80084c864c;
    }
LAB_ffffff80084c8608:
    uVar6 = 0xffffffea;
    break;
  case 0x35:
    if (uVar14 == 1) {
      lVar13 = *(long *)(lVar12 + 0x118);
      if (*(int *)(lVar12 + 0xdc) != 0) {
        iVar7 = FUN_ffffff800827e210();
        if (iVar7 == 0) {
          iVar7 = 1;
        }
        *(int *)(lVar12 + 0xdc) = iVar7;
      }
      if (((lVar13 != 0) &&
          (pcVar11 = *(code **)(*(long *)(lVar13 + 0x20) + 0x40), pcVar11 != (code *)0x0)) &&
         (lVar10 = (*pcVar11)(lVar13), lVar13 != lVar10)) {
        *(long *)(lVar12 + 0x118) = lVar10;
        uVar6 = 0;
        *(undefined4 *)(lVar12 + 0x78) = 0xffffffff;
        break;
      }
    }
    uVar6 = 0;
  }
  FUN_ffffff80084c63a8(lVar12);
  return uVar6;
}

