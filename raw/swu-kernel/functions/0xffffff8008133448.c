// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008133448
// address: 0xffffff8008133448
// body: available
// range: 0xffffff8008133448-0xffffff80081335f3 inclusive
// range: 0xffffff80081335f8-0xffffff800813361b inclusive
// range: 0xffffff8008133620-0xffffff800813362b inclusive
// range: 0xffffff8008133630-0xffffff8008133693 inclusive
// range: 0xffffff8008133698-0xffffff800813369b inclusive
// range: 0xffffff80081336a0-0xffffff80081336b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008133448(ulong *param_1,ulong param_2,ulong *param_3)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  int iVar10;
  ulong *puVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 < *param_1) || (param_1[1] <= param_2)) {
    return 0xfffffff2;
  }
  puVar11 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar11 = (ulong *)(param_3[4] - 1);
  }
  if (*(int *)((long)puVar11 + 0x1c) == 0) {
    return 0xffffffea;
  }
  if (((uint)param_1[10] >> 0x1c & 1) == 0) {
    iVar10 = FUN_ffffff8008071b28(param_1[8] + 0x68);
    if (iVar10 != 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008133694);
      (*pcVar9)();
    }
    if (((uint)param_1[10] >> 10 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800813369c);
      (*pcVar9)();
    }
    param_1[10] = param_1[10] | 0x10000000;
  }
  uVar5 = param_1[8];
  uVar6 = param_1[9];
  puVar11 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar11 = (ulong *)(param_3[4] - 1);
  }
  if ((puVar11[1] & 1) != 0) {
    return 0xffffffea;
  }
  FUN_ffffff800801a8c8(param_3);
  puVar11 = (ulong *)FUN_ffffff8008133350(uVar5,param_2,&local_8);
  if (puVar11 == (ulong *)0x0) {
    return 0xfffffff4;
  }
  if (*puVar11 != 0) {
    FUN_ffffff8008683fb8(local_8);
    return 0xfffffff0;
  }
  puVar4 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar4 = (ulong *)(param_3[4] - 1);
  }
  piVar2 = (int *)((long)puVar4 + 0x1c);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar8) {
      *piVar2 = *piVar2 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  lVar1 = sp_el0;
  puVar4 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar4 = (ulong *)(param_3[4] - 1);
  }
  uVar12 = (uint)(*puVar4 >> 0x14) & 1;
  if ((*puVar4 >> 0x14 & 1) != 0) {
    uVar12 = 3;
  }
  if (uVar5 == *(ulong *)(lVar1 + 0x358)) {
    lVar1 = lVar1 + (long)(int)uVar12 * 4;
    *(int *)(lVar1 + 0x394) = *(int *)(lVar1 + 0x394) + 1;
  }
  else {
    FUN_ffffff800812f828(uVar5,uVar12,1);
  }
  FUN_ffffff800813cf30(param_3,0);
  uVar5 = ((long)(param_3 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
  uVar13 = uVar6 | uVar5;
  if ((uVar13 & 0x400000000000001) != 0) {
    uVar3 = uVar13 ^ 0xffffffffffffffff;
    uVar13 = uVar13 | 0x80;
    if ((uVar3 & 0x88000000000000) == 0) {
      uVar13 = uVar6 & 0xffffffffffffff7f | uVar5;
    }
    if ((uVar13 & 0x140000000000000) == 0) {
      FUN_ffffff800801a9f8(uVar13,param_2);
      *puVar11 = uVar13;
      goto joined_r0xffffff80081335d0;
    }
  }
  *puVar11 = uVar13;
joined_r0xffffff80081335d0:
  if ((uVar13 & 0x40000000000041) == 0x40000000000001) {
    DataSynchronizationBarrier(2,2,0);
    InstructionSynchronizationBarrier();
  }
  FUN_ffffff8008683fb8(local_8);
  return 0;
}

