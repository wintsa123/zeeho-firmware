// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff80083335d8
// address: 0xffffff80083335d8
// body: available
// range: 0xffffff80083335d8-0xffffff80083337c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083335d8(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    lVar4 = *(long *)(param_1 + 0x1d8);
    FUN_ffffff8008339cc8(param_1);
    FUN_ffffff8008337f20(param_1);
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    if (((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x18), lVar4 != 0)) &&
       (lVar4 = lVar4 + -0x498, lVar4 != 0)) {
      do {
        if (*(long *)(param_1 + 0x10) == 0) {
          puVar3 = &DAT_ffffff800879ae00;
        }
        else {
          puVar3 = *(undefined1 **)(*(long *)(param_1 + 0x10) + 0x20);
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b3b88,puVar3,param_1 + 400,*(undefined4 *)(lVar4 + 0x408),
                   lVar4 + 0x5c8);
        FUN_ffffff8008030948(9,lVar4,1);
        plVar1 = (long *)(lVar4 + 0x498);
        lVar4 = *plVar1 + -0x498;
      } while ((*plVar1 != 0) && (lVar4 != 0));
    }
    puVar6 = &DAT_ffffff80089c4f80;
    while (puVar6 = (undefined *)(*(long *)(puVar6 + 0x308) + -0x308),
          puVar6 != &DAT_ffffff80089c4f80) {
      puVar5 = puVar6;
      do {
        if (param_1 == *(long *)(*(long *)(puVar5 + 0x610) + 0x180)) {
          if (*(long *)(param_1 + 0x10) == 0) {
            puVar3 = &DAT_ffffff800879ae00;
          }
          else {
            puVar3 = *(undefined1 **)(*(long *)(param_1 + 0x10) + 0x20);
          }
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b3bc0,puVar3,param_1 + 400,*(undefined4 *)(puVar5 + 0x408),
                     puVar5 + 0x5c8);
          FUN_ffffff8008030948(9,puVar5,1);
        }
        else {
          FUN_ffffff8008683b40(puVar5 + 0x680);
          iVar2 = FUN_ffffff800817be40
                            (*(undefined8 *)(puVar5 + 0x600),0,FUN_ffffff800832f738,param_1);
          if (iVar2 != 0) {
            if (*(long *)(param_1 + 0x10) == 0) {
              puVar3 = &DAT_ffffff800879ae00;
            }
            else {
              puVar3 = *(undefined1 **)(*(long *)(param_1 + 0x10) + 0x20);
            }
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b3c00,puVar3,param_1 + 400,*(undefined4 *)(puVar5 + 0x408),
                       puVar5 + 0x5c8,iVar2 + -1);
            FUN_ffffff80080305c8(9,puVar5);
          }
          FUN_ffffff8008683fb8(puVar5 + 0x680);
        }
        puVar5 = (undefined *)(*(long *)(puVar5 + 0x4b0) + -0x4b0);
      } while (puVar6 != puVar5);
    }
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  }
  return;
}

