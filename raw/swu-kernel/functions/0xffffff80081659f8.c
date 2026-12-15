// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_ffffff80081659f8
// address: 0xffffff80081659f8
// body: available
// range: 0xffffff80081659f8-0xffffff8008165afb inclusive
// range: 0xffffff8008165b00-0xffffff8008165bb3 inclusive
// range: 0xffffff8008165bb8-0xffffff8008165c0b inclusive
// range: 0xffffff8008165c10-0xffffff8008165c4b inclusive
// range: 0xffffff8008165c50-0xffffff8008165c93 inclusive
// range: 0xffffff8008165c98-0xffffff8008165cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081659f8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar1 = param_1 + 0x80;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 0x60);
  *(undefined8 *)(param_2 + 0xc0) = 0;
  FUN_ffffff8008683b40(lVar1);
  lVar6 = *(long *)(param_1 + 0x208);
  if (lVar6 == 0) {
    FUN_ffffff8008683fb8(lVar1);
    lVar6 = FUN_ffffff8008165630();
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
    *(undefined4 *)(lVar6 + 0x54) = 1;
    FUN_ffffff8008683b40(lVar1);
    lVar5 = *(long *)(param_1 + 0x208);
    if (lVar5 == 0) {
      *(long *)(param_1 + 0x208) = lVar6;
      FUN_ffffff8008683fb8(lVar1);
    }
    else {
      *(int *)(lVar5 + 0x54) = *(int *)(lVar5 + 0x54) + 1;
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff8008165800(lVar6);
      lVar6 = *(long *)(param_1 + 0x208);
    }
  }
  else {
    *(int *)(lVar6 + 0x54) = *(int *)(lVar6 + 0x54) + 1;
    FUN_ffffff8008683fb8(lVar1);
  }
  *(long *)(param_2 + 200) = lVar6;
  FUN_ffffff8008681820(lVar6);
  uVar2 = *(uint *)(param_2 + 0x44) & 3;
  *(uint *)(param_2 + 0x44) = uVar2;
  if (uVar2 == 2) {
    if (lVar8 == 0x50495045) {
      iVar4 = *(int *)(lVar6 + 0x50);
      *(int *)(lVar6 + 0x50) = iVar4 + 1;
      *(int *)(lVar6 + 0x60) = *(int *)(lVar6 + 0x60) + 1;
      if (iVar4 == 0) goto LAB_ffffff8008165bd4;
      goto LAB_ffffff8008165adc;
    }
    if (((*(uint *)(param_2 + 0x40) >> 0xb & 1) != 0) && (*(int *)(lVar6 + 0x4c) == 0)) {
      uVar7 = 0xfffffffa;
      goto LAB_ffffff8008165a84;
    }
    iVar4 = *(int *)(lVar6 + 0x50);
    *(int *)(lVar6 + 0x50) = iVar4 + 1;
    *(int *)(lVar6 + 0x60) = *(int *)(lVar6 + 0x60) + 1;
    if (iVar4 == 0) {
      FUN_ffffff800806db08(lVar6 + 0x28,1,1,0);
    }
    if ((*(int *)(lVar6 + 0x4c) != 0) ||
       (iVar4 = FUN_ffffff8008164e70(lVar6,lVar6 + 0x5c), iVar4 == 0)) goto LAB_ffffff8008165adc;
    iVar4 = *(int *)(lVar6 + 0x50) + -1;
    *(int *)(lVar6 + 0x50) = iVar4;
  }
  else {
    if (uVar2 == 3) {
      iVar3 = *(int *)(lVar6 + 0x4c);
      iVar4 = *(int *)(lVar6 + 0x50) + 1;
      *(int *)(lVar6 + 0x4c) = iVar3 + 1;
      *(int *)(lVar6 + 0x50) = iVar4;
      *(int *)(lVar6 + 0x5c) = *(int *)(lVar6 + 0x5c) + 1;
      *(int *)(lVar6 + 0x60) = *(int *)(lVar6 + 0x60) + 1;
      if (iVar4 == 1 || iVar3 == 0) {
LAB_ffffff8008165bd4:
        FUN_ffffff800806db08(lVar6 + 0x28,1,1,0);
        FUN_ffffff8008681908(lVar6);
        return 0;
      }
      goto LAB_ffffff8008165adc;
    }
    if (uVar2 != 1) {
      uVar7 = 0xffffffea;
      goto LAB_ffffff8008165a84;
    }
    iVar4 = *(int *)(lVar6 + 0x4c);
    *(int *)(lVar6 + 0x4c) = iVar4 + 1;
    *(int *)(lVar6 + 0x5c) = *(int *)(lVar6 + 0x5c) + 1;
    if (iVar4 == 0) {
      FUN_ffffff800806db08(lVar6 + 0x28,1,1,0);
    }
    if ((lVar8 == 0x50495045) || (*(int *)(lVar6 + 0x50) != 0)) {
LAB_ffffff8008165adc:
      FUN_ffffff8008681908(lVar6);
      return 0;
    }
    if ((*(uint *)(param_2 + 0x40) >> 0xb & 1) != 0) {
      *(ulong *)(param_2 + 0xc0) = (ulong)*(uint *)(lVar6 + 0x60);
      goto LAB_ffffff8008165adc;
    }
    iVar4 = FUN_ffffff8008164e70(lVar6,lVar6 + 0x60);
    if (iVar4 == 0) goto LAB_ffffff8008165adc;
    iVar4 = *(int *)(lVar6 + 0x4c) + -1;
    *(int *)(lVar6 + 0x4c) = iVar4;
  }
  if (iVar4 == 0) {
    uVar7 = 0xfffffe00;
    FUN_ffffff800806db08(lVar6 + 0x28,1,1,0);
  }
  else {
    uVar7 = 0xfffffe00;
  }
LAB_ffffff8008165a84:
  FUN_ffffff8008681908(lVar6);
  FUN_ffffff80081658c0(param_1,lVar6);
  return uVar7;
}

