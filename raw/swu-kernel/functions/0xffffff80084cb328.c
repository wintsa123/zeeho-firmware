// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cb328
// address: 0xffffff80084cb328
// body: available
// range: 0xffffff80084cb328-0xffffff80084cb5b3 inclusive
// range: 0xffffff80084cb5b8-0xffffff80084cb643 inclusive
// range: 0xffffff80084cb648-0xffffff80084cb64b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084cb328(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  long *plVar23;
  long *plVar24;
  
  FUN_ffffff8008014090();
  plVar23 = (long *)*param_1;
  uVar17 = *(uint *)(param_2 + 0x7c);
  uVar9 = *(uint *)(param_2 + 0x34);
  uVar6 = *(int *)(param_2 + 0x78) - uVar9;
  uVar19 = (ulong)*(uint *)(param_2 + 0xbc);
  uVar18 = *(ulong *)(param_2 + 0xc0);
  uVar7 = *(int *)(param_2 + 0x78) - uVar17;
  lVar3 = uVar18 + uVar19;
  if (0xffff < uVar6 + (int)plVar23[0xf]) {
    return 0xfffffff9;
  }
  plVar24 = (long *)plVar23[10];
  uVar20 = (ulong)*(uint *)((long)plVar24 + 0xbc);
  lVar21 = plVar24[0x18];
  if (uVar9 < uVar7) {
    if ((*(byte *)(param_2 + 0x86) >> 5 & 1) != 0) {
      bVar5 = *(byte *)(lVar21 + uVar20);
      uVar16 = (uVar18 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
      uVar14 = *(ulong *)(uVar16 + 0x20);
      if ((uVar14 & 1) != 0) {
        uVar16 = uVar14 - 1;
      }
      if (bVar5 + 1 + (uint)*(byte *)(uVar18 + uVar19) < 0x12) {
        lVar2 = lVar21 + uVar20 + 0x30;
        uVar22 = *(undefined8 *)(param_2 + 200);
        *(byte *)(lVar21 + uVar20) = bVar5 + *(byte *)(uVar18 + uVar19) + '\x01';
        *(ulong *)(lVar2 + (ulong)bVar5 * 0x10) = uVar16;
        lVar2 = lVar2 + (ulong)bVar5 * 0x10;
        *(uint *)(lVar2 + 8) = uVar9 + (int)uVar22 + (int)uVar16 * -0x40;
        *(uint *)(lVar2 + 0xc) = uVar7 - uVar9;
        FUN_ffffff8008270300(lVar2 + 0x10,lVar3 + 0x30,(ulong)*(byte *)(uVar18 + uVar19) << 4);
        iVar10 = *(int *)(param_2 + 0xd0) + -0x100;
        *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) & 0x3f | 0x80;
        goto LAB_ffffff80084cb448;
      }
    }
  }
  else {
    bVar5 = *(byte *)(uVar18 + uVar19);
    uVar15 = (uint)*(byte *)(lVar21 + uVar20) + (uint)bVar5;
    if (uVar15 < 0x12) {
      *(char *)(lVar21 + uVar20) = (char)uVar15;
      *(undefined1 *)(uVar18 + uVar19) = 0;
      uVar18 = (ulong)(bVar5 - 1);
      puVar1 = (undefined8 *)(lVar21 + uVar20 + 0x30 + (long)(int)uVar15 * 0x10);
      puVar11 = puVar1;
      puVar13 = (undefined8 *)(lVar3 + 0x30 + (ulong)bVar5 * 0x10);
      do {
        uVar22 = puVar13[-1];
        puVar12 = puVar11 + -2;
        *puVar12 = puVar13[-2];
        puVar11[-1] = uVar22;
        puVar11 = puVar12;
        puVar13 = puVar13 + -2;
      } while (puVar12 != puVar1 + uVar18 * -2 + -2);
      uVar18 = uVar18 << 4 ^ 0xfffffffffffffff0;
      *(uint *)((long)puVar1 + uVar18 + 8) = *(int *)((long)puVar1 + uVar18 + 8) + (uVar9 - uVar7);
      *(uint *)((long)puVar1 + uVar18 + 0xc) =
           *(int *)((long)puVar1 + uVar18 + 0xc) - (uVar9 - uVar7);
      iVar10 = *(int *)(param_2 + 0x7c);
      iVar4 = *(int *)(param_2 + 0xd0);
      *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) - iVar10;
      *(undefined4 *)(param_2 + 0x7c) = 0;
      *(int *)(param_2 + 0xd0) = iVar4 - iVar10;
      iVar10 = (iVar4 + -0x280) - *(int *)(param_2 + 0xbc);
      *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) & 0x3f | 0x40;
LAB_ffffff80084cb448:
      *(short *)((long)plVar23 + 0x3c) = *(short *)((long)plVar23 + 0x3c) + 1;
      *(int *)(plVar23 + 0x1a) = (int)plVar23[0x1a] + iVar10;
      *(uint *)(plVar23 + 0xf) = (int)plVar23[0xf] + uVar6;
      *(uint *)((long)plVar23 + 0x7c) = *(int *)((long)plVar23 + 0x7c) + uVar6;
      if (plVar23 != plVar24) {
        *(int *)(plVar24 + 0x1a) = (int)plVar24[0x1a] + iVar10;
        *(uint *)(plVar24 + 0xf) = (int)plVar24[0xf] + uVar6;
        *(uint *)((long)plVar24 + 0x7c) = *(int *)((long)plVar24 + 0x7c) + uVar6;
      }
      goto LAB_ffffff80084cb494;
    }
  }
  iVar10 = *(int *)(param_2 + 0xd0);
  uVar15 = uVar6;
  if (uVar7 < uVar9) {
    iVar4 = uVar9 - uVar7;
    *(int *)(lVar3 + 0x38) = *(int *)(lVar3 + 0x38) + iVar4;
    *(int *)(lVar3 + 0x3c) = *(int *)(lVar3 + 0x3c) - iVar4;
    uVar17 = *(int *)(param_2 + 0x7c) - iVar4;
    uVar15 = (*(int *)(param_2 + 0x78) - iVar4) - uVar7;
    *(uint *)(param_2 + 0x7c) = uVar17;
    uVar9 = uVar7;
  }
  *(uint *)(param_2 + 0x78) = uVar15;
  if (uVar15 < uVar17) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cb64c);
    (*pcVar8)();
  }
  *(ulong *)(param_2 + 200) = *(long *)(param_2 + 200) + (ulong)uVar9;
  if (plVar23 == (long *)plVar23[10]) {
    *(long *)(plVar23[0x18] + (ulong)*(uint *)((long)plVar23 + 0xbc) + 8) = param_2;
  }
  else {
    *(long *)plVar23[10] = param_2;
  }
  plVar23[10] = param_2;
  *(byte *)(param_2 + 0x86) = *(byte *)(param_2 + 0x86) | 2;
  *(undefined4 *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 0x20) = 0x10001;
  *(short *)((long)plVar23 + 0x3c) = *(short *)((long)plVar23 + 0x3c) + 1;
  *(int *)(plVar23 + 0x1a) = (int)plVar23[0x1a] + iVar10;
  *(uint *)(plVar23 + 0xf) = (int)plVar23[0xf] + uVar6;
  *(uint *)((long)plVar23 + 0x7c) = *(int *)((long)plVar23 + 0x7c) + uVar6;
LAB_ffffff80084cb494:
  *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 1;
  return 0;
}

