// 功能：功能未能确认；通过 lVar8 + 0x100 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800848e898
// address: 0xffffff800848e898
// body: available
// range: 0xffffff800848e898-0xffffff800848ea3b inclusive
// range: 0xffffff800848ea40-0xffffff800848eabb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800848e898(long *param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    return 0xfffffffa;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a66bc0);
  lVar8 = param_1[0xf];
  plVar4 = (long *)param_1[0x10];
  *(long **)(lVar8 + 8) = plVar4;
  *plVar4 = lVar8;
  param_1[0xf] = (long)&DAT_dead000000000100;
  param_1[0x10] = (long)&DAT_dead000000000200;
  FUN_ffffff800848e7e8(param_1);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    lVar1 = lVar8 + 0x130;
    FUN_ffffff8008683ba8(lVar1);
    uVar2 = *(uint *)(param_1 + 2);
    while ((uVar2 >> 5 & 1) != 0) {
      FUN_ffffff8008684060(lVar1);
      FUN_ffffff800826ffd8(0xa7c6);
      FUN_ffffff8008683ba8(lVar1);
      uVar2 = *(uint *)(param_1 + 2);
    }
    FUN_ffffff8008684060(lVar1);
    FUN_ffffff8008683ba8(0xffffff8008ad5890);
    FUN_ffffff8008683b40(lVar1);
    plVar4 = (long *)param_1[0x15];
    plVar3 = (long *)*plVar4;
    while (plVar4 != param_1 + 0x15) {
      puVar7 = (undefined8 *)plVar4[1];
      plVar3[1] = (long)puVar7;
      *puVar7 = plVar3;
      plVar5 = DAT_ffffff8008a66bf0;
      DAT_ffffff8008a66bf0 = plVar4;
      *plVar4 = (long)&DAT_ffffff8008a66be8;
      plVar4[1] = (long)plVar5;
      *plVar5 = (long)plVar4;
      plVar4[10] = 0;
      plVar4[-0xf] = 0;
      lVar6 = plVar4[4];
      plVar5 = (long *)plVar4[5];
      *(long **)(lVar6 + 8) = plVar5;
      *plVar5 = lVar6;
      plVar4[4] = (long)(plVar4 + 4);
      plVar4[5] = (long)(plVar4 + 4);
      lVar6 = plVar4[2];
      plVar5 = (long *)plVar4[3];
      *(long **)(lVar6 + 8) = plVar5;
      *plVar5 = lVar6;
      plVar4[2] = (long)(plVar4 + 2);
      plVar4[3] = (long)(plVar4 + 2);
      plVar4 = plVar3;
      plVar3 = (long *)*plVar3;
    }
    FUN_ffffff8008683fb8(lVar1);
    FUN_ffffff8008684060(0xffffff8008ad5890);
    if ((*(uint *)(param_1 + 2) & 1) == 0) {
      if ((code *)param_1[4] != (code *)0x0) {
        (*(code *)param_1[4])(param_1);
      }
      FUN_ffffff8008151e68(param_1[1]);
      FUN_ffffff8008151e68(param_1);
      if ((lVar8 + 0x148 == *(long *)(lVar8 + 0x148)) && (*(code **)(lVar8 + 0x100) != (code *)0x0))
      {
        (**(code **)(lVar8 + 0x100))(lVar8);
      }
      if (*(long *)(lVar8 + 8) != 0) {
        FUN_ffffff80083704c8(*(long *)(lVar8 + 8) + 0x530);
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar8 + 0x10));
      goto LAB_ffffff800848ea18;
    }
  }
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1);
  }
  FUN_ffffff8008151e68(param_1[1]);
  FUN_ffffff8008151e68(param_1);
LAB_ffffff800848ea18:
  FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
  return 0;
}

