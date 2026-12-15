// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: FUN_ffffff8008214f68
// address: 0xffffff8008214f68
// body: available
// range: 0xffffff8008214f68-0xffffff80082150a3 inclusive
// range: 0xffffff80082150a8-0xffffff80082150b3 inclusive
// range: 0xffffff80082150b8-0xffffff80082150d3 inclusive
// range: 0xffffff80082150d8-0xffffff8008215113 inclusive
// range: 0xffffff8008215118-0xffffff8008215183 inclusive
// range: 0xffffff8008215188-0xffffff8008215193 inclusive
// range: 0xffffff8008215198-0xffffff80082151db inclusive
// range: 0xffffff80082151e0-0xffffff80082151f3 inclusive
// range: 0xffffff80082151f8-0xffffff80082151ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008214f68(long *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  
  FUN_ffffff8008014090();
  iVar6 = *param_2;
  if (param_4 == 2) {
    iVar6 = iVar6 + param_2[1];
    if (param_3 == 0) goto LAB_ffffff8008214fa8;
    lVar8 = *param_1;
    iVar3 = (param_3 + -1) / 2;
    lVar7 = (long)iVar3;
    piVar4 = *(int **)(lVar8 + lVar7 * 8);
    iVar2 = *piVar4;
LAB_ffffff80082151d0:
    iVar2 = iVar2 + piVar4[1];
  }
  else {
    if (param_4 != 3) {
      iVar6 = param_2[1];
    }
    if (param_3 == 0) goto LAB_ffffff8008214fa8;
    lVar8 = *param_1;
    iVar3 = (param_3 + -1) / 2;
    lVar7 = (long)iVar3;
    piVar4 = *(int **)(lVar8 + lVar7 * 8);
    iVar2 = *piVar4;
    if (param_4 == 2) goto LAB_ffffff80082151d0;
    if (param_4 != 3) {
      iVar2 = piVar4[1];
    }
  }
  if (iVar2 < iVar6) {
    piVar4 = *(int **)(lVar8 + lVar7 * 8);
    do {
      iVar2 = iVar3;
      piVar4[4] = param_3;
      iVar3 = (iVar2 + -1) / 2;
      *(undefined8 *)(*param_1 + (long)param_3 * 8) = *(undefined8 *)(*param_1 + lVar7 * 8);
      *(int **)(*param_1 + lVar7 * 8) = param_2;
      param_2[4] = iVar2;
      if (iVar2 == 0) {
        return;
      }
      piVar4 = *(int **)(*param_1 + (long)iVar3 * 8);
      iVar5 = *piVar4;
      if (param_4 == 2) {
        iVar5 = iVar5 + piVar4[1];
      }
      else if (param_4 != 3) {
        iVar5 = piVar4[1];
      }
      lVar7 = (long)iVar3;
      param_3 = iVar2;
    } while (iVar5 < iVar6);
    return;
  }
LAB_ffffff8008214fa8:
  while( true ) {
    while( true ) {
      iVar3 = (int)param_1[1];
      iVar2 = param_3 * 2 + 1;
      if (iVar3 <= iVar2) {
        return;
      }
      lVar7 = *param_1;
      lVar8 = (long)iVar2 * 8;
      piVar4 = *(int **)(lVar7 + (long)iVar2 * 8);
      iVar5 = *piVar4;
      if (param_4 == 2) {
        iVar5 = iVar5 + piVar4[1];
      }
      else if (param_4 != 3) {
        iVar5 = piVar4[1];
      }
      iVar1 = param_3 * 2 + 2;
      if (iVar5 <= iVar6) break;
      if (iVar1 < iVar3) {
        piVar9 = *(int **)(lVar7 + lVar8 + 8);
        iVar3 = *piVar9;
        if (param_4 == 2) {
          iVar3 = iVar3 + piVar9[1];
        }
        else if (param_4 != 3) {
          iVar3 = piVar9[1];
        }
        if (iVar5 < iVar3) {
          piVar4 = *(int **)(lVar7 + (long)iVar1 * 8);
          lVar8 = (long)iVar1 << 3;
          iVar2 = iVar1;
        }
      }
      piVar4[4] = param_3;
      *(undefined8 *)(*param_1 + (long)param_3 * 8) = *(undefined8 *)(*param_1 + lVar8);
      *(int **)(*param_1 + lVar8) = param_2;
      param_2[4] = iVar2;
      param_3 = iVar2;
    }
    if (iVar3 <= iVar1) break;
    lVar8 = (long)iVar1;
    piVar4 = *(int **)(lVar7 + lVar8 * 8);
    iVar2 = *piVar4;
    if (param_4 == 2) {
      iVar2 = iVar2 + piVar4[1];
    }
    else if (param_4 != 3) {
      iVar2 = piVar4[1];
    }
    if (iVar2 <= iVar6) {
      return;
    }
    piVar4[4] = param_3;
    *(undefined8 *)(*param_1 + (long)param_3 * 8) = *(undefined8 *)(*param_1 + lVar8 * 8);
    *(int **)(*param_1 + lVar8 * 8) = param_2;
    param_2[4] = iVar1;
    param_3 = iVar1;
  }
  return;
}

