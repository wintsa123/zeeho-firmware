// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082677e0
// address: 0xffffff80082677e0
// body: available
// range: 0xffffff80082677e0-0xffffff800826788b inclusive
// range: 0xffffff8008267890-0xffffff8008267943 inclusive
// range: 0xffffff8008267948-0xffffff8008267963 inclusive
// range: 0xffffff8008267968-0xffffff800826796b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082677e0(long param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(*(long *)(param_1 + 0x18) + 8);
  lVar8 = plVar7[7];
  if (((lVar8 != 0) || (lVar8 = plVar7[6], lVar8 != 0)) &&
     (*(uint *)(plVar7 + 8) < *(uint *)(plVar7 + 10))) {
    iVar3 = *(uint *)(plVar7 + 8) + 1;
    goto LAB_ffffff8008267828;
  }
  if (plVar7 + 2 == (long *)plVar7[2]) {
    if (plVar7 + 4 == (long *)plVar7[4]) {
      return 0;
    }
LAB_ffffff80082678d0:
    if (plVar7[1] == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800826796c);
      (*pcVar2)();
    }
    lVar4 = 1;
    *(undefined4 *)((long)plVar7 + 0x44) = 0;
    lVar8 = plVar7[4];
    lVar6 = DAT_ffffff80089b6a80 - *(long *)(lVar8 + 0x10);
  }
  else {
    if (*plVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008267964);
      (*pcVar2)();
    }
    if ((plVar7 + 4 != (long *)plVar7[4]) &&
       (uVar1 = *(uint *)((long)plVar7 + 0x44), *(uint *)((long)plVar7 + 0x44) = uVar1 + 1,
       *(uint *)((long)plVar7 + 0x54) <= uVar1)) goto LAB_ffffff80082678d0;
    lVar4 = 0;
    lVar8 = plVar7[2];
    lVar6 = DAT_ffffff80089b6a80 - *(long *)(lVar8 + 0x10);
  }
  if (lVar6 < 0) {
    if (plVar7[lVar4 + 6] != 0) {
      lVar8 = plVar7[lVar4 + 6];
    }
    iVar3 = 1;
  }
  else {
    iVar3 = 1;
  }
LAB_ffffff8008267828:
  *(int *)(plVar7 + 8) = iVar3;
  uVar5 = *(undefined8 *)(lVar8 + 0x48);
  plVar7[6] = 0;
  plVar7[7] = 0;
  lVar4 = FUN_ffffff8008277dd0(lVar8 + 0x88);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = lVar4 + -0x88;
  }
  plVar7[(long)(int)(uint)((uint)((ulong)uVar5 >> 0x3d) != 0) + 6] = lVar4;
  lVar4 = *(long *)(lVar8 + 0x30);
  FUN_ffffff8008267680(*(undefined8 *)(lVar4 + 0x18),lVar8);
  FUN_ffffff8008245ea0(lVar4,lVar8);
  return 1;
}

