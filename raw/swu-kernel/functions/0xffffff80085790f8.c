// 功能：功能未能确认；函数体调用了 FUN_ffffff8008576200、FUN_ffffff8008577690。
// rea decompile_all
// name: FUN_ffffff80085790f8
// address: 0xffffff80085790f8
// body: available
// range: 0xffffff80085790f8-0xffffff8008579233 inclusive
// range: 0xffffff8008579238-0xffffff8008579253 inclusive
// range: 0xffffff8008579258-0xffffff8008579283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085790f8(long param_1)

{
  uint uVar1;
  uint *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  uint *puVar7;
  undefined1 uVar8;
  uint *puVar9;
  
  uVar6 = 1;
  FUN_ffffff8008014090();
  puVar9 = *(uint **)(param_1 + 0x28);
  puVar2 = puVar9;
  do {
    while( true ) {
      do {
        while (uVar6 == 0) {
          if (0x1f < (byte)puVar2[1]) {
            return;
          }
          uVar1 = *puVar2;
          if ((byte)puVar2[1] < *(byte *)((long)puVar2 + 6)) {
            FUN_ffffff8008576200(puVar2);
          }
          puVar2 = (uint *)FUN_ffffff8008577690(puVar9,puVar2);
          uVar6 = (ulong)((uVar1 ^ *puVar2) >> ((ulong)(byte)puVar2[1] & 0x3f));
        }
        uVar6 = uVar6 - 1;
        puVar7 = *(uint **)(puVar2 + uVar6 * 2 + 2);
      } while (puVar7 == (uint *)0x0);
      if (*(byte *)((long)puVar7 + 5) == 0) break;
      uVar6 = 1L << ((ulong)*(byte *)((long)puVar7 + 5) & 0x3f);
      puVar2 = puVar7;
    }
    plVar3 = *(long **)(puVar7 + 2);
    uVar8 = 0;
    while (plVar4 = plVar3, plVar3 != (long *)0x0) {
      while( true ) {
        plVar3 = (long *)*plVar4;
        if (*(int *)(param_1 + 0x10) != *(int *)((long)plVar4 + 0x1c)) break;
        uVar8 = *(undefined1 *)((long)plVar4 + 0x1b);
        plVar4 = plVar3;
        if (plVar3 == (long *)0x0) goto LAB_ffffff8008579200;
      }
      plVar5 = (long *)plVar4[1];
      *plVar5 = (long)plVar3;
      if (plVar3 != (long *)0x0) {
        plVar3[1] = (long)plVar5;
      }
      plVar4[1] = (long)&DAT_dead000000000200;
      FUN_ffffff800808c3d0(plVar4 + 5,FUN_ffffff80085767d0);
    }
LAB_ffffff8008579200:
    *(undefined1 *)((long)puVar7 + 6) = uVar8;
    if (*(long *)(puVar7 + 2) == 0) {
      if ((byte)puVar2[1] < 0x20) {
        FUN_ffffff8008576808(puVar2,(*puVar7 ^ *puVar2) >> ((ulong)(byte)puVar2[1] & 0x3f),0);
      }
      else {
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
      FUN_ffffff800808c3d0(puVar7 + -8,FUN_ffffff8008577548);
    }
  } while( true );
}

