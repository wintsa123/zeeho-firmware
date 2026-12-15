// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800857ac40
// address: 0xffffff800857ac40
// body: available
// range: 0xffffff800857ac40-0xffffff800857acf3 inclusive
// range: 0xffffff800857acf8-0xffffff800857ae33 inclusive
// range: 0xffffff800857ae38-0xffffff800857aeab inclusive
// range: 0xffffff800857aeb0-0xffffff800857aed3 inclusive
// range: 0xffffff800857aed8-0xffffff800857af5b inclusive
// range: 0xffffff800857af60-0xffffff800857afb3 inclusive
// range: 0xffffff800857afb8-0xffffff800857afd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800857ac40(undefined4 *param_1,short *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  undefined1 auVar15 [16];
  
  FUN_ffffff8008014090();
  uVar1 = param_1[5];
  lVar12 = *(long *)(param_1 + 0xc);
  if (*(short *)(param_1 + 4) == 2) {
    if (param_3 < 0x10) {
      return 0xffffffea;
    }
    if (*param_2 == 2) {
      uVar2 = *(undefined4 *)(param_2 + 2);
    }
    else {
      if (*param_2 != 0) {
        return 0xffffff9f;
      }
      uVar2 = 0;
      if (*(int *)(param_2 + 2) != 0) {
        return 0xffffff9f;
      }
    }
    iVar8 = FUN_ffffff8008572ca8(lVar12,uVar2);
    if (*(int *)(param_2 + 2) != 0) {
      if ((*(int *)(lVar12 + 0x5e8) == 0) && ((*(byte *)(param_1 + 0xb4) & 0x24) == 0 && iVar8 != 2)
         ) {
        return 0xffffff9d;
      }
      if ((iVar8 - 3U & 0xfffffffd) == 0) {
        return 0xffffff9d;
      }
    }
  }
  else {
    if (*(short *)(param_1 + 4) != 10) {
      return 0xffffff9f;
    }
    if (param_3 < 0x1c) {
      return 0xffffffea;
    }
    if (*param_2 != 10) {
      return 0xffffff9f;
    }
    uVar7 = FUN_ffffff80085ddc70(param_2 + 4);
    if ((uVar7 >> 5 & 1) == 0) {
      if ((uVar7 >> 1 & 1) == 0) {
        if (((uVar7 & 0xffff) != 0) && ((uVar7 & 1) == 0)) {
          return 0xffffffea;
        }
      }
      else {
        if ((uVar7 & 1) == 0) {
          return 0xffffffea;
        }
        if ((uVar7 & 0x30) != 0) goto LAB_ffffff800857ae3c;
      }
      FUN_ffffff8008086b80();
      iVar14 = 0;
      iVar8 = *(int *)(param_2 + 0xc);
    }
    else {
      if ((uVar7 & 1) == 0) {
        return 0xffffffea;
      }
LAB_ffffff800857ae3c:
      if (*(int *)(param_2 + 0xc) == 0) {
        return 0xffffffea;
      }
      FUN_ffffff8008086b80();
      iVar14 = 1;
      iVar8 = *(int *)(param_2 + 0xc);
    }
    if (iVar8 == 0) {
      lVar11 = 0;
    }
    else {
      auVar15 = FUN_ffffff80084d8d68(lVar12);
      lVar11 = auVar15._0_8_;
      if (lVar11 == 0) {
        FUN_ffffff8008086d88(0,auVar15._8_8_,0);
        return 0xffffffed;
      }
    }
    iVar8 = (*_DAT_ffffff8008ada388)(lVar12,param_2 + 4,lVar11,iVar14);
    FUN_ffffff8008086d88();
    if (((*(int *)(lVar12 + 0x6dc) == 0) && ((*(byte *)(param_1 + 0xb4) & 0x24) == 0)) &&
       (iVar8 == 0 && (uVar7 & 0xffff) != 0)) {
      return 0xffffff9d;
    }
    if (iVar14 != 0) {
      param_1[5] = *(undefined4 *)(param_2 + 0xc);
    }
  }
  uVar13 = 0xffffffea;
  FUN_ffffff80084c5920(param_1,0);
  if (*(short *)((long)param_1 + 0xe) != 0) goto LAB_ffffff800857ae10;
  if (*param_2 == 2) {
    uVar2 = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar2;
    param_1[0xac] = uVar2;
  }
  else if (*param_2 == 10) {
    puVar10 = (undefined8 *)0x0;
    if ((1 << (ulong)(*(byte *)((long)param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      puVar10 = *(undefined8 **)(param_1 + 0xaa);
    }
    uVar13 = *(undefined8 *)(param_2 + 4);
    uVar9 = *(undefined8 *)(param_2 + 8);
    *puVar10 = uVar13;
    puVar10[1] = uVar9;
    *(undefined8 *)(param_1 + 0x12) = uVar13;
    *(undefined8 *)(param_1 + 0x14) = uVar9;
  }
  uVar3 = param_2[1];
  iVar8 = FUN_ffffff800857a860(param_1,uVar3 >> 8 | uVar3 << 8);
  if (iVar8 != 0) {
    param_1[5] = uVar1;
    if (*(short *)(param_1 + 4) == 2) {
      uVar13 = 0xffffff9e;
      param_1[1] = 0;
      param_1[0xac] = 0;
    }
    else {
      uVar13 = 0xffffff9e;
      if (*(short *)(param_1 + 4) == 10) {
        puVar10 = (undefined8 *)0x0;
        if ((1 << (ulong)(*(byte *)((long)param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
          puVar10 = *(undefined8 **)(param_1 + 0xaa);
        }
        uVar13 = 0xffffff9e;
        *(undefined8 *)(param_1 + 0x12) = 0;
        *(undefined8 *)(param_1 + 0x14) = 0;
        *puVar10 = 0;
        puVar10[1] = 0;
      }
    }
    goto LAB_ffffff800857ae10;
  }
  sVar4 = *(short *)(param_1 + 4);
  if (sVar4 == 2) {
    if (param_1[1] != 0) goto LAB_ffffff800857af4c;
  }
  else if ((sVar4 == 10) && (*(long *)(param_1 + 0x12) != 0 || *(long *)(param_1 + 0x14) != 0)) {
LAB_ffffff800857af4c:
    *(byte *)(param_1 + 0x52) = *(byte *)(param_1 + 0x52) | 0x40;
  }
  if ((uVar3 & 0xff00) == 0 && (ushort)(uVar3 << 8) == 0) {
    uVar3 = *(ushort *)((long)param_1 + 0xe);
  }
  else {
    uVar3 = *(ushort *)((long)param_1 + 0xe);
    *(byte *)(param_1 + 0x52) = *(byte *)(param_1 + 0x52) | 0x80;
  }
  *(undefined2 *)(param_1 + 3) = 0;
  *param_1 = 0;
  *(ushort *)(param_1 + 0xae) = uVar3 >> 8 | uVar3 << 8;
  if (sVar4 == 10) {
    *(undefined8 *)(param_1 + 0xe) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  puVar10 = (undefined8 *)(param_1 + 0x46);
  param_1[0x1e] = 0xffffffff;
  Hint_Prefetch(puVar10,2,0,1);
  do {
    uVar9 = *puVar10;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar10,0x10);
    if (bVar6) {
      *puVar10 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  uVar13 = 0;
  FUN_ffffff80084ec600(uVar9);
LAB_ffffff800857ae10:
  FUN_ffffff80084c63a8(param_1);
  return uVar13;
}

