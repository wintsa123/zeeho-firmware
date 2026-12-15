// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x16f4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008291c58
// address: 0xffffff8008291c58
// body: available
// range: 0xffffff8008291c58-0xffffff8008292303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008291c58(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  ushort *puVar2;
  long lVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  ulong uVar9;
  undefined2 *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  int iVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ulong extraout_x18;
  
  if (*(int *)(param_1 + 0xac) < 1) {
    if (param_3 + 5U < param_3 + 4U || param_2 == 0) goto LAB_ffffff8008292170;
  }
  else {
    puVar2 = (ushort *)(param_1 + 0xbc);
    if (*(char *)(param_1 + 0x30) == '\x02') {
      uVar8 = 0;
      puVar12 = puVar2;
      do {
        puVar11 = puVar12 + 2;
        uVar8 = uVar8 + *puVar12;
        puVar12 = puVar11;
      } while (puVar11 != (ushort *)(param_1 + 0xd8));
      uVar20 = 0;
      puVar12 = (ushort *)(param_1 + 0xd8);
      do {
        puVar11 = puVar12 + 2;
        uVar20 = uVar20 + *puVar12;
        puVar12 = puVar11;
      } while ((ushort *)(param_1 + 700) != puVar11);
      puVar12 = (ushort *)(param_1 + 700);
      do {
        puVar11 = puVar12 + 2;
        uVar8 = uVar8 + *puVar12;
        puVar12 = puVar11;
      } while ((ushort *)(param_1 + 0x4bc) != puVar11);
      *(bool *)(param_1 + 0x30) = uVar8 <= uVar20 >> 2;
    }
    lVar3 = param_1 + 0x9b0;
    FUN_ffffff8008290e10(param_1,param_1 + 0xb40);
    FUN_ffffff8008290e10(param_1,param_1 + 0xb58);
    FUN_ffffff8008290248(param_1,puVar2,*(undefined4 *)(param_1 + 0xb48));
    FUN_ffffff8008290248(param_1,lVar3,*(undefined4 *)(param_1 + 0xb60));
    FUN_ffffff8008290e10(param_1,param_1 + 0xb70);
    uVar8 = 0xf;
    iVar21 = 0x12;
    pbVar14 = &DAT_ffffff80086c5909;
    while (*(short *)(param_1 + (long)(int)uVar8 * 4 + 0xaa6) == 0) {
      iVar21 = iVar21 + -1;
      if (iVar21 == 2) {
        lVar16 = 0x17;
        iVar13 = 3;
        goto LAB_ffffff8008291d1c;
      }
      uVar8 = (uint)*pbVar14;
      pbVar14 = pbVar14 + -1;
    }
    iVar13 = iVar21 + 1;
    lVar16 = (long)(iVar13 * 3 + 0xe);
LAB_ffffff8008291d1c:
    lVar16 = lVar16 + *(long *)(param_1 + 0x1700);
    *(long *)(param_1 + 0x1700) = lVar16;
    uVar9 = lVar16 + 10U >> 3;
    uVar17 = *(long *)(param_1 + 0x1708) + 10U >> 3;
    if (uVar17 < uVar9) {
      uVar9 = uVar17;
    }
    if (uVar9 < param_3 + 4U || param_2 == 0) {
      if (uVar9 != uVar17) {
        uVar8 = *(uint *)(param_1 + 0x1724);
        if ((int)uVar8 < 0xe) {
          uVar20 = uVar8 + 3;
          uVar6 = (ushort)(param_4 + 4 << (ulong)(uVar8 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
          *(uint *)(param_1 + 0x1724) = uVar20;
          *(ushort *)(param_1 + 0x1720) = uVar6;
        }
        else {
          uVar6 = (ushort)(param_4 + 4U << (ulong)(uVar8 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
          iVar4 = *(int *)(param_1 + 0x28);
          *(ushort *)(param_1 + 0x1720) = uVar6;
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar4) = (char)uVar6;
          iVar4 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar4) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar4 = *(int *)(param_1 + 0x1724);
          uVar20 = iVar4 - 0xd;
          *(uint *)(param_1 + 0x1724) = uVar20;
          uVar6 = (ushort)((int)(param_4 + 4U & 0xffff) >> (0x10U - iVar4 & 0x1f));
          *(ushort *)(param_1 + 0x1720) = uVar6;
        }
        uVar8 = *(uint *)(param_1 + 0xb60);
        uVar19 = *(int *)(param_1 + 0xb48) - 0x100;
        if ((int)uVar20 < 0xc) {
          uVar18 = uVar20 + 5;
          uVar6 = (ushort)(uVar19 << (ulong)(uVar20 & 0x1f)) | uVar6;
          *(uint *)(param_1 + 0x1724) = uVar18;
          *(ushort *)(param_1 + 0x1720) = uVar6;
        }
        else {
          uVar6 = (ushort)(uVar19 << (ulong)(uVar20 & 0x1f)) | uVar6;
          iVar4 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          *(ushort *)(param_1 + 0x1720) = uVar6;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar4) = (char)uVar6;
          iVar4 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar4) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar4 = *(int *)(param_1 + 0x1724);
          uVar18 = iVar4 - 0xb;
          *(uint *)(param_1 + 0x1724) = uVar18;
          uVar6 = (ushort)((int)(uVar19 & 0xffff) >> (0x10U - iVar4 & 0x1f));
          *(ushort *)(param_1 + 0x1720) = uVar6;
        }
        if ((int)uVar18 < 0xc) {
          uVar20 = uVar18 + 5;
          uVar6 = (ushort)(uVar8 << (ulong)(uVar18 & 0x1f)) | uVar6;
          *(uint *)(param_1 + 0x1724) = uVar20;
          *(ushort *)(param_1 + 0x1720) = uVar6;
        }
        else {
          uVar6 = (ushort)(uVar8 << (ulong)(uVar18 & 0x1f)) | uVar6;
          iVar4 = *(int *)(param_1 + 0x28);
          *(ushort *)(param_1 + 0x1720) = uVar6;
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar4) = (char)uVar6;
          iVar4 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar4 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar4) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar4 = *(int *)(param_1 + 0x1724);
          uVar20 = iVar4 - 0xb;
          *(uint *)(param_1 + 0x1724) = uVar20;
          uVar6 = (ushort)((int)(uVar8 & 0xffff) >> (0x10U - iVar4 & 0x1f));
          *(ushort *)(param_1 + 0x1720) = uVar6;
        }
        uVar8 = iVar21 - 3;
        if ((int)uVar20 < 0xd) {
          uVar19 = uVar20 + 4;
          uVar8 = uVar8 << (ulong)(uVar20 & 0x1f) | (uint)uVar6;
          *(uint *)(param_1 + 0x1724) = uVar19;
          *(short *)(param_1 + 0x1720) = (short)uVar8;
        }
        else {
          uVar6 = (ushort)(uVar8 << (ulong)(uVar20 & 0x1f)) | uVar6;
          iVar21 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar21 + 1;
          *(ushort *)(param_1 + 0x1720) = uVar6;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) = (char)uVar6;
          iVar21 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x28) = iVar21 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
          iVar21 = *(int *)(param_1 + 0x1724);
          uVar19 = iVar21 - 0xc;
          *(uint *)(param_1 + 0x1724) = uVar19;
          uVar8 = (int)(uVar8 & 0xffff) >> (0x10U - iVar21 & 0x1f);
          *(short *)(param_1 + 0x1720) = (short)uVar8;
        }
        uVar8 = uVar8 & 0xffff;
        uVar20 = 0x10;
        lVar16 = 0;
        while( true ) {
          lVar1 = param_1 + (long)(int)uVar20 * 4;
          if ((int)uVar19 < 0xe) {
            sVar5 = *(short *)(lVar1 + 0xaa6);
            *(uint *)(param_1 + 0x1724) = uVar19 + 3;
            *(ushort *)(param_1 + 0x1720) = sVar5 << (ulong)(uVar19 & 0x1f) | (ushort)uVar8;
          }
          else {
            uVar6 = *(ushort *)(lVar1 + 0xaa6);
            iVar21 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar21 + 1;
            uVar7 = uVar6 << (ulong)(uVar19 & 0x1f) | (ushort)uVar8;
            *(ushort *)(param_1 + 0x1720) = uVar7;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) = (char)uVar7;
            iVar21 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar21 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
            iVar21 = *(int *)(param_1 + 0x1724);
            *(int *)(param_1 + 0x1724) = iVar21 + -0xd;
            *(short *)(param_1 + 0x1720) = (short)((int)(uint)uVar6 >> (0x10U - iVar21 & 0x1f));
          }
          if (iVar13 <= (int)lVar16 + 1) break;
          uVar20 = (uint)(byte)(&DAT_ffffff80086c58f9)[lVar16];
          uVar8 = (uint)*(ushort *)(param_1 + 0x1720);
          uVar19 = *(uint *)(param_1 + 0x1724);
          lVar16 = lVar16 + 1;
        }
        FUN_ffffff8008290368(param_1,puVar2);
        FUN_ffffff8008290368(param_1,lVar3,extraout_x18 & 0xffffffff);
        FUN_ffffff8008290920(param_1,puVar2,lVar3);
        *(long *)(param_1 + 0x1710) = *(long *)(param_1 + 0x1710) + *(long *)(param_1 + 0x1700) + 3;
        goto LAB_ffffff8008291d68;
      }
LAB_ffffff8008292170:
      uVar8 = *(uint *)(param_1 + 0x1724);
      if ((int)uVar8 < 0xe) {
        *(uint *)(param_1 + 0x1724) = uVar8 + 3;
        *(ushort *)(param_1 + 0x1720) =
             (ushort)(param_4 + 2 << (ulong)(uVar8 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
      }
      else {
        iVar21 = *(int *)(param_1 + 0x28);
        uVar6 = (ushort)(param_4 + 2U << (ulong)(uVar8 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
        *(int *)(param_1 + 0x28) = iVar21 + 1;
        *(ushort *)(param_1 + 0x1720) = uVar6;
        *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) = (char)uVar6;
        iVar21 = *(int *)(param_1 + 0x28);
        *(int *)(param_1 + 0x28) = iVar21 + 1;
        *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) =
             (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
        iVar21 = *(int *)(param_1 + 0x1724);
        *(int *)(param_1 + 0x1724) = iVar21 + -0xd;
        *(short *)(param_1 + 0x1720) =
             (short)((int)(param_4 + 2U & 0xffff) >> (0x10U - iVar21 & 0x1f));
      }
      FUN_ffffff8008290920(param_1,0xffffff8008abd6d8,0xffffff8008abdb58);
      *(long *)(param_1 + 0x1710) = *(long *)(param_1 + 0x1710) + *(long *)(param_1 + 0x1708) + 3;
      goto LAB_ffffff8008291d68;
    }
  }
  FUN_ffffff8008291588(param_1,param_2,param_3,param_4);
LAB_ffffff8008291d68:
  puVar10 = (undefined2 *)(param_1 + 0xbc);
  do {
    puVar15 = puVar10 + 2;
    *puVar10 = 0;
    puVar10 = puVar15;
  } while ((undefined2 *)(param_1 + 0x534) != puVar15);
  puVar10 = (undefined2 *)(param_1 + 0x9b0);
  do {
    puVar15 = puVar10 + 2;
    *puVar10 = 0;
    puVar10 = puVar15;
  } while ((undefined2 *)(param_1 + 0xa28) != puVar15);
  puVar10 = (undefined2 *)(param_1 + 0xaa4);
  do {
    puVar15 = puVar10 + 2;
    *puVar10 = 0;
    puVar10 = puVar15;
  } while ((undefined2 *)(param_1 + 0xaf0) != puVar15);
  *(undefined4 *)(param_1 + 0x16f4) = 0;
  *(undefined8 *)(param_1 + 0x1700) = 0;
  *(undefined2 *)(param_1 + 0x4bc) = 1;
  *(undefined8 *)(param_1 + 0x1708) = 0;
  *(undefined4 *)(param_1 + 0x1718) = 0;
  if (param_4 == 0) {
    return *(ulong *)(param_1 + 0x1710) >> 3;
  }
  if (*(int *)(param_1 + 0x1724) < 9) {
    if (0 < *(int *)(param_1 + 0x1724)) {
      iVar21 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar21 + 1;
      *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) = (char)*(undefined2 *)(param_1 + 0x1720);
    }
  }
  else {
    iVar21 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar21 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) = (char)*(undefined2 *)(param_1 + 0x1720);
    iVar21 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar21 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar21) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
  }
  *(undefined2 *)(param_1 + 0x1720) = 0;
  uVar9 = *(long *)(param_1 + 0x1710) + 7;
  *(undefined4 *)(param_1 + 0x1724) = 0;
  *(ulong *)(param_1 + 0x1710) = uVar9;
  return uVar9 >> 3;
}

