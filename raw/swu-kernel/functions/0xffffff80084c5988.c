// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cc6d8、FUN_ffffff80084d21a0。
// rea decompile_all
// name: FUN_ffffff80084c5988
// address: 0xffffff80084c5988
// body: available
// range: 0xffffff80084c5988-0xffffff80084c5a83 inclusive
// range: 0xffffff80084c5a88-0xffffff80084c5ab3 inclusive
// range: 0xffffff80084c5ab8-0xffffff80084c5ad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084c5988
              (long param_1,long param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff80084cc6d8(param_1);
  if (lVar3 == 0) {
    iVar2 = -0xb;
  }
  else {
    iVar4 = *(int *)(lVar3 + 0x78);
    if (param_3 < *(int *)(lVar3 + 0x78)) {
      *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x20;
      iVar4 = param_3;
    }
    iVar2 = FUN_ffffff80084d21a0(lVar3,0,param_2 + 0x10,iVar4);
    if (iVar2 == 0) {
      if ((((((uint)*(undefined8 *)(param_1 + 0x60) >> 0xb & 1) == 0) &&
           (uVar1 = *(ushort *)(param_1 + 0x220), (uVar1 >> 3 & 1) == 0)) &&
          ((*(long *)(lVar3 + 0x10) == 0 || ((uVar1 >> 4 & 1) == 0)))) &&
         ((*(long *)(*(long *)(lVar3 + 0xc0) + (ulong)*(uint *)(lVar3 + 0xbc) + 0x10) == 0 ||
          ((uVar1 >> 6 & 1) == 0)))) {
        *(long *)(param_1 + 0x218) = *(long *)(lVar3 + 0x10);
      }
      else {
        FUN_ffffff80084c0d08(param_2,param_1,lVar3);
      }
      if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) != 0) &&
         ((*(byte *)(lVar3 + 0x89) >> 5 & 1) != 0)) {
        FUN_ffffff80084c19a8(param_2,param_1,lVar3);
      }
      FUN_ffffff80084d3a78(param_2,param_4,param_5,0x10,lVar3 + 0x40);
      *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x2000;
      iVar2 = iVar4;
    }
    FUN_ffffff80084c9b70(lVar3);
  }
  return iVar2;
}

