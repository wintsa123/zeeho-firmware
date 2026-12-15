// 功能：功能未能确认；可见将 6 写入 param_1 偏移 0x8e 处的操作。
// rea decompile_all
// name: FUN_ffffff800855d8c0
// address: 0xffffff800855d8c0
// body: available
// range: 0xffffff800855d8c0-0xffffff800855d9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800855d8c0(long param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  uVar7 = 0;
  lVar3 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  plVar8 = *(long **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8);
  lVar9 = lVar3 - *(long *)(param_1 + 200);
  iVar4 = *(int *)(param_1 + 0x78) - (int)lVar9;
  iVar10 = iVar4;
  if (plVar8 == (long *)0x0) {
    *(ushort *)(param_1 + 0x8c) = *(ushort *)(param_1 + 0xb2);
    *(undefined2 *)(param_1 + 0x8e) = 6;
    uVar7 = FUN_ffffff8008298e28(param_2,param_3,iVar4,0x11,0);
    *(short *)(lVar3 + 6) = (short)((uVar7 >> 0x10 | uVar7 << 0x10) + uVar7 >> 0x10);
  }
  else {
    do {
      puVar1 = (uint *)((long)plVar8 + 0x8c);
      plVar2 = plVar8 + 0xf;
      plVar8 = (long *)*plVar8;
      uVar7 = *puVar1 + uVar7;
      iVar10 = iVar10 - (int)*plVar2;
      if (uVar7 < *puVar1) {
        uVar7 = uVar7 + 1;
      }
    } while (plVar8 != (long *)0x0);
    uVar6 = FUN_ffffff80084cbbf8(param_1,lVar9,iVar10);
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    uVar7 = FUN_ffffff8008298e28(param_2,param_3,iVar4,0x11,uVar6);
    uVar7 = ~((uVar7 >> 0x10 | uVar7 << 0x10) + uVar7 >> 0x10);
    uVar5 = (undefined2)uVar7;
    if ((uVar7 & 0xffff) == 0) {
      uVar5 = 0xffff;
    }
    *(undefined2 *)(lVar3 + 6) = uVar5;
  }
  return;
}

