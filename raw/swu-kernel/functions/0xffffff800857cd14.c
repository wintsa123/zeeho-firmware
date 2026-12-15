// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800857cd14
// address: 0xffffff800857cd14
// body: available
// range: 0xffffff800857cd14-0xffffff800857cf9b inclusive
// range: 0xffffff800857cfa0-0xffffff800857cfab inclusive
// range: 0xffffff800857cfb0-0xffffff800857cfeb inclusive
// range: 0xffffff800857cff0-0xffffff800857d00b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff800857cd14(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  short sVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  ulong *puVar19;
  uint uVar20;
  
  FUN_ffffff8008014090();
  if (((*(byte *)(param_1 + 0x8a) & 1) == 0) ||
     (uVar20 = (uint)*(ushort *)(param_1 + 0xae) - (uint)*(ushort *)(param_1 + 0xb2), uVar20 < 4)) {
    return (ulong *)0xffffffffffffffea;
  }
  uVar14 = *(uint *)(param_1 + 0x78);
  uVar15 = *(uint *)(param_1 + 0x7c);
  sVar3 = *(short *)(param_1 + 0xb6);
  uVar4 = *(undefined2 *)(param_1 + 0xb0);
  sVar5 = *(short *)(param_1 + 0x80);
  if (uVar14 - uVar15 < uVar20) {
    if (uVar14 < uVar20) {
      return (ulong *)0xffffffffffffffea;
    }
    lVar18 = FUN_ffffff80084cd3d0(param_1,uVar20 - (uVar14 - uVar15));
    if (lVar18 == 0) {
      return (ulong *)0xffffffffffffffea;
    }
    uVar14 = *(uint *)(param_1 + 0x78);
    uVar15 = *(uint *)(param_1 + 0x7c);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(uint *)(param_1 + 0x78) = uVar14 - uVar20;
  *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfe;
  if (uVar14 - uVar20 < uVar15) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(0x800,0xffffff800857d00c);
    (*pcVar13)();
  }
  lVar18 = *(long *)(param_1 + 200) + (ulong)uVar20;
  sVar12 = (short)*(long *)(param_1 + 0xc0);
  sVar10 = (short)lVar18;
  sVar9 = sVar10 - sVar12;
  sVar10 = (sVar12 + *(short *)(param_1 + 0xac)) - sVar10;
  *(long *)(param_1 + 200) = lVar18;
  *(short *)(param_1 + 0xb6) = sVar9;
  *(short *)(param_1 + 0xb4) = sVar10 + sVar9;
  *(short *)(param_1 + 0x80) = sVar10;
  lVar18 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
  *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(param_1 + 0xa8);
  uVar6 = *(ushort *)(lVar18 + 6);
  *(byte *)(param_1 + 0x8a) =
       *(byte *)(param_1 + 0x8a) & 0xfc |
       *(byte *)(param_1 + 0x8a) & 1 | (byte)((uVar6 >> 8 & 1) << 1);
  param_2 = param_2 & *(ulong *)(*(long *)(param_1 + 0x20) + 0x110);
  if ((*(ushort *)(lVar18 + 6) >> 1 & 1) != 0) {
    uVar17 = param_2 & 0xffffffffffffffe5;
    param_2 = uVar17 | 8;
    if ((uVar6 & 0x100) != 0) {
      param_2 = uVar17;
    }
  }
  puVar16 = (ulong *)FUN_ffffff80084e3178(param_1,param_2);
  if ((puVar16 == (ulong *)0x0) || ((ulong *)0xfffffffffffff000 < puVar16)) {
    *(undefined2 *)(param_1 + 0xb0) = uVar4;
    *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) | 1;
    FUN_ffffff80084d0e60(param_1,uVar20);
    *(short *)(param_1 + 0xb6) = sVar3;
    *(short *)(param_1 + 0xb4) = sVar3 + sVar5;
    *(short *)(param_1 + 0x80) = sVar5;
    *(short *)(param_1 + 0xb2) =
         (short)*(undefined8 *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0);
    return puVar16;
  }
  uVar17 = puVar16[0x18];
  uVar14 = (uint)*(ushort *)(param_1 + 0xb6) - *(int *)(param_1 + 0x48);
  uVar7 = *(ushort *)(uVar17 + *(uint *)((long)puVar16 + 0xbc) + 6);
  puVar19 = puVar16;
  while( true ) {
    if ((*(byte *)((long)puVar19 + 0x89) & 3) == 3) {
      *(undefined2 *)((long)puVar19 + 0xae) = *(undefined2 *)((long)puVar19 + 0xb6);
      *(byte *)((long)puVar19 + 0x8a) = *(byte *)((long)puVar19 + 0x8a) | 1;
      *(undefined2 *)((long)puVar19 + 0xac) = *(undefined2 *)((long)puVar19 + 0xb4);
      *(undefined2 *)((long)puVar19 + 0xaa) = *(undefined2 *)((long)puVar19 + 0xb2);
    }
    *(short *)(puVar19 + 0x10) = sVar5;
    lVar18 = (puVar19[0x19] - (ulong)uVar14) - uVar17;
    puVar19[0x19] = puVar19[0x19] - (ulong)uVar14;
    iVar2 = uVar14 + (int)puVar19[0xf];
    *(undefined2 *)(puVar19 + 0x16) = uVar4;
    sVar3 = (short)lVar18;
    *(int *)(puVar19 + 0xf) = iVar2;
    uVar11 = ((short)uVar14 - (short)uVar20) + sVar3;
    *(short *)((long)puVar19 + 0xb6) = sVar3;
    *(short *)((long)puVar19 + 0xb4) = sVar5 + sVar3;
    *(ushort *)((long)puVar19 + 0xb2) = uVar11;
    if ((uVar6 & 0x100) != 0) {
      lVar1 = uVar17 + uVar11;
      if (((uVar7 & 0x2000) == 0) ||
         (uVar15 = (uint)*(ushort *)(uVar17 + *(uint *)((long)puVar19 + 0xbc) + 2), uVar15 == 0)) {
        *(undefined2 *)(lVar1 + 4) = 0;
      }
      else {
        uVar15 = (iVar2 + (int)lVar18) - (uVar15 + (int)puVar19[9]);
        uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
        *(short *)(lVar1 + 4) =
             (short)((uVar15 & 0xffff | (uVar15 >> 0x10) << 0x10) +
                     (uVar15 >> 0x10 | uVar15 << 0x10) >> 0x10);
      }
      *(undefined2 *)(lVar1 + 6) = 0;
      uVar11 = *(ushort *)((long)puVar19 + 0xb2);
      uVar8 = *(ushort *)((long)puVar19 + 0x54);
      uVar17 = puVar19[10];
      *(ushort *)((long)puVar19 + 0x54) = uVar11;
      *(undefined4 *)(puVar19 + 10) = 0;
      uVar15 = FUN_ffffff8008298de8
                         (puVar19[0x18] + (ulong)uVar11,(uint)uVar8 - (uint)uVar11,(int)uVar17);
      *(ushort *)(lVar1 + 4) = ~(ushort)((uVar15 >> 0x10 | uVar15 << 0x10) + uVar15 >> 0x10);
    }
    puVar19 = (ulong *)*puVar19;
    if (puVar19 == (ulong *)0x0) break;
    uVar17 = puVar19[0x18];
  }
  return puVar16;
}

