// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a08b8
// address: 0xffffff80080a08b8
// body: available
// range: 0xffffff80080a08b8-0xffffff80080a098b inclusive
// range: 0xffffff80080a0990-0xffffff80080a09df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a08b8(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  undefined **ppuVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(long *)(param_1 + 0xb0) == 0) {
    uVar6 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
    if (1 < uVar6) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a09e0);
      (*pcVar5)();
    }
    lVar3 = tpidr_el1;
    *(undefined **)(param_1 + 0xb0) =
         &DAT_ffffff80086987a0 +
         (ulong)(*(uint *)(&DAT_ffffff8008978018 + lVar3) >> 6) * -8 +
         ((ulong)*(uint *)(&DAT_ffffff8008978018 + lVar3) & 0x3f) * 8;
  }
  uVar7 = FUN_ffffff8008683c10(0xffffff8008aacab0);
  puVar2 = PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8;
  plVar1 = (long *)(PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8 +
                   8);
  PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8 =
       (undefined *)(param_1 + 0xb8);
  *plVar1 = param_1 + 0xb8;
  *(undefined **)(param_1 + 0xb8) = puVar2;
  *(undefined ***)(param_1 + 0xc0) =
       &PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8;
  FUN_ffffff80080a1e50(param_1);
  ppuVar4 = (undefined **)
            PTR_s______0x16___RESERVE_______0x17____ffffff8008a560d8_0x3f0_ffffff80089d64c8;
  while (PTR_s______0x16___RESERVE_______0x17____ffffff8008a560d8_0x3f0_ffffff80089d64c8 =
              (undefined *)ppuVar4,
        ppuVar4 != &PTR_s______0x16___RESERVE_______0x17____ffffff8008a560d8_0x3f0_ffffff80089d64c8)
  {
    puVar2 = *ppuVar4;
    plVar1 = (long *)ppuVar4[1];
    *(long **)(puVar2 + 8) = plVar1;
    *plVar1 = (long)puVar2;
    *ppuVar4 = &DAT_dead000000000100;
    *(undefined ***)
     (PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8 + 8) = ppuVar4;
    *ppuVar4 = PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8;
    ppuVar4[1] = (undefined *)
                 &PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8;
    PTR_s_5___MODE_SELECT_______0x16___RES_ffffff8008a560d8_0x3e0_ffffff80089d64b8 =
         (undefined *)ppuVar4;
    FUN_ffffff80080a1e50(ppuVar4 + -0x17);
    ppuVar4 = (undefined **)
              PTR_s______0x16___RESERVE_______0x17____ffffff8008a560d8_0x3f0_ffffff80089d64c8;
  }
  FUN_ffffff8008684008(0xffffff8008aacab0,uVar7);
  return;
}

