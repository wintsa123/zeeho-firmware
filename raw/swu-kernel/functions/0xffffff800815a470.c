// 功能：功能未能确认；函数体调用了 FUN_ffffff8008159f20、FUN_ffffff80081804c0。
// rea decompile_all
// name: FUN_ffffff800815a470
// address: 0xffffff800815a470
// body: available
// range: 0xffffff800815a470-0xffffff800815a553 inclusive
// range: 0xffffff800815a558-0xffffff800815a63b inclusive
// range: 0xffffff800815a640-0xffffff800815a6b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800815a470(long param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  ushort *puVar5;
  
  FUN_ffffff8008014090();
  puVar5 = *(ushort **)(param_1 + 0x20);
  if ((*(long *)(puVar5 + 0x14) != *(long *)(*(ushort **)(param_3 + 0x20) + 0x14)) ||
     (*(long *)(param_1 + 0x10) != *(long *)(param_3 + 0x10))) {
    return 0xffffffee;
  }
  if (((*puVar5 & 0xf000) == 0x4000) ||
     (uVar1 = **(ushort **)(param_3 + 0x20) & 0xf000, uVar1 == 0x4000)) {
    return 0xffffffeb;
  }
  if (uVar1 == 0x8000 && (*puVar5 & 0xf000) == 0x8000) {
    if (((*(uint *)(param_1 + 0x44) & 1) == 0) ||
       ((*(ulong *)(param_3 + 0x40) & 0x200000400) != 0x200000000)) {
      return 0xfffffff7;
    }
    if (*(long *)(*(long *)(param_1 + 0x28) + 0xe0) == 0) {
      return 0xffffffa1;
    }
    uVar4 = FUN_ffffff8008159f20(param_1,param_2,param_5,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_ffffff8008159f20(param_3,param_4,param_5,1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if ((ulong)(param_2 + param_5) <= *(ulong *)(puVar5 + 0x24)) {
      uVar4 = FUN_ffffff80081804c0(param_3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar3 = (**(code **)(*(long *)(param_1 + 0x28) + 0xe0))
                        (param_1,param_2,param_3,param_4,param_5);
      if (uVar3 == 0) {
        puVar5 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
        uVar2 = 1;
        if ((*puVar5 & 0xf000) == 0x4000) {
          uVar2 = 0x40000001;
        }
        if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
          FUN_ffffff80081a3df0(param_1 + 0x10,*(long *)(param_1 + 0x18),uVar2);
          FUN_ffffff80081a3920(puVar5,uVar2,param_1 + 0x10,1,0,0);
        }
        puVar5 = *(ushort **)(*(long *)(param_3 + 0x18) + 0x30);
        uVar2 = 2;
        if ((*puVar5 & 0xf000) == 0x4000) {
          uVar2 = 0x40000002;
        }
        if ((*(uint *)(param_3 + 0x44) >> 0x1a & 1) == 0) {
          FUN_ffffff80081a3df0(param_3 + 0x10,*(long *)(param_3 + 0x18),uVar2);
          FUN_ffffff80081a3920(puVar5,uVar2,param_3 + 0x10,1,0,0);
        }
      }
      FUN_ffffff8008180600(param_3);
      return (ulong)uVar3;
    }
  }
  return 0xffffffea;
}

