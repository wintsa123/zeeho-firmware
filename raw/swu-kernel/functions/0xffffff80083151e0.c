// 功能：功能未能确认；通过 lVar4 + 0x50 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80083151e0
// address: 0xffffff80083151e0
// body: available
// range: 0xffffff80083151e0-0xffffff800831535b inclusive
// range: 0xffffff8008315360-0xffffff80083153a3 inclusive
// range: 0xffffff80083153a8-0xffffff80083153df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083151e0(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined8 *)param_1[0x17];
  puVar3 = (undefined8 *)param_1[0x18];
  lVar8 = param_1[0x1a];
  lVar4 = param_1[0x1b];
  if (puVar3 == (undefined8 *)0x0 || lVar4 == 0) {
LAB_ffffff800831521c:
    if (puVar2 == (undefined8 *)0x0 || lVar8 == 0) goto LAB_ffffff8008315384;
  }
  else {
    if (*(long *)(lVar4 + 0x50) != 0) {
      puVar3[1] = param_1[1];
      *puVar3 = *param_1;
      lVar8 = (**(code **)(lVar4 + 0x50))(puVar3,param_2);
      return lVar8;
    }
    if (*(long *)(lVar4 + 0x48) == 0) goto LAB_ffffff800831521c;
    if (puVar2 == (undefined8 *)0x0 || lVar8 == 0) goto LAB_ffffff8008315384;
    if (*(long *)(lVar8 + 0x58) != 0) {
      param_2[4] = 0;
      uVar6 = FUN_ffffff800830c918(param_1);
      if ((uVar6 >> 7 & 1) != 0) {
        lVar8 = FUN_ffffff800830c800(puVar2);
        param_2[4] = lVar8;
        lVar8 = FUN_ffffff800830c880();
        param_2[3] = lVar8;
        lVar8 = (**(code **)(lVar4 + 0x48))(puVar3,*param_2);
        if (lVar8 < 0) {
          return lVar8;
        }
        *param_2 = lVar8;
        return 0;
      }
      uVar6 = 0;
      uVar11 = 0xffffffffffffffff;
      lVar8 = 0;
      do {
        uVar7 = FUN_ffffff800830c7d0(puVar2);
        if (uVar7 <= uVar6) {
          *param_2 = lVar8;
          return 0;
        }
        lVar9 = FUN_ffffff800830fda0(puVar2,uVar6);
        if (lVar9 != 0) {
          local_8 = FUN_ffffff800830c880();
          lVar10 = (**(code **)(lVar4 + 0x48))(puVar3,*param_2,&local_8);
          if (-1 < lVar10) {
            uVar5 = *param_2 - lVar10;
            uVar1 = -uVar5;
            if (-1 < (long)uVar5) {
              uVar1 = uVar5;
            }
            if (uVar1 == 0) {
              param_2[3] = local_8;
              param_2[4] = lVar9;
              return 0;
            }
            if (param_2[4] == 0 || uVar1 < uVar11) {
              param_2[3] = local_8;
              param_2[4] = lVar9;
              uVar11 = uVar1;
              lVar8 = lVar10;
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while( true );
    }
  }
  if (*(long *)(lVar8 + 0x50) != 0) {
    puVar2[1] = param_1[1];
    *puVar2 = *param_1;
    lVar8 = (**(code **)(lVar8 + 0x50))(puVar2,param_2);
    return lVar8;
  }
LAB_ffffff8008315384:
  FUN_ffffff80080fcfec(&DAT_ffffff80087b03b0);
  return 0xffffffea;
}

