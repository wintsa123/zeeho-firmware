// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008638fd8
// address: 0xffffff8008638fd8
// body: available
// range: 0xffffff8008638fd8-0xffffff80086391b3 inclusive
// range: 0xffffff8008639268-0xffffff80086392bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008638fd8
               (long param_1,int *param_2,uint *param_3,long param_4,ulong param_5,int param_6,
               int param_7)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ushort uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar5 = DAT_ffffff80089b6a80;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80086392bc);
    (*pcVar3)();
  }
  lVar9 = param_1 + -0x1b0;
  FUN_ffffff8008683ea0(lVar9);
  plVar8 = *(long **)(param_1 + -0x1a8);
  do {
    if ((long *)(param_1 + -0x1a8) == plVar8) {
      FUN_ffffff80086842b0(lVar9);
      return 0;
    }
    uVar2 = *(ushort *)((long)plVar8 + 0x9e);
    if (param_6 == 4) {
LAB_ffffff80086390a8:
      if ((((((param_7 != 0 || (uVar2 & 0x10) != 0) && (param_7 != 1 || (uVar2 & 0x10) == 0)) &&
            (param_2 == (int *)plVar8[0xd] || param_2 == (int *)0x0)) &&
           (((uVar1 = *(uint *)(plVar8 + 0x14), (uVar1 & 1) == 0 &&
             (*(short *)((long)plVar8 + 0xa4) != 0 || uVar1 != 0)) &&
            ((-1 < (plVar8[8] - lVar5) + 0x6d6 || (*(int *)(plVar8 + 10) != 0)))))) &&
          ((param_3 == (uint *)0x0 ||
           (uVar1 == *param_3 && (short)param_3[1] == *(short *)((long)plVar8 + 0xa4))))) &&
         ((param_4 == 0 ||
          ((((lVar7 = plVar8[0xf], lVar7 != 0 &&
             (lVar7 = FUN_ffffff8008638df8(0,lVar7 + 0x1d,*(undefined4 *)(lVar7 + 0x18),0,0,0),
             lVar7 != 0)) && (param_5 == *(byte *)(lVar7 + 1))) &&
           (iVar4 = FUN_ffffff8008270110(lVar7 + 2,param_4,param_5), iVar4 == 0)))))) {
        lVar5 = plVar8[0x12];
        plVar8[9] = plVar8[9] + 1;
        if (lVar5 != 0) {
          *(long *)(lVar5 + -0x20) = *(long *)(lVar5 + -0x20) + 1;
        }
        FUN_ffffff80086842b0(lVar9);
        if (plVar8 == (long *)0x0) {
          return 0;
        }
        return (long)(plVar8 + 0xd);
      }
    }
    else if (*(int *)plVar8[0xd] == 2) {
      uVar6 = 2;
      if (param_6 != 1) {
        if (param_6 == 0) {
          uVar6 = 3;
        }
        else {
          if (param_6 != 2) goto LAB_ffffff800863905c;
LAB_ffffff8008639098:
          uVar6 = 1;
        }
      }
LAB_ffffff800863909c:
      if ((uVar2 & 3) == uVar6) goto LAB_ffffff80086390a8;
    }
    else {
      if (param_6 == 2) {
        uVar6 = 2;
        goto LAB_ffffff800863909c;
      }
      if (param_6 == 3) {
        uVar6 = 0;
        goto LAB_ffffff800863909c;
      }
      if (param_6 == 0) goto LAB_ffffff8008639098;
    }
LAB_ffffff800863905c:
    plVar8 = (long *)*plVar8;
  } while( true );
}

