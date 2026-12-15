// 功能：功能未能确认；可见将 0x55 写入 plVar7 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff800844be50
// address: 0xffffff800844be50
// body: available
// range: 0xffffff800844be50-0xffffff800844bff3 inclusive
// range: 0xffffff800844bff8-0xffffff800844c05b inclusive
// range: 0xffffff800844c060-0xffffff800844c087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800844be50(void)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008683c10(0xffffff8008ad2560);
  plVar4 = (long *)(*DAT_ffffff8008a621a0 + -0x18);
  plVar7 = DAT_ffffff8008a621a0 + -3;
  plVar8 = DAT_ffffff8008a621a0;
  if ((long **)DAT_ffffff8008a621a0 != &DAT_ffffff8008a621a0) {
    do {
      while( true ) {
        plVar6 = plVar4;
        FUN_ffffff8008092968(_DAT_ffffff8008ad2458 + 0xf0,DAT_ffffff80089b6a80 + 0x9c4);
        if ((int)plVar7[6] != 0xaa) break;
LAB_ffffff800844bf0c:
        lVar5 = plVar7[3];
        plVar4 = (long *)plVar7[4];
        *(long **)(lVar5 + 8) = plVar4;
        *plVar4 = lVar5;
        plVar2 = DAT_ffffff8008a621b0;
        plVar4 = DAT_ffffff8008a621b0 + 1;
        DAT_ffffff8008a621b0 = plVar8;
        *plVar4 = (long)plVar8;
        plVar7[3] = (long)plVar2;
        plVar7[4] = (long)&DAT_ffffff8008a621b0;
        plVar8 = plVar6 + 3;
        plVar4 = (long *)(*plVar8 + -0x18);
        plVar7 = plVar6;
        if ((long **)plVar8 == &DAT_ffffff8008a621a0) goto LAB_ffffff800844bf48;
      }
      if (plVar7[1] - DAT_ffffff80089b6a80 < 0) {
        if ((int)plVar7[6] == 0) {
          *(undefined4 *)(plVar7 + 6) = 0x55;
        }
        goto LAB_ffffff800844bf0c;
      }
      plVar8 = plVar6 + 3;
      plVar4 = (long *)(*plVar8 + -0x18);
      plVar7 = plVar6;
    } while ((long **)plVar8 != &DAT_ffffff8008a621a0);
  }
LAB_ffffff800844bf48:
  plVar7 = (long *)*DAT_ffffff8008a621b0;
  plVar4 = DAT_ffffff8008a621b0;
  if ((long **)DAT_ffffff8008a621b0 != &DAT_ffffff8008a621b0) {
    do {
      plVar8 = plVar7;
      iVar1 = (int)plVar4[3];
      local_78 = *(undefined4 *)((long)plVar4 + -0x14);
      local_80 = 0x23;
      if ((iVar1 == 0x55) || (iVar1 == 0xaa)) {
        local_7c = iVar1;
        FUN_ffffff80080308e8(0x23,&local_80,plVar4[2]);
      }
      lVar5 = *plVar4;
      plVar7 = (long *)plVar4[1];
      *(long **)(lVar5 + 8) = plVar7;
      *plVar7 = lVar5;
      *plVar4 = (long)&DAT_dead000000000100;
      plVar4[1] = (long)&DAT_dead000000000200;
      FUN_ffffff8008151e68(plVar4 + -3);
      plVar7 = (long *)*plVar8;
      plVar4 = plVar8;
    } while ((long **)plVar8 != &DAT_ffffff8008a621b0);
  }
  plVar4 = DAT_ffffff8008a621a0;
  if ((long **)DAT_ffffff8008a621a0 != &DAT_ffffff8008a621a0) {
    if (*(int *)((long)DAT_ffffff8008a621a0 + 0x1c) == 0) {
      plVar7 = DAT_ffffff8008a621a0 + 2;
      local_80 = 0x23;
      *(undefined4 *)((long)DAT_ffffff8008a621a0 + 0x1c) = 1;
      local_78 = *(undefined4 *)((long)plVar4 + -0x14);
      local_7c = 0;
      FUN_ffffff80080308e8(0x23,&local_80,*plVar7);
    }
    FUN_ffffff8008092968(_DAT_ffffff8008ad2458 + 0xc0,DAT_ffffff80089b6a80 + 0xd);
  }
  FUN_ffffff8008684008(0xffffff8008ad2560,uVar3);
  return;
}

