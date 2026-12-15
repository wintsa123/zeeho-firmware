// 功能：功能未能确认；检查 param_1[4] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081103e8
// address: 0xffffff80081103e8
// body: available
// range: 0xffffff80081103e8-0xffffff80081105d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081103e8(ulong *param_1,long param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  puVar2 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar2 = (ulong *)(param_1[4] - 1);
  }
  if (((uint)*puVar2 >> 5 & 1) != 0) {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (ulong *)(param_1[4] - 1);
    }
    if (((uint)*puVar2 >> 6 & 1) != 0) {
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (ulong *)(param_1[4] - 1);
      }
      if (((uint)*puVar2 >> 0x15 & 1) == 0) {
        lVar1 = param_2 + -0x1488;
        puVar2 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar2 = (ulong *)(param_1[4] - 1);
        }
        uVar7 = param_1[4];
        puVar3 = (ulong *)param_1[5];
        uVar8 = *puVar2;
        puVar2 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar2 = (ulong *)(param_1[4] - 1);
        }
        uVar5 = *puVar2;
        *(ulong **)(uVar7 + 8) = puVar3;
        *puVar3 = uVar7;
        bVar4 = (uVar5 >> 0x14 & 1) != 0;
        uVar7 = *param_1;
        uVar10 = 3;
        if (bVar4) {
          uVar10 = 1;
        }
        param_1[4] = (ulong)&DAT_dead000000000100;
        param_1[5] = (ulong)&DAT_dead000000000200;
        uVar9 = 2;
        if (!bVar4) {
          uVar9 = 4;
        }
        uVar11 = 0;
        if (!bVar4) {
          uVar11 = 2;
        }
        FUN_ffffff800811fc40(lVar1,uVar10,0xffffffffffffffff);
        FUN_ffffff800811fb78(lVar1 + (uVar7 >> 0x3e) * 0x680,uVar9,0xffffffffffffffff);
        puVar2 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar2 = (ulong *)(param_1[4] - 1);
        }
        FUN_ffffff800826f450(6,puVar2);
        puVar2 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar2 = (ulong *)(param_1[4] - 1);
        }
        FUN_ffffff800826f450(2,puVar2);
        uVar7 = *param_1;
        FUN_ffffff800811fc40(lVar1,uVar11,1);
        FUN_ffffff800811fb78(lVar1 + (uVar7 >> 0x3e) * 0x680,uVar10,1);
        lVar6 = (ulong)uVar11 * 0x10;
        lVar1 = param_2 + (long)(int)((uint)(uVar8 >> 0x14) & 1 ^ 1) * 8;
        uVar7 = *(ulong *)(param_2 + lVar6);
        *(ulong **)(uVar7 + 8) = param_1 + 4;
        param_1[4] = uVar7;
        param_1[5] = param_2 + lVar6;
        *(ulong **)(param_2 + lVar6) = param_1 + 4;
        lVar6 = tpidr_el1;
        *(long *)(&DAT_ffffff8008981068 + lVar6) = *(long *)(&DAT_ffffff8008981068 + lVar6) + 1;
        *(long *)(lVar1 + 0x60) = *(long *)(lVar1 + 0x60) + 1;
      }
    }
  }
  return;
}

