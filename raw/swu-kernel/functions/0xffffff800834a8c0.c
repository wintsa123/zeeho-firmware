// 功能：功能未能确认；根据 *(int *)(param_2 + 0x204) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800834a8c0
// address: 0xffffff800834a8c0
// body: available
// range: 0xffffff800834a8c0-0xffffff800834a953 inclusive
// range: 0xffffff800834a958-0xffffff800834aa43 inclusive
// range: 0xffffff800834aa48-0xffffff800834aa7b inclusive
// range: 0xffffff800834aa80-0xffffff800834aaab inclusive
// range: 0xffffff800834aab0-0xffffff800834aafb inclusive
// range: 0xffffff800834ab00-0xffffff800834ab23 inclusive
// range: 0xffffff800834ab28-0xffffff800834ab83 inclusive
// range: 0xffffff800834ab88-0xffffff800834aba3 inclusive
// range: 0xffffff800834aba8-0xffffff800834abbb inclusive
// range: 0xffffff800834abc0-0xffffff800834bc5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800834a8c0(long param_1,long param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  long local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x204) == 0xc) {
    if (param_3 - 8 < 6) {
      return;
    }
    if (param_3 == 0x18) {
LAB_ffffff800834ab90:
      *(undefined4 *)(param_2 + 0x204) = 0;
      return;
    }
    if (0x18 < (int)param_3) {
      if (param_3 == 0x1b) {
LAB_ffffff800834aa70:
        *(undefined4 *)(param_2 + 0x204) = 1;
        return;
      }
      if (param_3 == 0x9b) {
LAB_ffffff800834ab98:
        *(undefined4 *)(param_2 + 0x204) = 2;
        return;
      }
      if (param_3 != 0x1a) {
        return;
      }
      goto LAB_ffffff800834ab90;
    }
    if (param_3 == 0xe) {
LAB_ffffff800834a918:
      *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) | 1;
      uVar9 = FUN_ffffff8008345730(*(undefined1 *)(param_2 + 0x2e9),param_2);
      *(undefined8 *)(param_2 + 0x2e0) = uVar9;
      *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) | 4;
      return;
    }
    if (param_3 == 0xf) {
LAB_ffffff800834aa80:
      *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) & 0xfe;
      uVar9 = FUN_ffffff8008345730(*(undefined1 *)(param_2 + 0x2e8),param_2);
      *(undefined8 *)(param_2 + 0x2e0) = uVar9;
      *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) & 0xfb;
      return;
    }
    if (param_3 != 7) {
      return;
    }
    goto LAB_ffffff800834aa10;
  }
  local_10 = param_2;
  if (param_3 == 0xd) {
LAB_ffffff800834a984:
    *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
    *(ulong *)(param_2 + 0x1d8) =
         *(long *)(param_2 + 0x1d8) + ((ulong)*(uint *)(param_2 + 0x1c4) & 0x7fffffff) * -2;
    *(undefined4 *)(param_2 + 0x1c4) = 0;
    local_8 = 0xd;
    FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
    return;
  }
  if ((int)param_3 < 0xe) {
    if (param_3 == 8) {
      if (*(int *)(param_2 + 0x1c4) == 0) {
        return;
      }
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + -1;
      *(long *)(param_2 + 0x1d8) = *(long *)(param_2 + 0x1d8) + -2;
      local_8 = param_3;
      FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
      return;
    }
    if (8 < (int)param_3) {
      if (param_3 == 9) {
        uVar10 = (ulong)*(uint *)(param_2 + 0x1c4);
        lVar14 = *(long *)(param_2 + 0x1d8) + (uVar10 & 0x7fffffff) * -2;
        *(long *)(param_2 + 0x1d8) = lVar14;
        do {
          if (*(int *)(param_2 + 0x16c) - 1U <= (uint)uVar10) break;
          uVar8 = (uint)uVar10 + 1;
          uVar10 = (ulong)uVar8;
          *(uint *)(param_2 + 0x1c4) = uVar8;
        } while ((1 << (ulong)(uVar8 & 0x1f) &
                 *(uint *)(param_2 + ((ulong)(uVar8 >> 5) & 7) * 4 + 0x28c)) == 0);
        *(ulong *)(param_2 + 0x1d8) = (uVar10 & 0x7fffffff) * 2 + lVar14;
        local_8 = 9;
        FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
        return;
      }
      FUN_ffffff8008347138(param_2);
      iVar5 = FUN_ffffff8008345050(*(undefined2 *)(param_2 + 0x168),3);
      if (iVar5 == 0) {
        return;
      }
      goto LAB_ffffff800834a984;
    }
    if (param_3 == 0) {
      return;
    }
    if (param_3 == 7) {
      if (*(int *)(param_2 + 0x2f4) == 0) {
        return;
      }
      FUN_ffffff8008342450(*(undefined4 *)(param_2 + 0x2f0));
      return;
    }
  }
  else {
    if (param_3 == 0x1a) goto LAB_ffffff800834ab90;
    if ((int)param_3 < 0x1b) {
      if (param_3 == 0xf) goto LAB_ffffff800834aa80;
      if ((int)param_3 < 0xf) goto LAB_ffffff800834a918;
      if (param_3 == 0x18) goto LAB_ffffff800834ab90;
    }
    else {
      if (param_3 == 0x7f) {
        return;
      }
      if (param_3 == 0x9b) goto LAB_ffffff800834ab98;
      if (param_3 == 0x1b) goto LAB_ffffff800834aa70;
    }
  }
  switch(*(int *)(param_2 + 0x204)) {
  case 1:
    *(undefined4 *)(param_2 + 0x204) = 0;
    switch(param_3) {
    case 0x23:
      *(undefined4 *)(param_2 + 0x204) = 5;
      break;
    case 0x25:
      *(undefined4 *)(param_2 + 0x204) = 8;
      break;
    case 0x28:
      *(undefined4 *)(param_2 + 0x204) = 6;
      break;
    case 0x29:
      *(undefined4 *)(param_2 + 0x204) = 7;
      break;
    case 0x37:
      uVar7 = *(uint *)(param_2 + 0x280);
      uVar8 = uVar7 & 0xfffe0000 | uVar7 & 0x7fff | (*(byte *)(param_2 + 0x281) >> 1 & 3) << 0xf;
      *(uint *)(param_2 + 0x280) = uVar8;
      *(undefined4 *)(param_2 + 0x1cc) = *(undefined4 *)(param_2 + 0x1c4);
      bVar2 = (byte)(uVar7 & 0x7fff);
      *(byte *)(param_2 + 0x280) = bVar2 & 0xfc | bVar2 & 1 | (byte)((uVar7 & 1) << 1);
      *(undefined1 *)(param_2 + 0x1b8) = *(undefined1 *)(param_2 + 0x1b7);
      *(undefined1 *)(param_2 + 0x2ea) = *(undefined1 *)(param_2 + 0x2e8);
      *(undefined1 *)(param_2 + 0x2eb) = *(undefined1 *)(param_2 + 0x2e9);
      *(undefined4 *)(param_2 + 0x1d0) = *(undefined4 *)(param_2 + 0x1c8);
      *(byte *)(param_2 + 0x282) =
           (byte)(uVar7 >> 0x10) & 0xe0 |
           (byte)(uVar8 >> 0x10) & 1 | (byte)(((uVar7 & 0x800) >> 0xb) << 1) |
           (byte)(((uVar7 & 0x1000) >> 0xc) << 2) | (byte)(((uVar7 & 0x2000) >> 0xd) << 3) |
           (byte)(((uVar7 & 0x4000) >> 0xe) << 4);
      break;
    case 0x38:
      FUN_ffffff8008483308(param_2);
      break;
    case 0x3d:
      FUN_ffffff80083450a0(*(undefined2 *)(param_2 + 0x168),0);
      break;
    case 0x3e:
      FUN_ffffff8008345120(*(undefined2 *)(param_2 + 0x168),0);
      break;
    case 0x44:
      FUN_ffffff8008347138(param_2);
      break;
    case 0x45:
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      *(ulong *)(param_2 + 0x1d8) =
           *(long *)(param_2 + 0x1d8) + ((ulong)*(uint *)(param_2 + 0x1c4) & 0x7fffffff) * -2;
      *(undefined4 *)(param_2 + 0x1c4) = 0;
      local_8 = 0xd;
      FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
      FUN_ffffff8008347138(param_2);
      break;
    case 0x48:
      lVar14 = param_2 + ((ulong)(*(uint *)(param_2 + 0x1c4) >> 5) & 7) * 4;
      *(uint *)(lVar14 + 0x28c) =
           *(uint *)(lVar14 + 0x28c) | 1 << (ulong)(*(uint *)(param_2 + 0x1c4) & 0x1f);
      break;
    case 0x4d:
      iVar5 = *(int *)(param_2 + 0x1c8);
      if (iVar5 == *(int *)(param_2 + 0x198)) {
        FUN_ffffff8008483038(param_2,iVar5,*(undefined4 *)(param_2 + 0x19c),1);
      }
      else if (iVar5 != 0) {
        *(int *)(param_2 + 0x1c8) = iVar5 + -1;
        *(ulong *)(param_2 + 0x1d8) = *(long *)(param_2 + 0x1d8) - (ulong)*(uint *)(param_2 + 0x174)
        ;
      }
LAB_ffffff800834afa0:
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      break;
    case 0x5a:
      FUN_ffffff80083475e0(&LAB_ffffff80087b4460,*(undefined8 *)(param_1 + 0x2e0));
      break;
    case 0x5b:
      *(undefined4 *)(param_2 + 0x204) = 2;
      break;
    case 0x5d:
      *(undefined4 *)(param_2 + 0x204) = 10;
      break;
    case 99:
      FUN_ffffff80083481e0(param_2,1);
    }
    break;
  case 2:
    puVar12 = (undefined4 *)(param_2 + 0x20c);
    do {
      puVar11 = puVar12 + 1;
      *puVar12 = 0;
      puVar12 = puVar11;
    } while ((undefined4 *)(param_2 + 0x24c) != puVar11);
    *(undefined4 *)(param_2 + 0x208) = 0;
    *(undefined4 *)(param_2 + 0x204) = 3;
    if (param_3 == 0x5b) {
      *(undefined4 *)(param_2 + 0x204) = 4;
      return;
    }
    *(byte *)(param_2 + 0x282) =
         *(byte *)(param_2 + 0x282) & 0xc0 |
         *(byte *)(param_2 + 0x282) & 0x1f | (param_3 == 0x3f) << 5;
    if (param_3 == 0x3f) {
      return;
    }
    if (param_3 == 0x3b) {
      uVar8 = 0;
LAB_ffffff800834b1f8:
      *(uint *)(param_2 + 0x208) = uVar8 + 1;
      return;
    }
LAB_ffffff800834ad5c:
    if (param_3 - 0x30 < 10) {
      param_2 = param_2 + (ulong)*(uint *)(param_2 + 0x208) * 4;
      *(uint *)(param_2 + 0x20c) = *(int *)(param_2 + 0x20c) * 10 + -0x30 + param_3;
      return;
    }
    *(undefined4 *)(param_2 + 0x204) = 0;
    switch(param_3) {
    case 99:
      if ((*(byte *)(param_2 + 0x282) >> 5 & 1) != 0) {
        if (*(uint *)(param_2 + 0x20c) == 0) {
          *(undefined4 *)(param_2 + 0x1bc) = DAT_ffffff8008a42f20;
          return;
        }
        *(uint *)(param_2 + 0x1bc) =
             *(int *)(param_2 + 0x214) << 0x10 | *(int *)(param_2 + 0x210) << 8 |
             *(uint *)(param_2 + 0x20c);
        return;
      }
      goto switchD_ffffff800834ae7c_caseD_63;
    default:
      goto switchD_ffffff800834b078_caseD_64;
    case 0x68:
      FUN_ffffff800848342c(param_2,1);
      break;
    case 0x6c:
      FUN_ffffff800848342c(param_2,0);
      break;
    case 0x6d:
      if ((*(byte *)(param_2 + 0x282) >> 5 & 1) != 0) {
        FUN_ffffff8008340c28();
        if (*(int *)(param_2 + 0x20c) == 0) {
          *(undefined2 *)(param_2 + 0x1c0) = *(undefined2 *)(param_2 + 0x1c2);
          return;
        }
        *(ushort *)(param_2 + 0x1c0) =
             (ushort)*(undefined4 *)(param_2 + 0x210) | (ushort)(*(int *)(param_2 + 0x20c) << 8);
        return;
      }
      goto switchD_ffffff800834ae7c_caseD_6d;
    case 0x6e:
      if ((*(byte *)(param_2 + 0x282) >> 5 & 1) == 0) {
        if (*(int *)(param_2 + 0x20c) == 5) {
          FUN_ffffff80083475e0(&DAT_ffffff80087b4468,*(undefined8 *)(param_1 + 0x2e0));
        }
        else if (*(int *)(param_2 + 0x20c) == 6) {
          FUN_ffffff80084833c4(param_2,param_1 + 0x2e0);
        }
      }
    }
    break;
  case 3:
    if (param_3 != 0x3b) goto LAB_ffffff800834ad5c;
    uVar8 = *(uint *)(param_2 + 0x208);
    if (uVar8 < 0xf) goto LAB_ffffff800834b1f8;
    *(undefined4 *)(param_2 + 0x204) = 0;
switchD_ffffff800834b078_caseD_64:
    bVar2 = *(byte *)(param_2 + 0x282);
    if ((bVar2 >> 5 & 1) != 0) {
      *(byte *)(param_2 + 0x282) = bVar2 & 0xdf;
      return;
    }
    switch(param_3) {
    case 0x40:
      uVar7 = *(uint *)(param_2 + 0x20c);
      uVar8 = *(int *)(param_2 + 0x16c) - *(int *)(param_2 + 0x1c4);
      if ((uVar7 <= uVar8) && (uVar8 = uVar7, uVar7 == 0)) {
        uVar8 = 1;
      }
      FUN_ffffff8008346858(param_2,uVar8);
      break;
    case 0x41:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 0) {
        iVar5 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      FUN_ffffff8008346a48
                (param_2,*(undefined4 *)(param_2 + 0x1c4),*(int *)(param_2 + 0x1c8) - iVar5);
      break;
    case 0x42:
    case 0x65:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 0) {
        iVar5 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      FUN_ffffff8008346a48
                (param_2,*(undefined4 *)(param_2 + 0x1c4),*(int *)(param_2 + 0x1c8) + iVar5);
      break;
    case 0x43:
    case 0x61:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 0) {
        iVar5 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      FUN_ffffff8008346a48
                (param_2,*(int *)(param_2 + 0x1c4) + iVar5,*(undefined4 *)(param_2 + 0x1c8));
      break;
    case 0x44:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 0) {
        iVar5 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      FUN_ffffff8008346a48
                (param_2,*(int *)(param_2 + 0x1c4) - iVar5,*(undefined4 *)(param_2 + 0x1c8));
      break;
    case 0x45:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 0) {
        iVar5 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      FUN_ffffff8008346a48(param_2,0,*(int *)(param_2 + 0x1c8) + iVar5);
      break;
    case 0x46:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 0) {
        iVar5 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      FUN_ffffff8008346a48(param_2,0,*(int *)(param_2 + 0x1c8) - iVar5);
      break;
    case 0x47:
    case 0x60:
      if (*(int *)(param_2 + 0x20c) != 0) {
        *(int *)(param_2 + 0x20c) = *(int *)(param_2 + 0x20c) + -1;
      }
      FUN_ffffff8008346a48
                (param_2,*(undefined4 *)(param_2 + 0x20c),*(undefined4 *)(param_2 + 0x1c8));
      break;
    case 0x48:
    case 0x66:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 != 0) {
        iVar5 = iVar5 + -1;
        *(int *)(param_2 + 0x20c) = iVar5;
      }
      iVar1 = *(int *)(param_2 + 0x210);
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
        *(int *)(param_2 + 0x210) = iVar1;
      }
      if ((*(byte *)(param_2 + 0x280) >> 5 & 1) != 0) {
        iVar5 = iVar5 + *(int *)(param_2 + 0x198);
      }
      FUN_ffffff8008346a48(param_2,iVar1,iVar5);
      break;
    case 0x4a:
      FUN_ffffff8008348098(param_2,*(undefined4 *)(param_2 + 0x20c));
      break;
    case 0x4b:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 == 1) {
        uVar10 = (ulong)(*(uint *)(param_2 + 0x1c4) + 1);
        lVar14 = *(long *)(param_2 + 0x1d8) + ((ulong)*(uint *)(param_2 + 0x1c4) & 0x7fffffff) * -2;
      }
      else if (iVar5 == 0) {
        lVar14 = *(long *)(param_2 + 0x1d8);
        uVar10 = (ulong)(uint)(*(int *)(param_2 + 0x16c) - *(int *)(param_2 + 0x1c4));
      }
      else {
        if (iVar5 != 2) {
          return;
        }
        uVar10 = (ulong)*(uint *)(param_2 + 0x16c);
        lVar14 = *(long *)(param_2 + 0x1d8) + ((ulong)*(uint *)(param_2 + 0x1c4) & 0x7fffffff) * -2;
      }
      uVar4 = *(undefined2 *)(param_2 + 0x200);
      for (uVar13 = 0; (uVar10 & 0x7fffffff) != uVar13; uVar13 = uVar13 + 1) {
        *(undefined2 *)(lVar14 + uVar13 * 2) = uVar4;
      }
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      if ((param_2 == **(long **)(param_2 + 0x300)) && (_DAT_ffffff8008acd908 == 0)) {
        FUN_ffffff8008346698(param_2);
      }
      break;
    case 0x4c:
      uVar7 = *(uint *)(param_2 + 0x20c);
      uVar8 = *(int *)(param_2 + 0x170) - *(int *)(param_2 + 0x1c8);
      if ((uVar7 <= uVar8) && (uVar8 = uVar7, uVar7 == 0)) {
        uVar8 = 1;
      }
      FUN_ffffff8008483038(param_2,*(int *)(param_2 + 0x1c8),*(undefined4 *)(param_2 + 0x19c),uVar8)
      ;
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      break;
    case 0x4d:
      uVar7 = *(uint *)(param_2 + 0x20c);
      uVar8 = *(int *)(param_2 + 0x170) - *(int *)(param_2 + 0x1c8);
      if ((uVar7 <= uVar8) && (uVar8 = uVar7, uVar7 == 0)) {
        uVar8 = 1;
      }
      FUN_ffffff8008346538(param_2,*(int *)(param_2 + 0x1c8),*(undefined4 *)(param_2 + 0x19c),uVar8)
      ;
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      break;
    case 0x50:
      uVar8 = *(uint *)(param_2 + 0x20c);
      uVar7 = *(int *)(param_2 + 0x16c) - *(int *)(param_2 + 0x1c4);
      if (uVar7 < uVar8) {
        uVar8 = uVar7;
      }
      else if (uVar8 == 0) {
        uVar8 = 1;
      }
      uVar13 = (ulong)uVar8;
      lVar14 = *(long *)(param_2 + 0x1d8);
      for (uVar10 = 0; uVar10 != ((ulong)(uVar7 - uVar8) & 0x7fffffff); uVar10 = uVar10 + 1) {
        *(undefined2 *)(lVar14 + uVar10 * 2) = *(undefined2 *)(lVar14 + uVar13 * 2 + uVar10 * 2);
      }
      uVar8 = *(uint *)(param_2 + 0x1c4);
      uVar7 = *(uint *)(param_2 + 0x16c);
      uVar4 = *(undefined2 *)(param_2 + 0x200);
      for (uVar10 = 0; uVar10 != (uVar13 & 0x7fffffff); uVar10 = uVar10 + 1) {
        *(undefined2 *)(lVar14 + (((ulong)uVar7 - (ulong)uVar8) - uVar13) * 2 + uVar10 * 2) = uVar4;
      }
      *(byte *)(param_2 + 0x282) = *(byte *)(param_2 + 0x282) & 0xbf;
      if ((param_2 == **(long **)(param_2 + 0x300)) && (_DAT_ffffff8008acd908 == 0)) {
        FUN_ffffff8008346698(param_2,lVar14,*(int *)(param_2 + 0x16c) - *(int *)(param_2 + 0x1c4));
      }
      break;
    case 0x58:
      uVar8 = *(uint *)(param_2 + 0x20c);
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      uVar4 = *(undefined2 *)(param_2 + 0x200);
      uVar7 = *(int *)(param_2 + 0x16c) - *(int *)(param_2 + 0x1c4);
      lVar14 = *(long *)(param_2 + 0x1d8);
      uVar10 = 0;
      if (uVar8 < uVar7) {
        uVar7 = uVar8;
      }
      for (; ((ulong)uVar7 & 0x7fffffff) != uVar10; uVar10 = uVar10 + 1) {
        *(undefined2 *)(lVar14 + uVar10 * 2) = uVar4;
      }
      if ((param_2 == **(long **)(param_2 + 0x300)) && (_DAT_ffffff8008acd908 == 0)) {
        (**(code **)(*(long *)(param_2 + 0x1a0) + 0x20))
                  (param_2,*(undefined4 *)(param_2 + 0x1c8),*(undefined4 *)(param_2 + 0x1c4),1);
      }
      goto LAB_ffffff800834afa0;
    case 0x5d:
      switch(*(undefined4 *)(param_2 + 0x20c)) {
      case 1:
        if (-1 < (char)bVar2) {
          return;
        }
        if (0xf < *(uint *)(param_2 + 0x210)) {
          return;
        }
        *(undefined *)(param_2 + 0x1b9) = (&DAT_ffffff80086e8900)[*(uint *)(param_2 + 0x210)];
        if ((*(byte *)(param_2 + 0x281) >> 4 & 1) == 0) {
          return;
        }
        goto LAB_ffffff800834b464;
      case 2:
        if (-1 < (char)bVar2) {
          return;
        }
        if (0xf < *(uint *)(param_2 + 0x210)) {
          return;
        }
        *(undefined *)(param_2 + 0x1bb) = (&DAT_ffffff80086e8900)[*(uint *)(param_2 + 0x210)];
        if ((*(byte *)(param_2 + 0x281) & 6) != 0) {
          return;
        }
LAB_ffffff800834b464:
        FUN_ffffff8008347d20(param_2);
        break;
      case 8:
        *(byte *)(param_2 + 0x1b6) = *(byte *)(param_2 + 0x1b5);
        if (*(short *)(param_2 + 0x1e0) == 0x100) {
          *(byte *)(param_2 + 0x1b6) = *(byte *)(param_2 + 0x1b5) >> 1;
        }
        *(undefined1 *)(param_2 + 0x1b7) = *(undefined1 *)(param_2 + 0x1b6);
        *(byte *)(param_2 + 0x281) =
             *(byte *)(param_2 + 0x281) & 0x80 | *(byte *)(param_2 + 0x281) & 1 | 2;
        FUN_ffffff8008347d20(param_2);
        break;
      case 9:
        uVar8 = *(uint *)(param_2 + 0x210);
        if (0x3c < uVar8) {
          uVar8 = 0x3c;
        }
        DAT_ffffff8008a42f64 = uVar8 * 0x3c;
        FUN_ffffff800834a3f8();
        break;
      case 10:
        if (*(int *)(param_2 + 0x208) == 0) {
          *(undefined4 *)(param_2 + 0x2f0) = 0x2ee;
        }
        else {
          *(undefined4 *)(param_2 + 0x2f0) = *(undefined4 *)(param_2 + 0x210);
        }
        break;
      case 0xb:
        if (*(int *)(param_2 + 0x208) == 0) {
          *(undefined4 *)(param_2 + 0x2f4) = 0x1f;
        }
        else {
          uVar6 = 0;
          if (*(uint *)(param_2 + 0x210) < 2000) {
            uVar6 = FUN_ffffff800808f218(*(uint *)(param_2 + 0x210));
          }
          *(undefined4 *)(param_2 + 0x2f4) = uVar6;
        }
        break;
      case 0xc:
        if (((*(int *)(param_2 + 0x210) != 0) &&
            (uVar8 = *(int *)(param_2 + 0x210) - 1, uVar8 < 0x3f)) &&
           (*(long *)(&DAT_ffffff8008acdb28 + (ulong)uVar8 * 0x28) != 0)) {
          FUN_ffffff8008349ed8();
        }
        break;
      case 0xd:
        FUN_ffffff800834a3f8();
        break;
      case 0xe:
        uVar8 = *(uint *)(param_2 + 0x210);
        if (0x3c < uVar8) {
          uVar8 = 0x3c;
        }
        _DAT_ffffff8008ace7b4 = uVar8 * 15000;
        break;
      case 0xf:
        FUN_ffffff8008349ed8(_DAT_ffffff8008acdb18);
        break;
      case 0x10:
        if ((*(int *)(param_2 + 0x208) == 0) || (0xffcd < *(int *)(param_2 + 0x210) - 0x32U)) {
          *(undefined2 *)(param_2 + 0x2f8) = 200;
        }
        else {
          *(short *)(param_2 + 0x2f8) = (short)*(int *)(param_2 + 0x210);
        }
      }
      break;
    case 99:
switchD_ffffff800834ae7c_caseD_63:
      if (*(int *)(param_2 + 0x20c) == 0) {
        FUN_ffffff80083475e0(&LAB_ffffff80087b4460,*(undefined8 *)(param_1 + 0x2e0));
      }
      break;
    case 100:
      iVar5 = *(int *)(param_2 + 0x20c);
      if (iVar5 != 0) {
        iVar5 = iVar5 + -1;
        *(int *)(param_2 + 0x20c) = iVar5;
      }
      if ((*(byte *)(param_2 + 0x280) >> 5 & 1) != 0) {
        iVar5 = iVar5 + *(int *)(param_2 + 0x198);
      }
      FUN_ffffff8008346a48(param_2,*(undefined4 *)(param_2 + 0x1c4),iVar5);
      break;
    case 0x67:
      if (*(int *)(param_2 + 0x20c) == 0) {
        lVar14 = param_2 + ((ulong)(*(uint *)(param_2 + 0x1c4) >> 5) & 7) * 4;
        *(uint *)(lVar14 + 0x28c) =
             *(uint *)(lVar14 + 0x28c) &
             (1 << (ulong)(*(uint *)(param_2 + 0x1c4) & 0x1f) ^ 0xffffffffU);
      }
      else if (*(int *)(param_2 + 0x20c) == 3) {
        *(undefined4 *)(param_2 + 0x28c) = 0;
        *(undefined4 *)(param_2 + 0x290) = 0;
        *(undefined4 *)(param_2 + 0x294) = 0;
        *(undefined4 *)(param_2 + 0x298) = 0;
        *(undefined4 *)(param_2 + 0x29c) = 0;
        *(undefined4 *)(param_2 + 0x2a0) = 0;
        *(undefined4 *)(param_2 + 0x2a4) = 0;
        *(undefined4 *)(param_2 + 0x2a8) = 0;
      }
      break;
    case 0x6d:
switchD_ffffff800834ae7c_caseD_6d:
      uVar8 = 0;
      do {
        lVar14 = param_2 + (long)(int)uVar8 * 4;
        uVar7 = *(uint *)(lVar14 + 0x20c);
        switch(uVar7) {
        case 0:
          *(undefined1 *)(param_2 + 0x1b7) = *(undefined1 *)(param_2 + 0x1b6);
          *(byte *)(param_2 + 0x281) =
               *(byte *)(param_2 + 0x281) & 0x80 | *(byte *)(param_2 + 0x281) & 1 | 2;
          break;
        case 1:
          *(byte *)(param_2 + 0x281) =
               *(byte *)(param_2 + 0x281) & 0xf8 | *(byte *)(param_2 + 0x281) & 1 | 4;
          break;
        case 2:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) & 0xf9;
          break;
        case 3:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) | 8;
          break;
        case 4:
        case 0x15:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) | 0x10;
          break;
        case 5:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) | 0x20;
          break;
        default:
          if (uVar7 - 0x5a < 0x12) {
            if (uVar7 < 100) {
              *(byte *)(param_2 + 0x281) =
                   *(byte *)(param_2 + 0x281) & 0xf8 | *(byte *)(param_2 + 0x281) & 1 | 4;
            }
            uVar7 = uVar7 - 0x3c;
            *(uint *)(lVar14 + 0x20c) = uVar7;
          }
          if (uVar7 - 0x1e < 8) {
            *(byte *)(param_2 + 0x1b7) =
                 *(byte *)(param_2 + 0x1b7) & 0xf0 | (&DAT_ffffff80086e8900)[uVar7 - 0x1e];
          }
          else if (uVar7 - 0x28 < 8) {
            *(byte *)(param_2 + 0x1b7) =
                 *(byte *)(param_2 + 0x1b7) & 0xf | (&DAT_ffffff80086e8900)[uVar7 - 0x28] << 4;
          }
          break;
        case 7:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) | 0x40;
          break;
        case 10:
          if ((*(byte *)(param_2 + 0x280) & 1) == 0) {
            uVar3 = *(undefined1 *)(param_2 + 0x2e8);
          }
          else {
            uVar3 = *(undefined1 *)(param_2 + 0x2e9);
          }
          uVar9 = FUN_ffffff8008345730(uVar3,param_2);
          *(undefined8 *)(param_2 + 0x2e0) = uVar9;
          *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) & 0xf3;
          break;
        case 0xb:
          uVar9 = FUN_ffffff8008345730(2,param_2);
          *(undefined8 *)(param_2 + 0x2e0) = uVar9;
          *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) & 0xf7 | 4;
          break;
        case 0xc:
          uVar9 = FUN_ffffff8008345730(2,param_2);
          *(undefined8 *)(param_2 + 0x2e0) = uVar9;
          *(byte *)(param_2 + 0x280) = *(byte *)(param_2 + 0x280) | 0xc;
          break;
        case 0x16:
          *(byte *)(param_2 + 0x281) =
               *(byte *)(param_2 + 0x281) & 0xf8 | *(byte *)(param_2 + 0x281) & 1 | 2;
          break;
        case 0x17:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) & 0xf7;
          break;
        case 0x18:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) & 0xef;
          break;
        case 0x19:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) & 0xdf;
          break;
        case 0x1b:
          *(byte *)(param_2 + 0x281) = *(byte *)(param_2 + 0x281) & 0xbf;
          break;
        case 0x26:
          uVar8 = FUN_ffffff800848317c(param_2,uVar8,FUN_ffffff8008346b30);
          break;
        case 0x27:
          *(byte *)(param_2 + 0x1b7) =
               *(byte *)(param_2 + 0x1b6) & 0xf | *(byte *)(param_2 + 0x1b7) & 0xf0;
          break;
        case 0x30:
          uVar8 = FUN_ffffff800848317c(param_2,uVar8,FUN_ffffff8008346c48);
          break;
        case 0x31:
          *(byte *)(param_2 + 0x1b7) =
               *(byte *)(param_2 + 0x1b6) & 0xf0 | *(byte *)(param_2 + 0x1b7) & 0xf;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 <= *(uint *)(param_2 + 0x208));
      goto LAB_ffffff800834b464;
    case 0x71:
      uVar8 = *(uint *)(param_2 + 0x20c);
      if (uVar8 < 4) {
        if (uVar8 == 3) {
          uVar8 = 4;
        }
        FUN_ffffff80083438a8(*(undefined2 *)(param_2 + 0x168),uVar8);
      }
      break;
    case 0x72:
      uVar8 = *(uint *)(param_2 + 0x20c);
      if (uVar8 == 0) {
        uVar8 = 1;
        *(undefined4 *)(param_2 + 0x20c) = 1;
      }
      uVar7 = *(uint *)(param_2 + 0x210);
      if (uVar7 == 0) {
        uVar7 = *(uint *)(param_2 + 0x170);
        *(uint *)(param_2 + 0x210) = uVar7;
        if (uVar7 <= uVar8) {
          return;
        }
      }
      else {
        if (uVar7 <= uVar8) {
          return;
        }
        if (*(uint *)(param_2 + 0x170) < uVar7) {
          return;
        }
      }
      iVar5 = uVar8 - 1;
      *(int *)(param_2 + 0x198) = iVar5;
      *(uint *)(param_2 + 0x19c) = uVar7;
      if ((*(byte *)(param_2 + 0x280) & 0x20) == 0) {
        iVar5 = 0;
      }
      FUN_ffffff8008346a48(param_2,0,iVar5);
      break;
    case 0x73:
      uVar7 = *(uint *)(param_2 + 0x280);
      uVar8 = uVar7 & 0xfffe0000 | uVar7 & 0x7fff | (*(byte *)(param_2 + 0x281) >> 1 & 3) << 0xf;
      *(uint *)(param_2 + 0x280) = uVar8;
      *(undefined4 *)(param_2 + 0x1cc) = *(undefined4 *)(param_2 + 0x1c4);
      bVar2 = (byte)(uVar7 & 0x7fff);
      *(byte *)(param_2 + 0x280) = bVar2 & 0xfc | bVar2 & 1 | (byte)((uVar7 & 1) << 1);
      *(undefined1 *)(param_2 + 0x1b8) = *(undefined1 *)(param_2 + 0x1b7);
      *(undefined1 *)(param_2 + 0x2ea) = *(undefined1 *)(param_2 + 0x2e8);
      *(undefined1 *)(param_2 + 0x2eb) = *(undefined1 *)(param_2 + 0x2e9);
      *(undefined4 *)(param_2 + 0x1d0) = *(undefined4 *)(param_2 + 0x1c8);
      *(byte *)(param_2 + 0x282) =
           (byte)(uVar7 >> 0x10) & 0xe0 |
           (byte)(uVar8 >> 0x10) & 1 | (byte)(((uVar7 & 0x800) >> 0xb) << 1) |
           (byte)(((uVar7 & 0x1000) >> 0xc) << 2) | (byte)(((uVar7 & 0x2000) >> 0xd) << 3) |
           (byte)(((uVar7 & 0x4000) >> 0xe) << 4);
      break;
    case 0x75:
      FUN_ffffff8008483308(param_2);
    }
    break;
  case 4:
    *(undefined4 *)(param_2 + 0x204) = 0;
    break;
  case 5:
    *(undefined4 *)(param_2 + 0x204) = 0;
    if (param_3 == 0x38) {
      *(undefined1 *)(param_2 + 0x200) = 0x45;
      FUN_ffffff8008348098(param_2,2);
      *(ushort *)(param_2 + 0x200) = *(ushort *)(param_2 + 0x200) & 0xff00 | 0x20;
      FUN_ffffff8008346698(param_2,*(undefined8 *)(param_2 + 0x180),*(uint *)(param_2 + 0x1b0) >> 1)
      ;
    }
    break;
  case 6:
    if (param_3 == 0x30) {
      *(undefined1 *)(param_2 + 0x2e8) = 1;
    }
    else if (param_3 == 0x42) {
      *(undefined1 *)(param_2 + 0x2e8) = 0;
    }
    else if (param_3 == 0x55) {
      *(undefined1 *)(param_2 + 0x2e8) = 2;
    }
    else if (param_3 == 0x4b) {
      *(undefined1 *)(param_2 + 0x2e8) = 3;
    }
    if ((*(byte *)(param_2 + 0x280) & 1) == 0) {
      uVar9 = FUN_ffffff8008345730(*(undefined1 *)(param_2 + 0x2e8),param_2);
      *(undefined4 *)(param_2 + 0x204) = 0;
      *(undefined8 *)(param_2 + 0x2e0) = uVar9;
      return;
    }
    goto LAB_ffffff800834aa10;
  case 7:
    if (param_3 == 0x30) {
      *(undefined1 *)(param_2 + 0x2e9) = 1;
    }
    else if (param_3 == 0x42) {
      *(undefined1 *)(param_2 + 0x2e9) = 0;
    }
    else if (param_3 == 0x55) {
      *(undefined1 *)(param_2 + 0x2e9) = 2;
    }
    else if (param_3 == 0x4b) {
      *(undefined1 *)(param_2 + 0x2e9) = 3;
    }
    if ((*(byte *)(param_2 + 0x280) & 1) != 0) {
      uVar9 = FUN_ffffff8008345730(*(undefined1 *)(param_2 + 0x2e9),param_2);
      *(undefined4 *)(param_2 + 0x204) = 0;
      *(undefined8 *)(param_2 + 0x2e0) = uVar9;
      return;
    }
    goto LAB_ffffff800834aa10;
  case 8:
    *(undefined4 *)(param_2 + 0x204) = 0;
    if (param_3 == 0x40) {
      *(byte *)(param_2 + 0x283) = *(byte *)(param_2 + 0x283) & 0xfb;
    }
    else if ((param_3 == 0x47) || (param_3 == 0x38)) {
      *(byte *)(param_2 + 0x283) = *(byte *)(param_2 + 0x283) | 4;
    }
    break;
  default:
    *(undefined4 *)(param_2 + 0x204) = 0;
    break;
  case 10:
    if (param_3 == 0x50) {
      puVar12 = (undefined4 *)(param_2 + 0x20c);
      do {
        puVar11 = puVar12 + 1;
        *puVar12 = 0;
        puVar12 = puVar11;
      } while ((undefined4 *)(param_2 + 0x24c) != puVar11);
      *(undefined4 *)(param_2 + 0x208) = 0;
      *(undefined4 *)(param_2 + 0x204) = 0xb;
      return;
    }
    if (param_3 == 0x52) {
      FUN_ffffff800834a850(param_2);
      *(undefined4 *)(param_2 + 0x204) = 0;
      return;
    }
    if (param_3 - 0x30 < 10) {
      *(undefined4 *)(param_2 + 0x204) = 0xc;
      return;
    }
    goto LAB_ffffff800834aa10;
  case 0xb:
    if (((&DAT_ffffff80086be430)[(int)(param_3 & 0xff)] & 0x44) != 0) {
      uVar8 = *(uint *)(param_2 + 0x208);
      *(uint *)(param_2 + 0x208) = uVar8 + 1;
      uVar6 = FUN_ffffff800828a280(param_3);
      *(undefined4 *)(param_2 + (ulong)uVar8 * 4 + 0x20c) = uVar6;
      if (*(int *)(param_2 + 0x208) == 7) {
        iVar5 = *(int *)(param_2 + 0x20c) * 3;
        *(char *)(param_2 + iVar5 + 0x2ac) =
             (char)*(undefined4 *)(param_2 + 0x214) +
             (char)*(undefined4 *)(param_2 + 0x210) * '\x10';
        *(char *)(param_2 + (iVar5 + 1) + 0x2ac) =
             (char)*(undefined4 *)(param_2 + 0x21c) +
             (char)*(undefined4 *)(param_2 + 0x218) * '\x10';
        *(char *)(param_2 + (iVar5 + 2) + 0x2ac) =
             (char)*(undefined4 *)(param_2 + 0x224) +
             (char)*(undefined4 *)(param_2 + 0x220) * '\x10';
        FUN_ffffff8008347420(param_2);
        *(undefined4 *)(param_2 + 0x204) = 0;
        return;
      }
      return;
    }
LAB_ffffff800834aa10:
    *(undefined4 *)(param_2 + 0x204) = 0;
  }
  return;
}

