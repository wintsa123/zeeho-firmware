// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184d80、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff800829f830
// address: 0xffffff800829f830
// body: available
// range: 0xffffff800829f830-0xffffff800829f98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800829f830(undefined8 param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined **ppuVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008184d80(param_1,s_Pinctrl_maps__ffffff80087a7248);
  FUN_ffffff8008681820(&DAT_ffffff80089f1ed8);
  ppuVar5 = (undefined **)PTR_DAT_ffffff80089f1f00;
  if ((undefined **)PTR_DAT_ffffff80089f1f00 != &PTR_DAT_ffffff80089f1f00) {
    do {
      puVar3 = (undefined8 *)ppuVar5[2];
      if (*(int *)(ppuVar5 + 3) != 0) {
        uVar4 = 0;
        do {
          uVar1 = *(uint *)(puVar3 + 2);
          pcVar2 = s_UNKNOWN_ffffff80087a71b8;
          if (uVar1 < 5) {
            pcVar2 = (&PTR_s_ef_get_ffffff80088276e3_5_ffffff80086c6110)[uVar1];
          }
          FUN_ffffff8008184a18
                    (param_1,s_device__s_state__s_type__s___d__ffffff80087a7258,*puVar3,puVar3[1],
                     pcVar2,uVar1);
          if (*(int *)(puVar3 + 2) != 1) {
            FUN_ffffff8008184a18(param_1,s_controlling_device__s_ffffff80087a7280,puVar3[3]);
            uVar1 = *(uint *)(puVar3 + 2);
            if (uVar1 == 2) {
              FUN_ffffff80082a2360(param_1,puVar3);
            }
            else if ((1 < uVar1) && (uVar1 < 5)) {
              FUN_ffffff80082a33e0(param_1,puVar3);
            }
          }
          uVar4 = uVar4 + 1;
          FUN_ffffff8008184a18(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
          puVar3 = (undefined8 *)(ppuVar5[2] + (long)(int)uVar4 * 0x38);
        } while (uVar4 < *(uint *)(ppuVar5 + 3));
      }
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_DAT_ffffff80089f1f00);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
  return 0;
}

