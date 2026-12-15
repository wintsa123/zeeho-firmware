// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600。
// rea decompile_all
// name: FUN_ffffff800823c820
// address: 0xffffff800823c820
// body: available
// range: 0xffffff800823c820-0xffffff800823c883 inclusive
// range: 0xffffff800823c888-0xffffff800823c97f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800823c820(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(*(long *)(param_1 + 0xc0) + 0x24);
  uVar2 = *(uint *)(*(long *)(param_1 + 0xc0) + 0x2c);
  iVar6 = (**(code **)(*(long *)(param_1 + 0x100) + 8))(*(long *)(param_1 + 0x100),param_2,param_3);
  if (iVar6 == 0) {
    uVar9 = (ulong)uVar2;
    puVar10 = (ulong *)(param_1 + 0x108 + uVar9 & (uVar9 ^ 0xffffffffffffffff));
    FUN_ffffff8008270600(puVar10,0,iVar1);
    (**(code **)(*(long *)(param_1 + 0x100) + 0x10))(*(long *)(param_1 + 0x100),puVar10,puVar10);
    if (iVar1 == 8) {
      uVar9 = (*puVar10 & 0xff00ff00ff00ff00) >> 8 | (*puVar10 & 0xff00ff00ff00ff) << 8;
      uVar3 = uVar9 & 0xffff0000ffff;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | uVar3 << 0x10;
      uVar9 = (uVar9 >> 0x20 | uVar9 << 0x20) << 1;
      uVar7 = (long)(char)((char)(uVar3 >> 8) >> 7 & 0x1b) ^ uVar9;
      uVar3 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      *puVar10 = uVar3 >> 0x20 | uVar3 << 0x20;
      uVar9 = (long)(char)((byte)((long)uVar9 >> 0x3f) & 0x1b) ^ uVar7 << 1;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      puVar10[1] = uVar9 >> 0x20 | uVar9 << 0x20;
      return 0;
    }
    if (iVar1 == 0x10) {
      uVar9 = (*puVar10 & 0xff00ff00ff00ff00) >> 8 | (*puVar10 & 0xff00ff00ff00ff) << 8;
      uVar5 = uVar9 & 0xffff0000ffff;
      uVar3 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | uVar5 << 0x10;
      uVar9 = (puVar10[1] & 0xff00ff00ff00ff00) >> 8 | (puVar10[1] & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = (uVar7 & 0xffffffff) >> 0x1f;
      uVar3 = (uVar3 >> 0x20 | uVar3 << 0x20) << 1;
      uVar4 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar9 | uVar3 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      uVar8 = (ulong)((char)(uVar5 >> 8) >> 7 & 0x87) ^ (uVar7 >> 0x20 | uVar7 << 0x20) << 1;
      uVar5 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      uVar8 = (ulong)((byte)((long)uVar3 >> 0x3f) & 0x87) ^ uVar8 << 1;
      *puVar10 = uVar4 >> 0x20 | uVar4 << 0x20;
      puVar10[1] = uVar5 >> 0x20 | uVar5 << 0x20;
      uVar4 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      uVar9 = (uVar3 & 0x7f807f807f807f80) >> 7 |
              ((uVar7 << 0x20 & 0x7fffffffffffffff) >> 0x3e |
              (uVar9 | uVar3 & 0x7f807f807f807f) << 1) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      puVar10[2] = uVar9 >> 0x20 | uVar9 << 0x20;
      puVar10[3] = uVar4 >> 0x20 | uVar4 << 0x20;
      return 0;
    }
  }
  return iVar6;
}

