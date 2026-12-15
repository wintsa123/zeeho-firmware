// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081b33a0
// address: 0xffffff80081b33a0
// body: available
// range: 0xffffff80081b33a0-0xffffff80081b34b3 inclusive
// range: 0xffffff80081b34b8-0xffffff80081b35ab inclusive
// range: 0xffffff80081b35b0-0xffffff80081b3723 inclusive
// range: 0xffffff80081b3728-0xffffff80081b37b3 inclusive
// range: 0xffffff80081b3854-0xffffff80081b385b inclusive
// range: 0xffffff80081b38f0-0xffffff80081b3913 inclusive
// range: 0xffffff80081b3918-0xffffff80081b3937 inclusive
// range: 0xffffff80081b3940-0xffffff80081b3947 inclusive
// range: 0xffffff80081b39e8-0xffffff80081b39f3 inclusive
// range: 0xffffff80081b39f8-0xffffff80081b39ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_ffffff80081b33a0(long param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long *******ppppppplVar9;
  long ******pppppplVar10;
  ulong uVar11;
  long lVar12;
  long *******ppppppplVar13;
  long lVar14;
  long *******ppppppplVar15;
  long *******ppppppplVar16;
  long *******ppppppplVar17;
  long ******local_48;
  long *******local_38;
  long *******local_30;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  local_38 = (long *******)&local_38;
  local_30 = (long *******)&local_38;
  plVar6 = (long *)FUN_ffffff80081b0878(0,(param_2 & 3) != 0);
  if ((long *)0xfffffffffffff000 < plVar6) {
    return plVar6;
  }
  *(undefined4 *)(plVar6 + 8) = param_3;
  lVar12 = *(long *)(param_1 + 0x158);
  if (lVar12 == 0) {
    if (DAT_ffffff8008a8b633 == '\0') {
      DAT_ffffff8008a8b633 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081b3938);
      (*pcVar4)();
    }
    return (long *)0x0;
  }
  lVar7 = sp_el0;
  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
  lVar7 = tpidr_el1;
  *(int *)(PTR_DAT_ffffff80089ea800 + lVar7) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar7) + 1;
  if (DAT_ffffff80089ea7c0 != 0) {
    FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
  }
  FUN_ffffff8008683b40(lVar12);
  FUN_ffffff80081b2a90(param_1,&local_38);
  cVar5 = FUN_ffffff80081b1728(*(undefined8 *)(param_1 + 0x158),plVar6);
  if (cVar5 != '\0') {
    if (DAT_ffffff80089ea854 < 1) {
      local_48 = (long ******)0x0;
    }
    else {
      local_48 = (long ******)(DAT_ffffff80089b6a80 + DAT_ffffff80089ea854 * 0xfa);
      if (local_48 == (long ******)0x0) {
        local_48 = (long ******)0x1;
      }
    }
    ppppppplVar13 = (long *******)(lVar12 + 0x28);
    ppppppplVar9 = (long *******)*ppppppplVar13;
    ppppppplVar15 = ppppppplVar9 + -1;
    pppppplVar10 = *ppppppplVar9;
    while( true ) {
      ppppppplVar16 = ppppppplVar15;
      if (ppppppplVar9 == ppppppplVar13) break;
      while( true ) {
        ppppppplVar17 = ppppppplVar9;
        ppppppplVar15 = (long *******)(pppppplVar10 + -1);
        cVar5 = FUN_ffffff80081b16a8(ppppppplVar16,plVar6);
        if (cVar5 == '\0') break;
        uVar1 = *(uint *)(ppppppplVar16 + 8);
        if ((param_2 & 3) == 0) {
          if ((uVar1 & 0x300) != 0) break;
          *(uint *)(ppppppplVar16 + 8) = uVar1 | 0x100;
          ppppppplVar16[0x13] = local_48;
          cVar5 = (*(code *)ppppppplVar16[0x15][6])(ppppppplVar16);
        }
        else {
          if ((uVar1 >> 9 & 1) != 0) break;
          *(uint *)(ppppppplVar16 + 8) = uVar1 | 0x200;
          ppppppplVar16[0x12] = local_48;
          cVar5 = (*(code *)ppppppplVar16[0x15][6])(ppppppplVar16);
        }
        if (cVar5 == '\0') break;
        FUN_ffffff80081b0bf8(ppppppplVar16);
        local_38[1] = (long ******)ppppppplVar17;
        ppppppplVar16[1] = (long ******)local_38;
        ppppppplVar16[2] = (long ******)&local_38;
        ppppppplVar9 = ppppppplVar15 + 1;
        pppppplVar10 = *ppppppplVar9;
        ppppppplVar16 = ppppppplVar15;
        local_38 = ppppppplVar17;
        if (ppppppplVar9 == ppppppplVar13) goto LAB_ffffff80081b3578;
      }
      ppppppplVar9 = ppppppplVar15 + 1;
      pppppplVar10 = *ppppppplVar9;
    }
LAB_ffffff80081b3578:
    if (ppppppplVar13 != *(long ********)(lVar12 + 0x28)) {
      if ((param_2 >> 0xb & 1) != 0) {
        uVar11 = 0xfffffff5;
        goto LAB_ffffff80081b372c;
      }
      do {
        lVar14 = *(long *)(lVar12 + 0x28);
        uVar11 = 1;
        lVar7 = *(long *)(lVar14 + 0x88);
        if ((lVar7 != 0) && (uVar11 = lVar7 - DAT_ffffff80089b6a80, uVar11 == 0)) {
          uVar11 = 1;
        }
        FUN_ffffff8008683b40(0xffffff8008ab7f00);
        FUN_ffffff80081b17a0(lVar14 + -8,plVar6);
        FUN_ffffff8008683fb8(0xffffff8008ab7f00);
        FUN_ffffff8008683fb8(lVar12);
        if (DAT_ffffff80089ea7c0 == 0) {
          lVar7 = tpidr_el1;
          *(int *)(PTR_DAT_ffffff80089ea800 + lVar7) =
               *(int *)(PTR_DAT_ffffff80089ea800 + lVar7) + -1;
        }
        else {
          FUN_ffffff8008071c90();
        }
        puVar3 = (undefined8 *)sp_el0;
        iVar2 = *(int *)(puVar3 + 2);
        *(int *)(puVar3 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff80081b0818(&local_38);
        if (*plVar6 != 0) {
          FUN_ffffff800806dd28(auStack_28,0);
          while( true ) {
            uVar8 = FUN_ffffff800806df28(plVar6 + 0xb,auStack_28,1);
            if (*plVar6 == 0 && uVar11 == 0) break;
            if (*plVar6 == 0 || uVar11 == 0) goto LAB_ffffff80081b3714;
            if (uVar8 != 0) {
              uVar11 = uVar8 & 0xffffffff;
              goto LAB_ffffff80081b35b0;
            }
            uVar11 = FUN_ffffff8008682bc0(uVar11);
          }
          uVar11 = 1;
LAB_ffffff80081b3714:
          FUN_ffffff800806dd70(plVar6 + 0xb,auStack_28);
        }
LAB_ffffff80081b35b0:
        lVar7 = sp_el0;
        *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
        lVar7 = tpidr_el1;
        *(int *)(PTR_DAT_ffffff80089ea800 + lVar7) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar7) + 1;
        if (DAT_ffffff80089ea7c0 != 0) {
          FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
        }
        FUN_ffffff8008683b40(lVar12);
        FUN_ffffff80081af7a8(plVar6);
        if ((int)uVar11 < 0) goto LAB_ffffff80081b372c;
        if ((int)uVar11 == 0) {
          FUN_ffffff80081b2a90(param_1,&local_38);
        }
        cVar5 = FUN_ffffff80081b1728(*(undefined8 *)(param_1 + 0x158),plVar6);
      } while (cVar5 != '\0');
    }
  }
  uVar11 = 0;
LAB_ffffff80081b372c:
  FUN_ffffff8008683fb8(lVar12);
  if (DAT_ffffff80089ea7c0 == 0) {
    lVar12 = tpidr_el1;
    *(int *)(PTR_DAT_ffffff80089ea800 + lVar12) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar12) + -1;
  }
  else {
    FUN_ffffff8008071c90();
  }
  puVar3 = (undefined8 *)sp_el0;
  iVar2 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff80081b0818(&local_38);
  FUN_ffffff80081b0780(plVar6);
  return (long *)(uVar11 & 0xffffffff);
}

