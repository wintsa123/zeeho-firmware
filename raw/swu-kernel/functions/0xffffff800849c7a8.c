// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800849c7a8
// address: 0xffffff800849c7a8
// body: available
// range: 0xffffff800849c7a8-0xffffff800849c893 inclusive
// range: 0xffffff800849c898-0xffffff800849c8fb inclusive
// range: 0xffffff800849c900-0xffffff800849c907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800849c7a8(long param_1,uint param_2,uint *param_3)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (param_2 < 3) {
    lVar1 = param_1 + (long)(int)param_2 * 0x20;
    uVar4 = *(uint *)(lVar1 + 4);
    if (uVar4 == 0) {
      uVar4 = *(uint *)(lVar1 + 8);
      if ((uVar4 != 0) && ((uVar4 - 1 & uVar4) != 0)) {
        return -0x16;
      }
    }
    else if (((uVar4 - 1 & uVar4) != 0) || (*(int *)(lVar1 + 8) != 0)) goto LAB_ffffff800849c88c;
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    param_1 = param_1 + (long)(int)param_2 * 0x20;
    uVar4 = *(uint *)(param_1 + 4);
    if (uVar4 == 0) {
      uVar4 = *(uint *)(param_1 + 8);
      if (uVar4 == 0) {
        return 0;
      }
      iVar3 = 0x20;
    }
    else {
      iVar3 = 0;
    }
    uVar2 = ((ulong)uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar4 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    iVar3 = iVar3 + (int)LZCOUNT((uVar2 >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10) << 0x20);
  }
  else {
    if (param_2 - 8 < 0xc) {
      lVar5 = (long)(int)(param_2 - 8);
      lVar1 = param_1 + lVar5 * 0xc;
      if (*(int *)(lVar1 + 0x104) != *(int *)(lVar1 + 0x108)) {
        if (*(int *)(lVar1 + 0x108) != *(int *)(lVar1 + 0x104) + 1) {
          return -0x16;
        }
        if ((*(byte *)(lVar1 + 0x10c) & 3) == 0) {
          return -0x16;
        }
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = *(byte *)(param_1 + lVar5 * 0xc + 0x10c) & 1;
      }
      param_1 = param_1 + lVar5 * 0xc;
      if ((*(byte *)(param_1 + 0x10c) & 3) == 1) {
        return *(int *)(param_1 + 0x108);
      }
      return *(int *)(param_1 + 0x104);
    }
LAB_ffffff800849c88c:
    iVar3 = -0x16;
  }
  return iVar3;
}

