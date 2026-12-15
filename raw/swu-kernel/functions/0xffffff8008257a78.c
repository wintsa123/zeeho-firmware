// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008257a78
// address: 0xffffff8008257a78
// body: available
// range: 0xffffff8008257a78-0xffffff8008257afb inclusive
// range: 0xffffff8008257b00-0xffffff8008257beb inclusive
// range: 0xffffff8008257bf0-0xffffff8008257c4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008257a78(long param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x788);
  FUN_ffffff8008681820(param_1 + 0x6a8);
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      lVar8 = *(long *)(*(long *)(param_1 + 0xe8) + uVar6 * 8);
      uVar4 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar4;
      *(undefined8 *)(lVar8 + 0xa0) = 0;
      *(undefined4 *)(lVar8 + 0xf0) = 0;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  uVar4 = 0xffffffff;
  while( true ) {
    uVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d0,4,(long)(int)(uVar4 + 1));
    uVar4 = (uint)uVar6;
    if (DAT_ffffff80089bda00 <= uVar4) break;
    lVar8 = *(long *)(param_1 + 0xd8) + (&DAT_ffffff80089be8c8)[uVar6 & 0xffffffff];
    lVar9 = *(long *)(*(long *)(param_1 + 0xe8) +
                     (ulong)*(uint *)(*(long *)(param_1 + 0xd0) + (long)(int)uVar4 * 4) * 8);
    FUN_ffffff800826f480(uVar6,lVar9 + 0xa0);
    *(undefined4 *)(lVar8 + 0x84) = *(undefined4 *)(lVar9 + 0xf0);
    uVar1 = *(uint *)(lVar9 + 0xf0);
    *(uint *)(lVar9 + 0xf0) = uVar1 + 1;
    *(long *)(*(long *)(lVar9 + 0xe8) + (ulong)uVar1 * 8) = lVar8;
  }
  uVar6 = 0;
  FUN_ffffff8008681908(param_1 + 0x6a8);
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      lVar8 = *(long *)(*(long *)(param_1 + 0xe8) + uVar6 * 8);
      iVar2 = *(int *)(lVar8 + 0xf0);
      if (iVar2 == 0) {
        lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + uVar6 * 8);
        if (lVar9 != 0) {
          FUN_ffffff8008257670(lVar10 + 8,lVar10 + 0x30,lVar9,uVar6);
          *(undefined8 *)(*(long *)(lVar10 + 0x38) + uVar6 * 8) = 0;
        }
        *(undefined8 *)(lVar8 + 0xf8) = 0;
      }
      else {
        lVar11 = *(long *)(lVar10 + 0x38);
        lVar9 = *(long *)(lVar11 + uVar6 * 8);
        if (lVar9 == 0) {
          uVar7 = FUN_ffffff8008257810(lVar10,uVar6);
          *(undefined8 *)(lVar11 + uVar6 * 8) = uVar7;
          lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + uVar6 * 8);
          *(long *)(lVar8 + 0xf8) = lVar9;
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008257c44);
            (*pcVar3)();
          }
          iVar2 = *(int *)(lVar8 + 0xf0);
        }
        else {
          *(long *)(lVar8 + 0xf8) = lVar9;
        }
        FUN_ffffff8008299dd0(lVar8 + 0xd0,iVar2);
        uVar5 = FUN_ffffff80082858d0(lVar8 + 0xa0,4,0);
        *(undefined4 *)(lVar8 + 0xa8) = uVar5;
        *(undefined4 *)(lVar8 + 0xac) = 8;
      }
      uVar4 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  return;
}

