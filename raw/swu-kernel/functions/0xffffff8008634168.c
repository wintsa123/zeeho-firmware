// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008634168
// address: 0xffffff8008634168
// body: available
// range: 0xffffff8008634168-0xffffff800863424b inclusive
// range: 0xffffff80086342dc-0xffffff80086342f7 inclusive
// range: 0xffffff8008634390-0xffffff80086343c7 inclusive
// range: 0xffffff8008634460-0xffffff800863447b inclusive
// range: 0xffffff8008634510-0xffffff8008634513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008634168(long *param_1)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008634514);
    (*pcVar3)();
  }
  lVar5 = param_1[0x15];
  lVar8 = param_1[4];
  if (lVar5 != 0) {
    uVar6 = 0;
    do {
      lVar2 = lVar5 + (-(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5);
      if (*(int *)(lVar2 + 0x18) != 0) {
        iVar4 = (**(code **)(*(long *)(lVar7 + -0x2a0) + 0x30))(lVar7,lVar8,uVar6 & 0xff,0,0,lVar2);
        if (iVar4 == 0) {
          lVar5 = param_1[0x15];
          if (*(int *)(lVar5 + 0xb4) == (int)uVar6) {
            iVar4 = (**(code **)(*(long *)(lVar7 + -0x2a0) + 0x48))(lVar7,lVar8,uVar6 & 0xff,1);
            if (iVar4 == 0) {
              lVar5 = param_1[0x15];
            }
            else {
              FUN_ffffff80084def30(lVar8,s_failed_to_set_defkey__d_ffffff80087edb48,uVar6);
              lVar5 = param_1[0x15];
            }
          }
        }
        else {
          FUN_ffffff80084def30(lVar8,s_failed_to_set_key__d_ffffff80087edb30,uVar6);
          lVar5 = param_1[0x15];
        }
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
    } while (uVar1 != 4);
    FUN_ffffff80081276e8();
    param_1[0x15] = 0;
  }
  return;
}

