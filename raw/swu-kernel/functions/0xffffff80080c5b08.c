// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c5b08
// address: 0xffffff80080c5b08
// body: available
// range: 0xffffff80080c5b08-0xffffff80080c5c93 inclusive
// range: 0xffffff80080c5c98-0xffffff80080c5cd3 inclusive
// range: 0xffffff80080c5cd8-0xffffff80080c5ce3 inclusive
// range: 0xffffff80080c5ce8-0xffffff80080c5d0b inclusive
// range: 0xffffff80080c5d18-0xffffff80080c5d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080c5b08(long param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar7 = *(long *)(param_1 + 0x80);
  uVar2 = *(uint *)(lVar7 + 0x58);
  if ((uVar2 >> 4 & 1) == 0) {
    if ((uVar2 >> 2 & 1) != 0) {
      if ((uVar2 >> 1 & 1) == 0) {
        FUN_ffffff8008184d80(param_1,s______all_functions_enabled______ffffff800878e3d8);
        return 0;
      }
      FUN_ffffff8008184d80(param_1,s______no_functions_disabled______ffffff800878e400);
      return 0;
    }
    puVar8 = *(undefined8 **)(lVar7 + 0x18);
    if (puVar8 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_ffffff8008184a18(param_1,&DAT_ffffff800878e718,*puVar8);
    if ((*(uint *)(lVar7 + 0x58) >> 5 & 1) != 0) {
      uVar2 = (uint)puVar8[1];
      if ((uVar2 >> 0x1e & 1) == 0) {
        puVar5 = &DAT_ffffff80087a1038;
      }
      else {
        puVar5 = &DAT_ffffff800878e4b0;
      }
      if ((uVar2 >> 0x1a & 1) == 0) {
        puVar6 = &DAT_ffffff80087a1038;
      }
      else {
        puVar6 = &DAT_ffffff800878e700;
      }
      FUN_ffffff8008184a18
                (param_1,s___ld__s_s_ffffff800878e720,puVar8[1] & 0xffffffff01ffffff,puVar5,puVar6);
      if (((uint)puVar8[1] >> 0x1b & 1) == 0) {
        lVar7 = FUN_ffffff80080c5b00(0,puVar8);
        if (lVar7 != 0) {
          FUN_ffffff8008184a18(param_1,s__>_pS_ffffff800878e748,lVar7);
        }
      }
      else {
        puVar3 = (undefined8 *)FUN_ffffff80080c3758(*puVar8);
        if (puVar3 == (undefined8 *)0x0) {
          FUN_ffffff8008184d80(param_1,s_tramp__ERROR__ffffff800878e750);
        }
        else {
          do {
            FUN_ffffff8008184a18(param_1,s_tramp___pS___pS__ffffff800878e730,puVar3[0x15],*puVar3);
            lVar7 = FUN_ffffff80080c5b00(puVar3,puVar8);
            if (lVar7 != 0) {
              FUN_ffffff8008184a18(param_1,s__>_pS_ffffff800878e748,lVar7);
            }
            puVar3 = (undefined8 *)FUN_ffffff80080c37c0(*puVar8,puVar3);
          } while (puVar3 != (undefined8 *)0x0);
        }
      }
    }
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x20);
    if (lVar7 == 0) {
      if (DAT_ffffff8008a8b582 == '\0') {
        DAT_ffffff8008a8b582 = 1;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c5d0c);
        (*pcVar1)();
      }
      return 0xfffffffb;
    }
    puVar8 = *(undefined8 **)(lVar7 + 0x10);
    if ((code *)puVar8[3] != (code *)0x0) {
      uVar4 = (*(code *)puVar8[3])
                        (param_1,*(undefined8 *)(lVar7 + 0x20),puVar8,*(undefined8 *)(lVar7 + 0x28))
      ;
      return uVar4;
    }
    FUN_ffffff8008184a18(param_1,s__ps__ps_ffffff800878e708,*(undefined8 *)(lVar7 + 0x20),*puVar8);
    if (*(long *)(lVar7 + 0x28) != 0) {
      FUN_ffffff8008184a18(param_1,&DAT_ffffff800878e710);
    }
  }
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}

