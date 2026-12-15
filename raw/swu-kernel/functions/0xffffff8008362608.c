// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008362608
// address: 0xffffff8008362608
// body: available
// range: 0xffffff8008362608-0xffffff800836287b inclusive
// range: 0xffffff8008362880-0xffffff80083628ab inclusive
// range: 0xffffff80083628b0-0xffffff8008362d27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008362608
          (uint param_1,ulong param_2,ulong param_3,uint param_4,uint param_5,byte param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  FUN_ffffff8008014090();
  lVar7 = _DAT_ffffff8008acfd68;
  if (param_1 < 0x24) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x8000) = 0x101;
  }
  else {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x8000) = 0x10101;
  }
  iVar11 = (int)param_2;
  *(uint *)(lVar7 + 0x8040) = param_4 - 1 | (param_5 - 1) * 0x10000;
  *(uint *)(lVar7 + 0x8044) = (uint)param_6;
  uVar3 = ((int)param_3 + -1) * 0x10000;
  uVar5 = iVar11 - 1U | uVar3;
  *(uint *)(lVar7 + 0x8080) = uVar5;
  if (param_4 == 0) {
    uVar14 = 0;
    uVar17 = 0;
    iVar12 = 0;
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    if ((ulong)param_4 != 0) {
      uVar15 = ((param_2 & 0x1fff) << 0x13) / (ulong)param_4;
    }
    iVar12 = (uint)uVar15 << 1;
    uVar17 = (uint)(uVar15 >> 0x10) & 7;
    uVar14 = (uint)uVar15 >> 0x13;
  }
  *(int *)(lVar7 + 0x8088) = iVar12;
  if (param_5 == 0) {
    uVar18 = 0;
    uVar19 = 0;
    iVar16 = 0;
    uVar8 = 0;
  }
  else {
    uVar6 = 0;
    if ((ulong)param_5 != 0) {
      uVar6 = ((param_3 & 0x1fff) << 0x13) / (ulong)param_5;
    }
    uVar18 = (uint)(uVar6 >> 0x10) & 7;
    uVar8 = (uint)uVar6;
    iVar16 = uVar8 << 1;
    uVar19 = uVar8 >> 0x13;
  }
  iVar9 = 0x20;
  *(int *)(lVar7 + 0x808c) = iVar16;
  if (uVar14 != 0) {
    if (uVar14 == 1) {
      iVar9 = (uVar17 + 1) * 0x20;
    }
    else if (uVar14 == 2) {
      iVar9 = ((uVar17 >> 1) + 9) * 0x20;
    }
    else if (uVar14 == 3) {
      iVar9 = 0x1a0;
    }
    else {
      iVar9 = 0x1e0;
      if (uVar14 == 4) {
        iVar9 = 0x1c0;
      }
    }
  }
  iVar10 = 0;
  do {
    uVar2 = iVar10 + iVar9;
    uVar4 = iVar10 << 2;
    iVar10 = iVar10 + 1;
    *(undefined4 *)(lVar7 + 0x8200 + (ulong)uVar4) =
         *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar2 * 4);
  } while (iVar10 != 0x20);
  iVar9 = 0x20;
  if (uVar19 != 0) {
    if (uVar19 == 1) {
      iVar9 = (uVar18 + 1) * 0x20;
    }
    else if (uVar19 == 2) {
      iVar9 = ((uVar18 >> 1) + 9) * 0x20;
    }
    else if (uVar19 == 3) {
      iVar9 = 0x1a0;
    }
    else {
      iVar9 = 0x1e0;
      if (uVar19 == 4) {
        iVar9 = 0x1c0;
      }
    }
  }
  uVar19 = (uint)uVar15;
  switch(param_1) {
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    iVar12 = 0x20;
    *(uint *)(lVar7 + 0x80c0) = (iVar11 + 1U >> 1) - 1 | uVar3;
    *(uint *)(lVar7 + 0x80c8) = uVar19;
    uVar3 = uVar19 >> 0x14;
    *(int *)(lVar7 + 0x80cc) = iVar16;
    if (uVar3 != 0) {
      uVar5 = uVar19 >> 0x11 & 7;
      if (uVar3 == 1) {
        iVar12 = (uVar5 + 1) * 0x20;
      }
      else if (uVar3 == 2) {
        iVar12 = ((uVar5 >> 1) + 9) * 0x20;
      }
      else if (uVar3 == 3) {
        iVar12 = 0x1a0;
      }
      else {
        iVar12 = 0x1e0;
        if (uVar3 == 4) {
          iVar12 = 0x1c0;
        }
      }
    }
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar12;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8400 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
    lVar13 = 0;
    do {
      iVar11 = (int)lVar13;
      puVar1 = &DAT_ffffff8008a48180 + lVar13;
      lVar13 = lVar13 + 1;
      *(undefined4 *)(lVar7 + 0x8300 + (ulong)(uint)(iVar11 << 2)) = *puVar1;
    } while (lVar13 != 0x20);
    break;
  case 0x24:
  case 0x25:
  case 0x26:
    iVar12 = 0x20;
    *(uint *)(lVar7 + 0x80c0) = (iVar11 + 1U >> 1) - 1 | uVar3;
    uVar3 = uVar19 >> 0x14;
    *(uint *)(lVar7 + 0x80c8) = uVar19;
    *(int *)(lVar7 + 0x80cc) = iVar16;
    if (uVar3 != 0) {
      uVar5 = uVar19 >> 0x11 & 7;
      if (uVar3 == 1) {
        iVar12 = (uVar5 + 1) * 0x20;
      }
      else if (uVar3 == 2) {
        iVar12 = ((uVar5 >> 1) + 9) * 0x20;
      }
      else if (uVar3 == 3) {
        iVar12 = 0x1a0;
      }
      else {
        iVar12 = 0x1e0;
        if (uVar3 == 4) {
          iVar12 = 0x1c0;
        }
      }
    }
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar12;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8400 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar9;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8300 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
    break;
  default:
    iVar11 = 0x20;
    *(uint *)(lVar7 + 0x80c0) = uVar5;
    *(int *)(lVar7 + 0x80c8) = iVar12;
    *(int *)(lVar7 + 0x80cc) = iVar16;
    if (uVar14 != 0) {
      if (uVar14 == 1) {
        iVar11 = (uVar17 + 1) * 0x20;
      }
      else if (uVar14 == 2) {
        iVar11 = ((uVar17 >> 1) + 9) * 0x20;
      }
      else if (uVar14 == 3) {
        iVar11 = 0x1a0;
      }
      else {
        iVar11 = 0x1e0;
        if (uVar14 == 4) {
          iVar11 = 0x1c0;
        }
      }
    }
    iVar12 = 0;
    do {
      uVar3 = iVar12 + iVar11;
      uVar5 = iVar12 << 2;
      iVar12 = iVar12 + 1;
      *(undefined4 *)(lVar7 + 0x8400 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar12 != 0x20);
    lVar13 = 0;
    do {
      iVar11 = (int)lVar13;
      puVar1 = &DAT_ffffff8008a48180 + lVar13;
      lVar13 = lVar13 + 1;
      *(undefined4 *)(lVar7 + 0x8300 + (ulong)(uint)(iVar11 << 2)) = *puVar1;
    } while (lVar13 != 0x20);
    break;
  case 0x28:
  case 0x29:
  case 0x2a:
    iVar12 = 0x20;
    iVar16 = (int)(uVar15 >> 0x14);
    *(uint *)(lVar7 + 0x80c0) = (iVar11 + 1U >> 1) - 1 | (((int)param_3 + 1U >> 1) - 1) * 0x10000;
    *(uint *)(lVar7 + 0x80c8) = uVar19;
    *(uint *)(lVar7 + 0x80cc) = uVar8;
    if (uVar15 >> 0x14 != 0) {
      uVar3 = uVar19 >> 0x11 & 7;
      if (iVar16 == 1) {
        iVar12 = (uVar3 + 1) * 0x20;
      }
      else if (iVar16 == 2) {
        iVar12 = ((uVar3 >> 1) + 9) * 0x20;
      }
      else if (iVar16 == 3) {
        iVar12 = 0x1a0;
      }
      else {
        iVar12 = 0x1e0;
        if (iVar16 == 4) {
          iVar12 = 0x1c0;
        }
      }
    }
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar12;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8400 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar9;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8300 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
    *(undefined4 *)(lVar7 + 0x8090) = 0;
    *(undefined4 *)(lVar7 + 0x8098) = 0;
    *(undefined4 *)(lVar7 + 0x80d0) = 0xfffc0000;
    *(undefined4 *)(lVar7 + 0x80d8) = 0xfffc0000;
    goto LAB_ffffff8008362a80;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    iVar12 = 0x20;
    *(uint *)(lVar7 + 0x80c0) = (iVar11 + 3U >> 2) - 1 | uVar3;
    *(int *)(lVar7 + 0x80c8) = (int)(uVar15 >> 1);
    iVar11 = (int)(uVar15 >> 0x15);
    *(int *)(lVar7 + 0x80cc) = iVar16;
    if (uVar15 >> 0x15 != 0) {
      uVar3 = (uint)(uVar15 >> 0x12) & 7;
      if (iVar11 == 1) {
        iVar12 = (uVar3 + 1) * 0x20;
      }
      else if (iVar11 == 2) {
        iVar12 = ((uVar3 >> 1) + 9) * 0x20;
      }
      else if (iVar11 == 3) {
        iVar12 = 0x1a0;
      }
      else {
        iVar12 = 0x1e0;
        if (iVar11 == 4) {
          iVar12 = 0x1c0;
        }
      }
    }
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar12;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8400 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
    iVar11 = 0;
    do {
      uVar3 = iVar11 + iVar9;
      uVar5 = iVar11 << 2;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(lVar7 + 0x8300 + (ulong)uVar5) =
           *(undefined4 *)(&DAT_ffffff8008a47980 + (ulong)uVar3 * 4);
    } while (iVar11 != 0x20);
  }
  *(undefined4 *)(lVar7 + 0x8090) = 0;
  *(undefined4 *)(lVar7 + 0x8098) = 0;
  *(undefined4 *)(lVar7 + 0x80d0) = 0;
  *(undefined4 *)(lVar7 + 0x80d8) = 0;
  if (param_1 < 0x23) {
    *(undefined4 *)(lVar7 + 0x8000) = 1;
    return 0;
  }
LAB_ffffff8008362a80:
  *(undefined4 *)(lVar7 + 0x8000) = 0x10001;
  return 0;
}

