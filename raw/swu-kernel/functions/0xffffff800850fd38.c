// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800850fd38
// address: 0xffffff800850fd38
// body: available
// range: 0xffffff800850fd38-0xffffff800850fefb inclusive
// range: 0xffffff800850ff00-0xffffff800850ff0b inclusive
// range: 0xffffff800850ff10-0xffffff800850ff1b inclusive
// range: 0xffffff800850ff20-0xffffff800850ffa3 inclusive
// range: 0xffffff800850ffa8-0xffffff800850ffe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800850fd38(long param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(*(undefined8 *)(param_1 + 0x370));
  if (*(char *)(param_1 + 0x2f1) == '\0') {
    uVar11 = 0xffffffea;
    goto LAB_ffffff800850fd80;
  }
  if (*(int *)(param_1 + 0xec) <= *(int *)(param_1 + 0xc0)) {
LAB_ffffff800850fd78:
    uVar11 = 0xffffff97;
LAB_ffffff800850fd80:
    FUN_ffffff8008681908(*(undefined8 *)(param_1 + 0x370));
    FUN_ffffff80084c9b70(0);
    return uVar11;
  }
  uVar8 = *(ulong *)(param_1 + 0x2d0);
  uVar2 = (uint)*(ushort *)(param_1 + 0x332);
  if (*(ushort *)(param_1 + 0x332) < 0xe80) {
    uVar2 = 0xe80;
  }
  if ((ulong)(long)(int)uVar2 < uVar8) {
    uVar7 = (uint)uVar8;
    lVar4 = FUN_ffffff80084cc840(uVar8 & 0xffffffff,0x20012c0,0,0xffffffff);
    if (lVar4 == 0) goto LAB_ffffff800850fdc8;
    if (*(int *)(lVar4 + 0x7c) != 0) goto LAB_ffffff800850ff10;
LAB_ffffff800850fdf4:
    iVar3 = *(int *)(lVar4 + 0xb8);
    iVar6 = *(int *)(lVar4 + 0xbc) - iVar3;
  }
  else {
LAB_ffffff800850fdc8:
    lVar4 = FUN_ffffff80084cc840(uVar2,0x24000c0,0,0xffffffff);
    if (lVar4 == 0) goto LAB_ffffff800850fd78;
    uVar7 = uVar2;
    if (*(int *)(lVar4 + 0x7c) == 0) goto LAB_ffffff800850fdf4;
LAB_ffffff800850ff10:
    iVar6 = 0;
    iVar3 = *(int *)(lVar4 + 0xb8);
  }
  *(uint *)(lVar4 + 0xb8) = (iVar6 - uVar7) + iVar3;
  *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + (long)(int)(iVar6 - uVar7);
  FUN_ffffff800850e0f8(lVar4,param_1);
  if (0 < *(int *)(param_1 + 0x2f4)) {
    iVar3 = (**(code **)(param_1 + 0x310))(lVar4,param_1 + 0x2f8);
    *(int *)(param_1 + 0x2f4) = iVar3;
    if (0 < iVar3) goto LAB_ffffff800850ff3c;
  }
  if ((*(int *)(lVar4 + 0x7c) == 0) && (0x13 < *(int *)(lVar4 + 0xbc) - *(int *)(lVar4 + 0xb8))) {
    lVar5 = FUN_ffffff800850eb20
                      (lVar4,*(undefined4 *)(*(long *)(param_1 + 0x2f8) + 0x34),
                       *(undefined4 *)(*(long *)(param_1 + 0x300) + 8),3,4,2);
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800850ffe8);
      (*pcVar1)();
    }
    iVar3 = *(int *)(param_1 + 0x338);
    if ((*(int *)(param_1 + 0x334) != 0) && (*(int *)(param_1 + 0x334) != iVar3)) {
      *(ushort *)(lVar5 + 6) = *(ushort *)(lVar5 + 6) | 0x10;
      iVar3 = *(int *)(param_1 + 0x338);
    }
    *(int *)(param_1 + 0x334) = iVar3;
    *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(param_1 + 0x2f4);
    iVar3 = FUN_ffffff80084fa0d0(param_1,lVar4,1);
    if (iVar3 == 0) {
      FUN_ffffff800850f848(param_1,lVar4);
    }
    else {
      FUN_ffffff80084c9b70(lVar4);
    }
    if (*(code **)(param_1 + 0x318) != (code *)0x0) {
      (**(code **)(param_1 + 0x318))(param_1 + 0x2f8);
    }
    *(undefined1 *)(param_1 + 0x2f1) = 0;
    uVar9 = *(undefined8 *)(param_1 + 0x2f8);
    uVar10 = *(undefined8 *)(param_1 + 0x328);
    FUN_ffffff8008681908(*(undefined8 *)(param_1 + 0x370));
    FUN_ffffff80080ac0f8(uVar10);
    FUN_ffffff80084c9e90(uVar9);
    return 0;
  }
LAB_ffffff800850ff3c:
  FUN_ffffff8008681908(*(undefined8 *)(param_1 + 0x370));
  iVar3 = FUN_ffffff80084fa0d0(param_1,lVar4,1);
  if (iVar3 == 0) {
    FUN_ffffff800850f848(param_1,lVar4);
    return 0;
  }
  FUN_ffffff80084c9b70(lVar4);
  return 0;
}

