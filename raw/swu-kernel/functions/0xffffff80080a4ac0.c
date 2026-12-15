// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a4ac0
// address: 0xffffff80080a4ac0
// body: available
// range: 0xffffff80080a4ac0-0xffffff80080a4b7b inclusive
// range: 0xffffff80080a4b80-0xffffff80080a4bab inclusive
// range: 0xffffff80080a4bb0-0xffffff80080a4bcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a4ac0(void)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  lVar3 = tpidr_el1;
  uVar2 = daif;
  daif = uVar2 | 0x80;
  if ((*(int *)(&DAT_ffffff800897f618 + lVar3) == 0) && (DAT_ffffff8008a8b567 == '\0')) {
    DAT_ffffff8008a8b567 = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a4bcc);
    (*pcVar4)();
  }
  *(undefined4 *)(&DAT_ffffff800897f618 + lVar3) = 0;
  if ((*(int *)(&DAT_ffffff800897f638 + lVar3) != 0) ||
     (*(int *)(&DAT_ffffff800897f61c + lVar3) != 0)) {
    uVar5 = FUN_ffffff8008099b58();
    if (*(int *)(&DAT_ffffff800897f638 + lVar3) == 0) {
      iVar1 = *(int *)(&DAT_ffffff800897f61c + lVar3);
    }
    else {
      FUN_ffffff80080a3f48(&DAT_ffffff800897f5c0 + lVar3,uVar5);
      iVar1 = *(int *)(&DAT_ffffff800897f61c + lVar3);
    }
    if (iVar1 != 0) {
      FUN_ffffff80080a41e0(uVar5);
      FUN_ffffff80080628b0();
      FUN_ffffff80080930a0();
      FUN_ffffff8008055a30();
      *(undefined4 *)(&DAT_ffffff800897f61c + lVar3) = 0;
      *(undefined8 *)(&DAT_ffffff800897f650 + lVar3) = uVar5;
      FUN_ffffff80080a4158(&DAT_ffffff800897f5c0 + lVar3,uVar5);
      if ((DAT_ffffff80089b6a80 - *(long *)(&DAT_ffffff800897f620 + lVar3)) - 1U <
          0x7ffffffffffffffe) {
        FUN_ffffff80080564a8();
        uVar2 = daif;
        daif = uVar2 & 0xffffffffffffff7f;
        return;
      }
    }
  }
  uVar2 = daif;
  daif = uVar2 & 0xffffffffffffff7f;
  return;
}

