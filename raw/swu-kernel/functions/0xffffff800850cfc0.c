// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800850cfc0
// address: 0xffffff800850cfc0
// body: available
// range: 0xffffff800850cfc0-0xffffff800850d1bb inclusive
// range: 0xffffff800850d1c0-0xffffff800850d253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850cfc0(long *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  if (param_1 != (long *)*param_1) {
    puVar8 = (undefined8 *)sp_el0;
    plVar13 = (long *)*param_1;
    bVar10 = 0;
    do {
      bVar9 = bVar10;
      uVar14 = 0;
      if ((int)plVar13[0x71] != 0) {
        do {
          lVar7 = uVar14 * 0x200;
          uVar2 = (int)uVar14 + 1;
          uVar14 = (ulong)uVar2;
          FUN_ffffff800850c5c0(plVar13[0x70] + lVar7);
        } while (uVar2 < *(uint *)(plVar13 + 0x71));
      }
      if (plVar13[0x59] != 0) {
        FUN_ffffff800850c5c0();
      }
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 0x200;
      uVar14 = 0;
      FUN_ffffff8008683b40(plVar13 + 0x74);
      lVar7 = tpidr_el1;
      uVar4 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar7);
      if ((int)plVar13[0x71] != 0) {
        do {
          lVar7 = uVar14 * 0x200;
          uVar2 = (int)uVar14 + 1;
          uVar14 = (ulong)uVar2;
          lVar7 = plVar13[0x70] + lVar7;
          FUN_ffffff8008683b40(lVar7 + 0x80);
          *(undefined4 *)(lVar7 + 0x84) = uVar4;
          FUN_ffffff800826f480(2,lVar7 + 0x90);
          *(undefined4 *)(lVar7 + 0x84) = 0xffffffff;
          FUN_ffffff8008683fb8(lVar7 + 0x80);
        } while (uVar2 < *(uint *)(plVar13 + 0x71));
      }
      iVar11 = FUN_ffffff80080919a8(plVar13 + 0x76);
      if (iVar11 != 0) {
        *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
        lVar7 = tpidr_el1;
        piVar3 = (int *)(plVar13[0x7c] + lVar7);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar6) {
            *piVar3 = *piVar3 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar11 = *(int *)(puVar8 + 2);
        *(int *)(puVar8 + 2) = iVar11 + -1;
        if ((iVar11 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      uVar14 = 0;
      if ((int)plVar13[0x71] != 0) {
        do {
          lVar7 = uVar14 * 0x200;
          uVar2 = (int)uVar14 + 1;
          uVar14 = (ulong)uVar2;
          lVar7 = plVar13[0x70] + lVar7;
          FUN_ffffff800826f450(2,lVar7 + 0x90);
          FUN_ffffff80084dc6b0(lVar7);
        } while (uVar2 < *(uint *)(plVar13 + 0x71));
      }
      FUN_ffffff8008683fb8(plVar13 + 0x74);
      FUN_ffffff8008026538(0xffffff800850d160,0x200);
      plVar12 = (long *)*plVar13;
      pbVar1 = (byte *)((long)plVar13 + 0x409);
      plVar13 = plVar12;
      bVar10 = bVar9 | *pbVar1 ^ 1;
    } while (param_1 != plVar12);
    if (*pbVar1 <= bVar9) {
      FUN_ffffff80084de1f0();
    }
    for (plVar13 = (long *)*param_1; param_1 != plVar13; plVar13 = (long *)*plVar13) {
      while (*(int *)(plVar13 + 0x71) != 0) {
        uVar14 = 0;
        while( true ) {
          lVar15 = *(long *)(plVar13[0x70] + uVar14 * 0x200 + 0x10);
          lVar7 = lVar15 + 0x9c;
          FUN_ffffff8008683ea0(lVar7);
          DataMemoryBarrier(2,1);
          if (((*(uint *)(lVar15 + 0xac) & 1) != 0) || ((*(ulong *)(lVar15 + 200) & 1) != 0)) break;
          uVar2 = (int)uVar14 + 1;
          uVar14 = (ulong)uVar2;
          FUN_ffffff80086842b0(lVar7);
          if (*(uint *)(plVar13 + 0x71) <= uVar2) goto LAB_ffffff800850d220;
        }
        FUN_ffffff80086842b0(lVar7);
        FUN_ffffff8008680120();
      }
LAB_ffffff800850d220:
    }
  }
  return;
}

