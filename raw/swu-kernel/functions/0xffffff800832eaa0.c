// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800832eaa0
// address: 0xffffff800832eaa0
// body: available
// range: 0xffffff800832eaa0-0xffffff800832ec03 inclusive
// range: 0xffffff800832ec08-0xffffff800832ec4b inclusive
// range: 0xffffff800832ec50-0xffffff800832ec83 inclusive
// range: 0xffffff800832ec88-0xffffff800832ec93 inclusive
// range: 0xffffff800832ec98-0xffffff800832ed03 inclusive
// range: 0xffffff800832ed08-0xffffff800832ed1b inclusive
// range: 0xffffff800832ed2c-0xffffff800832ed33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff800832eaa0(long param_1,long param_2,int param_3,uint param_4,char param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long local_50;
  int local_48;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return (undefined8 *)0xffffffffffffffea;
  }
  if (param_2 != 0) {
    param_3 = FUN_ffffff800846cae8(param_1,s_reset_names_ffffff80087b38c8,param_2);
    if (param_3 == -0x54) {
      return (undefined8 *)0xffffffffffffffac;
    }
    if (param_3 < 0) {
      if (param_5 == '\0') {
        return (undefined8 *)0xfffffffffffffffe;
      }
      return (undefined8 *)0x0;
    }
  }
  iVar3 = FUN_ffffff800846e0c0
                    (param_1,s_resets_ffffff80087b38e8,s__reset_cells_ffffff80087b38d8,param_3,
                     &local_50);
  if (iVar3 == -0x16) {
    return (undefined8 *)0xffffffffffffffea;
  }
  if (iVar3 != 0) {
    if (param_5 == '\0') {
      return (undefined8 *)(long)iVar3;
    }
    return (undefined8 *)0x0;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a41d60);
  if ((undefined8 **)DAT_ffffff8008a41d88 != &DAT_ffffff8008a41d88) {
    lVar4 = DAT_ffffff8008a41d88[4];
    puVar7 = DAT_ffffff8008a41d88;
    while (puVar1 = puVar7 + -2, lVar4 != local_50) {
      puVar7 = (undefined8 *)*puVar7;
      if ((undefined8 **)puVar7 == &DAT_ffffff8008a41d88) goto LAB_ffffff800832ebf4;
      lVar4 = puVar7[4];
    }
    if (puVar1 != (undefined8 *)0x0) {
      if (local_48 != *(int *)(puVar7 + 5)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800832ed1c);
        (*pcVar2)();
      }
      iVar3 = (*(code *)puVar7[6])(puVar1,&local_50);
      if (iVar3 < 0) {
        FUN_ffffff8008681908(&DAT_ffffff8008a41d60);
        return (undefined8 *)(long)iVar3;
      }
      puVar8 = puVar7 + 2;
      puVar6 = (undefined8 *)*puVar8;
      do {
        if (puVar8 == puVar6) {
          puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
          if (puVar5 == (undefined8 *)0x0) {
            puVar5 = (undefined8 *)&DAT_fffffffffffffff4;
          }
          else {
            FUN_ffffff80080abf30(puVar7[-1]);
            *puVar5 = puVar1;
            lVar4 = puVar7[2];
            *(undefined8 **)(lVar4 + 8) = puVar5 + 1;
            puVar5[1] = lVar4;
            puVar5[2] = puVar8;
            puVar7[2] = puVar5 + 1;
            *(int *)(puVar5 + 3) = iVar3;
            *(undefined4 *)((long)puVar5 + 0x1c) = 1;
            *(uint *)(puVar5 + 4) = param_4 & 0xff;
          }
LAB_ffffff800832ec88:
          FUN_ffffff8008681908(&DAT_ffffff8008a41d60);
          return puVar5;
        }
        puVar5 = puVar6 + -1;
        if (iVar3 == *(int *)(puVar6 + 2)) {
          if ((param_4 & 0xff & (uint)(*(int *)(puVar6 + 3) != 0)) == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800832ec84);
            (*pcVar2)();
          }
          *(int *)((long)puVar6 + 0x14) = *(int *)((long)puVar6 + 0x14) + 1;
          goto LAB_ffffff800832ec88;
        }
        puVar6 = (undefined8 *)*puVar6;
      } while( true );
    }
  }
LAB_ffffff800832ebf4:
  FUN_ffffff8008681908(&DAT_ffffff8008a41d60);
  return (undefined8 *)0xfffffffffffffdfb;
}

