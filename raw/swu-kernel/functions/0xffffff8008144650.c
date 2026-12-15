// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008144650
// address: 0xffffff8008144650
// body: available
// range: 0xffffff8008144650-0xffffff8008144713 inclusive
// range: 0xffffff8008144718-0xffffff800814478b inclusive
// range: 0xffffff8008144790-0xffffff800814485f inclusive
// range: 0xffffff800814486c-0xffffff800814487b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008144650
               (ulong *param_1,int param_2,ulong param_3,undefined8 *param_4,ulong *param_5,
               ulong *param_6,ulong *param_7,undefined4 *param_8)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *param_1;
  if (param_2 == 1) {
    if (DAT_ffffff8008a8b601 == '\0') {
      DAT_ffffff8008a8b601 = 1;
      FUN_ffffff80080fcfec(s_Usage_of_MAX_NUMNODES_is_depreca_ffffff8008796200);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008144860);
      (*pcVar3)();
    }
    param_2 = -1;
  }
  if (uVar11 == 0xffffffffffffffff) {
    uVar9 = (ulong)((int)*param_4 - 1);
    if (param_5 == (ulong *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (ulong)(uint)*param_5;
    }
  }
  else {
    uVar9 = uVar11 & 0xffffffff;
    uVar11 = uVar11 >> 0x20;
  }
  if (-1 < (int)uVar9) {
    do {
      iVar8 = (int)uVar9;
      if (param_2 + 1U < 2) {
        lVar1 = param_4[3] + (long)iVar8 * 0x18;
        if ((((param_3 & 2) == 0) || (((uint)*(undefined8 *)(lVar1 + 0x10) >> 1 & 1) != 0)) &&
           (((param_3 & 4) != 0 || (((uint)*(undefined8 *)(lVar1 + 0x10) >> 2 & 1) == 0)))) {
          uVar10 = *(ulong *)(param_4[3] + (long)iVar8 * 0x18);
          uVar2 = uVar10 + *(long *)(lVar1 + 8);
          if (param_5 == (ulong *)0x0) {
            if (param_6 != (ulong *)0x0) {
              *param_6 = uVar10;
            }
            if (param_7 != (ulong *)0x0) {
              *param_7 = uVar2;
            }
            if (param_8 != (undefined4 *)0x0) {
              *param_8 = 0;
            }
            *param_1 = (ulong)(iVar8 - 1) | uVar11 << 0x20;
            return;
          }
          if (-1 < (int)uVar11) {
            do {
              iVar4 = (int)uVar11;
              uVar7 = (ulong)iVar4;
              lVar1 = param_5[3] + (long)iVar4 * 0x18;
              if (iVar4 == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(long *)(lVar1 + -0x18) + *(long *)(lVar1 + -0x10);
              }
              uVar6 = 0xffffffffffffffff;
              if (uVar7 < *param_5) {
                uVar6 = *(ulong *)(param_5[3] + (long)iVar4 * 0x18);
              }
              if (uVar6 <= uVar10) break;
              if (uVar5 < uVar2) {
                if (param_6 != (ulong *)0x0) {
                  uVar11 = uVar5;
                  if (uVar5 < uVar10) {
                    uVar11 = uVar10;
                  }
                  *param_6 = uVar11;
                }
                if (param_7 != (ulong *)0x0) {
                  if (uVar2 < uVar6) {
                    uVar6 = uVar2;
                  }
                  *param_7 = uVar6;
                }
                if (param_8 != (undefined4 *)0x0) {
                  *param_8 = 0;
                }
                if (uVar10 < uVar5) {
                  uVar7 = (ulong)(iVar4 + -1);
                }
                else {
                  uVar9 = (ulong)(iVar8 - 1);
                }
                *param_1 = uVar9 | uVar7 << 0x20;
                return;
              }
              uVar11 = (ulong)(iVar4 - 1U);
            } while (iVar4 - 1U != 0xffffffff);
          }
        }
      }
      uVar9 = (ulong)(iVar8 - 1U);
    } while (iVar8 - 1U != 0xffffffff);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

