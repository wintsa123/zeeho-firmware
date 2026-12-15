// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80082585e8
// address: 0xffffff80082585e8
// body: available
// range: 0xffffff80082585e8-0xffffff80082586a3 inclusive
// range: 0xffffff80082586a8-0xffffff800825892f inclusive
// range: 0xffffff8008258938-0xffffff800825896b inclusive
// range: 0xffffff8008258970-0xffffff8008258987 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082585e8(long param_1)

{
  long lVar1;
  long ******pppppplVar2;
  long lVar3;
  long ******pppppplVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long ******pppppplVar10;
  long *******ppppppplVar11;
  undefined8 *******pppppppuVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long *******local_38;
  long *******local_30;
  undefined8 *******local_28;
  undefined8 *******pppppppuStack_20;
  long *******local_18;
  undefined8 *******pppppppuStack_10;
  undefined1 local_8;
  
  FUN_ffffff8008014090();
  local_28 = &local_28;
  lVar15 = *(long *)(param_1 + 0xb8);
  if ((*(ulong *)(param_1 + 0x18) & 1) != 0) {
    return;
  }
  lVar3 = tpidr_el1;
  uVar5 = *(uint *)(&DAT_ffffff8008978018 + lVar3);
  uVar9 = uVar5 + 0x3f;
  if (-1 < (int)uVar5) {
    uVar9 = uVar5;
  }
  local_38 = (long *******)&local_38;
  local_30 = (long *******)&local_38;
  pppppppuStack_20 = local_28;
  if ((*(ulong *)(param_1 + 0xa0 + (long)((int)uVar9 >> 6) * 8) >> ((ulong)uVar5 & 0x3f) & 1) == 0)
  {
    uVar5 = *(uint *)(param_1 + 0xa8);
    uVar9 = uVar5 + 0x3f;
    if (-1 < (int)uVar5) {
      uVar9 = uVar5;
    }
    if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar9 >> 6] >> ((ulong)uVar5 & 0x3f) & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008258930);
      (*pcVar6)();
    }
  }
  uVar14 = 0;
  *(long *)(param_1 + 0x108) = *(long *)(param_1 + 0x108) + 1;
  if (*(int *)(param_1 + 0xd8) != 0) {
    do {
      lVar3 = *(long *)(param_1 + 0xe0) + uVar14 * 0x80;
      if (*(long *)(*(long *)(param_1 + 0xe0) + uVar14 * 0x80) != 0) {
        uVar9 = *(uint *)(param_1 + 0xd4);
        iVar13 = 0;
        while( true ) {
          uVar7 = FUN_ffffff80082858d0(lVar3,*(undefined8 *)(lVar3 + 8),iVar13);
          uVar5 = ((int)uVar14 << (ulong)(uVar9 & 0x1f)) + uVar7;
          if (*(ulong *)(lVar3 + 8) <= (ulong)uVar7) break;
          lVar16 = *(long *)(*(long *)(param_1 + 0xe8) + (ulong)uVar5 * 8);
          FUN_ffffff800826f450
                    ((1 << (ulong)(*(uint *)(param_1 + 0xd4) & 0x1f)) - 1U & uVar5,
                     *(long *)(param_1 + 0xe0) +
                     (ulong)(uVar5 >> (ulong)(*(uint *)(param_1 + 0xd4) & 0x1f)) * 0x80);
          FUN_ffffff8008683b40(lVar16);
          lVar1 = lVar16 + 8;
          if (lVar1 != *(long *)(lVar16 + 8)) {
            pppppplVar2 = *(long *******)(lVar16 + 8);
            ppppppplVar11 = *(long ********)(lVar16 + 0x10);
            pppppplVar2[1] = (long *****)local_30;
            *local_30 = pppppplVar2;
            *ppppppplVar11 = (long ******)&local_38;
            *(long *)(lVar16 + 8) = lVar1;
            *(long *)(lVar16 + 0x10) = lVar1;
            local_30 = ppppppplVar11;
          }
          FUN_ffffff8008683fb8(lVar16);
          iVar13 = uVar7 + 1;
        }
      }
      uVar9 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar9;
    } while (uVar9 < *(uint *)(param_1 + 0xd8));
  }
  pppppplVar2 = (long ******)(param_1 + 8);
  if ((*(long *******)(param_1 + 8) != pppppplVar2) ||
     (pppppplVar2 != *(long *******)(param_1 + 0x10))) {
    FUN_ffffff8008683b40(param_1);
    if ((pppppplVar2 != *(long *******)(param_1 + 8)) &&
       (pppppplVar2 != *(long *******)(param_1 + 8))) {
      ppppppplVar11 = *(long ********)(param_1 + 8);
      pppppplVar10 = *(long *******)(param_1 + 0x10);
      ppppppplVar11[1] = (long ******)&local_38;
      *pppppplVar10 = (long *****)local_38;
      local_38[1] = pppppplVar10;
      *(long *******)(param_1 + 8) = pppppplVar2;
      *(long *******)(param_1 + 0x10) = pppppplVar2;
      local_38 = ppppppplVar11;
    }
    FUN_ffffff8008683fb8(param_1);
  }
  if (&local_38 != (long ********)local_38) {
    iVar13 = 0;
    pppppppuVar12 = (undefined8 *******)0x0;
    do {
      ppppppplVar11 = local_38;
      pppppplVar10 = *local_38;
      pppppplVar4 = local_38[1];
      pppppplVar10[1] = (long *****)pppppplVar4;
      *pppppplVar4 = (long *****)pppppplVar10;
      *local_38 = (long ******)local_38;
      ppppppplVar11[1] = (long ******)ppppppplVar11;
      local_8 = &local_38 == (long ********)local_38;
      local_18 = ppppppplVar11;
      pppppppuStack_10 = pppppppuVar12;
      iVar8 = (*(code *)**(undefined8 **)(lVar15 + 200))(param_1,&local_18);
      if (iVar8 == 1) {
        local_38[1] = (long ******)ppppppplVar11;
        *ppppppplVar11 = (long ******)local_38;
        ppppppplVar11[1] = (long ******)&local_38;
        local_38 = ppppppplVar11;
        FUN_ffffff80082567e0(ppppppplVar11);
        break;
      }
      if (iVar8 == 2) {
        *(undefined4 *)((long)ppppppplVar11 + 0xec) = 0xfffffffb;
        FUN_ffffff8008257268(ppppppplVar11,0xfffffffb);
      }
      else if (iVar8 == 0) {
        iVar13 = iVar13 + 1;
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a43d0,iVar8);
        *(undefined4 *)((long)ppppppplVar11 + 0xec) = 0xfffffffb;
        FUN_ffffff8008257268(ppppppplVar11,0xfffffffb);
        if (iVar8 == 1) break;
      }
      if (pppppppuVar12 == (undefined8 *******)0x0) {
        pppppppuVar12 = (undefined8 *******)0x0;
        if (local_38 != local_30) {
          pppppppuVar12 = &local_28;
        }
      }
    } while (&local_38 != (long ********)local_38);
    if (iVar13 != 0) {
      uVar9 = 0x20 - (int)LZCOUNT(iVar13);
      if (6 < (int)uVar9) {
        uVar9 = 6;
      }
      goto LAB_ffffff8008258888;
    }
  }
  uVar9 = 0;
LAB_ffffff8008258888:
  lVar15 = param_1 + (ulong)uVar9 * 8;
  *(long *)(lVar15 + 0x110) = *(long *)(lVar15 + 0x110) + 1;
  if (&local_38 != (long ********)local_38) {
    FUN_ffffff8008683b40(param_1);
    ppppppplVar11 = local_30;
    if (&local_38 != (long ********)local_38) {
      pppppplVar10 = *(long *******)(param_1 + 8);
      local_38[1] = pppppplVar2;
      *(long ********)(param_1 + 8) = local_38;
      *ppppppplVar11 = pppppplVar10;
      pppppplVar10[1] = (long *****)ppppppplVar11;
    }
    FUN_ffffff8008683fb8(param_1);
    FUN_ffffff80082584e8(param_1,1);
  }
  return;
}

