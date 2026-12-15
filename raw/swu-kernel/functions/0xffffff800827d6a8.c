// 功能：功能未能确认；检查条件 param_3 == 4。
// rea decompile_all
// name: FUN_ffffff800827d6a8
// address: 0xffffff800827d6a8
// body: available
// range: 0xffffff800827d6a8-0xffffff800827d72b inclusive
// range: 0xffffff800827d730-0xffffff800827d8ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800827d6a8(long param_1,ulong param_2,ulong param_3,code *param_4,code *param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int local_10;
  int local_c;
  
  iVar6 = (int)param_3;
  iVar3 = iVar6 * (int)param_2;
  local_c = iVar6 * ((int)(param_2 >> 1) + -1);
  if (param_5 == (code *)0x0) {
    if (param_3 == 4) {
      param_5 = (code *)0xffffff800827d650;
    }
    else if (param_3 == 8) {
      param_5 = (code *)0xffffff800827d668;
    }
    else {
      param_5 = (code *)0xffffff800827d680;
    }
  }
  if (-1 < local_c) {
    local_10 = local_c * 2;
    uVar9 = (ulong)iVar3;
    do {
      if (param_3 + (long)local_10 < uVar9) {
        iVar7 = local_10;
        iVar8 = local_c;
        do {
          iVar7 = iVar7 + iVar6;
          uVar5 = (ulong)iVar7;
          lVar2 = param_1 + uVar5;
          if ((uVar5 < uVar9 - param_3) &&
             (iVar4 = (*param_4)(lVar2,param_1 + param_3 + uVar5), iVar4 < 0)) {
            lVar1 = param_1 + iVar8;
            lVar2 = param_1 + (iVar6 + iVar7);
            iVar4 = (*param_4)(lVar1,lVar2);
            iVar8 = iVar6 + iVar7;
          }
          else {
            lVar1 = param_1 + iVar8;
            iVar4 = (*param_4)(lVar1,lVar2);
            iVar8 = iVar7;
          }
          if (-1 < iVar4) break;
          iVar7 = iVar8 << 1;
          (*param_5)(lVar1,lVar2,param_3 & 0xffffffff);
        } while (param_3 + (long)iVar7 < uVar9);
      }
      local_c = local_c - iVar6;
      local_10 = local_10 + iVar6 * -2;
    } while (-1 < local_c);
  }
  iVar3 = iVar3 - iVar6;
  do {
    if (iVar3 < 1) {
      return;
    }
    uVar9 = (ulong)iVar3;
    (*param_5)(param_1,param_1 + uVar9,iVar6);
    if (param_3 < uVar9) {
      iVar7 = 0;
      iVar8 = 0;
      do {
        iVar7 = iVar7 + iVar6;
        uVar5 = (ulong)iVar7;
        lVar2 = param_1 + uVar5;
        if ((uVar5 < uVar9 - param_3) &&
           (iVar4 = (*param_4)(lVar2,param_1 + param_3 + uVar5), iVar4 < 0)) {
          lVar1 = param_1 + iVar8;
          lVar2 = param_1 + (iVar6 + iVar7);
          iVar4 = (*param_4)(lVar1,lVar2);
          iVar8 = iVar6 + iVar7;
        }
        else {
          lVar1 = param_1 + iVar8;
          iVar4 = (*param_4)(lVar1,lVar2);
          iVar8 = iVar7;
        }
        if (-1 < iVar4) break;
        iVar7 = iVar8 << 1;
        (*param_5)(lVar1,lVar2,iVar6);
      } while (param_3 + (long)iVar7 < uVar9);
    }
    iVar3 = iVar3 - iVar6;
  } while( true );
}

