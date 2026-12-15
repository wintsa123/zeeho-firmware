// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7a8 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e0470
// address: 0xffffff80083e0470
// body: available
// range: 0xffffff80083e0470-0xffffff80083e056b inclusive
// range: 0xffffff80083e0570-0xffffff80083e077f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083e0470(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *local_10;
  
  FUN_ffffff8008014090();
  *(undefined2 *)(param_1 + 0x7a8) = 0;
  *(undefined2 *)(param_1 + 0x7aa) = 0;
  FUN_ffffff8008071340(param_1 + 0x7b8,s__ubi_>alc_mutex_ffffff80087c6a70,&DAT_ffffff8008ad1f00);
  *(undefined8 *)(param_1 + 0x7b0) = 0;
  iVar1 = *(int *)(param_1 + 0x75c) + 1;
  *(long *)(param_1 + 0x7a0) = *(long *)(param_2 + 0x88) + 1;
  if (0 < iVar1) {
    plVar10 = (long *)(param_1 + 0x330);
    iVar8 = 0;
    do {
      lVar11 = *plVar10;
      if (lVar11 != 0) {
        uVar3 = FUN_ffffff80083de658(lVar11,*(undefined4 *)(lVar11 + 0x338));
        if (0xfffffffffffff000 < uVar3) {
          uVar3 = uVar3 & 0xffffffff;
          goto LAB_ffffff80083e066c;
        }
        FUN_ffffff80083de730(*(undefined8 *)(lVar11 + 0x408));
        *(ulong *)(lVar11 + 0x408) = uVar3;
        iVar7 = iVar8;
        if (*(int *)(param_1 + 0x75c) <= iVar8) {
          iVar7 = (iVar8 - *(int *)(param_1 + 0x75c)) + 0x7fffefff;
        }
        lVar4 = FUN_ffffff80083e62b0(param_2,iVar7);
        if (lVar4 != 0) {
          lVar5 = FUN_ffffff8008277c00(lVar4 + 0x38);
          if (lVar5 != 0) {
            lVar9 = lVar5 + -0x20;
            do {
              while (*(int *)(lVar9 + 0xc) < *(int *)(lVar11 + 0x338)) {
                *(undefined4 *)(**(long **)(lVar11 + 0x408) + (long)*(int *)(lVar9 + 0xc) * 4) =
                     *(undefined4 *)(lVar9 + 4);
                lVar5 = FUN_ffffff8008277dd0(lVar5);
                lVar9 = lVar5 + -0x20;
                if (lVar5 == 0) goto LAB_ffffff80083e05d8;
              }
              lVar2 = lVar9 + 0x20;
              FUN_ffffff8008277638(lVar2,lVar4 + 0x38);
              plVar6 = *(long **)(param_2 + 0x30);
              *(long *)(param_2 + 0x30) = lVar2;
              *(long *)(lVar9 + 0x20) = param_2 + 0x28;
              *(long **)(lVar9 + 0x28) = plVar6;
              *plVar6 = lVar2;
              lVar5 = FUN_ffffff8008277dd0(lVar5);
              lVar9 = lVar5 + -0x20;
            } while (lVar5 != 0);
          }
        }
      }
LAB_ffffff80083e05d8:
      iVar8 = iVar8 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar8 != iVar1);
  }
  iVar8 = *(int *)(param_1 + 0x748);
  if (iVar8 < 1) {
    FUN_ffffff80083e7c88(param_1,s_no_enough_physical_eraseblocks___ffffff80087c6a80,iVar8,1);
    if (*(int *)(param_1 + 0x1228) != 0) {
      FUN_ffffff80083e7c88(param_1,s__d_PEBs_are_corrupted_and_not_us_ffffff80087c57e8);
    }
    if (iVar1 < 1) {
      uVar3 = 0xffffffe4;
    }
    else {
      uVar3 = 0xffffffe4;
LAB_ffffff80083e066c:
      local_10 = (long *)(param_1 + 0x330);
      iVar8 = 0;
      do {
        lVar11 = *local_10;
        iVar8 = iVar8 + 1;
        local_10 = local_10 + 1;
        if (lVar11 != 0) {
          FUN_ffffff80083de730(*(undefined8 *)(lVar11 + 0x408));
          *(undefined8 *)(lVar11 + 0x408) = 0;
        }
      } while (iVar8 < iVar1);
    }
  }
  else {
    *(int *)(param_1 + 0x748) = iVar8 + -1;
    uVar3 = 0;
    *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) + 1;
    if ((*(byte *)(param_1 + 0x125c) & 1) != 0) {
      FUN_ffffff80083e7c30(param_1);
      iVar8 = *(int *)(param_1 + 0x748);
      iVar1 = *(int *)(param_1 + 0x750);
      if (iVar8 < iVar1) {
        *(int *)(param_1 + 0x74c) = iVar8;
        if (0x40000 < *(ulong *)(param_2 + 0x88)) {
          iVar1 = iVar1 / 10;
          if (iVar1 == 0) {
            iVar1 = 1;
          }
          if (iVar1 < iVar8) {
            iVar7 = 0;
            goto LAB_ffffff80083e0638;
          }
        }
        FUN_ffffff80083e7bb8(param_1,s_cannot_reserve_enough_PEBs_for_b_ffffff80087c6ab0);
        if (*(int *)(param_1 + 0x1228) != 0) {
          FUN_ffffff80083e7bb8(param_1,s__d_PEBs_are_corrupted_and_not_us_ffffff80087c57e8);
        }
        iVar8 = *(int *)(param_1 + 0x74c);
        iVar7 = *(int *)(param_1 + 0x748) - iVar8;
      }
      else {
        iVar7 = iVar8 - iVar1;
        *(int *)(param_1 + 0x74c) = iVar1;
        iVar8 = iVar1;
      }
LAB_ffffff80083e0638:
      *(int *)(param_1 + 0x748) = iVar7;
      *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) + iVar8;
      return 0;
    }
  }
  return uVar3;
}

