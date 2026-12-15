// 功能：功能未能确认；检查 *param_3 与掩码 0x14 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008522178
// address: 0xffffff8008522178
// body: available
// range: 0xffffff8008522178-0xffffff800852227b inclusive
// range: 0xffffff8008522280-0xffffff80085222cb inclusive
// range: 0xffffff80085222d0-0xffffff800852247b inclusive
// range: 0xffffff8008522480-0xffffff80085224db inclusive
// range: 0xffffff80085224e0-0xffffff8008522703 inclusive
// range: 0xffffff8008522708-0xffffff8008522777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008522178(int *param_1,int *param_2,uint *param_3,long param_4,int param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  lVar19 = *(long *)(param_4 + 0x90);
  FUN_ffffff8008086b80();
  lVar18 = *(long *)(&DAT_ffffff80089c1400 + (ulong)*(byte *)((long)param_2 + 0x12) * 8);
  lVar20 = *(long *)((&DAT_ffffff80089c1398)[*(byte *)((long)param_2 + 0x12)] +
                    (ulong)*(byte *)((long)param_2 + 0x26) * 8);
  if (param_5 == 0) {
    if ((*param_3 & 0x14) == 0) {
      lVar1 = lVar18 + 8;
      iVar9 = FUN_ffffff8008521ea8(lVar1,lVar20 + 0x10,param_2,param_3);
      if (iVar9 == 0) {
        cVar8 = FUN_ffffff80082890c0(0xffffff8008ad836c,auStack_28);
        if (cVar8 != '\0') {
          FUN_ffffff80083592f0(&DAT_ffffff80089c1490,4);
          FUN_ffffff8008289128(0xffffff8008ad836c,&DAT_ffffff8008a6fc38,auStack_28);
        }
        bVar5 = *(byte *)((long)param_2 + 0x26);
        iVar9 = (DAT_ffffff80089c1490 ^ *(uint *)(lVar19 + 0xc) ^ (uint)bVar5) + 0xdeadbf03;
        uVar11 = iVar9 + param_2[2];
        iVar9 = iVar9 + param_2[1];
        uVar14 = *param_2 - param_2[2] ^ (uVar11 >> 0x1c | uVar11 * 0x10);
        iVar2 = iVar9 + uVar11;
        uVar11 = iVar9 - uVar14 ^ (uVar14 >> 0x1a | uVar14 << 6);
        iVar9 = uVar14 + iVar2;
        uVar14 = iVar2 - uVar11 ^ (uVar11 >> 0x18 | uVar11 << 8);
        iVar2 = uVar11 + iVar9;
        uVar11 = iVar9 - uVar14 ^ (uVar14 >> 0x10 | uVar14 << 0x10);
        iVar9 = uVar14 + iVar2;
        uVar14 = iVar2 - uVar11 ^ (uVar11 >> 0xd | uVar11 << 0x13);
        iVar2 = uVar11 + iVar9;
        uVar11 = iVar2 + param_2[4] + uVar14;
        uVar14 = (uVar11 ^ iVar9 - uVar14 ^ (uVar14 >> 0x1c | uVar14 << 4)) -
                 (uVar11 >> 0x12 | uVar11 * 0x4000);
        uVar10 = (iVar2 + param_2[3] ^ uVar14) - (uVar14 >> 0x15 | uVar14 * 0x800);
        uVar11 = (uVar11 ^ uVar10) - (uVar10 >> 7 | uVar10 * 0x2000000);
        uVar14 = (uVar14 ^ uVar11) - (uVar11 >> 0x10 | uVar11 * 0x10000);
        uVar10 = (uVar10 ^ uVar14) - (uVar14 >> 0x1c | uVar14 * 0x10);
        uVar11 = (uVar11 ^ uVar10) - (uVar10 >> 0x12 | uVar10 * 0x4000);
        lVar17 = *(long *)(DAT_ffffff80089c1488 +
                          ((ulong)((uVar14 ^ uVar11) - (uVar11 >> 8 | uVar11 * 0x1000000)) *
                           (ulong)DAT_ffffff80089c1480 >> 0x20) * 8);
        if ((lVar17 != 0) && (lVar17 = lVar17 + -0x98, lVar17 != 0)) {
          do {
            if ((((*(byte *)(lVar17 + 0x46) == bVar5) && (*(int *)(lVar17 + 0x20) == *param_2)) &&
                (*(int *)(lVar17 + 0x24) == param_2[1])) &&
               (((*(int *)(lVar17 + 0x28) == param_2[2] && (*(int *)(lVar17 + 0x2c) == param_2[3]))
                && ((*(short *)(lVar17 + 0x30) == (short)param_2[4] &&
                    (lVar19 == *(long *)(lVar17 + 0x90))))))) {
              FUN_ffffff8008518598(param_1,lVar17 + 0x58);
              uVar4 = *(undefined8 *)(param_2 + 7);
              *(undefined8 *)(param_1 + 5) = *(undefined8 *)(param_2 + 5);
              *(undefined8 *)(param_1 + 7) = uVar4;
              param_1[9] = param_2[9];
              iVar9 = FUN_ffffff8008521ea8(lVar1,lVar20 + 0x10,param_1,param_3);
              if (iVar9 != 0) {
                FUN_ffffff8008518598(auStack_28,param_1);
                iVar9 = FUN_ffffff8008518f88(auStack_28,param_4);
                if (iVar9 == 0) goto LAB_ffffff800852225c;
                break;
              }
            }
            if ((*(long *)(lVar17 + 0x98) == 0) ||
               (lVar17 = *(long *)(lVar17 + 0x98) + -0x98, lVar17 == 0)) break;
            bVar5 = *(byte *)((long)param_2 + 0x26);
          } while( true );
        }
      }
      else {
        FUN_ffffff8008518598(auStack_28,param_2);
        iVar9 = FUN_ffffff8008518f88(auStack_28,param_4);
        if (iVar9 == 0) {
          uVar4 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)param_2;
          *(undefined8 *)(param_1 + 2) = uVar4;
          uVar4 = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
          *(undefined8 *)(param_1 + 6) = uVar4;
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
          goto LAB_ffffff800852225c;
        }
      }
    }
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = uVar4;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    uVar11 = *param_3;
    if ((uVar11 & 1) != 0) {
      piVar15 = param_1;
      if (param_3[1] == param_3[5]) goto LAB_ffffff800852249c;
      goto LAB_ffffff8008522310;
    }
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 2);
    piVar15 = param_1 + 5;
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = uVar4;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    uVar11 = *param_3;
    if ((uVar11 & 1) != 0) {
      if (param_3[1] == param_3[5]) {
LAB_ffffff800852249c:
        if (((param_3[2] == param_3[6]) && (param_3[3] == param_3[7])) && (param_3[4] == param_3[8])
           ) {
          uVar4 = *(undefined8 *)(param_3 + 3);
          *(undefined8 *)piVar15 = *(undefined8 *)(param_3 + 1);
          *(undefined8 *)(piVar15 + 2) = uVar4;
          uVar11 = *param_3;
          goto LAB_ffffff8008522210;
        }
      }
LAB_ffffff8008522310:
      uVar14 = 3;
      if (*(short *)(param_4 + 0x32) == 2) {
        uVar14 = 0;
      }
      if ((uVar11 >> 3 & 1) == 0) {
        iVar9 = ((uint)DAT_ffffff80087048c8 ^ param_1[(ulong)uVar14 + 5]) + 0xdeadbeff;
      }
      else {
        iVar9 = -0x21524101;
      }
      puVar16 = (uint *)(param_1 + 5);
      bVar7 = false;
      uVar11 = iVar9 + param_1[2];
      uVar10 = *param_1 - param_1[2] ^ (uVar11 >> 0x1c | uVar11 * 0x10);
      iVar2 = iVar9 + param_1[1] + uVar11;
      uVar11 = (iVar9 + param_1[1]) - uVar10 ^ (uVar10 >> 0x1a | uVar10 << 6);
      iVar9 = uVar10 + iVar2;
      uVar10 = iVar2 - uVar11 ^ (uVar11 >> 0x18 | uVar11 << 8);
      iVar2 = uVar11 + iVar9;
      uVar11 = iVar9 - uVar10 ^ (uVar10 >> 0x10 | uVar10 << 0x10);
      iVar9 = uVar10 + iVar2;
      iVar3 = uVar11 + iVar9;
      uVar10 = iVar2 - uVar11 ^ (uVar11 >> 0xd | uVar11 << 0x13);
      uVar11 = uVar10 + iVar3;
      lVar19 = 0;
      uVar10 = (iVar9 - uVar10 ^ (uVar10 >> 0x1c | uVar10 << 4) ^ uVar11) -
               (uVar11 >> 0x12 | uVar11 * 0x4000);
      uVar6 = (iVar3 + param_1[3] ^ uVar10) - (uVar10 >> 0x15 | uVar10 * 0x800);
      uVar11 = (uVar6 ^ uVar11) - (uVar6 >> 7 | uVar6 * 0x2000000);
      uVar10 = (uVar10 ^ uVar11) - (uVar11 >> 0x10 | uVar11 * 0x10000);
      uVar6 = (uVar6 ^ uVar10) - (uVar10 >> 0x1c | uVar10 * 0x10);
      uVar11 = (uVar11 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
      uVar10 = (uVar10 ^ uVar11) - (uVar11 >> 8 | uVar11 * 0x1000000);
      puVar13 = param_3 + 5;
      do {
        uVar12 = 0xffffffff;
        uVar11 = 0;
        if (!bVar7) {
          uVar6 = (*puVar13 & 0xff00ff00) >> 8 | (*puVar13 & 0xff00ff) << 8;
          uVar11 = (puVar13[-4] & 0xff00ff00) >> 8 | (puVar13[-4] & 0xff00ff) << 8;
          uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
          uVar12 = (ulong)(((uVar6 >> 0x10 | uVar6 << 0x10) + 1) - uVar11);
        }
        uVar11 = uVar11 + (int)(uVar10 * uVar12 >> 0x20);
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        uVar6 = uVar11 >> 0x10 | uVar11 << 0x10;
        piVar15[lVar19] = uVar6;
        lVar19 = lVar19 + 1;
        uVar11 = *param_3;
        if (uVar6 != *puVar13) {
          bVar7 = true;
        }
        if ((uVar11 >> 3 & 1) == 0) {
          uVar10 = uVar10 ^ *puVar16;
        }
        puVar16 = puVar16 + 1;
        puVar13 = puVar13 + 1;
      } while ((uint)lVar19 <= uVar14);
    }
  }
LAB_ffffff8008522210:
  if ((uVar11 & 0x14) == 0) {
    if ((uVar11 >> 1 & 1) != 0) {
      cVar8 = (**(code **)(lVar20 + 0x10))(param_1,param_5,param_3 + 9,(long)param_3 + 0x26);
      if (cVar8 == '\0') goto LAB_ffffff8008522240;
      if ((short)param_3[9] == *(short *)((long)param_3 + 0x26)) goto LAB_ffffff800852225c;
    }
    FUN_ffffff8008518598(auStack_28,param_1);
    iVar9 = FUN_ffffff8008518f88(auStack_28,param_4);
    if (iVar9 == 0) {
      FUN_ffffff8008086d88();
      return;
    }
  }
LAB_ffffff8008522240:
  (**(code **)(lVar20 + 0x18))(lVar18,param_1,param_3,param_5,param_4);
LAB_ffffff800852225c:
  FUN_ffffff8008086d88();
  return;
}

