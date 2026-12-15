// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080ca7e0
// address: 0xffffff80080ca7e0
// body: available
// range: 0xffffff80080ca7e0-0xffffff80080ca96b inclusive
// range: 0xffffff80080ca970-0xffffff80080caa1b inclusive
// range: 0xffffff80080caa20-0xffffff80080caab3 inclusive
// range: 0xffffff80080caab8-0xffffff80080caad3 inclusive
// range: 0xffffff80080caad8-0xffffff80080cab13 inclusive
// range: 0xffffff80080cab18-0xffffff80080cab6b inclusive
// range: 0xffffff80080cab70-0xffffff80080cab83 inclusive
// range: 0xffffff80080cab88-0xffffff80080cab93 inclusive
// range: 0xffffff80080cab98-0xffffff80080cabd3 inclusive
// range: 0xffffff80080cabd8-0xffffff80080cabe3 inclusive
// range: 0xffffff80080cabe8-0xffffff80080cabf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80080ca7e0(long param_1,undefined8 *param_2,ulong param_3,ulong param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  int iVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  
  iVar13 = (int)param_4;
  iVar17 = iVar13 + 0x3f;
  if (-1 < iVar13) {
    iVar17 = iVar13;
  }
  lVar18 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar13 * 8);
  if (((param_3 < 0x11 ||
        ((uint)(*(ulong *)(param_1 + 0x10 + (long)(iVar17 >> 6) * 8) >> (param_4 & 0x3f)) & 1) != 1)
      || (param_3 = param_3 - 0x10, param_2 == (undefined8 *)0x0)) ||
     (puVar19 = (undefined8 *)*param_2, puVar19 == (undefined8 *)0x0)) {
    return 0xffffffff;
  }
  uVar6 = FUN_ffffff8008683c10(lVar18 + 0x10);
  lVar7 = FUN_ffffff80080c8f60(lVar18);
  if (lVar7 == 0) {
    uVar8 = 0xffffffff;
    goto LAB_ffffff80080ca940;
  }
  uVar10 = *(uint *)(lVar7 + 0x18);
  lVar2 = *(long *)(lVar18 + 0x48);
  lVar3 = *(long *)(lVar18 + 0x50);
  uVar15 = *(ulong *)(*(long *)(lVar7 + 0x30) + 8);
  if (((uVar10 == 0) && ((uVar15 & 0xffffffff) <= param_3)) && (lVar2 != *(long *)(lVar18 + 0x40)))
  {
    *(ulong *)(lVar18 + 0x98) = *(long *)(lVar18 + 0x98) + (*(ulong *)(lVar7 + 0x20) & 0xfffff);
    *(long *)(lVar18 + 0xa0) = *(long *)(lVar18 + 0xa0) + 0xff0;
    puVar19[1] = 0;
    uVar8 = *param_2;
    puVar19 = *(undefined8 **)(lVar7 + 0x30);
    *(undefined8 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(lVar7 + 0x30) = uVar8;
    *(undefined4 *)(lVar7 + 0x18) = 0;
    *(undefined8 *)(lVar7 + 0x20) = 0;
    *param_2 = puVar19;
    if (*(long *)(lVar7 + 0x28) != 0) {
      puVar19[1] = *(long *)(lVar7 + 0x28);
    }
  }
  else {
    uVar8 = 0xffffffff;
    if (param_5 != 0) goto LAB_ffffff80080ca940;
    uVar14 = (uint)uVar15;
    uVar15 = (ulong)(uVar14 - uVar10);
    lVar1 = *(long *)(lVar2 + 0x30) + 0x10;
    if (uVar15 < param_3) {
      param_3 = uVar15;
    }
    pbVar9 = (byte *)(lVar1 + (ulong)*(uint *)(lVar2 + 0x18));
    if ((*(byte *)(lVar1 + (ulong)*(uint *)(lVar2 + 0x18)) & 0x1f) == 0x1e) {
      pbVar16 = pbVar9 + 8;
      iVar17 = 8;
    }
    else {
      iVar17 = 0;
      pbVar16 = pbVar9;
    }
    uVar20 = *pbVar16 & 0x1f;
    switch(uVar20) {
    default:
      iVar13 = uVar20 << 2;
      if ((*pbVar16 & 0x1f) == 0) {
        iVar13 = *(int *)(pbVar16 + 4);
      }
LAB_ffffff80080caaf8:
      iVar13 = iVar13 + 4;
      break;
    case 0x1d:
      if (*(int *)pbVar16 != 0x1d) {
        iVar13 = *(int *)(pbVar16 + 4);
        goto LAB_ffffff80080caaf8;
      }
      iVar13 = -1;
      break;
    case 0x1e:
      iVar13 = 8;
      break;
    case 0x1f:
      iVar13 = 0x10;
    }
    uVar8 = 0xffffffff;
    if (param_3 < (uint)(iVar17 + iVar13)) goto LAB_ffffff80080ca940;
    uVar15 = 0;
    uVar8 = *(undefined8 *)(lVar18 + 0xb0);
    do {
      uVar20 = *pbVar9 & 0x1f;
      switch(uVar20) {
      default:
        if ((*pbVar9 & 0x1f) == 0) {
LAB_ffffff80080caac4:
          iVar17 = *(int *)(pbVar9 + 4);
        }
        else {
          iVar17 = uVar20 << 2;
        }
        uVar20 = iVar17 + 4;
        uVar12 = (ulong)uVar20;
        break;
      case 0x1d:
        if (*(int *)pbVar9 != 0x1d) goto LAB_ffffff80080caac4;
        uVar12 = 0xffffffff;
        uVar20 = 0xffffffff;
        break;
      case 0x1e:
        uVar12 = 8;
        uVar20 = 8;
        break;
      case 0x1f:
        uVar12 = 0x10;
        uVar20 = 0x10;
      }
      param_3 = param_3 - uVar12;
      lVar2 = uVar15 + 0x10;
      uVar15 = (ulong)((int)uVar15 + uVar20);
      FUN_ffffff8008270300((long)puVar19 + lVar2,lVar1 + (ulong)uVar10);
      FUN_ffffff80080ca2c8(lVar18);
      uVar10 = *(uint *)(lVar7 + 0x18);
      if (uVar14 <= uVar10) break;
      uVar12 = (ulong)*(uint *)(*(long *)(lVar18 + 0x48) + 0x18);
      lVar2 = *(long *)(*(long *)(lVar18 + 0x48) + 0x30) + 0x10;
      pbVar9 = (byte *)(lVar2 + uVar12);
      if ((*(byte *)(lVar2 + uVar12) & 0x1f) == 0x1e) {
        pbVar16 = pbVar9 + 8;
        iVar17 = 8;
      }
      else {
        iVar17 = 0;
        pbVar16 = pbVar9;
      }
      uVar20 = *pbVar16 & 0x1f;
      switch(uVar20) {
      default:
        if ((*pbVar16 & 0x1f) == 0) {
LAB_ffffff80080cab4c:
          iVar13 = *(int *)(pbVar16 + 4) + 4;
        }
        else {
          iVar13 = uVar20 * 4 + 4;
        }
        break;
      case 0x1d:
        if (*(int *)pbVar16 != 0x1d) goto LAB_ffffff80080cab4c;
        iVar13 = -1;
        break;
      case 0x1e:
        iVar13 = 8;
        break;
      case 0x1f:
        iVar13 = 0x10;
      }
    } while ((uint)(iVar17 + iVar13) <= param_3);
    puVar19[1] = uVar15;
    *puVar19 = uVar8;
  }
  *(undefined8 *)(lVar18 + 0x50) = 0;
  uVar15 = puVar19[1];
  uVar12 = uVar15 & 0xffffffff;
  if (lVar3 != 0) {
    if (7 < 0xff0 - (uVar15 & 0xffffffff)) {
      plVar11 = puVar19 + 1;
      *(long *)((long)puVar19 + (uVar15 & 0xffffffff) + 0x10) = lVar3;
      Hint_Prefetch(plVar11,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar5) {
          *plVar11 = *plVar11 + 0x40000000;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      uVar12 = (ulong)((int)uVar15 + 8);
    }
    plVar11 = puVar19 + 1;
    Hint_Prefetch(plVar11,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar5) {
        *plVar11 = *plVar11 + -0x80000000;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar8 = 0;
  if ((uint)uVar12 < 0xff0) {
    FUN_ffffff8008270600((long)puVar19 + uVar12 + 0x10,0,0xff0 - uVar12);
  }
LAB_ffffff80080ca940:
  FUN_ffffff8008684008(lVar18 + 0x10,uVar6);
  return uVar8;
}

