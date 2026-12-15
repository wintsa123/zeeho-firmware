// 功能：功能未能确认；函数体调用了 FUN_ffffff8008522080、FUN_ffffff8008522b18。
// rea decompile_all
// name: FUN_ffffff8008583b48
// address: 0xffffff8008583b48
// body: available
// range: 0xffffff8008583b48-0xffffff8008583ba3 inclusive
// range: 0xffffff8008583ba8-0xffffff8008583c2b inclusive
// range: 0xffffff8008583c30-0xffffff8008583d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008583b48(undefined8 param_1,long param_2,int *param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_2 + 0x70);
  if ((lVar5 == 0) || (((uint)*(undefined8 *)(lVar5 + 0x80) >> 0xc & 1) != 0)) {
    return 1;
  }
  iVar1 = *param_3;
  bVar6 = *(byte *)(param_2 + 0x88) >> 4 & 7;
  piVar2 = (int *)FUN_ffffff8008522080(lVar5);
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if (bVar6 == 2) {
LAB_ffffff8008583c48:
    uVar4 = (uint)*(undefined8 *)(lVar5 + 0x80);
    if (iVar1 == 4 || iVar1 == 1) {
      uVar4 = uVar4 & 0x80;
    }
    else {
      uVar4 = uVar4 & 0x100;
    }
    if (uVar4 == 0) {
      uVar3 = (*param_4)(param_1,param_2,param_3,lVar5);
      if ((int)uVar3 != 1) {
        return uVar3;
      }
      iVar1 = *param_3;
      uVar4 = (uint)*(undefined8 *)(lVar5 + 0x80);
      if (iVar1 == 4 || iVar1 == 1) {
        uVar4 = uVar4 & 0x80;
      }
      else {
        uVar4 = uVar4 & 0x100;
      }
      if (uVar4 == 0) {
        uVar3 = FUN_ffffff8008522b18(lVar5,iVar1);
        if ((int)uVar3 != 1) {
          return uVar3;
        }
        iVar1 = *param_3;
      }
      goto LAB_ffffff8008583cb0;
    }
  }
  else if ((bVar6 == 4) || (bVar6 == 1)) {
    if (*(char *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 9) == '\x01') {
      iVar1 = FUN_ffffff8008583990(param_2,lVar5,bVar6,*param_3);
      return (ulong)(iVar1 != 0);
    }
    goto LAB_ffffff8008583c48;
  }
  iVar1 = *param_3;
  if ((*piVar2 != 0) && (iVar1 == 4 && bVar6 < 3)) {
    if (*piVar2 != *(int *)(*(long *)(param_3 + 6) + 0x128)) {
      FUN_ffffff80085198e8(lVar5,bVar6,param_2);
      return 0;
    }
    iVar1 = 4;
  }
LAB_ffffff8008583cb0:
  uVar3 = FUN_ffffff8008521a28(lVar5,bVar6,iVar1,param_2);
  return uVar3;
}

