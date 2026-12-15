// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082d35d0
// address: 0xffffff80082d35d0
// body: available
// range: 0xffffff80082d35d0-0xffffff80082d371f inclusive
// range: 0xffffff80082d38a0-0xffffff80082d38db inclusive
// range: 0xffffff80082d38e0-0xffffff80082d396f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d35d0(long param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined1 auStack_70 [112];
  
  FUN_ffffff8008014090();
  lVar4 = _DAT_ffffff8008ac1fa0;
  if (param_1 == 0) {
    FUN_ffffff80082d1838();
  }
  else {
    lVar9 = (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
    lVar1 = _DAT_ffffff8008ac1fa0 + lVar9;
    if (lVar1 != 0) {
      iVar5 = FUN_ffffff80082ca668();
      if (iVar5 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_apply_ffffff80086cc7b8,0x95b);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adc70,*(undefined4 *)(param_1 + 0x20));
      }
      uVar7 = sp_el0;
      bVar2 = false;
      uVar7 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
      if ((*(char *)(lVar1 + 1) != '\0') && (*(char *)(*(long *)(lVar1 + 8) + 0x68) != '\0')) {
        bVar2 = true;
        FUN_ffffff8008270300(auStack_70,*(long *)(lVar1 + 8),0x6c);
        *(uint *)(*(long *)(lVar1 + 8) + 0x68) = *(uint *)(*(long *)(lVar1 + 8) + 0x68) & 0xffffff00
        ;
      }
      plVar8 = *(long **)(param_1 + 0x50);
      do {
        if ((long *)(param_1 + 0x50) == plVar8) {
          bVar3 = false;
LAB_ffffff80082d368c:
          *(undefined1 *)(lVar4 + lVar9) = 1;
          FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar7);
          if (*(code **)(param_1 + 0x160) != (code *)0x0) {
            (**(code **)(param_1 + 0x160))(param_1,1);
          }
          if (bVar2) {
            FUN_ffffff80082f1610(*(undefined4 *)(param_1 + 0x20),auStack_70);
          }
          if (bVar3) {
            uVar6 = FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
            uVar7 = FUN_ffffff80082d3540((undefined4 *)(param_1 + 0x20));
            FUN_ffffff80082f1440(*(undefined4 *)(param_1 + 0x20),uVar7,uVar6);
          }
          if (*(code **)(param_1 + 0x160) != (code *)0x0) {
            (**(code **)(param_1 + 0x160))(param_1,0);
          }
          uVar7 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
          *(undefined1 *)(lVar4 + lVar9) = 1;
          FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar7);
          uVar7 = sp_el0;
          return 0;
        }
        if (((code *)plVar8[0xe] != (code *)0x0) &&
           (iVar5 = (*(code *)plVar8[0xe])(plVar8 + -7), iVar5 != 0)) {
          bVar3 = true;
          goto LAB_ffffff80082d368c;
        }
        plVar8 = (long *)*plVar8;
      } while( true );
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_apply_ffffff80086cc7b8,0x958);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

