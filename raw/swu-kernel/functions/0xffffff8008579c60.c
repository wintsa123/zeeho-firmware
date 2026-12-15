// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008579c60
// address: 0xffffff8008579c60
// body: available
// range: 0xffffff8008579c60-0xffffff8008579d53 inclusive
// range: 0xffffff8008579d58-0xffffff8008579dd3 inclusive
// range: 0xffffff8008579dd8-0xffffff8008579e67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008579c60(uint *param_1)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  code *pcVar13;
  uint *puVar14;
  
  FUN_ffffff8008014090();
  iVar6 = FUN_ffffff80080919a8(param_1 + 0xe);
  if (iVar6 != 0) {
    puVar14 = param_1 + 0x1b;
    Hint_Prefetch(puVar14,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar14,0x10);
      if (bVar5) {
        *puVar14 = *puVar14 - 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (((byte)param_1[0x28] >> 2 & 1) != 0) {
    return;
  }
  lVar12 = *(long *)(param_1 + 0x2a);
  *(byte *)(param_1 + 0x28) = (byte)param_1[0x28] | 4;
  lVar8 = *(long *)(lVar12 + 0x18);
  uVar2 = *(ulong *)(lVar8 + 0x38);
  lVar3 = *(long *)(lVar8 + 0x40);
  pcVar13 = *(code **)(lVar8 + 0x78);
  FUN_ffffff8008086b80();
  puVar14 = *(uint **)(lVar12 + 0x80);
  lVar8 = (long)param_1 - *(long *)(lVar12 + 0xa8);
  if (pcVar13 == (code *)0x0) goto LAB_ffffff8008579df4;
LAB_ffffff8008579d00:
  uVar10 = uVar2 & 0xffffffff;
  if (uVar2 == 0) {
    uVar10 = (ulong)*(uint *)(lVar12 + 0x98);
  }
  uVar7 = (*pcVar13)(lVar8,uVar10,puVar14[2]);
  uVar7 = *puVar14 - 1 & uVar7 >> 5;
  do {
    lVar8 = *(long *)(puVar14 + 4) + (ulong)(uVar7 & puVar14[3]) * 4;
    FUN_ffffff8008683ea0(lVar8);
    puVar11 = *(uint **)(puVar14 + ((ulong)uVar7 + 0x10) * 2);
    if (((ulong)puVar11 & 1) == 0) {
      if (param_1 == puVar11) {
        puVar11 = puVar14 + ((ulong)uVar7 + 0x10) * 2;
LAB_ffffff8008579d6c:
        *(undefined8 *)puVar11 = *(undefined8 *)param_1;
        FUN_ffffff80086842b0(lVar8);
        piVar1 = (int *)(lVar12 + 0x13c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (*(char *)(lVar12 + 0xc1) != '\0') {
          if ((*(uint *)(lVar12 + 0x13c) < (*puVar14 * 3) / 10) &&
             (*(uint *)(lVar12 + 0xb8) < *puVar14)) {
            FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,lVar12 + 0xf0);
          }
        }
LAB_ffffff8008579d9c:
        FUN_ffffff8008086d88();
        param_1 = param_1 + 0x1b;
        Hint_Prefetch(param_1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar5) {
            *param_1 = *param_1 - 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        return;
      }
      while (puVar9 = *(uint **)puVar11, ((ulong)puVar9 & 1) == 0) {
        if (param_1 == puVar9) goto LAB_ffffff8008579d6c;
        puVar11 = puVar9;
      }
    }
    FUN_ffffff80086842b0(lVar8);
    puVar14 = *(uint **)(puVar14 + 0xe);
    if (puVar14 == (uint *)0x0) goto LAB_ffffff8008579d9c;
    lVar8 = (long)param_1 - *(long *)(lVar12 + 0xa8);
    if (pcVar13 != (code *)0x0) goto LAB_ffffff8008579d00;
LAB_ffffff8008579df4:
    uVar7 = (**(code **)(lVar12 + 0xd0))(lVar8 + lVar3,*(undefined4 *)(lVar12 + 0x88),puVar14[2]);
    uVar7 = *puVar14 - 1 & uVar7 >> 5;
  } while( true );
}

