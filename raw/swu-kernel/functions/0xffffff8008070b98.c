// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff8008070b98
// address: 0xffffff8008070b98
// body: available
// range: 0xffffff8008070b98-0xffffff8008070bfb inclusive
// range: 0xffffff8008070c00-0xffffff8008070c7b inclusive
// range: 0xffffff8008070c80-0xffffff8008070d37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008070b98(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong local_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  plVar4 = *(long **)(param_1 + 8);
  lVar5 = *plVar4;
  if ((param_3 >> 2 & 1) == 0) {
    if ((*(long *)(param_1 + 0x10) != 0) && (4000000 < param_2 - *(long *)(param_1 + 0x20))) {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x18);
  }
  *(long *)(param_1 + 0x20) = param_2;
  if ((char)plVar4[0x1f] != '\0') {
    return;
  }
  if (*(char *)((long)plVar4 + 0xf9) == '\0') {
    if (param_2 - plVar4[5] < plVar4[6]) {
      return;
    }
  }
  else {
    *(undefined1 *)((long)plVar4 + 0xf9) = 0;
    *(undefined4 *)(plVar4 + 9) = 0xffffffff;
  }
  lVar2 = FUN_ffffff80080a4a90();
  lVar6 = *(long *)(param_1 + 0x40);
  *(long *)(param_1 + 0x40) = lVar2;
  if ((param_3 >> 1 & 1) == 0) {
    FUN_ffffff8008070638(&local_10,&uStack_8,param_2);
    uVar3 = *(ulong *)(param_1 + 0x10);
    if (uVar3 != 0) {
      if (*(ulong *)(param_1 + 0x18) * local_10 < uVar3 * uStack_8) {
        local_10 = uVar3;
        uStack_8 = *(ulong *)(param_1 + 0x18);
      }
      *(ulong *)(param_1 + 0x10) = uVar3 >> 1;
    }
    uVar1 = *(uint *)(*plVar4 + 0x28);
    uVar3 = 0;
    if (uStack_8 != 0) {
      uVar3 = ((uVar1 + (uVar1 >> 2)) * local_10) / uStack_8;
    }
    if (((int)uVar3 != *(int *)((long)plVar4 + 0x4c)) ||
       (uVar1 = *(uint *)(plVar4 + 9), *(uint *)(plVar4 + 9) == 0xffffffff)) {
      *(int *)((long)plVar4 + 0x4c) = (int)uVar3;
      uVar1 = FUN_ffffff800845c0c8(*plVar4,uVar3 & 0xffffffff);
      if ((lVar2 == lVar6) && (uVar1 < *(uint *)(plVar4 + 9))) {
        *(undefined4 *)((long)plVar4 + 0x4c) = 0;
        uVar1 = *(uint *)(plVar4 + 9);
      }
    }
  }
  else {
    uVar1 = *(uint *)(lVar5 + 0x28);
  }
  FUN_ffffff8008070710(plVar4,param_2,uVar1);
  return;
}

