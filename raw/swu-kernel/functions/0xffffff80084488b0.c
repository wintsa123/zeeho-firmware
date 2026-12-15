// 功能：功能未能确认；函数体调用了 FUN_ffffff8008448478。
// rea decompile_all
// name: FUN_ffffff80084488b0
// address: 0xffffff80084488b0
// body: available
// range: 0xffffff80084488b0-0xffffff8008448a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084488b0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_2 + 0x100);
  iVar5 = 0;
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xc0) = *(undefined4 *)(param_1 + 0x50);
  *(byte *)(_DAT_ffffff8008ad2450 + 0x1b) = (byte)((*(uint *)(param_1 + 0xb8) & 0x1f) << 3) | 3;
  iVar1 = *(int *)(param_1 + 0x78);
  puVar6 = (ushort *)(param_1 + (long)*(int *)(param_1 + 0x60) * 0x80 + 0xc4);
  do {
    uVar2 = iVar5 << 8;
    iVar5 = iVar5 + 1;
    *(uint *)(_DAT_ffffff8008ad2450 + 0x80) = (uint)*puVar6 | uVar2 | 0x4000;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0x40);
  iVar5 = 0;
  puVar6 = (ushort *)(param_1 + (long)iVar1 * 0x80 + 0xc4);
  do {
    uVar2 = iVar5 << 8;
    iVar5 = iVar5 + 1;
    *(uint *)(_DAT_ffffff8008ad2450 + 0x80) = *puVar6 | uVar2;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0x40);
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xcc) = *(undefined4 *)(param_1 + 0x7e0);
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xd0) = *(undefined4 *)(param_1 + 0x7e4);
  lVar3 = _DAT_ffffff8008ad2450;
  iVar5 = *(int *)(param_1 + 0xac) * 8;
  iVar1 = *(int *)(param_1 + 0xb0) * 8;
  uVar2 = 0;
  if (iVar5 != 0) {
    uVar2 = (iVar5 + *(int *)(param_1 + 0x3c) + -1) / iVar5;
  }
  iVar5 = 0;
  if (iVar1 != 0) {
    iVar5 = (iVar1 + *(int *)(param_1 + 0x40) + -1) / iVar1;
  }
  *(short *)(param_1 + 0xbc) = (short)uVar2;
  *(short *)(param_1 + 0xbe) = (short)iVar5;
  *(uint *)(lVar3 + 0xb8) = iVar5 * 0x10000 - 0x10000U | (uVar2 & 0xffff) - 1;
  *(uint *)(_DAT_ffffff8008ad2450 + 0xd4) =
       (*(uint *)(param_1 + 0x7ac) | *(int *)(param_1 + 0x7a8) << 2) << 8;
  FUN_ffffff8008448478(param_1);
  uVar4 = (**(code **)(lVar7 + 0x20))
                    (lVar7,*(long *)(param_1 + 0x10) + ((ulong)*(uint *)(param_1 + 0x18) - 1));
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x34) = uVar4;
  return 1;
}

