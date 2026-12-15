// 功能：功能未能确认；检查 uVar7 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008120e70
// address: 0xffffff8008120e70
// body: available
// range: 0xffffff8008120e70-0xffffff8008120f93 inclusive
// range: 0xffffff8008120f98-0xffffff8008120fa3 inclusive
// range: 0xffffff8008120fa8-0xffffff8008120fb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008120e70(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  
  uVar11 = 0;
  FUN_ffffff8008014090();
  FUN_ffffff8008184a18
            (param_1,s_Node__d__zone__8s_ffffff8008793d98,*(undefined4 *)(param_2 + 0x13e0),
             *(undefined8 *)(param_3 + 0x68));
  do {
    lVar8 = 0;
    uVar7 = 0;
    lVar9 = 0;
    uVar2 = 0;
    plVar6 = (long *)(param_3 + 0xe0);
    do {
      lVar3 = *plVar6;
      uVar1 = (uint)uVar2;
      uVar10 = (uint)uVar11;
      plVar6 = plVar6 + 0xd;
      uVar7 = uVar7 + lVar3;
      lVar8 = lVar8 + (lVar3 << (uVar2 & 0x3f));
      uVar2 = (ulong)(uVar1 + 1);
      if (uVar10 <= uVar1) {
        lVar9 = lVar9 + (lVar3 << ((ulong)(uVar1 - uVar10) & 0x3f));
      }
    } while (uVar1 + 1 != 0xb);
    if (uVar7 == 0) {
      iVar5 = 0;
      iVar4 = 0;
    }
    else if (lVar9 == 0) {
      uVar2 = 1L << (uVar11 & 0x3f);
      uVar11 = 0;
      if (uVar2 != 0) {
        uVar11 = (ulong)(lVar8 * 1000) / uVar2;
      }
      iVar5 = 0;
      if ((uVar7 & 0xffffffff) != 0) {
        iVar5 = (int)((uVar11 + 1000) / (uVar7 & 0xffffffff));
      }
      iVar4 = (1000 - iVar5) / 1000;
      iVar5 = (1000 - iVar5) % 1000;
    }
    else {
      iVar5 = 0;
      iVar4 = -1;
    }
    uVar11 = (ulong)(uVar10 + 1);
    FUN_ffffff8008184a18(param_1,s__d__03d_ffffff8008793db0,iVar4,iVar5);
  } while (uVar10 + 1 != 0xb);
  FUN_ffffff8008183af8(param_1,10);
  return;
}

