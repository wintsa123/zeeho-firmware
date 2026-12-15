// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_ffffff800886d544
// address: 0xffffff800886d544
// body: available
// range: 0xffffff800886d544-0xffffff800886d9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800886d544
          (uint *param_1,long param_2,code *param_3,code *param_4,long param_5,long *param_6,
          code *param_7)

{
  ushort uVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  char cVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  ulong local_8;
  
  lVar9 = param_5;
  if (param_5 == 0) {
    if (param_4 == (code *)0x0) {
      (*param_7)(s_NULL_output_pointer_and_no_flush_ffffff80087a5300);
      return 0xffffffff;
    }
    lVar9 = FUN_ffffff80081273f8(0x40000,0x24000c0,6);
    if (lVar9 == 0) {
      (*param_7)(s_Could_not_allocate_output_buffer_ffffff80087a5160);
      return 0xffffffff;
    }
  }
  bVar7 = param_3 != (code *)0x0;
  if (bVar7 && param_1 != (uint *)0x0) {
    uVar15 = 0xffffffff;
    (*param_7)(s_Both_input_pointer_and_fill_func_ffffff80087a5428);
    goto LAB_ffffff800886d980;
  }
  if (param_1 == (uint *)0x0) {
    if (param_3 == (code *)0x0) {
      uVar15 = 0xffffffff;
      (*param_7)(s_NULL_input_pointer_and_missing_f_ffffff80087a5368);
      goto LAB_ffffff800886d980;
    }
    puVar10 = (uint *)FUN_ffffff80081273f8(0x44043,0x24000c0,7);
    if (puVar10 == (uint *)0x0) {
      uVar15 = 0xffffffff;
      (*param_7)(s_Could_not_allocate_input_buffer_ffffff80087a5188);
      goto LAB_ffffff800886d980;
    }
  }
  else {
    puVar10 = param_1;
  }
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  puVar17 = puVar10;
  if (param_3 != (code *)0x0) {
    puVar17 = (uint *)((long)puVar10 + 0x129);
    param_2 = (*param_3)(puVar17,0x129);
  }
  if (param_2 < 0x21) {
LAB_ffffff800886d960:
    uVar15 = 0xffffffff;
    (*param_7)(s_invalid_header_ffffff80087a53a8);
  }
  else {
    lVar14 = 0;
    puVar11 = puVar17;
    do {
      puVar16 = puVar11;
      pcVar2 = &DAT_ffffff80086be530 + lVar14;
      lVar14 = lVar14 + 1;
      puVar11 = (uint *)((long)puVar16 + 1);
      if ((char)*puVar16 != *pcVar2) goto LAB_ffffff800886d960;
    } while (lVar14 != 9);
    uVar6 = *(ushort *)puVar11 >> 8;
    uVar1 = *(ushort *)puVar11 << 8;
    if (0x93f < (uVar6 | uVar1)) {
      puVar11 = (uint *)((long)puVar16 + 2);
    }
    lVar14 = (long)puVar11 + 0xb;
    if ((*(uint *)((long)puVar11 + 7) & 0x80000) != 0) {
      lVar14 = (long)puVar11 + 0xf;
    }
    if ((long)puVar17 + (param_2 - lVar14) < 0xd) goto LAB_ffffff800886d960;
    pbVar3 = (byte *)(lVar14 + 8);
    if (0x93f < (uVar6 | uVar1)) {
      pbVar3 = (byte *)(lVar14 + 0xc);
    }
    if ((long)puVar17 + (param_2 - (long)(pbVar3 + 1)) < (long)(int)(*pbVar3 + 4))
    goto LAB_ffffff800886d960;
    puVar11 = (uint *)(pbVar3 + 1 + (ulong)*pbVar3 + 4);
    param_2 = param_2 - ((long)puVar11 - (long)puVar17);
    puVar16 = puVar11;
    if (param_3 != (code *)0x0) {
      FUN_ffffff8008270300(puVar10,puVar11,param_2);
      puVar16 = puVar10;
    }
    if (param_6 != (long *)0x0) {
      *param_6 = (long)puVar11 - (long)puVar17;
    }
LAB_ffffff800886d808:
    if (bVar7 && param_2 < 4) {
      lVar14 = (*param_3)((long)puVar16 + param_2,4 - param_2);
      if (0 < lVar14) {
        param_2 = param_2 + lVar14;
        goto LAB_ffffff800886d838;
      }
LAB_ffffff800886d8d4:
      uVar15 = 0xffffffff;
      (*param_7)(s_file_corrupted_ffffff80087a5470);
      goto LAB_ffffff800886d970;
    }
LAB_ffffff800886d838:
    if (param_2 < 4) goto LAB_ffffff800886d8d4;
    lVar14 = param_2 + -4;
    uVar5 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar18 = (ulong)uVar5;
    if (uVar5 == 0) {
      uVar15 = 0;
      if (param_6 != (long *)0x0) {
        *param_6 = *param_6 + 4;
      }
      goto LAB_ffffff800886d970;
    }
    if (0x40000 < uVar5) {
      uVar15 = 0xffffffff;
      (*param_7)(s_dest_len_longer_than_block_size_ffffff80087a5480);
      goto LAB_ffffff800886d970;
    }
    if (bVar7 && lVar14 < 8) {
      lVar12 = (*param_3)((long)puVar16 + param_2,8 - lVar14);
      if (lVar12 < 1) goto LAB_ffffff800886d8d4;
      lVar14 = lVar14 + lVar12;
    }
    if (lVar14 < 8) goto LAB_ffffff800886d8d4;
    lVar14 = lVar14 + -8;
    puVar17 = puVar16 + 3;
    uVar4 = (puVar16[1] & 0xff00ff00) >> 8 | (puVar16[1] & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    if (uVar4 == 0 || uVar5 < uVar4) goto LAB_ffffff800886d8d4;
    param_2 = lVar14;
    if ((param_3 != (code *)0x0) && (lVar14 < (long)(ulong)uVar4)) {
      lVar12 = (*param_3)((long)puVar17 + lVar14,(ulong)uVar4 - lVar14);
      param_2 = lVar14 + lVar12;
      if (lVar12 < 1) {
        param_2 = lVar14;
      }
    }
    if (param_2 < (long)(ulong)uVar4) goto LAB_ffffff800886d8d4;
    local_8 = uVar18;
    if (uVar5 == uVar4) {
      FUN_ffffff8008270300(lVar9,puVar17,uVar5);
    }
    else {
      cVar8 = FUN_ffffff8008292bb0(puVar17,uVar4,lVar9,&local_8);
      if ((cVar8 != '\0') || (uVar18 != local_8)) {
        uVar15 = 0xffffffff;
        (*param_7)(s_Compressed_data_violation_ffffff80087a54a0);
        goto LAB_ffffff800886d970;
      }
    }
    if ((param_4 == (code *)0x0) || (uVar13 = (*param_4)(lVar9,uVar18), uVar13 == uVar5)) {
      if (param_5 != 0) {
        lVar9 = lVar9 + uVar18;
      }
      if (param_6 != (long *)0x0) {
        *param_6 = *param_6 + (ulong)(uVar4 + 0xc);
      }
      param_2 = param_2 - (ulong)uVar4;
      puVar16 = (uint *)((long)puVar17 + (ulong)uVar4);
      if (param_3 != (code *)0x0) {
        if (0 < param_2) {
          lVar14 = 0;
          do {
            *(undefined1 *)((long)puVar10 + lVar14) =
                 *(undefined1 *)((long)((long)puVar17 + (ulong)uVar4) + lVar14);
            lVar14 = lVar14 + 1;
          } while (param_2 != lVar14);
        }
        puVar16 = puVar10;
      }
      goto LAB_ffffff800886d808;
    }
    uVar15 = 0xffffffff;
  }
LAB_ffffff800886d970:
  if (param_1 == (uint *)0x0) {
    FUN_ffffff8008151e68(puVar10);
  }
LAB_ffffff800886d980:
  if (param_5 == 0) {
    FUN_ffffff8008151e68(lVar9);
  }
  return uVar15;
}

