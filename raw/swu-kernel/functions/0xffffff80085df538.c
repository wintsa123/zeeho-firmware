// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80085df538
// address: 0xffffff80085df538
// body: available
// range: 0xffffff80085df538-0xffffff80085df623 inclusive
// range: 0xffffff80085df628-0xffffff80085df73b inclusive
// range: 0xffffff80085df740-0xffffff80085df897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085df538(long *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  short sVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  code *pcVar15;
  long *plVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  uint *puVar20;
  ulong uVar21;
  
  FUN_ffffff8008014090();
  uVar9 = *(uint *)(param_2 + 0x34);
  uVar13 = uVar9 + 0x28;
  uVar21 = (ulong)uVar9;
  if (*(uint *)(param_2 + 0x30) < uVar13) {
    uVar5 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
    if ((uVar13 <= uVar5) ||
       ((uVar13 <= *(uint *)(param_2 + 0x78) &&
        (lVar10 = FUN_ffffff80084cd3d0(param_2,uVar13 - uVar5), lVar10 != 0)))) {
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      lVar10 = *(long *)(param_2 + 200);
      puVar20 = (uint *)(lVar10 + uVar21);
      if (puVar20 != (uint *)0x0) {
        uVar13 = *(int *)(param_2 + 0x34) + 0x28;
        goto LAB_ffffff80085df588;
      }
    }
    uVar19 = 1;
    uVar11 = 0;
    goto LAB_ffffff80085df710;
  }
  lVar10 = *(long *)(param_2 + 200);
  puVar20 = (uint *)(*(long *)(param_2 + 0x28) + uVar21);
LAB_ffffff80085df588:
  sVar6 = (short)lVar10 - (short)*(undefined8 *)(param_2 + 0xc0);
  *(short *)(param_2 + 0xb4) = sVar6 + (short)uVar9;
  *(uint *)(param_2 + 0x34) = uVar13;
  *(short *)(param_2 + 0xb2) = sVar6 + (short)uVar13;
  bVar7 = *(int *)(param_2 + 0x78) - uVar13 !=
          ((uint)(ushort)((ushort)puVar20[1] >> 8) | ((ushort)puVar20[1] & 0xff) << 8);
  uVar17 = (ushort)bVar7;
  uVar18 = (ushort)bVar7;
  uVar19 = uVar18 + 1;
  FUN_ffffff8008086b80();
  uVar14 = (ulong)*(byte *)((long)puVar20 + 6);
  lVar10 = *(long *)(&DAT_ffffff80089c42b8 + uVar14 * 8);
  if ((lVar10 == 0) || (*(long *)(lVar10 + 8) == 0)) {
    iVar8 = *(int *)(param_2 + 0x78);
    uVar13 = *(uint *)(param_2 + 0x34);
    uVar9 = iVar8 - *(int *)(param_2 + 0x7c);
    if (uVar9 < uVar13) {
      lVar10 = FUN_ffffff80084cd3d0(param_2,uVar13 - uVar9);
      if (lVar10 != 0) {
        iVar8 = *(int *)(param_2 + 0x78);
        goto LAB_ffffff80085df784;
      }
    }
    else {
LAB_ffffff80085df784:
      *(uint *)(param_2 + 0x78) = iVar8 - uVar13;
      *(ulong *)(param_2 + 200) = *(long *)(param_2 + 200) + (ulong)uVar13;
    }
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    uVar12 = FUN_ffffff80085df440(param_2,uVar14);
    uVar14 = uVar12 & 0xffffffff;
    lVar2 = *(long *)(param_2 + 0xc0);
    lVar10 = *(long *)(param_2 + 200);
    uVar4 = (short)lVar10 - (short)lVar2;
    uVar13 = *(int *)(param_2 + 0x34) -
             (((int)lVar2 + (uint)*(ushort *)(param_2 + 0xb2)) - (int)lVar10);
    *(uint *)(param_2 + 0x34) = uVar13;
    *(ushort *)(param_2 + 0xb2) = uVar4;
    *(ulong *)(param_2 + 200) = lVar10 - (ulong)uVar13;
    *(uint *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + uVar13;
    lVar10 = *(long *)(&DAT_ffffff80089c42b8 + (long)(int)uVar12 * 8);
    if ((lVar10 != 0) && (*(long *)(lVar10 + 8) != 0)) {
      uVar19 = *(ushort *)(param_2 + 0xb4);
      puVar20 = (uint *)(lVar2 + (ulong)uVar19);
      goto LAB_ffffff80085df5f8;
    }
    uVar11 = 0;
  }
  else {
    uVar4 = *(ushort *)(param_2 + 0xb2);
    uVar19 = *(ushort *)(param_2 + 0xb4);
LAB_ffffff80085df5f8:
    *(short *)(param_2 + 0x48) = (short)uVar14;
    plVar16 = (long *)*param_1;
    if (plVar16 != (long *)0x0) {
      do {
        while ((*(byte *)((long)plVar16 + 0x4a) & 1) != 0) {
          uVar13 = *puVar20 ^ *(uint *)(plVar16[0x19] + uVar21);
          if ((uVar13 & 0xffff0ff0) == 0) {
            iVar8 = FUN_ffffff8008270110
                              ((long)puVar20 + 6,plVar16[0x19] + uVar21 + 6,
                               (ulong)((uint)uVar4 - (uint)uVar19) - 6);
            if (iVar8 == 0) {
              *(ushort *)(plVar16 + 7) =
                   uVar18 | (ushort)((uVar13 & 0xf00f) != 0) | *(ushort *)(plVar16 + 7);
              if ((*(byte *)(param_2 + 0x4b) >> 2 & 1) != 0) {
                *(undefined2 *)((long)plVar16 + 0x3a) = 0;
              }
              break;
            }
          }
          *(byte *)((long)plVar16 + 0x4a) = *(byte *)((long)plVar16 + 0x4a) & 0xfe;
          plVar16 = (long *)*plVar16;
          if (plVar16 == (long *)0x0) goto LAB_ffffff80085df6b8;
        }
        plVar16 = (long *)*plVar16;
      } while (plVar16 != (long *)0x0);
    }
LAB_ffffff80085df6b8:
    *(byte *)(param_2 + 0x4b) = *(byte *)(param_2 + 0x4b) | 4;
    *(ushort *)(param_2 + 0x38) = uVar17 | *(ushort *)(param_2 + 0x38);
    if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
      iVar8 = *(int *)(param_2 + 0x4c);
      uVar9 = FUN_ffffff8008298de8(puVar20,(uint)uVar4 - (uint)uVar19,0);
      uVar13 = iVar8 + ~uVar9;
      if (uVar13 < ~uVar9) {
        uVar13 = uVar13 + 1;
      }
      *(uint *)(param_2 + 0x4c) = uVar13;
    }
    bVar3 = *(byte *)(param_2 + 0x4b);
    pcVar15 = *(code **)(lVar10 + 8);
    bVar1 = (bVar3 >> 3 & 0xf) + 1 & 0xf;
    *(byte *)(param_2 + 0x4b) = bVar3 & 0x80 | bVar3 & 7 | bVar1 << 3;
    uVar19 = uVar17;
    if (bVar1 == 0xf) {
      uVar11 = 0;
      *(ushort *)(param_2 + 0x38) = *(ushort *)(param_2 + 0x38) | 1;
    }
    else {
      uVar11 = (*pcVar15)(param_1,param_2);
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff80085df710:
  *(ushort *)(param_2 + 0x38) = uVar19 | *(ushort *)(param_2 + 0x38);
  return uVar11;
}

