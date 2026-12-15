// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008659950
// address: 0xffffff8008659950
// body: available
// range: 0xffffff8008659950-0xffffff8008659b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008659950(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff80084cc840(0xe80,0x2080020,0,0xffffffff);
  if (lVar6 != 0) {
    lVar7 = FUN_ffffff8008512bb0(lVar6,0,0,&DAT_ffffff8008a78b40,0,0x2a);
    if (lVar7 != 0) {
      FUN_ffffff800862f9c8(param_1);
      iVar5 = FUN_ffffff8008298b38(lVar6,1,4);
      if (iVar5 == 0) {
        uVar2 = *(uint *)(lVar6 + 0xb8);
        lVar8 = *(long *)(lVar6 + 0xc0);
        iVar5 = FUN_ffffff8008298b38(lVar6,0x3a,0,0);
        if (((-1 < iVar5) && (lVar1 = lVar8 + (ulong)uVar2, lVar1 != 0)) &&
           (iVar5 = FUN_ffffff8008645450(lVar6,param_2,0), iVar5 == 0)) {
          *(short *)(lVar8 + (ulong)uVar2) =
               ((short)*(undefined8 *)(lVar6 + 0xc0) + (short)*(undefined4 *)(lVar6 + 0xb8)) -
               (short)lVar1;
          uVar2 = *(uint *)(lVar6 + 0xb8);
          lVar8 = *(long *)(lVar6 + 0xc0);
          iVar5 = FUN_ffffff8008298b38(lVar6,0x3b,0,0);
          if (((-1 < iVar5) && (lVar1 = lVar8 + (ulong)uVar2, lVar1 != 0)) &&
             (iVar5 = FUN_ffffff8008645450(lVar6,param_3,0), iVar5 == 0)) {
            *(short *)(lVar8 + (ulong)uVar2) =
                 ((short)*(undefined8 *)(lVar6 + 0xc0) + (short)*(undefined4 *)(lVar6 + 0xb8)) -
                 (short)lVar1;
            *(int *)(lVar7 + -0x14) =
                 ((int)*(undefined8 *)(lVar6 + 0xc0) + *(int *)(lVar6 + 0xb8)) -
                 ((int)lVar7 + -0x14);
            FUN_ffffff8008086b80();
            FUN_ffffff8008513b30(&DAT_ffffff8008a78b40,lVar6,0,2,0x2080020);
            FUN_ffffff8008086d88();
            return;
          }
        }
      }
      uVar3 = lVar7 - 0x14;
      if (uVar3 != 0) {
        if (uVar3 < *(ulong *)(lVar6 + 200)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008659b0c);
          (*pcVar4)();
        }
        FUN_ffffff80084cc680(lVar6,(int)uVar3 - (int)*(ulong *)(lVar6 + 200));
      }
    }
    FUN_ffffff80084c9b70(lVar6);
  }
  return;
}

