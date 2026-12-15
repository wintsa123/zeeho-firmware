// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803ede8
// address: 0xffffff800803ede8
// body: available
// range: 0xffffff800803ede8-0xffffff800803ee63 inclusive
// range: 0xffffff800803ee68-0xffffff800803eefb inclusive
// range: 0xffffff800803ef0c-0xffffff800803ef87 inclusive
// range: 0xffffff800803ef90-0xffffff800803f017 inclusive
// range: 0xffffff800803f020-0xffffff800803f073 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800803ede8(ulong param_1)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  int local_4;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089cdd38);
  local_4 = 0;
  iVar8 = (int)param_1;
  iVar1 = iVar8 + 0x3f;
  if (-1 < iVar8) {
    iVar1 = iVar8;
  }
  do {
    lVar6 = FUN_ffffff8008272928(&DAT_ffffff8008aa05c8,&local_4);
    ppuVar3 = (undefined **)PTR_DAT_ffffff80089cde30;
    if (lVar6 == 0) {
      for (; ppuVar3 != &PTR_DAT_ffffff80089cde30; ppuVar3 = (undefined **)*ppuVar3) {
      }
      FUN_ffffff8008681908(&DAT_ffffff80089cdd38);
      return 0;
    }
    FUN_ffffff8008681820(lVar6 + 0x2b0);
    if (*(int *)(lVar6 + 4) == iVar8) {
      for (plVar7 = *(long **)(lVar6 + 0x2d8); (long *)(lVar6 + 0x2d8) != plVar7;
          plVar7 = (long *)*plVar7) {
        iVar5 = FUN_ffffff800804fb98(plVar7[-2],*(long *)(lVar6 + 800) + 8);
        if ((iVar5 < 0) && (DAT_ffffff8008a8b4fd == '\0')) {
          DAT_ffffff8008a8b4fd = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803eefc);
          (*pcVar4)();
        }
      }
      FUN_ffffff8008683ba8(lVar6);
      if ((*(uint *)(lVar6 + 0x10) >> 2 & 1) != 0) {
        *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) & 0xfffffffb;
        plVar7 = (long *)*(long *)(lVar6 + 0x2d8);
        while ((long *)(lVar6 + 0x2d8) != plVar7) {
          uVar2 = *(uint *)(plVar7 + 3);
          if ((uVar2 >> 2 & 1) != 0) {
            FUN_ffffff8008050330(plVar7[-2]);
          }
          if (((uVar2 >> 7 & 1) == 0) && (DAT_ffffff8008a8b4fe == '\0')) {
            DAT_ffffff8008a8b4fe = 1;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ef88);
            (*pcVar4)();
          }
          *(uint *)(plVar7 + 3) = uVar2 & 0xffffff7f | 0x100;
          plVar7 = (long *)*plVar7;
        }
      }
      FUN_ffffff8008684060(lVar6);
    }
    else if ((*(int *)(lVar6 + 4) < 0) &&
            ((*(ulong *)(*(long *)(lVar6 + 800) + 8 +
                        (-(ulong)((uint)(iVar1 >> 6) >> 0x1f) & 0xfffffff800000000 |
                        (ulong)(uint)(iVar1 >> 6) << 3)) & 1L << (param_1 & 0x3f)) != 0)) {
      _DAT_ffffff8008aa0810 = DAT_ffffff80089bd8c8 & 0xf & *(ulong *)(*(long *)(lVar6 + 800) + 8);
      for (plVar7 = *(long **)(lVar6 + 0x2d8); (long *)(lVar6 + 0x2d8) != plVar7;
          plVar7 = (long *)*plVar7) {
        iVar5 = FUN_ffffff800804fb98(plVar7[-2],&DAT_ffffff8008aa0810);
        if ((iVar5 < 0) && (DAT_ffffff8008a8b4ff == '\0')) {
          DAT_ffffff8008a8b4ff = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803f018);
          (*pcVar4)();
        }
      }
    }
    FUN_ffffff8008681908(lVar6 + 0x2b0);
    local_4 = local_4 + 1;
  } while( true );
}

