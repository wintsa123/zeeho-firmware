// 功能：功能未能确认；检查 bVar16 与掩码 0xf0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800828cfa0
// address: 0xffffff800828cfa0
// body: available
// range: 0xffffff800828cfa0-0xffffff800828d24b inclusive
// range: 0xffffff800828d250-0xffffff800828d333 inclusive
// range: 0xffffff800828d338-0xffffff800828d6a3 inclusive
// range: 0xffffff800828d6a8-0xffffff800828d70b inclusive
// range: 0xffffff800828d710-0xffffff800828d77b inclusive
// range: 0xffffff800828d780-0xffffff800828d9a3 inclusive
// range: 0xffffff800828d9a8-0xffffff800828dbcb inclusive
// range: 0xffffff800828dbd0-0xffffff800828dd4b inclusive
// range: 0xffffff800828dd50-0xffffff800828e317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff800828cfa0(long *param_1,int param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  ushort uVar17;
  ulong uVar18;
  ushort uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  byte *pbVar26;
  uint uVar27;
  int *piVar28;
  byte *pbVar29;
  undefined2 uVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  uint uVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  ulong uVar37;
  ulong uVar38;
  uint uVar39;
  uint uVar40;
  uint *puVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  byte *pbVar45;
  byte *pbVar46;
  ulong uVar47;
  
  if (param_1 == (long *)0x0) {
    return -2;
  }
  puVar41 = (uint *)param_1[7];
  if (puVar41 == (uint *)0x0) {
    return -2;
  }
  pbVar45 = (byte *)*param_1;
  if ((pbVar45 == (byte *)0x0) && (param_1[1] != 0)) {
    return -2;
  }
  uVar23 = *puVar41;
  if (uVar23 == 0xb) {
    uVar23 = 0xc;
    *puVar41 = 0xc;
    pbVar45 = (byte *)*param_1;
  }
  uVar31 = (ulong)uVar23;
  uVar37 = param_1[4];
  uVar38 = param_1[1];
  uVar43 = (ulong)puVar41[0x12];
  uVar44 = *(ulong *)(puVar41 + 0x10);
  uVar47 = uVar37 & 0xffffffff;
  uVar42 = uVar38 & 0xffffffff;
  iVar22 = 0;
  puVar35 = (undefined1 *)param_1[3];
LAB_ffffff800828d034:
  if (0x1c < (uint)uVar31) {
    return -2;
  }
LAB_ffffff800828d23c:
  uVar23 = (uint)uVar43;
  uVar34 = (uint)uVar47;
  switch((long)(short)(&switchD_ffffff800828d248::switchdataD_ffffff80086c4d80)[uVar31] * 4 +
         -0x7ff7d72db4) {
  default:
    return -2;
  case -0x7ff7d72fbc:
    if (puVar41[2] == 0) {
LAB_ffffff800828e180:
      bVar1 = false;
      iVar22 = 1;
      *puVar41 = 0x1a;
      break;
    }
    while (uVar23 = (uint)uVar43, uVar23 < 0x20) {
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
      pbVar45 = pbVar45 + 1;
      uVar43 = (ulong)(uVar23 + 8);
    }
    uVar34 = (int)uVar37 - uVar34;
    uVar37 = (ulong)uVar34;
    param_1[5] = param_1[5] + uVar37;
    *(ulong *)(puVar41 + 8) = *(long *)(puVar41 + 8) + uVar37;
    if (uVar34 != 0) {
      pbVar46 = puVar35 + -uVar37;
      uVar31 = *(ulong *)(puVar41 + 6) & 0xffff;
      uVar32 = *(ulong *)(puVar41 + 6) >> 0x10 & 0xffff;
      if (pbVar46 == (byte *)0x0) {
        uVar31 = 1;
      }
      else {
        do {
          uVar34 = (uint)uVar37;
          uVar23 = uVar34;
          if (0x15b0 < uVar34) {
            uVar23 = 0x15b0;
          }
          uVar34 = uVar34 - uVar23;
          uVar37 = (ulong)uVar34;
          if (uVar23 < 0x10) {
            pbVar29 = pbVar46;
LAB_ffffff800828de8c:
            pbVar46 = pbVar29;
            do {
              pbVar26 = pbVar46 + 1;
              uVar31 = uVar31 + *pbVar46;
              uVar32 = uVar32 + uVar31;
              pbVar46 = pbVar26;
            } while (pbVar29 + (ulong)(uVar23 - 1) + 1 != pbVar26);
            pbVar46 = pbVar29 + (long)(int)(uVar23 - 1) + 1;
          }
          else {
            uVar21 = uVar23 - 0x10 >> 4;
            pbVar29 = pbVar46 + (ulong)uVar21 * 0x10 + 0x10;
            pbVar26 = pbVar46;
            do {
              pbVar46 = pbVar26 + 0x10;
              lVar33 = *pbVar26 + uVar31;
              lVar25 = (ulong)pbVar26[1] + lVar33;
              lVar24 = (ulong)pbVar26[2] + lVar25;
              lVar2 = (ulong)pbVar26[3] + lVar24;
              lVar3 = (ulong)pbVar26[4] + lVar2;
              lVar4 = (ulong)pbVar26[5] + lVar3;
              lVar5 = (ulong)pbVar26[6] + lVar4;
              lVar6 = (ulong)pbVar26[7] + lVar5;
              lVar7 = (ulong)pbVar26[8] + lVar6;
              lVar8 = (ulong)pbVar26[9] + lVar7;
              lVar9 = (ulong)pbVar26[10] + lVar8;
              lVar10 = (ulong)pbVar26[0xb] + lVar9;
              lVar11 = (ulong)pbVar26[0xc] + lVar10;
              lVar12 = (ulong)pbVar26[0xd] + lVar11;
              lVar13 = (ulong)pbVar26[0xe] + lVar12;
              uVar31 = (ulong)pbVar26[0xf] + lVar13;
              uVar32 = uVar32 + lVar33 + lVar25 + lVar24 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 +
                                lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + uVar31;
              pbVar26 = pbVar46;
            } while (pbVar46 != pbVar29);
            uVar23 = (uVar23 - 0x10) + uVar21 * -0x10;
            if (uVar23 != 0) goto LAB_ffffff800828de8c;
          }
          uVar31 = uVar31 % 0xfff1;
          uVar32 = uVar32 % 0xfff1;
        } while (uVar34 != 0);
        uVar31 = uVar31 | uVar32 * 0x10000;
      }
      *(ulong *)(puVar41 + 6) = uVar31;
      param_1[10] = uVar31;
    }
    uVar37 = uVar47;
    if ((uVar44 >> 0x18 & 0xff) + (uVar44 >> 8 & 0xff00) +
        (uVar44 & 0xff) * 0x1000000 + (uVar44 & 0xff00) * 0x100 == *(long *)(puVar41 + 6)) {
      uVar23 = 0;
      uVar44 = 0;
      goto LAB_ffffff800828e180;
    }
    uVar31 = 0x1b;
    param_1[6] = (long)s_incorrect_data_check_ffffff80087a62b0;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  case -0x7ff7d72d98:
    while (uVar23 = (uint)uVar43, uVar23 < 0x20) {
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
      pbVar45 = pbVar45 + 1;
      uVar43 = (ulong)(uVar23 + 8);
    }
    uVar43 = 0;
    lVar33 = (uVar44 >> 0x18 & 0xff) + (uVar44 >> 8 & 0xff00) +
             (uVar44 & 0xff) * 0x1000000 + (uVar44 & 0xff00) * 0x100;
    uVar44 = 0;
    *(long *)(puVar41 + 6) = lVar33;
    param_1[10] = lVar33;
    *puVar41 = 10;
  case -0x7ff7d72d58:
    if (puVar41[3] == 0) {
      *param_1 = (long)pbVar45;
      param_1[1] = uVar42;
      param_1[3] = (long)puVar35;
      param_1[4] = uVar47;
      *(ulong *)(puVar41 + 0x10) = uVar44;
      puVar41[0x12] = (uint)uVar43;
      return 2;
    }
    puVar41[6] = 1;
    puVar41[7] = 0;
    param_1[10] = 1;
    *puVar41 = 0xb;
switchD_ffffff800828d248_caseD_828d2c4:
    uVar23 = (uint)uVar43;
    if (param_2 == 6) {
      bVar1 = false;
      break;
    }
switchD_ffffff800828d248_caseD_828d2cc:
    uVar23 = (uint)uVar43;
    if (puVar41[1] == 0) {
      if (uVar23 < 3) {
        if ((int)uVar42 == 0) {
LAB_ffffff800828d3a8:
          bVar1 = iVar22 == 0 && param_2 == 2;
          uVar42 = 0;
          break;
        }
        bVar14 = *pbVar45;
        uVar42 = (ulong)((int)uVar42 - 1);
        pbVar45 = pbVar45 + 1;
        uVar23 = uVar23 + 8;
        uVar44 = uVar44 + ((ulong)bVar14 << (uVar43 & 0x3f));
      }
      uVar34 = (uint)(uVar44 >> 1) & 3;
      puVar41[1] = (uint)uVar44 & 1;
      if (uVar34 == 2) {
        uVar31 = 0xf;
        *puVar41 = 0xf;
      }
      else if (uVar34 == 3) {
        uVar31 = 0x1b;
        param_1[6] = (long)s_invalid_block_type_ffffff80087a61d8;
        *puVar41 = 0x1b;
      }
      else if (uVar34 == 1) {
        uVar31 = 0x12;
        *(undefined **)(puVar41 + 0x16) = &DAT_ffffff80086c4dc0;
        puVar41[0x1a] = 9;
        *puVar41 = 0x12;
        puVar41[0x1b] = 5;
        *(undefined **)(puVar41 + 0x18) = &DAT_ffffff80086c55c0;
      }
      else {
        uVar31 = 0xd;
        *puVar41 = 0xd;
      }
      uVar44 = uVar44 >> 3;
      uVar43 = (ulong)(uVar23 - 3);
      goto LAB_ffffff800828d034;
    }
    uVar31 = 0x18;
    uVar43 = (ulong)(uVar23 & 0xfffffff8);
    *puVar41 = 0x18;
    uVar44 = uVar44 >> (uVar23 & 7);
    goto LAB_ffffff800828d23c;
  case -0x7ff7d72d3c:
    goto switchD_ffffff800828d248_caseD_828d2c4;
  case -0x7ff7d72d34:
    goto switchD_ffffff800828d248_caseD_828d2cc;
  case -0x7ff7d72cb0:
    while (uVar23 = (uint)uVar43, uVar23 < 0xe) {
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
      pbVar45 = pbVar45 + 1;
      uVar43 = (ulong)(uVar23 + 8);
    }
    uVar39 = ((uint)(uVar44 >> 5) & 0x1f) + 1;
    puVar41[0x1e] = uVar39;
    uVar21 = ((uint)(uVar44 >> 10) & 0xf) + 4;
    uVar40 = ((uint)uVar44 & 0x1f) + 0x101;
    puVar41[0x1c] = uVar21;
    puVar41[0x1d] = uVar40;
    uVar43 = (ulong)(uVar23 - 0xe);
    uVar44 = uVar44 >> 0xe;
    if (uVar39 < 0x1f && uVar40 < 0x11f) {
      uVar39 = 0;
      puVar41[0x1f] = 0;
      *puVar41 = 0x10;
      goto LAB_ffffff800828d944;
    }
    uVar31 = 0x1b;
    param_1[6] = (long)s_too_many_length_or_distance_symb_ffffff80087a6210;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  case -0x7ff7d7290c:
    goto switchD_ffffff800828d248_caseD_828d6f4;
  case -0x7ff7d727dc:
    goto switchD_ffffff800828d248_caseD_828d824;
  case -0x7ff7d7279c:
    uVar31 = (ulong)puVar41[0x13];
LAB_ffffff800828d868:
    uVar23 = (uint)uVar43;
    uVar21 = (uint)uVar31;
    if (uVar21 == 0) goto LAB_ffffff800828dda4;
    uVar40 = (uint)uVar42;
    uVar39 = uVar40;
    if (uVar21 < uVar40) {
      uVar39 = uVar21;
    }
    uVar21 = uVar34;
    if (uVar39 < uVar34) {
      uVar21 = uVar39;
    }
    if (uVar21 == 0) {
      bVar1 = iVar22 == 0 && param_2 == 2;
      break;
    }
    uVar42 = (ulong)(uVar40 - uVar21);
    uVar47 = (ulong)(uVar34 - uVar21);
    FUN_ffffff8008270300(puVar35,pbVar45);
    uVar37 = uVar37 & 0xffffffff;
    puVar41[0x13] = puVar41[0x13] - uVar21;
    uVar31 = (ulong)*puVar41;
    puVar35 = puVar35 + uVar21;
    pbVar45 = pbVar45 + uVar21;
    goto LAB_ffffff800828d034;
  case -0x7ff7d7271c:
    if (uVar34 == 0) goto LAB_ffffff800828e0ec;
    uVar47 = (ulong)(uVar34 - 1);
    puVar36 = puVar35 + 1;
    *puVar35 = (char)puVar41[0x13];
    goto LAB_ffffff800828d8f8;
  case -0x7ff7d726fc:
    bVar1 = false;
    iVar22 = 1;
    break;
  case -0x7ff7d726e8:
    bVar1 = false;
    iVar22 = -3;
    break;
  case -0x7ff7d726d4:
    return -4;
  case -0x7ff7d726cc:
    uVar39 = puVar41[0x1f];
    uVar40 = uVar39;
    uVar21 = puVar41[0x1c];
    if (uVar39 < puVar41[0x1c]) {
LAB_ffffff800828d944:
      uVar40 = uVar21;
      if (2 < (uint)uVar43) goto LAB_ffffff800828d968;
      while( true ) {
        uVar23 = (uint)uVar43;
        if ((int)uVar42 == 0) break;
        bVar14 = *pbVar45;
        uVar42 = (ulong)((int)uVar42 - 1);
        pbVar45 = pbVar45 + 1;
        uVar31 = uVar43 & 0x3f;
        uVar43 = (ulong)(uVar23 + 8);
        uVar44 = uVar44 + ((ulong)bVar14 << uVar31);
LAB_ffffff800828d968:
        do {
          uVar17 = (&DAT_ffffff80086c5640)[uVar39];
          uVar39 = uVar39 + 1;
          uVar19 = (ushort)uVar44;
          puVar41[0x1f] = uVar39;
          uVar23 = (int)uVar43 - 3;
          uVar43 = (ulong)uVar23;
          uVar44 = uVar44 >> 3;
          *(ushort *)((long)puVar41 + (ulong)uVar17 * 2 + 0x88) = uVar19 & 7;
          if (uVar39 == uVar40) goto LAB_ffffff800828dfec;
        } while (2 < uVar23);
      }
      goto LAB_ffffff800828d3a8;
    }
LAB_ffffff800828dfec:
    if (uVar40 < 0x13) {
      do {
        uVar31 = (ulong)uVar40;
        uVar40 = uVar40 + 1;
        *(undefined2 *)((long)puVar41 + (ulong)(ushort)(&DAT_ffffff80086c5640)[uVar31] * 2 + 0x88) =
             0;
      } while (uVar40 != 0x13);
      puVar41[0x1f] = 0x13;
    }
    puVar41[0x1a] = 7;
    *(uint **)(puVar41 + 0x16) = puVar41 + 0x152;
    *(uint **)(puVar41 + 0x20) = puVar41 + 0x152;
    iVar22 = FUN_ffffff800828e680
                       (0,puVar41 + 0x22,0x13,puVar41 + 0x20,puVar41 + 0x1a,puVar41 + 0xc2);
    uVar37 = uVar37 & 0xffffffff;
    if (iVar22 == 0) {
      uVar21 = 0;
      puVar41[0x1f] = 0;
      *puVar41 = 0x11;
      uVar32 = uVar37;
      goto LAB_ffffff800828d9ac;
    }
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_code_lengths_set_ffffff80087a6238;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  case -0x7ff7d72658:
    uVar21 = puVar41[0x1f];
    uVar32 = uVar37;
LAB_ffffff800828d9ac:
    uVar40 = puVar41[0x1d];
    uVar39 = uVar40 + puVar41[0x1e];
LAB_ffffff800828d9c0:
    do {
      uVar37 = uVar32;
      if (uVar39 <= uVar21) goto LAB_ffffff800828e1bc;
      uVar27 = (1 << (ulong)(puVar41[0x1a] & 0x1f)) - 1;
      lVar33 = *(long *)(puVar41 + 0x16) + (ulong)(uVar27 & (uint)uVar44) * 4;
      bVar14 = *(byte *)(lVar33 + 1);
      uVar17 = *(ushort *)(lVar33 + 2);
      if ((uint)uVar43 < (uint)bVar14) {
        do {
          uVar23 = (uint)uVar43;
          if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
          pbVar46 = pbVar45 + 1;
          uVar42 = (ulong)((int)uVar42 - 1);
          uVar31 = uVar43 & 0x3f;
          uVar43 = (ulong)(uVar23 + 8);
          uVar44 = uVar44 + ((ulong)*pbVar45 << uVar31);
          lVar33 = *(long *)(puVar41 + 0x16) + (ulong)(uVar27 & (uint)uVar44) * 4;
          bVar14 = *(byte *)(lVar33 + 1);
          uVar17 = *(ushort *)(lVar33 + 2);
          pbVar45 = pbVar46;
        } while (uVar23 + 8 < (uint)bVar14);
      }
      uVar31 = (ulong)bVar14;
      uVar27 = (uint)bVar14;
      uVar23 = (uint)uVar43;
      if (0xf < uVar17) {
        if (uVar17 == 0x10) {
          while (uVar23 < uVar27 + 2) {
            uVar23 = (uint)uVar43;
            if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
            uVar42 = (ulong)((int)uVar42 - 1);
            uVar18 = uVar43 & 0x3f;
            uVar23 = uVar23 + 8;
            uVar43 = (ulong)uVar23;
            uVar44 = uVar44 + ((ulong)*pbVar45 << uVar18);
            pbVar45 = pbVar45 + 1;
          }
          uVar44 = uVar44 >> (uVar31 & 0x3f);
          uVar43 = (ulong)(uVar23 - uVar27);
          if (uVar21 != 0) {
            uVar43 = (ulong)((uVar23 - uVar27) - 2);
            uVar30 = *(undefined2 *)((long)puVar41 + (ulong)(uVar21 - 1) * 2 + 0x88);
            iVar20 = ((uint)uVar44 & 3) + 3;
            uVar44 = uVar44 >> 2;
            goto LAB_ffffff800828da80;
          }
        }
        else {
          if (uVar17 == 0x11) {
            while (uVar23 < uVar27 + 3) {
              uVar23 = (uint)uVar43;
              if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
              uVar42 = (ulong)((int)uVar42 - 1);
              uVar18 = uVar43 & 0x3f;
              uVar23 = uVar23 + 8;
              uVar43 = (ulong)uVar23;
              uVar44 = uVar44 + ((ulong)*pbVar45 << uVar18);
              pbVar45 = pbVar45 + 1;
            }
            uVar44 = uVar44 >> (uVar31 & 0x3f);
            uVar43 = (ulong)(uVar23 + (-3 - uVar27));
            iVar20 = ((uint)uVar44 & 7) + 3;
            uVar44 = uVar44 >> 3;
            uVar30 = 0;
          }
          else {
            while (uVar23 < uVar27 + 7) {
              uVar23 = (uint)uVar43;
              if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
              uVar42 = (ulong)((int)uVar42 - 1);
              uVar18 = uVar43 & 0x3f;
              uVar23 = uVar23 + 8;
              uVar43 = (ulong)uVar23;
              uVar44 = uVar44 + ((ulong)*pbVar45 << uVar18);
              pbVar45 = pbVar45 + 1;
            }
            uVar44 = uVar44 >> (uVar31 & 0x3f);
            uVar43 = (ulong)(uVar23 + (-7 - uVar27));
            iVar20 = ((uint)uVar44 & 0x7f) + 0xb;
            uVar44 = uVar44 >> 7;
            uVar30 = 0;
          }
LAB_ffffff800828da80:
          uVar23 = iVar20 + uVar21;
          if (uVar23 <= uVar39) {
            do {
              uVar37 = (ulong)uVar21;
              uVar21 = uVar21 + 1;
              *(undefined2 *)((long)puVar41 + uVar37 * 2 + 0x88) = uVar30;
            } while (uVar21 != uVar23);
            puVar41[0x1f] = uVar21;
            goto LAB_ffffff800828d9c0;
          }
        }
        uVar31 = 0x1b;
        param_1[6] = (long)s_invalid_bit_length_repeat_ffffff80087a6258;
        *puVar41 = 0x1b;
        goto LAB_ffffff800828d23c;
      }
      uVar44 = uVar44 >> (uVar31 & 0x3f);
      uVar43 = (ulong)(uVar23 - uVar27);
      uVar37 = (ulong)uVar21;
      uVar21 = uVar21 + 1;
      puVar41[0x1f] = uVar21;
      *(ushort *)((long)puVar41 + uVar37 * 2 + 0x88) = uVar17;
    } while( true );
  case -0x7ff7d7254c:
    goto switchD_ffffff800828d248_caseD_828dab4;
  case -0x7ff7d72430:
    uVar21 = puVar41[0x15];
    goto joined_r0xffffff800828dbd4;
  case -0x7ff7d72424:
    if (puVar41[2] == 0) {
      uVar31 = 0xc;
      *puVar41 = 0xc;
    }
    else {
      while (uVar23 = (uint)uVar43, uVar23 < 0x10) {
        if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
        uVar42 = (ulong)((int)uVar42 - 1);
        uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
        pbVar45 = pbVar45 + 1;
        uVar43 = (ulong)(uVar23 + 8);
      }
      uVar31 = (uVar44 & 0xff) * 0x100 + (uVar44 >> 8);
      if (uVar31 == (uVar31 / 0x1f + (uVar31 - uVar31 / 0x1f >> 1) >> 4) * 0x1f) {
        if (((uint)uVar44 & 0xf) == 8) {
          uVar44 = uVar44 >> 4;
          uVar34 = ((uint)uVar44 & 0xf) + 8;
          if (uVar34 <= puVar41[10]) {
            uVar31 = uVar44 & 0x200;
            uVar43 = 0;
            uVar44 = 0;
            puVar41[5] = 1 << (ulong)uVar34;
            puVar41[6] = 1;
            puVar41[7] = 0;
            param_1[10] = 1;
            uVar23 = 0xb;
            if (uVar31 != 0) {
              uVar23 = 9;
            }
            uVar31 = (ulong)uVar23;
            *puVar41 = uVar23;
            goto LAB_ffffff800828d034;
          }
          uVar31 = 0x1b;
          uVar43 = (ulong)(uVar23 - 4);
          param_1[6] = (long)s_invalid_window_size_ffffff80087a61c0;
          *puVar41 = 0x1b;
        }
        else {
          uVar31 = 0x1b;
          param_1[6] = (long)s_unknown_compression_method_ffffff80087a61a0;
          *puVar41 = 0x1b;
        }
      }
      else {
        uVar31 = 0x1b;
        param_1[6] = (long)s_incorrect_header_check_ffffff80087a6188;
        *puVar41 = 0x1b;
      }
    }
    goto LAB_ffffff800828d23c;
  case -0x7ff7d723b0:
    uVar21 = puVar41[0x15];
    goto LAB_ffffff800828d800;
  case -0x7ff7d72360:
    uVar44 = uVar44 >> (uVar23 & 7);
    for (uVar23 = uVar23 & 0xfffffff8; uVar43 = (ulong)uVar23, uVar23 < 0x20; uVar23 = uVar23 + 8) {
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
      pbVar45 = pbVar45 + 1;
    }
    uVar31 = uVar44 & 0xffff;
    if (uVar31 == (uVar44 >> 0x10 ^ 0xffff)) {
      uVar43 = 0;
      uVar44 = 0;
      puVar41[0x13] = (uint)uVar31;
      *puVar41 = 0xe;
      goto LAB_ffffff800828d868;
    }
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_stored_block_lengths_ffffff80087a61f0;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  }
  goto LAB_ffffff800828d3c4;
LAB_ffffff800828e1bc:
  uVar31 = (ulong)*puVar41;
  if (*puVar41 == 0x1b) goto LAB_ffffff800828d23c;
  puVar41[0x1a] = 9;
  *(uint **)(puVar41 + 0x16) = puVar41 + 0x152;
  *(uint **)(puVar41 + 0x20) = puVar41 + 0x152;
  iVar22 = FUN_ffffff800828e680
                     (1,puVar41 + 0x22,uVar40,puVar41 + 0x20,puVar41 + 0x1a,puVar41 + 0xc2);
  uVar37 = uVar32 & 0xffffffff;
  if (iVar22 != 0) {
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_literal_lengths_set_ffffff80087a6278;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  }
  *(undefined8 *)(puVar41 + 0x18) = *(undefined8 *)(puVar41 + 0x20);
  puVar41[0x1b] = 6;
  iVar22 = FUN_ffffff800828e680
                     (2,(long)(puVar41 + 0x22) + (ulong)puVar41[0x1d] * 2,puVar41[0x1e],
                      puVar41 + 0x20,puVar41 + 0x1b,puVar41 + 0xc2);
  uVar37 = uVar32 & 0xffffffff;
  if (iVar22 != 0) {
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_distances_set_ffffff80087a6298;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  }
  *puVar41 = 0x12;
switchD_ffffff800828d248_caseD_828dab4:
  bVar1 = (uint)uVar42 < 6;
  if ((!bVar1 && 0x100 < uVar34) && (bVar1 || uVar34 != 0x101)) {
    *param_1 = (long)pbVar45;
    param_1[1] = uVar42;
    param_1[3] = (long)puVar35;
    param_1[4] = uVar47;
    *(ulong *)(puVar41 + 0x10) = uVar44;
    puVar41[0x12] = (uint)uVar43;
    FUN_ffffff800828c8b8(param_1,uVar37 & 0xffffffff);
    uVar31 = (ulong)*puVar41;
    uVar42 = (ulong)*(uint *)(param_1 + 1);
    uVar47 = (ulong)*(uint *)(param_1 + 4);
    uVar43 = (ulong)puVar41[0x12];
    uVar37 = uVar37 & 0xffffffff;
    uVar44 = *(ulong *)(puVar41 + 0x10);
    puVar35 = (undefined1 *)param_1[3];
    pbVar45 = (byte *)*param_1;
    goto LAB_ffffff800828d034;
  }
  lVar24 = *(long *)(puVar41 + 0x16);
  uVar21 = (1 << (ulong)(puVar41[0x1a] & 0x1f)) - 1;
  lVar25 = (ulong)(uVar21 & (uint)uVar44) * 4;
  lVar33 = lVar24 + lVar25;
  bVar16 = *(byte *)(lVar24 + lVar25);
  bVar14 = *(byte *)(lVar33 + 1);
  uVar17 = *(ushort *)(lVar33 + 2);
  if ((uint)uVar43 < (uint)bVar14) {
    do {
      uVar23 = (uint)uVar43;
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      pbVar46 = pbVar45 + 1;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar31 = uVar43 & 0x3f;
      uVar43 = (ulong)(uVar23 + 8);
      uVar44 = uVar44 + ((ulong)*pbVar45 << uVar31);
      lVar25 = (ulong)(uVar21 & (uint)uVar44) * 4;
      lVar33 = lVar24 + lVar25;
      bVar16 = *(byte *)(lVar24 + lVar25);
      bVar14 = *(byte *)(lVar33 + 1);
      uVar17 = *(ushort *)(lVar33 + 2);
      pbVar45 = pbVar46;
    } while (uVar23 + 8 < (uint)bVar14);
  }
  uVar21 = (uint)bVar16;
  uVar31 = (ulong)bVar14;
  uVar39 = (uint)bVar14;
  if (uVar21 == 0) {
    uVar43 = (ulong)((int)uVar43 - uVar39);
    uVar44 = uVar44 >> (uVar31 & 0x3f);
    puVar41[0x13] = (uint)uVar17;
LAB_ffffff800828df9c:
    uVar31 = 0x17;
    *puVar41 = 0x17;
    goto LAB_ffffff800828d23c;
  }
  if ((bVar16 & 0xf0) == 0) {
    uVar40 = uVar21 + bVar14;
    while( true ) {
      lVar25 = (ulong)((((1 << (ulong)(uVar40 & 0x1f)) - 1U & (uint)uVar44) >>
                       (ulong)(bVar14 & 0x1f)) + (uint)uVar17) * 4;
      lVar33 = lVar24 + lVar25;
      uVar21 = (uint)*(byte *)(lVar24 + lVar25);
      bVar16 = *(byte *)(lVar33 + 1);
      uVar23 = (uint)uVar43;
      if (uVar39 + bVar16 <= uVar23) break;
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar32 = uVar43 & 0x3f;
      uVar43 = (ulong)(uVar23 + 8);
      uVar44 = uVar44 + ((ulong)*pbVar45 << uVar32);
      pbVar45 = pbVar45 + 1;
    }
    puVar41[0x13] = (uint)*(ushort *)(lVar33 + 2);
    uVar44 = (uVar44 >> (uVar31 & 0x3f)) >> ((ulong)bVar16 & 0x3f);
    uVar43 = (ulong)((uVar23 - uVar39) - (uint)bVar16);
    if (uVar21 == 0) goto LAB_ffffff800828df9c;
  }
  else {
    uVar44 = uVar44 >> (uVar31 & 0x3f);
    uVar43 = (ulong)((int)uVar43 - uVar39);
    puVar41[0x13] = (uint)uVar17;
  }
  if ((uVar21 >> 5 & 1) != 0) {
LAB_ffffff800828dda4:
    uVar31 = 0xb;
    *puVar41 = 0xb;
    goto LAB_ffffff800828d23c;
  }
  if ((uVar21 >> 6 & 1) != 0) {
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_literal_length_code_ffffff80087a6168;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  }
  uVar21 = uVar21 & 0xf;
  puVar41[0x15] = uVar21;
  *puVar41 = 0x13;
joined_r0xffffff800828dbd4:
  if (uVar21 != 0) {
    while (uVar23 = (uint)uVar43, uVar23 < uVar21) {
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
      pbVar45 = pbVar45 + 1;
      uVar43 = (ulong)(uVar23 + 8);
    }
    uVar43 = (ulong)(uVar23 - uVar21);
    uVar23 = (uint)uVar44;
    uVar44 = uVar44 >> ((ulong)uVar21 & 0x3f);
    puVar41[0x13] = puVar41[0x13] + ((1 << (ulong)(uVar21 & 0x1f)) - 1U & uVar23);
  }
  *puVar41 = 0x14;
switchD_ffffff800828d248_caseD_828d6f4:
  lVar33 = *(long *)(puVar41 + 0x18);
  while( true ) {
    lVar24 = (ulong)((1 << (ulong)(puVar41[0x1b] & 0x1f)) - 1U & (uint)uVar44) * 4;
    lVar25 = lVar33 + lVar24;
    bVar16 = *(byte *)(lVar33 + lVar24);
    bVar14 = *(byte *)(lVar25 + 1);
    uVar17 = *(ushort *)(lVar25 + 2);
    uVar23 = (uint)uVar43;
    uVar21 = (uint)bVar14;
    if (bVar14 <= uVar23) break;
    if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
    uVar42 = (ulong)((int)uVar42 - 1);
    uVar31 = uVar43 & 0x3f;
    uVar43 = (ulong)(uVar23 + 8);
    uVar44 = uVar44 + ((ulong)*pbVar45 << uVar31);
    pbVar45 = pbVar45 + 1;
  }
  bVar15 = bVar14;
  if ((bVar16 & 0xf0) == 0) {
    uVar39 = (1 << (ulong)(bVar16 + uVar21 & 0x1f)) - 1;
    uVar23 = (uVar39 & (uint)uVar44) >> (ulong)(uVar21 & 0x1f);
    uVar40 = (uint)uVar17;
    while( true ) {
      lVar24 = (ulong)(uVar23 + uVar40) * 4;
      lVar25 = lVar33 + lVar24;
      bVar16 = *(byte *)(lVar33 + lVar24);
      bVar15 = *(byte *)(lVar25 + 1);
      uVar17 = *(ushort *)(lVar25 + 2);
      uVar23 = (uint)uVar43;
      if (bVar15 + uVar21 <= uVar23) break;
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar31 = uVar43 & 0x3f;
      uVar43 = (ulong)(uVar23 + 8);
      uVar44 = uVar44 + ((ulong)*pbVar45 << uVar31);
      uVar23 = (uVar39 & (uint)uVar44) >> (ulong)(uVar21 & 0x1f);
      pbVar45 = pbVar45 + 1;
    }
    uVar23 = uVar23 - bVar14;
    uVar44 = uVar44 >> ((ulong)uVar21 & 0x3f);
  }
  uVar44 = uVar44 >> ((ulong)bVar15 & 0x3f);
  uVar43 = (ulong)(uVar23 - bVar15);
  if ((bVar16 >> 6 & 1) != 0) {
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_distance_code_ffffff80087a6150;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  }
  uVar21 = bVar16 & 0xf;
  puVar41[0x14] = (uint)uVar17;
  puVar41[0x15] = uVar21;
  *puVar41 = 0x15;
LAB_ffffff800828d800:
  if (uVar21 == 0) {
    uVar23 = puVar41[0x14];
  }
  else {
    while (uVar23 = (uint)uVar43, uVar23 < uVar21) {
      if ((int)uVar42 == 0) goto LAB_ffffff800828d3a8;
      uVar42 = (ulong)((int)uVar42 - 1);
      uVar44 = uVar44 + ((ulong)*pbVar45 << (uVar43 & 0x3f));
      pbVar45 = pbVar45 + 1;
      uVar43 = (ulong)(uVar23 + 8);
    }
    uVar43 = (ulong)(uVar23 - uVar21);
    uVar23 = (uint)uVar44;
    uVar44 = uVar44 >> ((ulong)uVar21 & 0x3f);
    uVar23 = ((1 << (ulong)(uVar21 & 0x1f)) - 1U & uVar23) + puVar41[0x14];
    puVar41[0x14] = uVar23;
  }
  if (((int)uVar37 + puVar41[0xc]) - uVar34 < uVar23) {
    uVar31 = 0x1b;
    param_1[6] = (long)s_invalid_distance_too_far_back_ffffff80087a6130;
    *puVar41 = 0x1b;
    goto LAB_ffffff800828d23c;
  }
  *puVar41 = 0x16;
switchD_ffffff800828d248_caseD_828d824:
  uVar23 = (uint)uVar43;
  if (uVar34 == 0) {
LAB_ffffff800828e0ec:
    uVar47 = 0;
    bVar1 = iVar22 == 0 && param_2 == 2;
LAB_ffffff800828d3c4:
    *param_1 = (long)pbVar45;
    param_1[1] = uVar42;
    param_1[3] = (long)puVar35;
    param_1[4] = uVar47;
    *(ulong *)(puVar41 + 0x10) = uVar44;
    puVar41[0x12] = uVar23;
    if ((puVar41[0xb] != 0) ||
       ((uVar44 = param_1[4], *puVar41 < 0x18 && (uVar44 != (uVar37 & 0xffffffff))))) {
      FUN_ffffff800828cdb0(param_1,uVar37 & 0xffffffff);
      uVar44 = param_1[4];
    }
    uVar23 = (int)uVar37 - (int)uVar44;
    uVar34 = (int)uVar38 - (int)param_1[1];
    uVar44 = (ulong)uVar23;
    param_1[5] = param_1[5] + uVar44;
    param_1[2] = param_1[2] + (ulong)uVar34;
    *(ulong *)(puVar41 + 8) = *(long *)(puVar41 + 8) + uVar44;
    if (puVar41[2] == 0 || uVar23 == 0) goto LAB_ffffff800828d5d0;
    pbVar45 = (byte *)(param_1[3] - uVar44);
    uVar44 = *(ulong *)(puVar41 + 6) & 0xffff;
    uVar37 = *(ulong *)(puVar41 + 6) >> 0x10 & 0xffff;
    if (pbVar45 != (byte *)0x0) {
      uVar21 = uVar23;
      goto LAB_ffffff800828d484;
    }
    uVar44 = 1;
    goto LAB_ffffff800828d5c8;
  }
  uVar23 = puVar41[0x14];
  uVar21 = (int)uVar37 - uVar34;
  if (uVar21 < uVar23) {
    uVar39 = puVar41[0xd];
    uVar23 = uVar23 - uVar21;
    if (uVar39 < uVar23) {
      uVar23 = uVar23 - uVar39;
      lVar33 = *(long *)(puVar41 + 0xe) + (ulong)(puVar41[0xb] - uVar23);
    }
    else {
      lVar33 = *(long *)(puVar41 + 0xe) + (ulong)(uVar39 - uVar23);
    }
    uVar21 = puVar41[0x13];
    if (uVar21 < uVar23) {
      uVar23 = uVar21;
    }
  }
  else {
    uVar21 = puVar41[0x13];
    lVar33 = (long)puVar35 - (ulong)uVar23;
    uVar23 = uVar21;
  }
  uVar39 = uVar34;
  if (uVar23 < uVar34) {
    uVar39 = uVar23;
  }
  uVar47 = (ulong)(uVar34 - uVar39);
  puVar41[0x13] = uVar21 - uVar39;
  lVar25 = 0;
  do {
    puVar35[lVar25] = *(undefined1 *)(lVar33 + lVar25);
    lVar25 = lVar25 + 1;
  } while (lVar25 != (ulong)(uVar39 - 1) + 1);
  puVar36 = puVar35 + lVar25;
  if (puVar41[0x13] == 0) {
LAB_ffffff800828d8f8:
    uVar31 = 0x12;
    *puVar41 = 0x12;
    puVar35 = puVar36;
    goto LAB_ffffff800828d23c;
  }
  uVar31 = (ulong)*puVar41;
  puVar35 = puVar36;
  goto LAB_ffffff800828d034;
LAB_ffffff800828d484:
  uVar39 = uVar21;
  if (0x15b0 < uVar21) {
    uVar39 = 0x15b0;
  }
  uVar21 = uVar21 - uVar39;
  if (uVar39 < 0x10) {
    pbVar46 = pbVar45;
LAB_ffffff800828dd04:
    pbVar45 = pbVar46;
    do {
      pbVar29 = pbVar45 + 1;
      uVar44 = uVar44 + *pbVar45;
      uVar37 = uVar37 + uVar44;
      pbVar45 = pbVar29;
    } while (pbVar29 != pbVar46 + (ulong)(uVar39 - 1) + 1);
    pbVar45 = pbVar46 + (long)(int)(uVar39 - 1) + 1;
  }
  else {
    uVar40 = uVar39 - 0x10 >> 4;
    pbVar46 = pbVar45 + (ulong)uVar40 * 0x10 + 0x10;
    pbVar29 = pbVar45;
    do {
      pbVar45 = pbVar29 + 0x10;
      lVar33 = *pbVar29 + uVar44;
      lVar25 = (ulong)pbVar29[1] + lVar33;
      lVar24 = (ulong)pbVar29[2] + lVar25;
      lVar2 = (ulong)pbVar29[3] + lVar24;
      lVar3 = (ulong)pbVar29[4] + lVar2;
      lVar4 = (ulong)pbVar29[5] + lVar3;
      lVar5 = (ulong)pbVar29[6] + lVar4;
      lVar6 = (ulong)pbVar29[7] + lVar5;
      lVar7 = (ulong)pbVar29[8] + lVar6;
      lVar8 = (ulong)pbVar29[9] + lVar7;
      lVar9 = (ulong)pbVar29[10] + lVar8;
      lVar10 = (ulong)pbVar29[0xb] + lVar9;
      lVar11 = (ulong)pbVar29[0xc] + lVar10;
      lVar12 = (ulong)pbVar29[0xd] + lVar11;
      lVar13 = (ulong)pbVar29[0xe] + lVar12;
      uVar44 = (ulong)pbVar29[0xf] + lVar13;
      uVar37 = uVar37 + lVar24 + lVar2 + lVar33 + lVar25 + lVar3 + lVar4 + lVar5 + lVar6 +
                        lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + uVar44;
      pbVar29 = pbVar45;
    } while (pbVar45 != pbVar46);
    uVar39 = (uVar39 - 0x10) + uVar40 * -0x10;
    if (uVar39 != 0) goto LAB_ffffff800828dd04;
  }
  uVar44 = uVar44 % 0xfff1;
  uVar37 = uVar37 % 0xfff1;
  if (uVar21 == 0) {
    uVar44 = uVar44 | uVar37 * 0x10000;
LAB_ffffff800828d5c8:
    *(ulong *)(puVar41 + 6) = uVar44;
    param_1[10] = uVar44;
LAB_ffffff800828d5d0:
    *(uint *)(param_1 + 9) =
         puVar41[0x12] + (uint)(puVar41[1] != 0) * 0x40 + (uint)(*puVar41 == 0xb) * 0x80;
    if (((!bVar1) || (param_1[4] == 0)) || (param_1[1] != 0)) {
      if ((uVar34 != 0 || uVar23 != 0) && param_2 != 5) {
        return iVar22;
      }
      if (iVar22 == 0) {
        iVar22 = -5;
      }
      return iVar22;
    }
    piVar28 = (int *)param_1[7];
    if (piVar28 == (int *)0x0) {
      return -2;
    }
    if (*piVar28 != 0xd) {
      return -3;
    }
    if (piVar28[0x12] == 0) {
      *piVar28 = 0xb;
      return 0;
    }
    return -3;
  }
  goto LAB_ffffff800828d484;
}

