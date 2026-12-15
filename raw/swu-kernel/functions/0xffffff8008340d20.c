// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008340d20
// address: 0xffffff8008340d20
// body: available
// range: 0xffffff8008340d20-0xffffff800834109b inclusive
// range: 0xffffff80083410a0-0xffffff800834129b inclusive
// range: 0xffffff80083412a0-0xffffff8008341323 inclusive
// range: 0xffffff8008341328-0xffffff80083413a3 inclusive
// range: 0xffffff80083413a8-0xffffff80083413db inclusive
// range: 0xffffff80083413e0-0xffffff80083413eb inclusive
// range: 0xffffff80083413f0-0xffffff8008341443 inclusive
// range: 0xffffff8008341448-0xffffff8008341453 inclusive
// range: 0xffffff8008341458-0xffffff8008341463 inclusive
// range: 0xffffff8008341468-0xffffff800834148b inclusive
// range: 0xffffff8008341490-0xffffff80083414c3 inclusive
// range: 0xffffff80083414c8-0xffffff800834155b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008340d20(short *param_1,undefined8 param_2)

{
  ulong uVar1;
  ushort *puVar2;
  short *psVar3;
  short *psVar4;
  byte bVar5;
  bool bVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  byte *pbVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  
  FUN_ffffff8008014090();
  lVar16 = *(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28);
  FUN_ffffff800834a3f8();
  lVar14 = sp_el0;
  uVar15 = *(ulong *)(lVar14 + 8);
  bVar6 = (short *)0xfffffffffffffff5 < param_1;
  psVar3 = param_1 + 5;
  uVar1 = 0;
  if (!bVar6 || psVar3 == (short *)0x0) {
    uVar1 = uVar15;
  }
  if (bVar6) {
    psVar3 = (short *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)psVar3,~uVar1) || CARRY8((long)psVar3 + ~uVar1,(ulong)bVar6)) &&
      psVar3 != (short *)(uVar1 + !bVar6)) {
    return 0xfffffff2;
  }
  bVar6 = (short *)0xfffffffffffffffd < param_1;
  psVar3 = param_1 + 1;
  uVar1 = 0;
  if (!bVar6 || psVar3 == (short *)0x0) {
    uVar1 = uVar15;
  }
  if (bVar6) {
    psVar3 = (short *)0xffffffffffffffff;
  }
  uVar17 = 0xffff;
  if (!CARRY8((ulong)psVar3,~uVar1) && !CARRY8((long)psVar3 + ~uVar1,(ulong)bVar6) ||
      psVar3 == (short *)(uVar1 + !bVar6)) {
    psVar3 = param_1;
    if (((ulong)param_1 & (uVar15 ^ 0xffffffffffffffff)) != 0) {
      psVar3 = (short *)0x0;
    }
    uVar17 = (uint)(ushort)(*psVar3 - 1);
  }
  lVar14 = sp_el0;
  psVar3 = param_1 + 1;
  bVar6 = (short *)0xfffffffffffffffd < psVar3;
  psVar4 = param_1 + 2;
  uVar1 = 0;
  if (!bVar6 || psVar4 == (short *)0x0) {
    uVar1 = *(ulong *)(lVar14 + 8);
  }
  if (bVar6) {
    psVar4 = (short *)0xffffffffffffffff;
  }
  uVar11 = 0xffff;
  if (!CARRY8((ulong)psVar4,~uVar1) && !CARRY8((long)psVar4 + ~uVar1,(ulong)bVar6) ||
      psVar4 == (short *)(uVar1 + !bVar6)) {
    if (((ulong)psVar3 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
      psVar3 = (short *)0x0;
    }
    uVar11 = (uint)(ushort)(*psVar3 - 1);
  }
  lVar14 = sp_el0;
  psVar3 = param_1 + 2;
  bVar6 = (short *)0xfffffffffffffffd < psVar3;
  psVar4 = param_1 + 3;
  uVar1 = 0;
  if (!bVar6 || psVar4 == (short *)0x0) {
    uVar1 = *(ulong *)(lVar14 + 8);
  }
  if (bVar6) {
    psVar4 = (short *)0xffffffffffffffff;
  }
  uVar22 = 0xffff;
  if (!CARRY8((ulong)psVar4,~uVar1) && !CARRY8((long)psVar4 + ~uVar1,(ulong)bVar6) ||
      psVar4 == (short *)(uVar1 + !bVar6)) {
    if (((ulong)psVar3 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
      psVar3 = (short *)0x0;
    }
    uVar22 = (uint)(ushort)(*psVar3 - 1);
  }
  lVar14 = sp_el0;
  psVar3 = param_1 + 3;
  bVar6 = (short *)0xfffffffffffffffd < psVar3;
  psVar4 = param_1 + 4;
  uVar1 = 0;
  if (!bVar6 || psVar4 == (short *)0x0) {
    uVar1 = *(ulong *)(lVar14 + 8);
  }
  if (bVar6) {
    psVar4 = (short *)0xffffffffffffffff;
  }
  uVar23 = 0xffff;
  if (!CARRY8((ulong)psVar4,~uVar1) && !CARRY8((long)psVar4 + ~uVar1,(ulong)bVar6) ||
      psVar4 == (short *)(uVar1 + !bVar6)) {
    if (((ulong)psVar3 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
      psVar3 = (short *)0x0;
    }
    uVar23 = (uint)(ushort)(*psVar3 - 1);
  }
  lVar14 = sp_el0;
  puVar2 = (ushort *)(param_1 + 4);
  bVar6 = (ushort *)0xfffffffffffffffd < puVar2;
  param_1 = param_1 + 5;
  uVar1 = 0;
  if (!bVar6 || param_1 == (short *)0x0) {
    uVar1 = *(ulong *)(lVar14 + 8);
  }
  if (bVar6) {
    param_1 = (short *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)param_1,~uVar1) || CARRY8((long)param_1 + ~uVar1,(ulong)bVar6)) &&
      param_1 != (short *)(uVar1 + !bVar6)) {
    uVar19 = 0;
    uVar24 = *(int *)(lVar16 + 0x170) - 1;
    uVar20 = *(int *)(lVar16 + 0x16c) - 1;
    iVar9 = *(int *)(lVar16 + 0x174);
    uVar25 = uVar24 & 0xffff;
    uVar21 = uVar20 & 0xffff;
    uVar24 = uVar24 & 0xffff;
    if (uVar24 <= uVar11) {
      uVar11 = uVar24;
    }
    uVar20 = uVar20 & 0xffff;
    if (uVar20 <= uVar17) {
      uVar17 = uVar20;
    }
    FUN_ffffff8008349ea0();
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (ushort *)0x0;
    }
    uVar19 = *puVar2;
    uVar25 = *(int *)(lVar16 + 0x170) - 1U & 0xffff;
    if (uVar25 <= uVar11) {
      uVar11 = uVar25;
    }
    uVar21 = *(int *)(lVar16 + 0x16c) - 1U & 0xffff;
    if (uVar21 <= uVar17) {
      uVar17 = uVar21;
    }
    if (uVar19 == 4) {
      FUN_ffffff8008340c28();
      return 0;
    }
    iVar9 = *(int *)(lVar16 + 0x174);
    iVar10 = FUN_ffffff8008349ea0();
    if ((iVar10 != 0) && ((uVar19 >> 4 & 1) != 0)) {
      FUN_ffffff8008349e30(param_2,uVar19 & 0xf,uVar17,uVar11);
      return 0;
    }
  }
  if (uVar25 <= uVar23) {
    uVar23 = uVar25;
  }
  if (uVar21 <= uVar22) {
    uVar22 = uVar21;
  }
  uVar11 = uVar17 * 2 + uVar11 * iVar9;
  uVar22 = uVar22 * 2 + uVar23 * iVar9;
  uVar17 = uVar11;
  if ((int)uVar11 <= (int)uVar22) {
    uVar17 = uVar22;
    uVar22 = uVar11;
  }
  if (*(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28) != _DAT_ffffff8008acd5c0
     ) {
    FUN_ffffff8008340c28();
    _DAT_ffffff8008acd5c0 = *(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28);
  }
  iVar9 = FUN_ffffff8008344e48();
  _DAT_ffffff8008acd5c8 = (uint)(iVar9 == 3);
  uVar12 = 0xffffffea;
  switch(uVar19) {
  case 0:
    break;
  case 1:
    sVar7 = FUN_ffffff8008340bd8(uVar22);
    uVar11 = uVar22;
    uVar23 = uVar22;
    while (uVar22 = uVar11, sVar7 != 0x20) {
      uVar11 = FUN_ffffff8008340bd8(uVar22);
      if (((uVar11 & 0xffff) < 0x100) &&
         ((*(uint *)((long)&DAT_ffffff8008a42238 + (ulong)(ushort)((ushort)uVar11 >> 5) * 4) >>
           (ulong)(uVar11 & 0x1f) & 1) == 0)) goto LAB_ffffff8008341304;
LAB_ffffff80083412d0:
      uVar11 = *(uint *)(lVar16 + 0x174);
      uVar23 = 0;
      if (uVar11 != 0) {
        uVar23 = uVar22 / uVar11;
      }
      if (uVar22 == uVar23 * uVar11) goto LAB_ffffff8008341308;
      uVar11 = uVar22 - 2;
      uVar23 = uVar22;
    }
    sVar8 = FUN_ffffff8008340bd8(uVar22);
    if (sVar8 == 0x20) goto LAB_ffffff80083412d0;
LAB_ffffff8008341304:
    uVar22 = uVar23;
LAB_ffffff8008341308:
    sVar7 = FUN_ffffff8008340bd8(uVar17);
    uVar11 = uVar17;
    do {
      uVar23 = uVar11;
      if (sVar7 == 0x20) {
        sVar8 = FUN_ffffff8008340bd8(uVar23);
        if (sVar8 != 0x20) {
          break;
        }
      }
      else {
        uVar11 = FUN_ffffff8008340bd8(uVar23);
        if (((uVar11 & 0xffff) < 0x100) &&
           ((*(uint *)((long)&DAT_ffffff8008a42238 + (ulong)(ushort)((ushort)uVar11 >> 5) * 4) >>
             (ulong)(uVar11 & 0x1f) & 1) == 0)) break;
      }
      uVar25 = *(uint *)(lVar16 + 0x174);
      uVar11 = uVar23 + 2;
      uVar21 = 0;
      if (uVar25 != 0) {
        uVar21 = uVar11 / uVar25;
      }
      uVar17 = uVar23;
      if (uVar11 == uVar21 * uVar25) break;
    } while( true );
  case 2:
    uVar11 = *(uint *)(lVar16 + 0x174);
    uVar23 = 0;
    if (uVar11 != 0) {
      uVar23 = uVar22 / uVar11;
    }
    uVar25 = 0;
    if (uVar11 != 0) {
      uVar25 = uVar17 / uVar11;
    }
    uVar22 = uVar23 * uVar11;
    uVar17 = (uVar11 - 2) + uVar25 * uVar11;
    break;
  case 3:
    FUN_ffffff8008349790(_DAT_ffffff8008acd5c0,uVar17);
    return 0;
  default:
    goto switchD_ffffff8008340fec_default;
  }
  FUN_ffffff8008349790(_DAT_ffffff8008acd5c0,0xffffffff);
  if ((int)uVar22 < (int)uVar17) {
    iVar9 = *(int *)(lVar16 + 0x174);
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = (int)uVar17 / iVar9;
    }
    if (uVar17 != iVar10 * iVar9) {
      uVar11 = uVar17 + 2;
      iVar10 = 0;
      if (iVar9 != 0) {
        iVar10 = (int)uVar11 / iVar9;
      }
      if ((uVar11 != iVar10 * iVar9) && (sVar7 = FUN_ffffff8008340bd8(uVar17), sVar7 == 0x20)) {
        sVar7 = FUN_ffffff8008340bd8(uVar11);
        if (sVar7 == 0x20) {
          do {
            iVar9 = *(int *)(lVar16 + 0x174);
            iVar10 = 0;
            if (iVar9 != 0) {
              iVar10 = (int)uVar11 / iVar9;
            }
            if (uVar11 == iVar10 * iVar9) break;
            uVar23 = uVar11 + 2;
            iVar10 = 0;
            if (iVar9 != 0) {
              iVar10 = (int)uVar23 / iVar9;
            }
            if (uVar23 == iVar10 * iVar9) break;
            sVar7 = FUN_ffffff8008340bd8(uVar23);
            uVar11 = uVar23;
          } while (sVar7 == 0x20);
        }
        sVar7 = FUN_ffffff8008340bd8(uVar11);
        if (sVar7 == 0x20) {
          uVar17 = uVar11;
        }
      }
    }
  }
  if (DAT_ffffff8008a42230 == 0xffffffff) {
LAB_ffffff8008341494:
    FUN_ffffff80083495b0(_DAT_ffffff8008acd5c0,uVar22,(uVar17 - uVar22) + 2,1);
  }
  else if (uVar22 == DAT_ffffff8008a42230) {
    if (uVar17 == _DAT_ffffff8008acd5cc) {
      return 0;
    }
    if ((int)_DAT_ffffff8008acd5cc < (int)uVar17) {
      FUN_ffffff80083495b0
                (_DAT_ffffff8008acd5c0,_DAT_ffffff8008acd5cc + 2,uVar17 - _DAT_ffffff8008acd5cc,1);
    }
    else {
      FUN_ffffff80083495b0(_DAT_ffffff8008acd5c0,uVar17 + 2,_DAT_ffffff8008acd5cc - uVar17,1);
    }
  }
  else {
    if (uVar17 != _DAT_ffffff8008acd5cc) {
      FUN_ffffff8008340c28();
      goto LAB_ffffff8008341494;
    }
    if ((int)uVar22 < (int)DAT_ffffff8008a42230) {
      FUN_ffffff80083495b0(_DAT_ffffff8008acd5c0,uVar22,DAT_ffffff8008a42230 - uVar22,1);
    }
    else {
      FUN_ffffff80083495b0
                (_DAT_ffffff8008acd5c0,DAT_ffffff8008a42230,uVar22 - DAT_ffffff8008a42230,1);
    }
  }
  iVar9 = (int)(uVar17 - uVar22) / 2 + 1;
  if (_DAT_ffffff8008acd5c8 != 0) {
    iVar9 = iVar9 * 3;
  }
  DAT_ffffff8008a42230 = uVar22;
  _DAT_ffffff8008acd5cc = uVar17;
  pbVar13 = (byte *)FUN_ffffff8008150d68((long)iVar9,0x24000c0);
  if (pbVar13 != (byte *)0x0) {
    FUN_ffffff8008151e68(_DAT_ffffff8008acd5d0);
    pbVar18 = pbVar13;
    uVar17 = DAT_ffffff8008a42230;
    _DAT_ffffff8008acd5d0 = pbVar13;
    if ((int)DAT_ffffff8008a42230 <= (int)_DAT_ffffff8008acd5cc) {
      do {
        uVar17 = uVar17 + 2;
        uVar11 = FUN_ffffff8008340bd8();
        uVar22 = uVar11 & 0xffff;
        bVar5 = (byte)uVar11;
        if (_DAT_ffffff8008acd5c8 == 0) {
          *pbVar13 = bVar5;
          pbVar13 = pbVar13 + 1;
        }
        else {
          if (uVar22 < 0x80) {
            *pbVar13 = bVar5;
            lVar14 = 1;
          }
          else if ((uVar11 & 0xffff) < 0x800) {
            pbVar13[1] = bVar5 & 0x3f | 0x80;
            lVar14 = 2;
            *pbVar13 = (byte)(uVar22 >> 6) | 0xc0;
          }
          else {
            pbVar13[2] = bVar5 & 0x3f | 0x80;
            lVar14 = 3;
            *pbVar13 = (byte)((uVar11 & 0xffff) >> 0xc) | 0xe0;
            pbVar13[1] = (byte)(uVar11 >> 6) & 0x3f | 0x80;
          }
          pbVar13 = pbVar13 + lVar14;
        }
        if (uVar22 == 0x20) {
          uVar11 = *(uint *)(lVar16 + 0x174);
          uVar22 = 0;
          if (uVar11 != 0) {
            uVar22 = uVar17 / uVar11;
          }
          if (uVar17 != uVar22 * uVar11) goto LAB_ffffff80083411f8;
          if (pbVar13 == pbVar18) goto LAB_ffffff80083411f4;
          pbVar13 = pbVar18 + 1;
          *pbVar18 = 0xd;
          pbVar18 = pbVar13;
        }
        else {
LAB_ffffff80083411f4:
          pbVar18 = pbVar13;
LAB_ffffff80083411f8:
        }
      } while ((int)uVar17 <= (int)_DAT_ffffff8008acd5cc);
    }
    _DAT_ffffff8008acd5d8 = (int)pbVar13 - (int)_DAT_ffffff8008acd5d0;
    return 0;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087b4198);
  FUN_ffffff8008340c28();
  uVar12 = 0xfffffff4;
switchD_ffffff8008340fec_default:
  return uVar12;
}

