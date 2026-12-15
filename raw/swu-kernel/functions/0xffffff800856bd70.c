// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800856bd70
// address: 0xffffff800856bd70
// body: available
// range: 0xffffff800856bd70-0xffffff800856bef3 inclusive
// range: 0xffffff800856bef8-0xffffff800856c0d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff800856bd70(long param_1,ulong param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  ulong *puVar7;
  uint uVar8;
  long lVar9;
  code *pcVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  bool bVar18;
  uint uVar19;
  ushort uVar20;
  ulong *puVar21;
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(param_1 + 0xb6);
  uVar19 = *(uint *)(param_1 + 0x78);
  uVar11 = *(uint *)(param_1 + 0x7c);
  lVar9 = *(long *)(param_1 + 0xc0);
  uVar8 = uVar19 - uVar11;
  uVar16 = *(long *)(param_1 + 200) - lVar9;
  *(short *)(param_1 + 0xb4) = (short)uVar16;
  if (uVar8 < 0x14) {
    if (uVar19 < 0x14) {
      return (ulong *)0xffffffffffffffea;
    }
    lVar9 = FUN_ffffff80084cd3d0(param_1,0x14 - uVar8);
    if (lVar9 == 0) {
      return (ulong *)0xffffffffffffffea;
    }
    lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    uVar17 = (*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4)) & 0xf) * 4;
    if (uVar17 < 0x14) {
      return (ulong *)0xffffffffffffffea;
    }
    uVar19 = *(uint *)(param_1 + 0x78);
    uVar11 = *(uint *)(param_1 + 0x7c);
    uVar3 = *(ushort *)(lVar12 + 4);
    uVar8 = uVar19 - uVar11;
  }
  else {
    lVar12 = lVar9 + (uVar16 & 0xffff);
    uVar17 = (*(byte *)(lVar9 + (uVar16 & 0xffff)) & 0xf) * 4;
    if (uVar17 < 0x14) {
      return (ulong *)0xffffffffffffffea;
    }
    uVar3 = *(ushort *)(lVar12 + 4);
  }
  bVar1 = *(byte *)(lVar12 + 9);
  if (uVar8 < uVar17) {
    if ((uVar19 < uVar17) || (lVar9 = FUN_ffffff80084cd3d0(param_1,uVar17 - uVar8), lVar9 == 0)) {
      return (ulong *)0xffffffffffffffea;
    }
    uVar19 = *(uint *)(param_1 + 0x78);
    uVar11 = *(uint *)(param_1 + 0x7c);
  }
  *(uint *)(param_1 + 0x78) = uVar19 - uVar17;
  if (uVar19 - uVar17 < uVar11) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800856c0d4);
    (*pcVar10)();
  }
  lVar9 = *(long *)(param_1 + 200) + (ulong)uVar17;
  *(long *)(param_1 + 200) = lVar9;
  iVar15 = uVar17 + *(int *)(param_1 + 0x4c);
  sVar5 = (short)lVar9;
  if (*(int *)(param_1 + 0x4c) < 1) {
    *(int *)(param_1 + 0x4c) = iVar15;
    uVar20 = 0;
    bVar6 = false;
    lVar9 = *(long *)(param_1 + 0xc0);
    *(short *)(param_1 + 0xb2) = sVar5 - (short)lVar9;
    bVar18 = false;
    if ((*(byte *)(param_1 + 0x8a) & 1) == 1) goto LAB_ffffff800856be74;
    bVar18 = false;
  }
  else {
    bVar18 = true;
    uVar14 = *(ulong *)(*(long *)(param_1 + 0x20) + 0x110);
    *(int *)(param_1 + 0x4c) = iVar15;
    param_2 = param_2 & uVar14;
    lVar9 = *(long *)(param_1 + 0xc0);
    *(short *)(param_1 + 0xb2) = sVar5 - (short)lVar9;
  }
  uVar4 = *(ushort *)(lVar9 + (ulong)*(uint *)(param_1 + 0xbc) + 6);
  uVar20 = uVar4 >> 1 & 1;
  if ((uVar4 >> 4 & 1) == 0) {
    bVar6 = false;
  }
  else {
    if ((*(ushort *)(lVar9 + (ulong)*(ushort *)(param_1 + 0xb4) + 6) >> 6 & 1) == 0) {
      return (ulong *)0xffffffffffffffa3;
    }
    bVar6 = true;
  }
LAB_ffffff800856be74:
  if ((*(undefined8 **)(&DAT_ffffff80089c1b98 + (long)(int)(uint)bVar1 * 8) == (undefined8 *)0x0) ||
     (pcVar10 = (code *)**(undefined8 **)(&DAT_ffffff80089c1b98 + (long)(int)(uint)bVar1 * 8),
     pcVar10 == (code *)0x0)) {
    return (ulong *)0xffffffffffffffa3;
  }
  puVar7 = (ulong *)(*pcVar10)(param_1,param_2);
  if (puVar7 == (ulong *)0x0) {
    return (ulong *)0x0;
  }
  if ((ulong *)0xfffffffffffff000 < puVar7) {
    return puVar7;
  }
  uVar14 = puVar7[0x18];
  iVar15 = ((uint)uVar16 & 0xffff) - (uint)uVar2;
  uVar19 = (uint)(uVar3 >> 8) | (uVar3 & 0xff) << 8;
  uVar16 = 0;
  uVar2 = *(ushort *)(uVar14 + *(uint *)((long)puVar7 + 0xbc) + 6);
  puVar21 = puVar7;
  do {
    lVar9 = uVar14 + (ulong)*(ushort *)((long)puVar21 + 0xb6) + (long)iVar15;
    if (uVar20 == 0) {
      uVar13 = (ulong)*(uint *)((long)puVar21 + 0xbc);
      uVar3 = (ushort)(uVar19 >> 8);
      if (*(short *)(uVar14 + uVar13 + 2) == 0) {
        if (!bVar6) {
          uVar11 = uVar19 & 0xff00ff;
          uVar19 = uVar19 + 1;
          *(ushort *)(lVar9 + 4) = uVar3 & 0xff | (ushort)(uVar11 << 8);
        }
      }
      else {
        if (!bVar6) {
          *(ushort *)(lVar9 + 4) = uVar3 & 0xff | (ushort)((uVar19 & 0xff00ff) << 8);
          uVar13 = (ulong)*(uint *)((long)puVar21 + 0xbc);
          uVar19 = uVar19 + *(ushort *)(puVar21[0x18] + uVar13 + 4);
        }
        if ((uVar2 & 0x2000) != 0) {
          uVar11 = ((int)puVar21[0x18] +
                   (uint)*(ushort *)(puVar21[0x18] + uVar13 + 2) + (int)puVar21[9]) - (int)lVar9;
          goto LAB_ffffff800856bf2c;
        }
      }
      uVar11 = (int)puVar21[0xf] - iVar15;
    }
    else {
      uVar3 = (ushort)(((uint)(uVar16 >> 3) & 0xff) << 8) | (ushort)((uVar16 >> 3) >> 8) & 0xff;
      *(ushort *)(lVar9 + 6) = uVar3;
      if (*puVar21 != 0) {
        *(ushort *)(lVar9 + 6) = uVar3 | 0x20;
      }
      uVar11 = (int)puVar21[0xf] - iVar15;
      uVar16 = (ulong)((int)uVar16 + (uVar11 - uVar17));
    }
LAB_ffffff800856bf2c:
    *(ushort *)(lVar9 + 2) = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
    FUN_ffffff8008530198(lVar9);
    if (bVar18) {
      *(short *)((long)puVar21 + 0xae) = *(short *)((long)puVar21 + 0xb6);
      *(undefined2 *)((long)puVar21 + 0xac) = *(undefined2 *)((long)puVar21 + 0xb4);
      *(undefined2 *)((long)puVar21 + 0xaa) = *(undefined2 *)((long)puVar21 + 0xb2);
    }
    sVar5 = (short)lVar9 - (short)puVar21[0x18];
    *(short *)((long)puVar21 + 0xb4) = sVar5;
    *(short *)(puVar21 + 0x10) = sVar5 - *(short *)((long)puVar21 + 0xb6);
    puVar21 = (ulong *)*puVar21;
    if (puVar21 == (ulong *)0x0) {
      return puVar7;
    }
    uVar14 = puVar21[0x18];
  } while( true );
}

