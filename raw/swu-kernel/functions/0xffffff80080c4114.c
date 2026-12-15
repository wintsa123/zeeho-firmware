// 功能：功能未能确认；检查条件 param_4[2] == 0。
// rea decompile_all
// name: FUN_ffffff80080c4114
// address: 0xffffff80080c4114
// body: available
// range: 0xffffff80080c4114-0xffffff80080c4117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080c4114(long param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *extraout_x8;
  undefined1 *extraout_x8_00;
  long lVar10;
  long extraout_x9;
  long lVar11;
  long extraout_x10;
  
  if ((*(ulong *)(param_1 + 0x10) & 0x2000) == 0 || param_2 != 0) {
    if (param_4[2] == 0) {
      puVar6 = &DAT_ffffff80086a0c68;
    }
    else {
      iVar5 = (int)param_4[2] / 2;
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        do {
          iVar5 = iVar5 >> 1;
          iVar4 = iVar4 + 1;
        } while (iVar5 != 0);
        if (0xc < iVar4) {
          iVar4 = 0xc;
        }
      }
      puVar6 = (undefined *)FUN_ffffff80080c2b18(iVar4);
      if (puVar6 == (undefined *)0x0) {
        return -0xc;
      }
      iVar5 = 1 << (ulong)((uint)*param_4 & 0x1f);
      if (0 < iVar5) {
        lVar10 = 0;
        puVar9 = &DAT_dead000000000100;
        puVar8 = &DAT_dead000000000200;
        lVar11 = ((ulong)(iVar5 - 1) + 1) * 8;
        do {
          puVar7 = *(undefined8 **)(param_4[1] + lVar10);
          if (puVar7 != (undefined8 *)0x0) {
            while( true ) {
              puVar2 = (undefined8 *)*puVar7;
              puVar3 = (undefined8 *)puVar7[1];
              *puVar3 = puVar2;
              if (puVar2 == (undefined8 *)0x0) break;
              puVar2[1] = puVar3;
              *puVar7 = puVar9;
              puVar7[1] = puVar8;
              param_4[2] = param_4[2] + -1;
              FUN_ffffff80080c25c8(puVar6,puVar7);
              puVar7 = puVar2;
              puVar9 = extraout_x8;
            }
            *puVar7 = puVar9;
            puVar7[1] = puVar8;
            param_4[2] = param_4[2] + -1;
            FUN_ffffff80080c25c8(puVar6,puVar7);
            puVar9 = extraout_x8_00;
            lVar10 = extraout_x9;
            lVar11 = extraout_x10;
          }
          lVar10 = lVar10 + 8;
        } while (lVar11 != lVar10);
      }
    }
    if (param_2 != 0) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x68) + 8);
      if ((lVar10 != 0) && (*(long *)(lVar10 + 0x10) == 0)) {
        lVar10 = 0;
      }
      puVar1 = puVar6;
      if (*(long *)(puVar6 + 0x10) == 0) {
        puVar1 = (undefined *)0x0;
      }
      iVar5 = FUN_ffffff80080c3310(*(undefined8 *)(param_1 + 0x10),lVar10,puVar1);
      if (iVar5 < 0) {
        FUN_ffffff80080c2958(puVar6);
        return iVar5;
      }
    }
    FUN_ffffff80080c4030(param_1,param_2,0);
    *param_3 = puVar6;
    iVar5 = 0;
    FUN_ffffff80080c4030(param_1,param_2,1);
  }
  else {
    iVar5 = -0x16;
  }
  return iVar5;
}

