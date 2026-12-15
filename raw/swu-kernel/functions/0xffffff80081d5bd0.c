// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081d5bd0
// address: 0xffffff80081d5bd0
// body: available
// range: 0xffffff80081d5bd0-0xffffff80081d5e9f inclusive
// range: 0xffffff80081d5ea8-0xffffff80081d5eeb inclusive
// range: 0xffffff80081d5ef0-0xffffff80081d5f17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d5bd0(long param_1,long param_2,undefined1 *param_3,ulong param_4)

{
  long *plVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  undefined4 local_8 [2];
  
  FUN_ffffff8008014090();
  local_8[0] = DAT_ffffff800879b868;
  if (param_2 == 0) {
    lVar6 = *(long *)(param_1 + 8);
    if (*(long *)(param_1 + 8) == 0) {
      lVar6 = param_1;
    }
    param_2 = **(long **)(lVar6 + 0x50);
  }
  if (param_2 == param_1) {
    uVar5 = FUN_ffffff8008278a58(param_3,&DAT_ffffff8008781e30,param_4);
    return uVar5;
  }
  lVar8 = *(long *)(param_2 + 8);
  lVar9 = *(long *)(param_1 + 8);
  lVar6 = lVar8;
  if (lVar8 == 0) {
    lVar6 = param_2;
  }
  lVar10 = lVar9;
  if (lVar9 == 0) {
    lVar10 = param_1;
  }
  if (*(long **)(lVar6 + 0x50) != *(long **)(lVar10 + 0x50)) goto LAB_ffffff80081d5e9c;
  lVar10 = **(long **)(lVar6 + 0x50);
  lVar6 = lVar8;
  if (lVar8 == 0 || param_2 == lVar10) {
    uVar5 = 0;
    if (lVar9 != 0 && param_1 != lVar10) goto LAB_ffffff80081d5ca4;
LAB_ffffff80081d5ee0:
    lVar10 = lVar9;
LAB_ffffff80081d5d10:
    for (; lVar10 != lVar6; lVar10 = *(long *)(lVar10 + 8)) {
      lVar6 = *(long *)(lVar6 + 8);
    }
  }
  else {
    uVar5 = 0;
    lVar4 = lVar8;
    do {
      plVar1 = (long *)(lVar4 + 8);
      uVar5 = uVar5 + 1;
      bVar3 = lVar10 != lVar4;
      lVar4 = *plVar1;
    } while (*plVar1 != 0 && bVar3);
    if (lVar9 == 0 || param_1 == lVar10) {
      uVar7 = 0;
      if (uVar5 == 0) goto LAB_ffffff80081d5ee0;
LAB_ffffff80081d5ce4:
      while (uVar5 = uVar5 - 1, uVar5 != uVar7) {
        lVar6 = *(long *)(lVar6 + 8);
      }
      lVar10 = param_1;
    }
    else {
LAB_ffffff80081d5ca4:
      uVar7 = 0;
      lVar4 = lVar9;
      do {
        plVar1 = (long *)(lVar4 + 8);
        uVar7 = uVar7 + 1;
        bVar3 = lVar10 != lVar4;
        lVar4 = *plVar1;
      } while (*plVar1 != 0 && bVar3);
      if (uVar7 < uVar5) goto LAB_ffffff80081d5ce4;
      if (uVar7 == uVar5) goto LAB_ffffff80081d5ee0;
      lVar10 = lVar9;
      while (uVar7 = uVar7 - 1, uVar5 < uVar7) {
        lVar10 = *(long *)(lVar10 + 8);
      }
      lVar6 = param_2;
    }
    if (lVar6 != lVar10) {
      lVar6 = *(long *)(lVar6 + 8);
      lVar10 = *(long *)(lVar10 + 8);
      goto LAB_ffffff80081d5d10;
    }
  }
  if (lVar6 == 0) {
LAB_ffffff80081d5e9c:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d5ea0);
    (*pcVar2)();
  }
  iVar12 = 0;
  if (lVar9 == 0 || param_1 == lVar6) {
    iVar11 = -1;
  }
  else {
    do {
      iVar11 = iVar12;
      plVar1 = (long *)(lVar9 + 8);
      bVar3 = lVar9 != lVar6;
      lVar9 = *plVar1;
      iVar12 = iVar11 + 1;
    } while (bVar3 && *plVar1 != 0);
  }
  uVar5 = 0;
  if (lVar8 == 0 || param_2 == lVar6) {
    if (param_3 != (undefined1 *)0x0) goto LAB_ffffff80081d5d94;
  }
  else {
    do {
      plVar1 = (long *)(lVar8 + 8);
      uVar5 = uVar5 + 1;
      bVar3 = lVar8 != lVar6;
      lVar8 = *plVar1;
    } while (*plVar1 != 0 && bVar3);
    if (param_3 != (undefined1 *)0x0) {
LAB_ffffff80081d5d94:
      *param_3 = 0;
    }
    iVar12 = 0;
    uVar7 = 0;
    if (uVar5 != 0) {
      do {
        lVar6 = param_4 - uVar7;
        if (param_4 <= uVar7) {
          lVar6 = 0;
        }
        iVar12 = iVar12 + 1;
        lVar6 = FUN_ffffff8008278a58(param_3 + uVar7,local_8,lVar6);
        uVar7 = uVar7 + lVar6;
      } while ((ulong)(long)iVar12 < uVar5);
      goto LAB_ffffff80081d5dcc;
    }
  }
  uVar7 = 0;
LAB_ffffff80081d5dcc:
  if (-1 < iVar11) {
    do {
      iVar12 = 0;
      lVar6 = param_1;
      if (iVar11 != 0) {
        do {
          iVar12 = iVar12 + 1;
          lVar6 = *(long *)(lVar6 + 8);
        } while (iVar12 != iVar11);
      }
      lVar8 = param_4 - uVar7;
      if (param_4 <= uVar7) {
        lVar8 = 0;
      }
      iVar11 = iVar11 + -1;
      lVar8 = FUN_ffffff8008278a58(param_3 + uVar7,&DAT_ffffff8008781e30,lVar8);
      uVar7 = lVar8 + uVar7;
      lVar8 = param_4 - uVar7;
      if (param_4 <= uVar7) {
        lVar8 = 0;
      }
      lVar6 = FUN_ffffff8008278a58(param_3 + uVar7,*(undefined8 *)(lVar6 + 0x10),lVar8);
      uVar7 = uVar7 + lVar6;
    } while (iVar11 != -1);
  }
  return uVar7 & 0xffffffff;
}

