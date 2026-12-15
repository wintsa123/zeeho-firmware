// 功能：功能未能确认；检查 uVar6 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008068c98
// address: 0xffffff8008068c98
// body: available
// range: 0xffffff8008068c98-0xffffff8008068da3 inclusive
// range: 0xffffff8008068da8-0xffffff8008068dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008068c98(undefined *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x758);
  iVar5 = -1;
  uVar6 = FUN_ffffff800828b4a8(*(ulong *)(lVar9 + 0x18) & 0xf);
  FUN_ffffff8008683b40(0xffffff8008aa3400);
  uVar4 = _DAT_ffffff8008aa3408;
  do {
    do {
      iVar5 = FUN_ffffff80082858d0((ulong *)(lVar9 + 0x18),4,(long)(iVar5 + 1));
      if (DAT_ffffff80089bda00 <= iVar5) {
LAB_ffffff8008068dac:
        FUN_ffffff8008683fb8(0xffffff8008aa3400);
        return;
      }
      lVar8 = (&DAT_ffffff80089be8c8)[iVar5];
      lVar1 = lVar8 + -0x7ff767c108;
    } while (param_1 == &DAT_ffffff8008983858 + lVar8);
    FUN_ffffff8008683b40(lVar1);
    lVar7 = *(long *)(&DAT_ffffff8008983ef0 + lVar8);
    if ((lVar7 != -1) && (0 < lVar7 - *(long *)(&DAT_ffffff8008983ee8 + lVar8))) {
      uVar3 = 0;
      if ((uVar6 & 0xffffffff) != 0) {
        uVar3 = (ulong)(lVar7 - *(long *)(&DAT_ffffff8008983ee8 + lVar8)) / (uVar6 & 0xffffffff);
      }
      uVar2 = uVar4 - *(long *)(param_1 + 0x698);
      if (*(long *)(param_1 + 0x698) + uVar3 <= uVar4) {
        uVar2 = uVar3;
      }
      *(ulong *)(&DAT_ffffff8008983ef0 + lVar8) = lVar7 - uVar2;
      lVar8 = *(long *)(param_1 + 0x698);
      *(ulong *)(param_1 + 0x698) = uVar2 + lVar8;
      if (uVar4 == uVar2 + lVar8) {
        FUN_ffffff8008683fb8(lVar1);
        goto LAB_ffffff8008068dac;
      }
    }
    FUN_ffffff8008683fb8(lVar1);
  } while( true );
}

