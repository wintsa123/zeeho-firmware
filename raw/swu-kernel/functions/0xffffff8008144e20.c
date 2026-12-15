// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008144e20
// address: 0xffffff8008144e20
// body: available
// range: 0xffffff8008144e20-0xffffff8008144f83 inclusive
// range: 0xffffff8008144f88-0xffffff800814500b inclusive
// range: 0xffffff8008145010-0xffffff8008145033 inclusive
// range: 0xffffff8008145038-0xffffff800814505b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008144e20(ulong *param_1,ulong param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  uVar2 = ~param_2;
  if (param_3 < ~param_2) {
    uVar2 = param_3;
  }
  if (uVar2 == 0) {
    return 0;
  }
  puVar9 = (ulong *)param_1[3];
  if (puVar9[1] == 0) {
    if ((*param_1 != 1) || (param_1[2] != 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008144e80);
      (*pcVar4)();
    }
    *puVar9 = param_2;
    *(ulong *)(param_1[3] + 8) = uVar2;
    *(ulong *)(param_1[3] + 0x10) = param_5;
    param_1[2] = uVar2;
    return 0;
  }
  uVar8 = *param_1;
  uVar1 = param_2 + uVar2;
  bVar3 = false;
  do {
    uVar6 = param_2;
    if (uVar8 == 0) {
LAB_ffffff8008145044:
      if (uVar1 <= param_2) {
        return 0;
      }
      iVar12 = 1;
      iVar5 = 0;
LAB_ffffff8008144f74:
      if (bVar3) {
        FUN_ffffff8008144098(param_1,iVar5,uVar6,uVar1 - uVar6,param_5);
        if (iVar12 == 0) {
          return 0;
        }
LAB_ffffff8008144fd4:
        FUN_ffffff8008144148(param_1,param_1 + 3);
        return 0;
      }
      if (iVar12 == 0) {
        return 0;
      }
    }
    else {
      uVar7 = *puVar9;
      uVar11 = uVar7 + puVar9[1];
      if (uVar1 <= uVar7) goto LAB_ffffff8008145044;
      iVar12 = 0;
      iVar5 = 0;
      puVar10 = puVar9;
      do {
        if (uVar6 < uVar11) {
          if (uVar6 < uVar7) {
            if (param_5 != puVar10[2]) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008145034);
              (*pcVar4)();
            }
            iVar12 = iVar12 + 1;
            if (bVar3) {
              FUN_ffffff8008144098(param_1,iVar5,uVar6,uVar7 - uVar6,param_5);
              uVar8 = *param_1;
              puVar9 = (ulong *)param_1[3];
              iVar5 = iVar5 + 1;
            }
          }
          uVar6 = uVar1;
          if (uVar11 < uVar1) {
            uVar6 = uVar11;
          }
        }
        iVar5 = iVar5 + 1;
        puVar10 = puVar9 + (long)iVar5 * 3;
        if (uVar8 <= (ulong)(long)iVar5) break;
        uVar7 = puVar9[(long)iVar5 * 3];
        uVar11 = uVar7 + puVar10[1];
      } while (uVar7 < uVar1);
      if (uVar6 < uVar1) {
        iVar12 = iVar12 + 1;
        goto LAB_ffffff8008144f74;
      }
      if (iVar12 == 0) {
        return 0;
      }
      if (bVar3) goto LAB_ffffff8008144fd4;
    }
    while (param_1[1] < uVar8 + (long)iVar12) {
      iVar5 = FUN_ffffff8008144af8(param_1,param_2,uVar2);
      if (iVar5 < 0) {
        return 0xfffffff4;
      }
      uVar8 = *param_1;
    }
    puVar9 = (ulong *)param_1[3];
    bVar3 = true;
  } while( true );
}

