// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081f2ab8
// address: 0xffffff80081f2ab8
// body: available
// range: 0xffffff80081f2ab8-0xffffff80081f2b3b inclusive
// range: 0xffffff80081f2b40-0xffffff80081f2c43 inclusive
// range: 0xffffff80081f2c48-0xffffff80081f2ca3 inclusive
// range: 0xffffff80081f2ca8-0xffffff80081f2ce3 inclusive
// range: 0xffffff80081f2ce8-0xffffff80081f2d63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081f2ab8(long param_1,uint *param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  FUN_ffffff8008014090();
  if (param_2 != (uint *)0x0) {
    FUN_ffffff800827d1b8(param_2 + 0x16);
  }
  puVar6 = param_2;
LAB_ffffff80081f2af0:
  do {
    if ((*puVar6 >> 5 & 1) == 0) goto LAB_ffffff80081f2c18;
    if (puVar6 == *(uint **)(*(long *)(param_1 + 8) + 0x68)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081f2cd4);
      (*pcVar1)();
    }
    if (puVar6 != *(uint **)(puVar6 + 6)) {
      puVar4 = (uint *)FUN_ffffff8008175c08(puVar6);
LAB_ffffff80081f2b20:
      if (puVar4 == (uint *)0x0) goto LAB_ffffff80081f2c18;
      FUN_ffffff8008173cd8(puVar6);
      puVar5 = puVar4;
      if ((uint *)0xfffffffffffff000 < puVar4) goto LAB_ffffff80081f2cb8;
      puVar6 = puVar4;
      goto LAB_ffffff80081f2af0;
    }
    FUN_ffffff8008681dc8(*(long *)(puVar6 + 0xc) + 0xa0);
    pcVar1 = *(code **)(*(long *)(*(long *)(param_1 + 8) + 0x48) + 0x20);
    if (pcVar1 == (code *)0x0) {
      puVar5 = (uint *)0xfffffffffffffff3;
      FUN_ffffff8008071a58(*(long *)(puVar6 + 0xc) + 0xa0);
      goto LAB_ffffff80081f2cf8;
    }
    puVar5 = (uint *)(*pcVar1)(puVar6);
    FUN_ffffff8008071a58(*(long *)(puVar6 + 0xc) + 0xa0);
    if ((uint *)0xfffffffffffff000 < puVar5) {
      if (puVar5 != (uint *)0x0) {
        FUN_ffffff8008173cd8(puVar6);
        goto LAB_ffffff80081f2cb8;
      }
      goto LAB_ffffff80081f2c18;
    }
    iVar2 = FUN_ffffff80081f2780(param_1,puVar5,param_3,puVar6);
    if (iVar2 == -2) {
LAB_ffffff80081f2bcc:
      FUN_ffffff8008173cd8(puVar5);
      if (puVar6 != (uint *)0x0) {
        FUN_ffffff800827d1b8(puVar6 + 0x16);
      }
      puVar4 = puVar6;
      while ((*puVar4 >> 5 & 1) != 0) {
        puVar5 = (uint *)FUN_ffffff8008175c08(puVar4);
        FUN_ffffff8008173cd8(puVar4);
        if (puVar4 == puVar5) {
          puVar5 = (uint *)0xffffffffffffff8c;
          FUN_ffffff8008173cd8(puVar4);
LAB_ffffff80081f2cf8:
          FUN_ffffff8008173cd8(puVar6);
LAB_ffffff80081f2cb8:
          return (ulong)puVar5 & 0xffffffff;
        }
        puVar4 = puVar5;
      }
      FUN_ffffff8008173cd8(puVar4);
LAB_ffffff80081f2c18:
      FUN_ffffff8008173cd8(puVar6);
      if (param_2 != (uint *)0x0) {
        FUN_ffffff800827d1b8(param_2 + 0x16);
      }
      puVar6 = param_2;
      if ((*param_2 >> 5 & 1) != 0) {
        do {
          param_2 = (uint *)FUN_ffffff8008175c08(puVar6);
          if ((*(uint **)(puVar6 + 6) == puVar6) && (DAT_ffffff8008a8b640 == '\0')) {
            DAT_ffffff8008a8b640 = 1;
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081f2ca4);
            (*pcVar1)();
          }
          FUN_ffffff8008683b40(puVar6 + 0x16);
          *puVar6 = *puVar6 & 0xffffffdf;
          FUN_ffffff8008683fb8(puVar6 + 0x16);
          FUN_ffffff8008173cd8(puVar6);
          puVar6 = param_2;
        } while ((*param_2 >> 5 & 1) != 0);
      }
      FUN_ffffff8008173cd8(param_2);
      return 0;
    }
    puVar4 = (uint *)(long)iVar2;
    if (iVar2 != 0) {
LAB_ffffff80081f2cd8:
      FUN_ffffff8008173cd8(puVar5);
      goto LAB_ffffff80081f2b20;
    }
    uVar3 = FUN_ffffff8008270990(param_3);
    puVar4 = (uint *)FUN_ffffff8008168940(param_3,puVar5,uVar3);
    if ((uint *)0xfffffffffffff000 < puVar4) {
      puVar4 = (uint *)0x0;
      goto LAB_ffffff80081f2cd8;
    }
    if (puVar6 != puVar4) {
      FUN_ffffff8008173cd8();
      goto LAB_ffffff80081f2bcc;
    }
    FUN_ffffff8008173cd8();
    puVar4 = (uint *)0xffffffffffffff8c;
    if (puVar6 == *(uint **)(puVar6 + 6)) goto LAB_ffffff80081f2cd8;
    if (puVar5 == (uint *)0x0) goto LAB_ffffff80081f2c18;
    FUN_ffffff8008173cd8(puVar6);
    puVar6 = puVar5;
  } while( true );
}

