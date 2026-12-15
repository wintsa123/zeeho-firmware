// 功能：功能未能确认；检查 uVar6 与掩码 0x40400 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800813b4e0
// address: 0xffffff800813b4e0
// body: available
// range: 0xffffff800813b4e0-0xffffff800813b5eb inclusive
// range: 0xffffff800813b5f0-0xffffff800813b663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff800813b4e0(ulong param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(lVar1 + 0x358);
  puVar5 = (ulong *)FUN_ffffff8008136b70(lVar8,param_1);
  if (puVar5 == (ulong *)0x0) {
    return (ulong *)0xfffffffffffffff2;
  }
  puVar7 = (ulong *)0xfffffffffffffff2;
  if ((*puVar5 <= param_1) && (param_2 <= puVar5[1] - param_1)) {
    if (param_2 == param_3) {
      puVar7 = puVar5;
    }
    else {
      uVar6 = puVar5[0x13] + (param_1 - *puVar5 >> 0xc);
      puVar7 = (ulong *)0xffffffffffffffea;
      if (uVar6 <= uVar6 + (param_3 >> 0xc)) {
        uVar6 = puVar5[10];
        puVar7 = (ulong *)0xfffffffffffffff2;
        if ((uVar6 & 0x40400) == 0) {
          if ((((uint)uVar6 >> 0xd & 1) != 0) &&
             (*(ulong *)(*(long *)(lVar1 + 0x610) + 0x2d8) <
              (param_3 + *(long *)(lVar8 + 0xb8) * 0x1000) - param_2)) {
            cVar2 = FUN_ffffff800802b418(0xe);
            if (cVar2 == '\0') {
              return (ulong *)0xfffffffffffffff5;
            }
            uVar6 = puVar5[10];
          }
          uVar9 = param_3 - param_2 >> 0xc;
          cVar2 = FUN_ffffff8008139020(lVar8,uVar6,uVar9);
          if (cVar2 != '\0') {
            if (((uint)puVar5[10] >> 0x14 & 1) == 0) {
              return puVar5;
            }
            uVar3 = FUN_ffffff8008233258(lVar8,uVar9);
            iVar4 = FUN_ffffff800811f2f8(lVar8,uVar9,uVar3);
            if (iVar4 == 0) {
              *param_4 = uVar9;
              return puVar5;
            }
          }
          puVar7 = (ulong *)&DAT_fffffffffffffff4;
        }
      }
    }
  }
  return puVar7;
}

