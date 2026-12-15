// 功能：功能未能确认；函数体调用了 FUN_ffffff80085843f0、FUN_ffffff80084cc840。
// rea decompile_all
// name: FUN_ffffff80085846d8
// address: 0xffffff80085846d8
// body: available
// range: 0xffffff80085846d8-0xffffff8008584847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085846d8(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff80085843f0(param_2,auStack_18,param_3);
  if (((lVar4 != 0) &&
      ((*(uint *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0xa4) & 0x30000000) == 0)) &&
     (lVar5 = FUN_ffffff80084cc840(0x88,0x2080020,0,0xffffffff), lVar5 != 0)) {
    uVar6 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
    *(ulong *)(lVar5 + 0x58) = uVar6 | 1;
    uVar7 = 0;
    if (*(int *)(param_1 + 0x5f4) != 0) {
      uVar7 = *(undefined4 *)(param_2 + 0xa4);
    }
    *(undefined4 *)(lVar5 + 0xa4) = uVar7;
    *(int *)(lVar5 + 0xb8) = *(int *)(lVar5 + 0xb8) + 0x60;
    *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + 0x60;
    iVar2 = *(int *)((*(ulong *)(uVar6 + 0x28) & 0xfffffffffffffffc) + 0x24);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(long *)(*(long *)(uVar6 + 0x18) + 0x498) + 0x5dc);
    }
    FUN_ffffff80085844e0(lVar5,param_2,6,iVar2);
    FUN_ffffff8008584590(lVar5,param_2,lVar4);
    iVar2 = FUN_ffffff8008582388(param_1,lVar5,0);
    if ((iVar2 != 0) ||
       (uVar1 = *(uint *)(lVar5 + 0x78), uVar6 = *(ulong *)(lVar5 + 0x58) & 0xfffffffffffffffe,
       uVar3 = (**(code **)(*(long *)(uVar6 + 0x20) + 0x20))(uVar6), uVar3 < uVar1)) {
      FUN_ffffff80084c9b70(lVar5);
      return;
    }
    FUN_ffffff80085150f0(lVar5,param_2);
    FUN_ffffff8008532248(param_1,*(undefined8 *)(lVar5 + 0x18),lVar5);
  }
  return;
}

