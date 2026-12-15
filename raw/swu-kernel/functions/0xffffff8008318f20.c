// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008318f20
// address: 0xffffff8008318f20
// body: available
// range: 0xffffff8008318f20-0xffffff80083190ab inclusive
// range: 0xffffff80083190b0-0xffffff80083190f3 inclusive
// range: 0xffffff80083190f8-0xffffff8008319103 inclusive
// range: 0xffffff8008319108-0xffffff8008319123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008318f20(undefined8 param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint *puVar9;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff800830c798(param_1);
  if (((uint)*(undefined8 *)(lVar5 + 0x18) >> 0x10 & 1) != 0) {
    return 0;
  }
  lVar6 = *(long *)(lVar5 + 0x88);
  if (((lVar6 != 0) && (*(ushort *)(lVar6 + 8) != 0)) &&
     ((uint)(*(ushort *)(lVar6 + 8) & *(ushort *)(lVar6 + 10)) !=
      1 << (ulong)(*(byte *)(lVar5 + 0x90) & 0x1f))) {
    return 1;
  }
  if (*(long *)(lVar5 + 0x20) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_ffffff8008683c10();
  }
  if (*(uint **)(lVar5 + 0x60) == (uint *)0x0) {
    puVar8 = *(uint **)(lVar5 + 0x50);
    bVar3 = false;
    if (puVar8 == (uint *)0x0) goto LAB_ffffff800831904c;
LAB_ffffff8008318fc8:
    if (*(undefined8 **)(lVar5 + 0xa0) == (undefined8 *)0x0) {
      DataSynchronizationBarrier(3,1,0);
      lVar6 = *(long *)(lVar5 + 0xa0);
      puVar9 = *(uint **)(lVar5 + 0x50);
      uVar4 = *puVar8 & (1 << (ulong)(*(byte *)(lVar5 + 0x69) & 0x1f) ^ 0xffffffffU);
    }
    else {
      uVar4 = (*(code *)**(undefined8 **)(lVar5 + 0xa0))();
      lVar6 = *(long *)(lVar5 + 0xa0);
      puVar9 = *(uint **)(lVar5 + 0x50);
      uVar4 = uVar4 & (1 << (ulong)(*(byte *)(lVar5 + 0x69) & 0x1f) ^ 0xffffffffU);
    }
    if (lVar6 == 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar9 = uVar4;
    }
    else {
      (**(code **)(lVar6 + 8))();
    }
  }
  else {
    if (*(undefined8 **)(lVar5 + 0xa0) == (undefined8 *)0x0) {
      uVar4 = **(uint **)(lVar5 + 0x60);
      DataSynchronizationBarrier(3,1,0);
    }
    else {
      uVar4 = (*(code *)**(undefined8 **)(lVar5 + 0xa0))();
    }
    bVar1 = *(byte *)(lVar5 + 0x6b);
    uVar2 = 1 << (ulong)(bVar1 & 0x1f);
    if (*(long *)(lVar5 + 0xa0) == 0) {
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(lVar5 + 0x60) = uVar4 & (uVar2 ^ 0xffffffff);
    }
    else {
      (**(code **)(*(long *)(lVar5 + 0xa0) + 8))();
    }
    puVar8 = *(uint **)(lVar5 + 0x50);
    bVar3 = (uVar2 & uVar4) >> ((ulong)bVar1 & 0x3f) != 0;
    if (puVar8 != (uint *)0x0) goto LAB_ffffff8008318fc8;
  }
  if ((bool)(bVar3 & *(uint **)(lVar5 + 0x60) != (uint *)0x0)) {
    if (*(undefined8 **)(lVar5 + 0xa0) == (undefined8 *)0x0) {
      uVar4 = **(uint **)(lVar5 + 0x60);
      DataSynchronizationBarrier(3,1,0);
    }
    else {
      uVar4 = (*(code *)**(undefined8 **)(lVar5 + 0xa0))();
    }
    uVar2 = 1 << (ulong)(*(byte *)(lVar5 + 0x6b) & 0x1f);
    if (*(long *)(lVar5 + 0xa0) == 0) {
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(lVar5 + 0x60) = uVar4 & (uVar2 ^ 0xffffffff) | uVar2;
    }
    else {
      (**(code **)(*(long *)(lVar5 + 0xa0) + 8))();
    }
  }
LAB_ffffff800831904c:
  if (*(long *)(lVar5 + 0x20) != 0) {
    FUN_ffffff8008684008(*(long *)(lVar5 + 0x20),uVar7);
  }
  return 0;
}

