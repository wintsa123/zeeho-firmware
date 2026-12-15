// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800830fe70
// address: 0xffffff800830fe70
// body: available
// range: 0xffffff800830fe70-0xffffff800830ff9b inclusive
// range: 0xffffff800830ffa0-0xffffff800830fffb inclusive
// range: 0xffffff8008310000-0xffffff800831000b inclusive
// range: 0xffffff8008310010-0xffffff8008310097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800830fe70(ulong param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 uVar8;
  long local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  long local_10;
  long *local_8;
  
  FUN_ffffff8008014090();
  local_40 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0xfffffffffffff000 < param_1) {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x20);
  if (lVar6 == 0) {
    FUN_ffffff800830c9b8(param_1,&local_38,&local_30);
    pcVar3 = *(code **)(*(long *)(param_1 + 8) + 0x50);
    if (pcVar3 == (code *)0x0) {
      pcVar3 = *(code **)(*(long *)(param_1 + 8) + 0x48);
      if (pcVar3 == (code *)0x0) {
LAB_ffffff8008310088:
        *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x40);
        return 0;
      }
      goto LAB_ffffff8008310018;
    }
    local_8 = (long *)0x0;
    uStack_20 = local_38;
    local_18 = local_30;
    local_10 = 0;
LAB_ffffff800830feec:
    local_28 = param_2;
    iVar2 = (*pcVar3)(*(undefined8 *)(param_1 + 0x10),&local_28);
    if (iVar2 < 0) {
      return 0;
    }
    local_40 = local_10;
    if (local_8 == (long *)0x0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *local_8;
    }
    bVar1 = lVar7 != lVar6;
    lVar6 = lVar7;
    uVar5 = local_28;
    if (((bVar1) && (((uint)*(undefined8 *)(param_1 + 0x68) >> 1 & 1) != 0)) &&
       (*(int *)(param_1 + 0x78) != 0)) {
      return 0;
    }
  }
  else {
    local_40 = *(long *)(lVar6 + 0x40);
    FUN_ffffff800830c9b8(param_1,&local_38,&local_30);
    pcVar3 = *(code **)(*(long *)(param_1 + 8) + 0x50);
    if (pcVar3 != (code *)0x0) {
      local_18 = local_30;
      local_10 = *(long *)(lVar6 + 0x40);
      uStack_20 = local_38;
      local_8 = *(long **)(lVar6 + 0x10);
      goto LAB_ffffff800830feec;
    }
    pcVar3 = *(code **)(*(long *)(param_1 + 8) + 0x48);
    if (pcVar3 == (code *)0x0) {
      if (((uint)*(undefined8 *)(param_1 + 0x68) >> 2 & 1) == 0) goto LAB_ffffff8008310088;
      uVar8 = 0;
      uVar4 = FUN_ffffff800830fe70(lVar6,param_2);
      uVar5 = *(ulong *)(lVar6 + 0x50);
      goto LAB_ffffff800830ff70;
    }
LAB_ffffff8008310018:
    uVar5 = (*pcVar3)(*(undefined8 *)(param_1 + 0x10),param_2,&local_40);
    if ((long)uVar5 < 0) {
      return 0;
    }
    if (uVar5 < local_38) {
      return 0;
    }
    if (local_30 < uVar5) {
      return 0;
    }
  }
  uVar4 = param_1;
  if (lVar6 == 0) {
    uVar8 = 0;
  }
  else {
    if (*(byte *)(param_1 + 0x38) < 2) {
      uVar8 = 0;
    }
    else {
      iVar2 = FUN_ffffff800830fde8(param_1,lVar6);
      if (iVar2 < 0) {
        return 0;
      }
      uVar8 = (undefined1)iVar2;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x68) >> 2 & 1) != 0) &&
       (*(long *)(lVar6 + 0x40) != local_40)) {
      uVar4 = FUN_ffffff800830fe70(lVar6);
    }
  }
LAB_ffffff800830ff70:
  FUN_ffffff800830ccb8(param_1,uVar5,lVar6,uVar8);
  return uVar4;
}

