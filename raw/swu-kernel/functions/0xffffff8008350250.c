// 功能：功能未能确认；检查 param_2[2] 与掩码 0x100f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008350250
// address: 0xffffff8008350250
// body: available
// range: 0xffffff8008350250-0xffffff8008350303 inclusive
// range: 0xffffff8008350308-0xffffff8008350373 inclusive
// range: 0xffffff8008350378-0xffffff80083503bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008350250(long param_1,uint *param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x288);
  uVar2 = *(uint *)(param_1 + 0x138);
  lVar1 = lVar6 + 0x100;
  FUN_ffffff8008681820(lVar1);
  lVar6 = *(long *)(lVar6 + 0x1a0);
  if (lVar6 != 0) {
    if ((*(uint *)(lVar6 + 0xf0) >> 0x16 & 1) == 0) {
      bVar3 = false;
      uVar5 = 0x1f;
    }
    else {
      uVar5 = 0x1c1f;
      bVar3 = (*(uint *)(param_1 + 0x148) & 0xffff00) != (param_2[6] & 0xffff00);
    }
    if ((((uVar2 != param_2[2]) || (*(uint *)(param_1 + 0x158) != param_2[10])) ||
        (*(uint *)(param_1 + 0x154) != param_2[9])) ||
       (bVar3 || ((*(uint *)(param_1 + 0x130) ^ *param_2) & uVar5) != 0)) {
      FUN_ffffff8008350130(param_1,lVar6,param_2);
      uVar2 = *(uint *)(param_1 + 0x138);
      if ((param_2[2] & 0x100f) == 0) {
        if ((uVar2 & 0x100f) != 0) {
          uVar4 = 6;
          if (((int)uVar2 < 0) && (uVar4 = 6, (*(ulong *)(param_1 + 0x1e0) & 1) != 0)) {
            uVar4 = 2;
          }
          FUN_ffffff800834cd30(lVar6,uVar4,0);
          FUN_ffffff8008681908(lVar1);
          return;
        }
      }
      else if ((uVar2 & 0x100f) == 0) {
        FUN_ffffff800834cd30(lVar6,0,6);
      }
    }
  }
  FUN_ffffff8008681908(lVar1);
  return;
}

