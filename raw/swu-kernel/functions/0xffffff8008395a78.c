// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008395a78
// address: 0xffffff8008395a78
// body: available
// range: 0xffffff8008395a78-0xffffff8008395cab inclusive
// range: 0xffffff8008395cb0-0xffffff8008395dbb inclusive
// range: 0xffffff8008395dc0-0xffffff8008395e03 inclusive
// range: 0xffffff8008395e08-0xffffff8008395e53 inclusive
// range: 0xffffff8008395e58-0xffffff8008395e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008395a78(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  int local_4;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x22e) == '\0') {
    uVar9 = 0;
    iVar8 = 0;
    if (param_3 != 0) {
      do {
        iVar8 = iVar8 + 1;
        lVar10 = param_2 + uVar9 * 0xc;
        iVar7 = FUN_ffffff8008393e08
                          (param_1,*(undefined4 *)(param_2 + uVar9 * 0xc),
                           *(undefined4 *)(lVar10 + 4));
        if (iVar7 != 0) {
          return iVar7;
        }
        iVar7 = *(int *)(lVar10 + 8);
        if (iVar7 != 0) {
          FUN_ffffff8008270010(iVar7);
        }
        uVar9 = (ulong)iVar8;
      } while (uVar9 < param_3);
    }
    return 0;
  }
  if (*(long *)(param_1 + 0x98) == 0) {
    return -0x16;
  }
  pcVar11 = *(code **)(param_1 + 0x160);
  if (pcVar11 == (code *)0x0) {
    if (*(char *)(param_1 + 0x1fd) == '\0') {
      if (param_3 != 0) goto LAB_ffffff8008395bcc;
      goto LAB_ffffff8008395c34;
    }
  }
  else {
    if (param_3 == 0) {
      if (*(char *)(param_1 + 0x1fd) != '\0') {
        if (*(long *)(param_1 + 0xa0) == 0) goto LAB_ffffff8008395e50;
        goto LAB_ffffff8008395c94;
      }
    }
    else {
      iVar8 = 0;
      uVar9 = 0;
      while( true ) {
        iVar8 = iVar8 + 1;
        uVar14 = *(uint *)(param_2 + uVar9 * 0xc);
        cVar6 = (*pcVar11)(*(undefined8 *)(param_1 + 0x48),uVar14);
        uVar9 = (ulong)iVar8;
        if (cVar6 == '\0') {
          return -0x16;
        }
        if ((*(int *)(param_1 + 0x1d4) - 1U & uVar14) != 0) {
          return -0x16;
        }
        if (param_3 <= uVar9) break;
        pcVar11 = *(code **)(param_1 + 0x160);
      }
      if (*(char *)(param_1 + 0x1fd) != '\0') goto LAB_ffffff8008395c3c;
LAB_ffffff8008395bcc:
      iVar8 = 0;
      uVar9 = 0;
      do {
        iVar8 = iVar8 + 1;
        uVar2 = *(undefined4 *)(param_2 + uVar9 * 0xc);
        iVar7 = FUN_ffffff80083966c0(param_1,uVar2,*(undefined4 *)(param_2 + uVar9 * 0xc + 4));
        uVar9 = (ulong)iVar8;
        if (iVar7 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x48),
                     s_Error_in_caching_of_register___x_ffffff80087ba728,uVar2);
          return iVar7;
        }
      } while (uVar9 < param_3);
    }
LAB_ffffff8008395c34:
    if (*(char *)(param_1 + 0x1fc) != '\0') {
      *(undefined1 *)(param_1 + 0x218) = 1;
      return 0;
    }
  }
LAB_ffffff8008395c3c:
  if (*(long *)(param_1 + 0xa0) == 0) {
LAB_ffffff8008395e50:
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff8008395e54);
    (*pcVar11)();
  }
  if (param_3 != 0) {
    iVar8 = 0;
    uVar9 = 0;
    do {
      uVar14 = *(uint *)(param_2 + uVar9 * 0xc);
      if (*(long *)(param_1 + 0x240) != 0) {
        lVar10 = *(long *)(param_1 + 0x240);
        do {
          while (uVar14 < *(uint *)(lVar10 + 0x28)) {
            lVar10 = *(long *)(lVar10 + 0x10);
            if (lVar10 == 0) goto LAB_ffffff8008395c7c;
          }
          if (uVar14 <= *(uint *)(lVar10 + 0x2c)) goto LAB_ffffff8008395cc8;
          lVar10 = *(long *)(lVar10 + 8);
        } while (lVar10 != 0);
      }
LAB_ffffff8008395c7c:
      if (*(int *)(param_2 + uVar9 * 0xc + 8) != 0) {
LAB_ffffff8008395cc8:
        lVar10 = FUN_ffffff800811e8e0(param_2,param_3 * 0xc,0x24000c0);
        if (lVar10 == 0) {
          return -0xc;
        }
        uVar14 = 0;
        local_4 = 0;
        iVar8 = 0;
        uVar9 = 0;
        lVar13 = lVar10;
        goto LAB_ffffff8008395cfc;
      }
      iVar8 = iVar8 + 1;
      uVar9 = (ulong)iVar8;
    } while (uVar9 < param_3);
  }
LAB_ffffff8008395c94:
  iVar8 = FUN_ffffff8008392018(param_1,param_2,param_3);
  return iVar8;
LAB_ffffff8008395cfc:
  do {
    lVar1 = lVar10 + uVar9 * 0xc;
    uVar3 = *(uint *)(lVar10 + uVar9 * 0xc);
    for (lVar12 = *(long *)(param_1 + 0x240); lVar12 != 0; lVar12 = *(long *)(lVar12 + 8)) {
      while (uVar3 < *(uint *)(lVar12 + 0x28)) {
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 == 0) goto LAB_ffffff8008395d24;
      }
      if (uVar3 <= *(uint *)(lVar12 + 0x2c)) {
        uVar4 = 0;
        if (*(uint *)(lVar12 + 0x40) != 0) {
          uVar4 = (uVar3 - *(uint *)(lVar12 + 0x28)) / *(uint *)(lVar12 + 0x40);
        }
        if (iVar8 == 0) {
          iVar7 = *(int *)(lVar1 + 8);
          uVar14 = uVar4;
          goto joined_r0xffffff8008395ddc;
        }
        if (uVar4 != uVar14) {
          lVar15 = (long)local_4;
          bVar5 = true;
          uVar14 = uVar4;
          goto LAB_ffffff8008395d3c;
        }
        if (*(int *)(lVar1 + 8) == 0) goto LAB_ffffff8008395de0;
        lVar15 = (long)local_4;
        bVar5 = false;
        goto LAB_ffffff8008395d3c;
      }
    }
LAB_ffffff8008395d24:
    iVar7 = *(int *)(lVar1 + 8);
    lVar12 = 0;
joined_r0xffffff8008395ddc:
    if (iVar7 == 0) {
LAB_ffffff8008395de0:
      local_4 = local_4 + 1;
    }
    else {
      if (iVar8 == 0) {
        lVar15 = 1;
        bVar5 = false;
      }
      else {
        lVar15 = (long)local_4;
        bVar5 = false;
      }
LAB_ffffff8008395d3c:
      iVar7 = FUN_ffffff8008392018(param_1,lVar13,lVar15);
      if (iVar7 != 0) goto LAB_ffffff8008395d9c;
      if (*(int *)(lVar1 + 8) != 0) {
        FUN_ffffff8008270010(*(int *)(lVar1 + 8));
      }
      local_4 = 1;
      lVar13 = lVar13 + lVar15 * 0xc;
      if (bVar5) {
        local_4 = 1;
        iVar7 = FUN_ffffff8008394060(param_1,lVar13,lVar12,1);
        if (iVar7 != 0) goto LAB_ffffff8008395d9c;
      }
    }
    iVar8 = iVar8 + 1;
    uVar9 = (ulong)iVar8;
  } while (uVar9 < param_3);
  if (local_4 < 1) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_ffffff8008392018(param_1,lVar13,(long)local_4);
  }
LAB_ffffff8008395d9c:
  FUN_ffffff8008151e68(lVar10);
  return iVar7;
}

