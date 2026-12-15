// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083385c8
// address: 0xffffff80083385c8
// body: available
// range: 0xffffff80083385c8-0xffffff80083386d3 inclusive
// range: 0xffffff80083386d8-0xffffff800833876b inclusive
// range: 0xffffff8008338770-0xffffff800833879f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083385c8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long *plVar8;
  undefined1 *puVar9;
  code *pcVar10;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x38) == 0x10004) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80083387a0);
    (*pcVar10)();
  }
  FUN_ffffff8008681dc8(param_1 + 0xd8);
  local_10 = *(undefined8 *)(param_1 + 0x150);
  uVar2 = param_2[1];
  uVar6 = local_10;
  local_30 = *(undefined8 *)(param_1 + 0x130);
  uVar3 = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x130) = *param_2;
  *(undefined8 *)(param_1 + 0x138) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x140);
  uVar4 = param_2[3];
  uStack_18 = *(undefined8 *)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x140) = param_2[2];
  *(undefined8 *)(param_1 + 0x148) = uVar4;
  local_8 = *(undefined4 *)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x150) = param_2[4];
  local_28._0_4_ = (uint)uVar3;
  local_28._4_4_ = (uint)((ulong)uVar3 >> 0x20);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 5);
  *(uint *)(param_1 + 0x130) =
       (*(uint *)(param_1 + 0x130) ^ (uint)local_30) & *(uint *)(param_1 + 0x15c) ^
       *(uint *)(param_1 + 0x130);
  *(uint *)(param_1 + 0x134) =
       (*(uint *)(param_1 + 0x134) ^ (uint)((ulong)local_30 >> 0x20)) & *(uint *)(param_1 + 0x160) ^
       *(uint *)(param_1 + 0x134);
  uVar1 = (*(uint *)(param_1 + 0x138) ^ (uint)local_28) & *(uint *)(param_1 + 0x164) ^
          *(uint *)(param_1 + 0x138);
  *(uint *)(param_1 + 0x138) = uVar1;
  *(uint *)(param_1 + 0x13c) =
       (*(uint *)(param_1 + 0x13c) ^ local_28._4_4_) & *(uint *)(param_1 + 0x168) ^
       *(uint *)(param_1 + 0x13c);
  if (*(char *)(param_1 + 0x16c) == '\0') {
    local_20._0_1_ = *(undefined1 *)(param_1 + 0x140);
  }
  else {
    local_20._0_1_ = (undefined1)uVar2;
  }
  puVar7 = (undefined1 *)((long)&local_20 + 1);
  *(undefined1 *)(param_1 + 0x140) = (undefined1)local_20;
  puVar9 = (undefined1 *)(param_1 + 0x141);
  do {
    while (puVar9[0x2c] == '\0') {
      puVar7 = puVar7 + 1;
      *puVar9 = *puVar9;
      puVar9 = puVar9 + 1;
      if (puVar7 == (undefined1 *)((long)&local_10 + 4)) goto LAB_ffffff8008338708;
    }
    uVar5 = *puVar7;
    puVar7 = puVar7 + 1;
    *puVar9 = uVar5;
    puVar9 = puVar9 + 1;
  } while (puVar7 != (undefined1 *)((long)&local_10 + 4));
LAB_ffffff8008338708:
  pcVar10 = *(code **)(*(long *)(param_1 + 0x18) + 0x70);
  local_28 = uVar3;
  local_20 = uVar2;
  if (pcVar10 == (code *)0x0) {
    local_10._4_4_ = (undefined4)((ulong)local_10 >> 0x20);
    *(uint *)(param_1 + 0x138) = uVar1 & 0xc80 | (uint)local_28 & 0xfffff37f;
    *(undefined4 *)(param_1 + 0x154) = local_10._4_4_;
    *(undefined4 *)(param_1 + 0x158) = local_8;
    local_10 = uVar6;
  }
  else {
    (*pcVar10)(param_1,&local_30);
  }
  plVar8 = (long *)FUN_ffffff8008339c60(param_1);
  if (plVar8 != (long *)0x0) {
    if (*(code **)(*plVar8 + 0x50) != (code *)0x0) {
      (**(code **)(*plVar8 + 0x50))(param_1,&local_30);
    }
    FUN_ffffff8008339c30(plVar8);
  }
  FUN_ffffff8008071a58(param_1 + 0xd8);
  return 0;
}

