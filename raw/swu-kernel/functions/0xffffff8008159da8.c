// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008159da8
// address: 0xffffff8008159da8
// body: available
// range: 0xffffff8008159da8-0xffffff8008159f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008159da8(long param_1,uint *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  uint uVar6;
  ushort *puVar7;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) == 0) {
    lVar5 = -0x16;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x40);
    uVar3 = (uVar2 >> 10 & 1) << 1;
    uVar6 = uVar3 | 4;
    if ((uVar2 & 0x10000) == 0) {
      uVar6 = uVar3;
    }
    if ((((uVar2 >> 0xc & 1) != 0) ||
        (((uint)*(undefined8 *)(*(long *)(**(long **)(param_1 + 0xf0) + 0x28) + 0x50) >> 4 & 1) != 0
        )) || ((*(uint *)(**(long **)(param_1 + 0xf0) + 0xc) & 1) != 0)) {
      uVar6 = uVar6 | 0x10;
    }
    local_20 = *param_3;
    *param_2 = *param_2 | 1;
    local_18 = 0;
    uStack_10 = 0;
    uVar3 = uVar6 | 0x20;
    if ((uVar2 & 0x100000) == 0) {
      uVar3 = uVar6;
    }
    local_8 = (ulong)uVar3;
    local_28 = param_1;
    lVar5 = (**(code **)(*(long *)(param_1 + 0x28) + 0x28))(&local_28,param_2);
    if (lVar5 == -0x211) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008159f14);
      (*pcVar4)();
    }
    if (lVar5 < 1) {
      return lVar5;
    }
    *param_3 = local_20;
    puVar7 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
    uVar1 = 2;
    if ((*puVar7 & 0xf000) == 0x4000) {
      uVar1 = 0x40000002;
    }
    if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
      FUN_ffffff80081a3df0(param_1 + 0x10,*(long *)(param_1 + 0x18),uVar1);
      FUN_ffffff80081a3920(puVar7,uVar1,param_1 + 0x10,1,0,0);
      return lVar5;
    }
  }
  return lVar5;
}

