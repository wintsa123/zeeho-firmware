// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80080fa340
// address: 0xffffff80080fa340
// body: available
// range: 0xffffff80080fa340-0xffffff80080fa3d3 inclusive
// range: 0xffffff80080fa3d8-0xffffff80080fa44b inclusive
// range: 0xffffff80080fa450-0xffffff80080fa4d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_ffffff80080fa340(uint param_1,long param_2,undefined4 param_3,uint param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  uVar4 = -(ulong)(param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)param_1 << 3;
  uVar1 = uVar4 + 0xf0;
  if (((uVar1 < 2) || (0x40 - (int)LZCOUNT(uVar4 + 0xef) < 0x17)) &&
     (puVar2 = (undefined4 *)FUN_ffffff8008150d68(uVar1,0x24080c0), puVar2 != (undefined4 *)0x0)) {
    lVar3 = FUN_ffffff80080f9260(param_3);
    *(long *)(puVar2 + 0x3a) = lVar3;
    if (lVar3 != 0) {
      uVar5 = 0;
      plVar7 = (long *)(puVar2 + 0x3c);
      if ((int)param_1 < 1) {
LAB_ffffff80080fa450:
        puVar2[6] = param_1;
        lVar3 = (long)(int)(param_1 << 0xc);
        if (param_2 == 0) {
          param_2 = *(long *)(puVar2 + 0x14);
        }
        else {
          if (lVar3 < param_2) {
            param_2 = lVar3;
          }
          *(long *)(puVar2 + 0x14) = param_2;
        }
        if (param_2 == 0) {
          *(long *)(puVar2 + 0x14) = lVar3 >> 1;
        }
        if ((param_4 & 1) == 0) {
          puVar2[7] = 1;
        }
        else {
          puVar2[7] = 0;
        }
        *puVar2 = 1;
        *(undefined4 **)(puVar2 + 0x1a) = puVar2 + 0x1a;
        *(undefined4 **)(puVar2 + 0x1c) = puVar2 + 0x1a;
        *(undefined2 *)(puVar2 + 0x18) = 0;
        *(undefined2 *)((long)puVar2 + 0x62) = 0;
        if (param_1 == 0) {
          puVar2[8] = 1;
          return puVar2;
        }
        return puVar2;
      }
LAB_ffffff80080fa3e4:
      lVar3 = FUN_ffffff80080f9260(param_3);
      *plVar7 = lVar3;
      if (lVar3 != 0) goto LAB_ffffff80080fa3d8;
      iVar6 = uVar5 - 1;
      if (-1 < iVar6) {
        do {
          lVar3 = (long)iVar6;
          iVar6 = iVar6 + -1;
          FUN_ffffff8008107a28(*(undefined8 *)(puVar2 + lVar3 * 2 + 0x3c),0);
        } while (iVar6 != -1);
      }
      FUN_ffffff8008107a28(*(undefined8 *)(puVar2 + 0x3a),0);
    }
    FUN_ffffff8008151e68(puVar2);
  }
  return (undefined4 *)0x0;
LAB_ffffff80080fa3d8:
  uVar5 = uVar5 + 1;
  plVar7 = plVar7 + 1;
  if (param_1 == uVar5) goto LAB_ffffff80080fa450;
  goto LAB_ffffff80080fa3e4;
}

