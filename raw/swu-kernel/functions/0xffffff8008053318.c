// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008053318
// address: 0xffffff8008053318
// body: available
// range: 0xffffff8008053318-0xffffff8008053513 inclusive
// range: 0xffffff8008053518-0xffffff8008053563 inclusive
// range: 0xffffff8008053568-0xffffff8008053613 inclusive
// range: 0xffffff8008053618-0xffffff800805362f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_ffffff8008053318
          (undefined8 *param_1,ulong *param_2,int *param_3,undefined8 *param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  puVar11 = *(undefined8 **)((&DAT_ffffff80089be8c8)[param_5] + param_1[4]);
  puVar8 = (ulong *)(*(code *)*param_1)(param_5);
  iVar5 = FUN_ffffff800828b4a8(*puVar8 & 0xf);
  if ((code *)param_1[1] == (code *)0x0) {
    uVar6 = 0x2f;
  }
  else {
    uVar6 = (*(code *)param_1[1])();
    if ((uVar6 & 0xffff343f) == 0) {
      uVar6 = uVar6 | 0x2f;
    }
    else {
      if (DAT_ffffff8008a8b513 == '\0') {
        DAT_ffffff8008a8b513 = 1;
        FUN_ffffff80080fcfec(s_wrong_sd_flags_in_topology_descr_ffffff8008789a18);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008053630);
        (*pcVar4)();
      }
      uVar6 = uVar6 & 0xffff343f | 0x2f;
    }
  }
  puVar11[10] = 0;
  puVar11[0xb] = 0;
  puVar11[0xe] = 0;
  puVar11[0xf] = 0;
  puVar11[4] = (long)(iVar5 << 1);
  uVar3 = DAT_ffffff80089b6a80;
  puVar11[2] = 0;
  puVar11[3] = 0;
  puVar11[0xb] = uVar3;
  uVar3 = DAT_ffffff80089b6a80;
  puVar11[0xc] = 0;
  puVar11[0xd] = 0;
  puVar11[0xe] = uVar3;
  *puVar11 = 0;
  puVar11[1] = 0;
  *(undefined4 *)(puVar11 + 5) = 0x20;
  *(uint *)(puVar11 + 10) = uVar6;
  *(undefined4 *)((long)puVar11 + 0x2c) = 0x7d;
  puVar11[6] = 0;
  puVar11[7] = 0;
  puVar11[8] = 0;
  puVar11[9] = 0;
  puVar11[0x10] = 0;
  puVar11[0x11] = 0;
  puVar11[0x12] = 0;
  puVar11[0x13] = 0;
  *(int *)(puVar11 + 0xc) = iVar5;
  puVar11[1] = param_4;
  puVar11[3] = (long)iVar5;
  puVar8 = (ulong *)(*(code *)*param_1)(param_5);
  puVar11[0x14] = *param_2 & 0xf & *puVar8;
  iVar7 = FUN_ffffff80082858d0(puVar11 + 0x14,4,0);
  uVar6 = *(uint *)(puVar11 + 10);
  if (((uVar6 >> 6 & 1) != 0) && (puVar11 != (undefined8 *)0x0)) {
    puVar10 = puVar11;
    while( true ) {
      *(uint *)(puVar10 + 10) = uVar6 | 0x10;
      puVar10 = (undefined8 *)puVar10[1];
      if (puVar10 == (undefined8 *)0x0) break;
      uVar6 = *(uint *)(puVar10 + 10);
    }
    uVar6 = *(uint *)(puVar11 + 10);
  }
  if ((uVar6 >> 7 & 1) == 0) {
    if ((uVar6 >> 9 & 1) == 0) {
      *(undefined4 *)(puVar11 + 6) = 1;
      *(undefined4 *)((long)puVar11 + 0x34) = 2;
      *(undefined4 *)(puVar11 + 7) = 1;
      *(uint *)(puVar11 + 10) = uVar6 | 0x1000;
      if ((uVar6 & 0x200) == 0) goto LAB_ffffff8008053488;
    }
    else {
      *(undefined4 *)((long)puVar11 + 0x2c) = 0x75;
      *(undefined4 *)(puVar11 + 6) = 1;
      *(undefined4 *)((long)puVar11 + 0x34) = 2;
    }
LAB_ffffff8008053530:
    piVar9 = *(int **)((&DAT_ffffff80089be8c8)[iVar7] + param_1[5]);
    puVar11[0x12] = piVar9;
    Hint_Prefetch(piVar9,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = *piVar9 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    *(int *)(puVar11[0x12] + 4) = iVar5;
  }
  else {
    *(undefined4 *)((long)puVar11 + 0x2c) = 0x6e;
    *(undefined4 *)(puVar11 + 9) = 0x49a;
    *(uint *)(puVar11 + 10) = uVar6 | 0x1000;
    if ((uVar6 & 0x200) != 0) goto LAB_ffffff8008053530;
  }
LAB_ffffff8008053488:
  puVar11[0x10] = param_1 + 4;
  if (param_4 != (undefined8 *)0x0) {
    iVar5 = *(int *)((long)param_4 + 0x54) + 1;
    *(int *)((long)puVar11 + 0x54) = iVar5;
    if (_DAT_ffffff8008aa2988 < iVar5) {
      _DAT_ffffff8008aa2988 = iVar5;
    }
    *param_4 = puVar11;
    if ((param_4[0x14] & 0xf & (puVar11[0x14] ^ 0xffffffffffffffff)) != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008789a40);
      puVar11[0x14] = puVar11[0x14] | param_4[0x14];
    }
  }
  if ((param_3 == (int *)0x0) || (*param_3 < 0)) {
    if (DAT_ffffff80089cf400 < 0) {
      return puVar11;
    }
    uVar6 = *(uint *)(puVar11 + 10);
    if (DAT_ffffff80089cf400 < *(int *)((long)puVar11 + 0x54)) goto LAB_ffffff80080535a4;
  }
  else {
    uVar6 = *(uint *)(puVar11 + 10);
    if (*param_3 < *(int *)((long)puVar11 + 0x54)) {
LAB_ffffff80080535a4:
      *(uint *)(puVar11 + 10) = uVar6 & 0xffffffed;
      return puVar11;
    }
  }
  *(uint *)(puVar11 + 10) = uVar6 | 0x12;
  return puVar11;
}

