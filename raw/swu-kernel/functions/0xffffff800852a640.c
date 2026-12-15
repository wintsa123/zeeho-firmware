// 功能：功能未能确认；函数体调用了 FUN_ffffff8008528670、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff800852a640
// address: 0xffffff800852a640
// body: available
// range: 0xffffff800852a640-0xffffff800852a69b inclusive
// range: 0xffffff800852a6a0-0xffffff800852a803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852a640(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  long local_18;
  
  FUN_ffffff8008014090();
  if ((((*(byte *)(param_1 + 0xb4) & 1) != 0) ||
      ((*(uint *)(*(ulong *)(param_1 + 0x28) & 0xfffffffffffffffc) >> 2 & 1) != 0)) ||
     (uVar2 = FUN_ffffff8008528670(param_1), uVar2 < param_3)) {
    return;
  }
  bVar1 = param_3 < DAT_ffffff80089c1b54;
  if (bVar1) {
    param_3 = DAT_ffffff80089c1b54;
  }
  if ((param_3 == *(uint *)(param_1 + 0xb4) >> 1) &&
     ((DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x30)) + (long)(DAT_ffffff80089c1b58 / 2) < 0)) {
    return;
  }
  FUN_ffffff8008086b80();
  lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 0x498);
  if (*(char *)(lVar4 + 0x2c0) != '\0') {
    iVar3 = FUN_ffffff8008580f80(lVar4,param_2,auStack_20,1);
    goto joined_r0xffffff800852a784;
  }
  FUN_ffffff8008086b80();
  local_1c = 0;
  if (*(long *)(lVar4 + 0x2c8) == 0) {
    lVar4 = *(long *)(lVar4 + 0x2d0);
    if (lVar4 != 0) {
LAB_ffffff800852a7cc:
      iVar3 = FUN_ffffff8008576a40(lVar4,param_2,auStack_20,1);
      goto LAB_ffffff800852a7e0;
    }
    iVar3 = -0x65;
  }
  else {
    iVar3 = FUN_ffffff8008576a40(*(long *)(lVar4 + 0x2c8),param_2,auStack_20,1);
    if (iVar3 != 0) {
      lVar4 = *(long *)(lVar4 + 0x2d0);
      if (lVar4 != 0) goto LAB_ffffff800852a7cc;
LAB_ffffff800852a7e0:
      if (iVar3 == -0xb) {
        iVar3 = -0x65;
      }
    }
  }
  FUN_ffffff8008086d88();
joined_r0xffffff800852a784:
  if (iVar3 == 0) {
    FUN_ffffff800852a2a0
              (local_18 + 0x68,*(undefined4 *)(param_2 + 0x2c),0,param_3,bVar1,
               DAT_ffffff80089c1b58 + DAT_ffffff80089b6a80);
    FUN_ffffff8008086d88();
  }
  else {
    FUN_ffffff8008086d88();
  }
  return;
}

