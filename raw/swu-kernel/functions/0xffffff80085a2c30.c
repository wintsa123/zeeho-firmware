// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085a2c30
// address: 0xffffff80085a2c30
// body: available
// range: 0xffffff80085a2c30-0xffffff80085a2e7b inclusive
// range: 0xffffff80085a2e80-0xffffff80085a2ea3 inclusive
// range: 0xffffff80085a2ea8-0xffffff80085a2eeb inclusive
// range: 0xffffff80085a2ef8-0xffffff80085a2eff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80085a2c30
          (long param_1,uint *param_2,long *param_3,undefined2 *param_4,long param_5,
          undefined8 *param_6)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar11 = *(long *)(param_1 + 0x2a8);
  }
  lVar10 = *(long *)(param_4 + 4);
  if (lVar10 != 0) {
    if (*param_3 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a2eec);
      (*pcVar5)();
    }
    if ((*(uint *)(param_1 + 0x150) & 1) == 0) {
      lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,*(uint *)(param_1 + 0x150) | 0x8000,0x40);
    }
    else {
      lVar7 = FUN_ffffff8008150d68(0x40);
    }
    *param_3 = lVar7;
    if (lVar7 == 0) {
      return 0xffffff97;
    }
    *(undefined4 *)(lVar7 + 4) = 0x40;
    *(undefined2 *)(lVar7 + 8) = *(undefined2 *)(lVar10 + 8);
    *(undefined2 *)(lVar7 + 10) = *(undefined2 *)(lVar10 + 10);
    lVar8 = *(long *)(lVar10 + 0x18);
    if (lVar8 == 0) {
      uVar9 = 0;
      lVar8 = lVar7;
    }
    else {
      uVar9 = FUN_ffffff800811e8e0
                        (lVar8,(ulong)(*(byte *)(lVar8 + 1) + 1) << 3,
                         *(undefined4 *)(param_1 + 0x150));
      lVar8 = *param_3;
    }
    *(undefined8 *)(lVar7 + 0x18) = uVar9;
    if ((*(long *)(lVar10 + 0x18) != 0) && (*(long *)(lVar8 + 0x18) == 0)) {
      return 0xffffff97;
    }
    lVar7 = *(long *)(lVar10 + 0x28);
    uVar9 = 0;
    if (lVar7 != 0) {
      uVar9 = FUN_ffffff800811e8e0
                        (lVar7,(ulong)(*(byte *)(lVar7 + 1) + 1) << 3,
                         *(undefined4 *)(param_1 + 0x150));
    }
    *(undefined8 *)(lVar8 + 0x28) = uVar9;
    lVar7 = *param_3;
    if ((*(long *)(lVar10 + 0x28) != 0) && (*(long *)(lVar7 + 0x28) == 0)) {
      return 0xffffff97;
    }
    lVar8 = *(long *)(lVar10 + 0x10);
    uVar9 = 0;
    if (lVar8 != 0) {
      uVar9 = FUN_ffffff800811e8e0
                        (lVar8,(ulong)(*(byte *)(lVar8 + 1) + 1) << 3,
                         *(undefined4 *)(param_1 + 0x150));
    }
    *(undefined8 *)(lVar7 + 0x10) = uVar9;
    lVar7 = *param_3;
    if ((*(long *)(lVar10 + 0x10) != 0) && (*(long *)(lVar7 + 0x10) == 0)) {
      return 0xffffff97;
    }
    lVar8 = *(long *)(lVar10 + 0x20);
    uVar9 = 0;
    if (lVar8 != 0) {
      uVar9 = FUN_ffffff800811e8e0
                        (lVar8,(ulong)(*(byte *)(lVar8 + 1) + 1) << 3,
                         *(undefined4 *)(param_1 + 0x150));
    }
    *(undefined8 *)(lVar7 + 0x20) = uVar9;
    if ((*(long *)(lVar10 + 0x20) != 0) && (*(long *)(*param_3 + 0x20) == 0)) {
      return 0xffffff97;
    }
  }
  piVar1 = (int *)(param_5 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(long *)(param_2 + 6) = param_5;
  uVar9 = param_6[1];
  *(undefined8 *)(param_2 + 10) = *param_6;
  *(undefined8 *)(param_2 + 0xc) = uVar9;
  uVar9 = param_6[3];
  *(undefined8 *)(param_2 + 0xe) = param_6[2];
  *(undefined8 *)(param_2 + 0x10) = uVar9;
  uVar9 = param_6[5];
  *(undefined8 *)(param_2 + 0x12) = param_6[4];
  *(undefined8 *)(param_2 + 0x14) = uVar9;
  uVar9 = param_6[7];
  *(undefined8 *)(param_2 + 0x16) = param_6[6];
  *(undefined8 *)(param_2 + 0x18) = uVar9;
  uVar9 = param_6[9];
  *(undefined8 *)(param_2 + 0x1a) = param_6[8];
  *(undefined8 *)(param_2 + 0x1c) = uVar9;
  *(char *)(param_3 + 1) = (char)*param_4;
  *(char *)((long)param_3 + 9) = (char)param_4[1];
  if ((*(ushort *)(param_5 + 0x60) >> 7 & 1) == 0) {
    if ((*(byte *)(lVar11 + 0x46) >> 3 & 7) < 3) {
      uVar6 = (**(code **)(*(long *)(*(long *)(param_5 + 0x38) + 0x20) + 0x20))
                        (*(long *)(param_5 + 0x38));
      goto LAB_ffffff80085a2e1c;
    }
  }
  else if ((*(byte *)(lVar11 + 0x46) >> 3 & 7) < 3) {
    uVar6 = (**(code **)(*(long *)(param_5 + 0x20) + 0x20))(param_5);
    goto LAB_ffffff80085a2e1c;
  }
  uVar6 = *(uint *)(*(long *)(param_5 + 0x18) + 0x240);
LAB_ffffff80085a2e1c:
  uVar2 = *(uint *)(lVar11 + 0x34);
  if (uVar2 == 0 || uVar6 <= uVar2) {
    uVar2 = uVar6;
  }
  if (uVar2 < 0x500) {
    uVar9 = 0xffffffea;
  }
  else {
    param_2[4] = uVar2;
    if ((*(uint *)((*(ulong *)(*(long *)(param_5 + 0x38) + 0x28) & 0xfffffffffffffffc) + 0x2c) >> 3
        & 1) != 0) {
      *param_2 = *param_2 | 2;
    }
    uVar9 = 0;
    param_2[5] = 0;
  }
  return uVar9;
}

