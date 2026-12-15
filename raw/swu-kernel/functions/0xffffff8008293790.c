// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff8008293790
// address: 0xffffff8008293790
// body: available
// range: 0xffffff8008293790-0xffffff80082938fb inclusive
// range: 0xffffff8008293900-0xffffff800829391b inclusive
// range: 0xffffff8008293920-0xffffff8008293bbb inclusive
// range: 0xffffff8008293bc0-0xffffff8008293c1b inclusive
// range: 0xffffff8008293c20-0xffffff8008293dc3 inclusive
// range: 0xffffff8008293dc8-0xffffff8008293e7b inclusive
// range: 0xffffff8008293e80-0xffffff800829401f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008293790(uint *param_1,long *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  
  if (param_1[10] == 0) {
    FUN_ffffff8008293758();
  }
  lVar13 = param_2[1];
  uVar6 = *param_1;
  lVar14 = param_2[4];
  *(long *)(param_1 + 4) = lVar13;
  do {
  } while (9 < uVar6);
LAB_ffffff80082937e8:
  switch((long)(short)(&switchD_ffffff80082937f4::switchdataD_ffffff80086c59a0)[uVar6] * 4 +
         -0x7ff7d6c808) {
  case -0x7ff7d6c7d0:
    goto switchD_ffffff80082937f4_caseD_8293830;
  case -0x7ff7d6c7ac:
switchD_ffffff80082937f4_caseD_8293854:
    *(long *)(param_1 + 4) = param_2[1];
    *(long *)(param_1 + 6) = param_2[4];
    if ((char)param_1[0x132] == '\0') {
      uVar6 = FUN_ffffff8008294d60(*(undefined8 *)(param_1 + 0x12e),param_2);
    }
    else {
      uVar6 = FUN_ffffff8008295d20
                        (*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x12e),param_2);
    }
    uVar11 = *(ulong *)(param_1 + 0xc);
    uVar15 = (*(long *)(param_1 + 0x12) + param_2[1]) - *(long *)(param_1 + 4);
    lVar9 = *(long *)(param_1 + 6);
    *(ulong *)(param_1 + 0x12) = uVar15;
    uVar16 = (*(long *)(param_1 + 0x14) + param_2[4]) - lVar9;
    *(ulong *)(param_1 + 0x14) = uVar16;
    if ((uVar11 < uVar15) || (uVar12 = *(ulong *)(param_1 + 0xe), uVar12 < uVar16))
    goto LAB_ffffff80082938b8;
    uVar2 = param_1[9];
    if (uVar2 == 1) {
      uVar7 = FUN_ffffff800828b688(~param_1[8],param_2[3] + lVar9,param_2[4] - lVar9);
      param_1[8] = ~uVar7;
    }
    uVar8 = (ulong)uVar6;
    if (uVar6 != 1) goto LAB_ffffff80082938bc;
    if ((uVar15 != uVar11 && uVar11 != 0xffffffffffffffff) ||
       (uVar16 != uVar12 && uVar12 != 0xffffffffffffffff)) goto LAB_ffffff80082938b8;
    lVar9 = (ulong)param_1[0x10] + *(long *)(param_1 + 0x18) + uVar15;
    if (uVar2 == 1) {
      lVar9 = lVar9 + 4;
    }
    *(long *)(param_1 + 0x18) = lVar9;
    *(ulong *)(param_1 + 0x1a) = *(long *)(param_1 + 0x1a) + uVar16;
    uVar6 = FUN_ffffff800828b688(~param_1[0x1c],param_1 + 0x18,0x18);
    param_1[0x1c] = ~uVar6;
    *(long *)(param_1 + 0x16) = *(long *)(param_1 + 0x16) + 1;
    *param_1 = 4;
    break;
  case -0x7ff7d6c6fc:
    goto switchD_ffffff80082937f4_caseD_8293904;
  case -0x7ff7d6c67c:
switchD_ffffff80082937f4_caseD_8293984:
    lVar9 = param_2[1];
    if (lVar9 == param_2[2]) {
LAB_ffffff8008293cac:
      if (param_1[10] != 0) goto LAB_ffffff8008293cb4;
      goto LAB_ffffff8008293d28;
    }
    if (*(byte *)(*param_2 + lVar9) != 0) {
      uVar6 = (*(byte *)(*param_2 + lVar9) + 1) * 4;
      param_1[0x10] = uVar6;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      *(ulong *)(param_1 + 0x2c) = (ulong)uVar6;
      *param_1 = 2;
      goto switchD_ffffff80082937f4_caseD_82939b4;
    }
    param_2[1] = lVar9 + 1;
    uVar6 = 6;
    *param_1 = 6;
    *(long *)(param_1 + 4) = lVar9;
    goto LAB_ffffff80082937e8;
  case -0x7ff7d6c64c:
switchD_ffffff80082937f4_caseD_82939b4:
    cVar4 = FUN_ffffff8008293600(param_1,param_2);
    if (cVar4 == '\0') goto LAB_ffffff8008293c0c;
    puVar1 = param_1 + 0x2e;
    lVar9 = *(long *)(param_1 + 0x2c) + -4;
    *(long *)(param_1 + 0x2c) = lVar9;
    uVar6 = FUN_ffffff800828b688(0xffffffff,puVar1,lVar9);
    if (~uVar6 != *(uint *)((long)puVar1 + lVar9)) goto LAB_ffffff80082939f8;
    bVar3 = *(byte *)((long)param_1 + 0xb9);
    param_1[0x2a] = 2;
    param_1[0x2b] = 0;
    if ((bVar3 & 0x3e) == 0) {
      if ((bVar3 >> 6 & 1) == 0) {
        param_1[0xc] = 0xffffffff;
        param_1[0xd] = 0xffffffff;
      }
      else {
        iVar5 = FUN_ffffff8008293688(param_1 + 1,param_1 + 2,puVar1,param_1 + 0x2a,lVar9);
        if (iVar5 != 1) goto LAB_ffffff80082939f8;
        lVar9 = *(long *)(param_1 + 0x2c);
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 2);
        bVar3 = *(byte *)((long)param_1 + 0xb9);
      }
      if ((char)bVar3 < '\0') {
        iVar5 = FUN_ffffff8008293688(param_1 + 1,param_1 + 2,puVar1,param_1 + 0x2a,lVar9);
        if (iVar5 != 1) goto LAB_ffffff80082939f8;
        bVar3 = *(byte *)((long)param_1 + 0xb9);
        lVar9 = *(long *)(param_1 + 0x2c);
        *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 2);
      }
      else {
        param_1[0xe] = 0xffffffff;
        param_1[0xf] = 0xffffffff;
      }
      *(byte *)(param_1 + 0x132) = bVar3 & 1;
      if ((bVar3 & 1) != 0) {
        lVar10 = *(long *)(param_1 + 0x2a);
        if (1 < (ulong)(lVar9 - lVar10)) {
          *(long *)(param_1 + 0x2a) = lVar10 + 1;
          uVar8 = FUN_ffffff8008295f50
                            (*(undefined8 *)(param_1 + 0x130),
                             *(undefined1 *)((long)param_1 + lVar10 + 0xb8));
          if ((int)uVar8 != 0) goto LAB_ffffff80082939fc;
          lVar9 = *(long *)(param_1 + 0x2a);
          lVar10 = lVar9 + 1;
          *(long *)(param_1 + 0x2a) = lVar10;
          if (*(char *)((long)param_1 + lVar9 + 0xb8) == '\0') {
            lVar9 = *(long *)(param_1 + 0x2c);
            goto LAB_ffffff8008293df0;
          }
        }
        goto LAB_ffffff8008293d64;
      }
      lVar10 = *(long *)(param_1 + 0x2a);
LAB_ffffff8008293df0:
      if (1 < (ulong)(lVar9 - lVar10)) {
        *(long *)(param_1 + 0x2a) = lVar10 + 1;
        if (*(char *)((long)param_1 + lVar10 + 0xb8) == '!') {
          *(long *)(param_1 + 0x2a) = lVar10 + 2;
          if (*(char *)((long)param_1 + lVar10 + 0xb9) == '\x01') {
            if (lVar10 + 2 != lVar9) {
              *(long *)(param_1 + 0x2a) = lVar10 + 3;
              uVar8 = FUN_ffffff8008295620
                                (*(undefined8 *)(param_1 + 0x12e),
                                 *(undefined1 *)((long)param_1 + lVar10 + 0xba));
              if ((int)uVar8 == 0) {
                while (uVar8 = *(ulong *)(param_1 + 0x2a), uVar8 < *(ulong *)(param_1 + 0x2c)) {
                  *(ulong *)(param_1 + 0x2a) = uVar8 + 1;
                  if (*(char *)((long)param_1 + uVar8 + 0xb8) != '\0') {
                    uVar8 = 6;
                    goto LAB_ffffff80082939fc;
                  }
                }
                param_1[0x12] = 0;
                param_1[0x13] = 0;
                param_1[0x14] = 0;
                param_1[0x15] = 0;
                param_1[0x2a] = 0;
                param_1[0x2b] = 0;
                *param_1 = 3;
                goto switchD_ffffff80082937f4_caseD_8293854;
              }
              goto LAB_ffffff80082939fc;
            }
            goto LAB_ffffff80082939f8;
          }
        }
        goto LAB_ffffff8008293d64;
      }
LAB_ffffff80082939f8:
      uVar8 = 7;
    }
    else {
LAB_ffffff8008293d64:
      uVar8 = 6;
    }
LAB_ffffff80082939fc:
    if (param_1[10] == 0) goto LAB_ffffff8008293a04;
    goto LAB_ffffff8008293a78;
  case -0x7ff7d6c5c0:
    goto switchD_ffffff80082937f4_caseD_8293a40;
  case -0x7ff7d6c568:
    goto switchD_ffffff80082937f4_caseD_8293a98;
  case -0x7ff7d6c4d0:
    goto switchD_ffffff80082937f4_caseD_8293b30;
  case -0x7ff7d6c3e0:
    cVar4 = FUN_ffffff8008293600(param_1,param_2);
    if (cVar4 == '\0') goto LAB_ffffff8008293c0c;
    *param_1 = 1;
    iVar5 = FUN_ffffff8008270110(param_1 + 0x2e,&LAB_ffffff80087a62d8,6);
    if (iVar5 == 0) {
      uVar6 = FUN_ffffff800828b688(0xffffffff,(long)param_1 + 0xbe,2);
      if (~uVar6 == param_1[0x30]) {
        if ((*(char *)((long)param_1 + 0xbe) == '\0') &&
           (param_1[9] = (uint)*(byte *)((long)param_1 + 0xbf), *(byte *)((long)param_1 + 0xbf) < 2)
           ) goto switchD_ffffff80082937f4_caseD_8293984;
        uVar8 = 6;
      }
      else {
        uVar8 = 7;
      }
    }
    else {
      uVar8 = 5;
    }
    if (param_1[10] != 0) goto LAB_ffffff8008293c5c;
    goto LAB_ffffff80082938d8;
  case -0x7ff7d6c398:
    uVar15 = *(ulong *)(param_1 + 0x12);
  }
  while ((uVar15 & 3) != 0) {
    lVar9 = param_2[1];
    if (lVar9 == param_2[2]) goto LAB_ffffff8008293cac;
    param_2[1] = lVar9 + 1;
    if (*(char *)(*param_2 + lVar9) != '\0') goto LAB_ffffff8008293a6c;
    uVar15 = *(long *)(param_1 + 0x12) + 1;
    *(ulong *)(param_1 + 0x12) = uVar15;
  }
  *param_1 = 5;
switchD_ffffff80082937f4_caseD_8293904:
  if (param_1[9] == 1) {
    do {
      lVar9 = param_2[1];
      if (lVar9 == param_2[2]) {
        uVar8 = 0;
        goto LAB_ffffff80082938bc;
      }
      uVar6 = param_1[1];
      uVar2 = param_1[8];
      param_2[1] = lVar9 + 1;
      if ((uint)*(byte *)(*param_2 + lVar9) != (uVar2 >> (ulong)(uVar6 & 0x1f) & 0xff))
      goto LAB_ffffff80082938b8;
      uVar6 = param_1[1];
      param_1[1] = uVar6 + 8;
    } while (uVar6 + 8 < 0x20);
    param_1[1] = 0;
    param_1[8] = 0;
  }
  uVar6 = 1;
  *param_1 = 1;
  goto LAB_ffffff80082937e8;
switchD_ffffff80082937f4_caseD_8293a98:
  do {
    while( true ) {
      uVar6 = FUN_ffffff8008293688(param_1 + 1,param_1 + 2,*param_2,param_2 + 1,param_2[2]);
      uVar8 = (ulong)uVar6;
      if (uVar6 != 1) {
        FUN_ffffff8008293708(param_1,param_2,param_2[1]);
        goto LAB_ffffff80082938bc;
      }
      uVar6 = param_1[0x1e];
      if (uVar6 != 1) break;
      param_1[0x1e] = 2;
      *(long *)(param_1 + 0x24) = *(long *)(param_1 + 0x24) + *(long *)(param_1 + 2);
LAB_ffffff8008293cfc:
      lVar9 = *(long *)(param_1 + 0x22);
joined_r0xffffff8008293b24:
      if (lVar9 == 0) goto LAB_ffffff8008293b28;
    }
    if (uVar6 != 0) {
      if (uVar6 != 2) goto LAB_ffffff8008293cfc;
      *(long *)(param_1 + 0x26) = *(long *)(param_1 + 0x26) + *(long *)(param_1 + 2);
      uVar6 = FUN_ffffff800828b688(~param_1[0x28],param_1 + 0x24,0x18);
      param_1[0x28] = ~uVar6;
      param_1[0x1e] = 1;
      lVar9 = *(long *)(param_1 + 0x22) + -1;
      *(long *)(param_1 + 0x22) = lVar9;
      goto joined_r0xffffff8008293b24;
    }
    lVar9 = *(long *)(param_1 + 2);
    *(long *)(param_1 + 0x22) = lVar9;
    if (lVar9 != *(long *)(param_1 + 0x16)) goto LAB_ffffff80082938b8;
    param_1[0x1e] = 1;
  } while (lVar9 != 0);
LAB_ffffff8008293b28:
  *param_1 = 7;
switchD_ffffff80082937f4_caseD_8293b30:
  for (lVar9 = param_2[1]; ((*(long *)(param_1 + 0x20) - *(long *)(param_1 + 4)) + lVar9 & 3U) != 0;
      lVar9 = lVar9 + 1) {
    if (param_2[2] == lVar9) {
      FUN_ffffff8008293708(param_1,param_2);
      goto LAB_ffffff8008293c0c;
    }
    param_2[1] = lVar9 + 1;
    if (*(char *)(*param_2 + lVar9) != '\0') goto LAB_ffffff8008293a6c;
  }
  FUN_ffffff8008293708(param_1,param_2);
  iVar5 = FUN_ffffff8008270110(param_1 + 0x18,param_1 + 0x24,0x18);
  if (iVar5 == 0) {
    *param_1 = 8;
switchD_ffffff80082937f4_caseD_8293830:
    do {
      lVar9 = param_2[1];
      if (lVar9 == param_2[2]) {
        uVar8 = 0;
        goto LAB_ffffff80082938bc;
      }
      uVar6 = param_1[1];
      uVar2 = param_1[8];
      param_2[1] = lVar9 + 1;
      if ((uint)*(byte *)(*param_2 + lVar9) != (uVar2 >> (ulong)(uVar6 & 0x1f) & 0xff))
      goto LAB_ffffff80082938b8;
      uVar6 = param_1[1];
      param_1[1] = uVar6 + 8;
    } while (uVar6 + 8 < 0x20);
    param_1[8] = 0;
    *param_1 = 9;
    param_1[1] = 0;
    param_1[0x2c] = 0xc;
    param_1[0x2d] = 0;
switchD_ffffff80082937f4_caseD_8293a40:
    cVar4 = FUN_ffffff8008293600(param_1,param_2);
    if (cVar4 == '\0') {
LAB_ffffff8008293c0c:
      if (param_1[10] == 0) goto LAB_ffffff80082938c8;
      lVar9 = param_2[1];
      goto LAB_ffffff8008293cb4;
    }
    iVar5 = FUN_ffffff8008270110((long)param_1 + 0xc2,&DAT_ffffff80087a62e0,2);
    if ((((iVar5 == 0) &&
         (uVar6 = FUN_ffffff800828b688(0xffffffff,param_1 + 0x2f,6), ~uVar6 == param_1[0x2e])) &&
        ((ulong)param_1[0x2f] == *(ulong *)(param_1 + 0x20) >> 2)) &&
       (((char)param_1[0x30] == '\0' && ((uint)*(byte *)((long)param_1 + 0xc1) == param_1[9])))) {
      if (param_1[10] == 0) {
        return 1;
      }
      uVar8 = 1;
      goto LAB_ffffff8008293a78;
    }
  }
LAB_ffffff8008293a6c:
  if (param_1[10] == 0) {
LAB_ffffff8008293d28:
    param_2[1] = lVar13;
    param_2[4] = lVar14;
    return 7;
  }
  uVar8 = 7;
  goto LAB_ffffff8008293a78;
LAB_ffffff80082938b8:
  uVar8 = 7;
LAB_ffffff80082938bc:
  if (param_1[10] == 0) {
    if ((int)uVar8 != 0) {
LAB_ffffff8008293a04:
      if ((int)uVar8 == 1) {
        return 1;
      }
      goto LAB_ffffff80082938d8;
    }
LAB_ffffff80082938c8:
    if (param_2[1] != param_2[2]) {
      uVar8 = 8;
LAB_ffffff80082938d8:
      param_2[1] = lVar13;
      param_2[4] = lVar14;
      return uVar8;
    }
    goto LAB_ffffff8008293d28;
  }
LAB_ffffff8008293c5c:
  if ((int)uVar8 != 0) goto LAB_ffffff8008293a78;
  lVar9 = param_2[1];
LAB_ffffff8008293cb4:
  uVar8 = 0;
  if ((lVar13 == lVar9) && (lVar14 == param_2[4])) {
    uVar6 = param_1[0xb];
    *(undefined1 *)(param_1 + 0xb) = 1;
    return (ulong)((char)uVar6 != '\0') << 3;
  }
LAB_ffffff8008293a78:
  *(undefined1 *)(param_1 + 0xb) = 0;
  return uVar8;
}

