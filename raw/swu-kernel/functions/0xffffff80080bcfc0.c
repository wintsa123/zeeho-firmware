// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80080bcfc0
// address: 0xffffff80080bcfc0
// body: available
// range: 0xffffff80080bcfc0-0xffffff80080bd1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080bcfc0(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 ******ppppppuVar4;
  undefined8 ******ppppppuVar5;
  undefined8 ******ppppppuVar6;
  long *plVar7;
  undefined8 *****pppppuVar8;
  undefined8 ******ppppppuVar9;
  long lVar10;
  undefined8 ******ppppppuVar11;
  undefined8 ******local_50;
  undefined8 ******ppppppuStack_48;
  undefined8 ******local_40;
  undefined8 ******ppppppuStack_38;
  undefined8 ******local_30;
  undefined8 ******ppppppuStack_28;
  undefined8 local_20;
  undefined8 ******local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080bb6e8(param_1);
  uVar2 = FUN_ffffff80080bb838(param_1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  local_30 = &local_30;
  local_20 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_50 = &local_50;
  ppppppuStack_48 = &local_50;
  local_40 = &local_40;
  ppppppuStack_38 = &local_40;
  ppppppuStack_28 = local_30;
  local_18 = &local_40;
  FUN_ffffff8008071ee0(&DAT_ffffff8008aae328);
  FUN_ffffff8008683ba8(0xffffff8008aadeb8);
  for (plVar3 = param_1; plVar3 != (long *)0x0;
      plVar3 = (long *)FUN_ffffff80080bb310(plVar3,param_1)) {
    lVar10 = *plVar3;
    if ((*(uint *)(lVar10 + 0x74) >> 1 & 1) != 0) {
      for (plVar7 = *(long **)(lVar10 + 0x100); (long *)(lVar10 + 0x100) != plVar7;
          plVar7 = (long *)*plVar7) {
        while (*(char *)(plVar7[-1] + 0xb0) == '\0') {
          FUN_ffffff80080ba390(plVar7[-1],lVar10,&local_50);
          plVar7 = (long *)*plVar7;
          if ((long *)(lVar10 + 0x100) == plVar7) goto LAB_ffffff80080bd0b0;
        }
      }
    }
LAB_ffffff80080bd0b0:
  }
  FUN_ffffff8008684060(0xffffff8008aadeb8);
  uVar1 = FUN_ffffff80080ba550(&local_50);
  if (uVar1 != 0) {
    FUN_ffffff80080b7a48(&local_50);
    FUN_ffffff8008071ce0(&DAT_ffffff8008aae328);
    return (ulong)uVar1;
  }
  FUN_ffffff8008683ba8(0xffffff8008aadeb8);
  ppppppuVar9 = local_50;
  do {
    if ((&local_50 == (undefined8 *******)ppppppuVar9) || (ppppppuVar9[4] == (undefined8 *****)0x0))
    {
      FUN_ffffff8008684060(0xffffff8008aadeb8);
      uVar2 = FUN_ffffff80080bc550(&local_40,param_1[0x1f]);
      FUN_ffffff80080b7a48(&local_50);
      FUN_ffffff8008071ce0(&DAT_ffffff8008aae328);
      return uVar2 & 0xffffffff;
    }
    ppppppuVar11 = ppppppuVar9 + -8;
    ppppppuVar6 = (undefined8 ******)*ppppppuVar11;
    ppppppuVar4 = ppppppuVar6 + -0xde;
    pppppuVar8 = *ppppppuVar6;
    while (ppppppuVar5 = ppppppuVar4, ppppppuVar11 != ppppppuVar6) {
      while (ppppppuVar4 = (undefined8 ******)(pppppuVar8 + -0xde),
            (*(uint *)((long)ppppppuVar5 + 0x2c) >> 2 & 1) == 0) {
        FUN_ffffff80080b9de0(ppppppuVar5,&local_40);
        pppppuVar8 = ppppppuVar4[0xde];
        ppppppuVar5 = ppppppuVar4;
        if (ppppppuVar11 == ppppppuVar4 + 0xde) goto LAB_ffffff80080bd190;
      }
      pppppuVar8 = ppppppuVar4[0xde];
      ppppppuVar6 = ppppppuVar4 + 0xde;
    }
LAB_ffffff80080bd190:
    ppppppuVar9 = (undefined8 ******)*ppppppuVar9;
  } while( true );
}

