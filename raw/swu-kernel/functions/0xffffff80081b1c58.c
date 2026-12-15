// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80081b1c58
// address: 0xffffff80081b1c58
// body: available
// range: 0xffffff80081b1c58-0xffffff80081b1d53 inclusive
// range: 0xffffff80081b1d58-0xffffff80081b1ea3 inclusive
// range: 0xffffff80081b1ea8-0xffffff80081b1f9f inclusive
// range: 0xffffff80081b2060-0xffffff80081b2123 inclusive
// range: 0xffffff80081b2128-0xffffff80081b213b inclusive
// range: 0xffffff80081b2140-0xffffff80081b219b inclusive
// range: 0xffffff80081b21a0-0xffffff80081b220b inclusive
// range: 0xffffff80081b2210-0xffffff80081b2283 inclusive
// range: 0xffffff80081b2288-0xffffff80081b22b3 inclusive
// range: 0xffffff80081b22b8-0xffffff80081b22e3 inclusive
// range: 0xffffff80081b22e8-0xffffff80081b2313 inclusive
// range: 0xffffff80081b2318-0xffffff80081b2323 inclusive
// range: 0xffffff80081b2328-0xffffff80081b23ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80081b1c58(undefined8 param_1,long *****param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long *****ppppplVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long *****ppppplVar9;
  long *plVar10;
  long *plVar11;
  long ****pppplVar12;
  bool bVar13;
  long ****pppplVar14;
  long ****pppplVar15;
  long *****ppppplVar16;
  long *****ppppplVar17;
  long *****ppppplVar18;
  long *****ppppplVar19;
  long *****ppppplVar20;
  long ****pppplVar21;
  long *****local_18;
  long *****local_10;
  long *****local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long *****)&local_10;
  local_8 = (long *****)&local_10;
  lVar8 = FUN_ffffff80081b09a0(param_1,*(undefined1 *)((long)param_2 + 0x44));
  if (lVar8 == 0) {
    uVar7 = 0xfffffff4;
    if (*(char *)((long)param_2 + 0x44) == '\x02') {
      uVar7 = 0;
    }
    return uVar7;
  }
  if (((*(uint *)(param_2 + 8) >> 3 & 1) == 0) &&
     (((*(char *)((long)param_2 + 0x44) != '\x02' || (param_2[0xf] != (long ****)0x0)) ||
      (param_2[0x10] != (long ****)0x7fffffffffffffff)))) {
    ppppplVar18 = (long *****)FUN_ffffff80081b0708();
    ppppplVar19 = (long *****)FUN_ffffff80081b0708();
  }
  else {
    ppppplVar19 = (long *****)0x0;
    ppppplVar18 = (long *****)0x0;
  }
  lVar1 = sp_el0;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  lVar1 = tpidr_el1;
  *(int *)(PTR_DAT_ffffff80089ea800 + lVar1) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar1) + 1;
  if (DAT_ffffff80089ea7c0 != 0) {
    FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
  }
  FUN_ffffff8008683b40(lVar8);
  if (*(char *)((long)param_2 + 0x44) == '\x02') {
LAB_ffffff80081b1d30:
    uVar7 = 0;
    if ((*(uint *)(param_2 + 8) >> 3 & 1) != 0) goto LAB_ffffff80081b1e18;
    ppppplVar20 = (long *****)(lVar8 + 0x18);
    ppppplVar16 = (long *****)*ppppplVar20;
    while (ppppplVar17 = ppppplVar16 + -1, ppppplVar20 != ppppplVar16) {
      pppplVar21 = param_2[0x15];
      if ((pppplVar21 == (long ****)0x0) || (*pppplVar21 == (long ***)0x0)) {
        if (param_2[7] == ppppplVar17[7]) goto LAB_ffffff80081b1d94;
      }
      else if ((pppplVar21 == ppppplVar17[0x15]) &&
              (iVar5 = (*(code *)*pppplVar21)(param_2,ppppplVar17), iVar5 != 0)) {
LAB_ffffff80081b1d94:
        ppppplVar16 = ppppplVar17 + 1;
        if (ppppplVar20 == ppppplVar16) goto LAB_ffffff80081b2354;
        bVar13 = false;
        local_18 = (long *****)0x0;
        ppppplVar3 = ppppplVar16;
        ppppplVar9 = (long *****)*ppppplVar16;
        goto LAB_ffffff80081b1db0;
      }
      ppppplVar16 = (long *****)ppppplVar17[1];
    }
  }
  else {
    pppplVar21 = (long ****)(lVar8 + 0x18);
    ppppplVar17 = (long *****)(*pppplVar21 + -1);
    if (pppplVar21 != (long ****)*pppplVar21) {
      do {
        iVar5 = FUN_ffffff80081b1488(param_2,ppppplVar17);
        if (iVar5 != 0) {
          if (param_3 != 0) {
            FUN_ffffff80081af5e0(param_3,ppppplVar17);
          }
          uVar7 = 0xfffffff5;
          if ((*(uint *)(param_2 + 8) >> 7 & 1) != 0) {
            FUN_ffffff8008683b40(0xffffff8008ab7f00);
            if ((*(uint *)(param_2 + 8) >> 10 & 1) == 0) {
              iVar5 = 0xc;
              pppplVar21 = ppppplVar17[0x15];
              ppppplVar16 = ppppplVar17;
LAB_ffffff80081b1f18:
              if (pppplVar21 == (long ****)0x0) goto LAB_ffffff80081b2194;
LAB_ffffff80081b1f1c:
              if (pppplVar21[1] == (long ***)0x0) goto LAB_ffffff80081b2194;
              pppplVar21 = (long ****)(*(code *)pppplVar21[1])(ppppplVar16);
LAB_ffffff80081b1f2c:
              plVar10 = *(long **)(((ulong)((long)pppplVar21 * 0x61c8864680b583eb) >> 0x39) * 8 +
                                  -0x7ff75480f8);
              if (plVar10 != (long *)0x0) {
                do {
                  plVar11 = plVar10 + -3;
                  if (plVar11 == (long *)0x0) break;
                  pppplVar21 = (long ****)plVar10[0x12];
                  if ((pppplVar21 == (long ****)0x0) || (*pppplVar21 == (long ***)0x0)) {
                    if ((long ****)plVar10[4] == ppppplVar16[7]) goto LAB_ffffff80081b2150;
                  }
                  else if ((pppplVar21 == ppppplVar16[0x15]) &&
                          (iVar6 = (*(code *)*pppplVar21)(plVar11,ppppplVar16), iVar6 != 0))
                  goto LAB_ffffff80081b2150;
                  plVar10 = (long *)*plVar10;
                  if (plVar10 == (long *)0x0) break;
                } while( true );
              }
            }
LAB_ffffff80081b1f80:
            uVar7 = 1;
            FUN_ffffff80081b17a0(ppppplVar17,param_2);
LAB_ffffff80081b1f90:
            FUN_ffffff8008683fb8(0xffffff8008ab7f00);
          }
          goto LAB_ffffff80081b1e18;
        }
        ppppplVar16 = ppppplVar17 + 1;
        ppppplVar17 = (long *****)(*ppppplVar16 + -1);
      } while (pppplVar21 != *ppppplVar16);
      goto LAB_ffffff80081b1d30;
    }
    uVar7 = 0;
    if ((*(uint *)(param_2 + 8) >> 3 & 1) != 0) goto LAB_ffffff80081b1e18;
  }
  ppppplVar16 = ppppplVar17 + 1;
LAB_ffffff80081b2354:
  local_18 = (long *****)0x0;
  ppppplVar20 = (long *****)0x0;
LAB_ffffff80081b20f0:
  ppppplVar17 = ppppplVar18;
  ppppplVar18 = ppppplVar17;
  if (*(char *)((long)param_2 + 0x44) == '\x02') {
    uVar7 = 0xfffffffe;
    if (((ulong)param_2[8] & 0x10) == 0) {
      uVar7 = 0;
    }
    goto LAB_ffffff80081b1e18;
  }
  if (ppppplVar17 == (long *****)0x0) {
LAB_ffffff80081b237c:
    uVar7 = 0xffffffdb;
    goto LAB_ffffff80081b1e18;
  }
  FUN_ffffff80081b0600(ppppplVar17,param_2);
  ppppplVar18 = (long *****)0x0;
  FUN_ffffff80081af820(ppppplVar17,ppppplVar16);
LAB_ffffff80081b1dd4:
  if (ppppplVar20 != (long *****)0x0) {
    ppppplVar16 = ppppplVar19;
    if (ppppplVar20 == local_18) {
      FUN_ffffff80081b0600(ppppplVar19,ppppplVar20);
      ppppplVar16 = (long *****)0x0;
      FUN_ffffff80081af820(ppppplVar19,ppppplVar17 + 1);
      local_18 = ppppplVar19;
    }
    ppppplVar20[0xf] = (long ****)((long)param_2[0x10] + 1);
    FUN_ffffff80081b0b20(ppppplVar20);
    ppppplVar19 = ppppplVar16;
  }
  goto LAB_ffffff80081b1df8;
LAB_ffffff80081b2150:
  ppppplVar16 = (long *****)*plVar11;
  if ((ppppplVar16 == (long *****)0x0) || (iVar5 = iVar5 + -1, iVar5 == 0))
  goto LAB_ffffff80081b1f80;
  pppplVar15 = param_2[0x15];
  if ((pppplVar15 == (long ****)0x0) || (*pppplVar15 == (long ***)0x0)) {
    if (param_2[7] == ppppplVar16[7]) goto LAB_ffffff80081b22c8;
  }
  else {
    pppplVar21 = ppppplVar16[0x15];
    if (pppplVar15 != pppplVar21) goto LAB_ffffff80081b1f18;
    iVar6 = (*(code *)*pppplVar15)(param_2,ppppplVar16);
    if (iVar6 != 0) {
LAB_ffffff80081b22c8:
      uVar7 = 0xffffffdd;
      goto LAB_ffffff80081b1f90;
    }
  }
  pppplVar21 = ppppplVar16[0x15];
  if (pppplVar21 != (long ****)0x0) goto LAB_ffffff80081b1f1c;
LAB_ffffff80081b2194:
  pppplVar21 = ppppplVar16[7];
  goto LAB_ffffff80081b1f2c;
  while( true ) {
    bVar4 = ppppplVar9 == ppppplVar20;
    ppppplVar17 = ppppplVar9 + -1;
    ppppplVar16 = ppppplVar20;
    ppppplVar3 = ppppplVar9;
    ppppplVar9 = (long *****)*ppppplVar9;
    if (bVar4) break;
LAB_ffffff80081b1db0:
    ppppplVar16 = ppppplVar3;
    pppplVar21 = param_2[0x15];
    if ((pppplVar21 == (long ****)0x0) || (*pppplVar21 == (long ***)0x0)) {
      if (param_2[7] != ppppplVar17[7]) break;
    }
    else if ((pppplVar21 != ppppplVar17[0x15]) ||
            (iVar5 = (*(code *)*pppplVar21)(param_2,ppppplVar17), iVar5 == 0)) {
      ppppplVar20 = (long *****)0x0;
      if (!bVar13) goto LAB_ffffff80081b20f0;
      goto LAB_ffffff80081b1dd4;
    }
    if (*(char *)((long)ppppplVar17 + 0x44) == *(char *)((long)param_2 + 0x44)) {
      pppplVar15 = param_2[0xf];
      pppplVar21 = ppppplVar17[0x10];
      if ((long)pppplVar15 + -1 <= (long)pppplVar21) {
        pppplVar14 = ppppplVar17[0xf];
        pppplVar12 = param_2[0x10];
        if ((long)pppplVar12 < (long)pppplVar14 + -1) break;
        if ((long)pppplVar15 < (long)pppplVar14) {
          ppppplVar17[0xf] = pppplVar15;
          pppplVar12 = param_2[0x10];
        }
        else {
          param_2[0xf] = pppplVar14;
          pppplVar21 = ppppplVar17[0x10];
        }
        if ((long)pppplVar21 < (long)pppplVar12) {
          ppppplVar17[0x10] = pppplVar12;
        }
        else {
          param_2[0x10] = pppplVar21;
        }
        if (bVar13) {
LAB_ffffff80081b2288:
          FUN_ffffff80081b0bf8(ppppplVar17);
          local_10[1] = (long ****)ppppplVar16;
          ppppplVar17[1] = (long ****)local_10;
          ppppplVar17[2] = (long ****)&local_10;
          local_10 = ppppplVar16;
        }
        else {
          bVar13 = true;
          param_2 = ppppplVar17;
        }
      }
    }
    else {
      pppplVar21 = ppppplVar17[0x10];
      if ((long)param_2[0xf] <= (long)pppplVar21) {
        pppplVar15 = param_2[0x10];
        if ((long)pppplVar15 < (long)ppppplVar17[0xf]) break;
        if (*(char *)((long)param_2 + 0x44) == '\x02') {
          bVar13 = true;
        }
        if ((long)ppppplVar17[0xf] < (long)param_2[0xf]) {
          local_18 = ppppplVar17;
          if ((long)pppplVar15 < (long)pppplVar21) {
            bVar4 = true;
            goto LAB_ffffff80081b2388;
          }
        }
        else {
          if ((long)pppplVar15 < (long)pppplVar21) {
            bVar4 = local_18 == ppppplVar17;
LAB_ffffff80081b2388:
            if (!(bool)(ppppplVar17 != (long *****)0x0 & bVar4 & ppppplVar19 == (long *****)0x0)) {
              ppppplVar20 = ppppplVar17;
              if (!bVar13) goto LAB_ffffff80081b20f0;
              goto LAB_ffffff80081b1dd4;
            }
            uVar7 = 0xffffffdb;
            ppppplVar19 = (long *****)0x0;
            goto LAB_ffffff80081b1e18;
          }
          if (bVar13) goto LAB_ffffff80081b2288;
          if (ppppplVar18 == (long *****)0x0) goto LAB_ffffff80081b237c;
          FUN_ffffff80081b0600(ppppplVar18,param_2);
          FUN_ffffff80081af820(ppppplVar18,ppppplVar16);
          FUN_ffffff80081b0bf8(ppppplVar17);
          bVar13 = true;
          local_10[1] = (long ****)ppppplVar16;
          ppppplVar17[1] = (long ****)local_10;
          ppppplVar17[2] = (long ****)&local_10;
          param_2 = ppppplVar18;
          ppppplVar18 = (long *****)0x0;
          local_10 = ppppplVar16;
        }
      }
    }
  }
  if (!bVar13) {
    ppppplVar20 = (long *****)0x0;
    goto LAB_ffffff80081b20f0;
  }
LAB_ffffff80081b1df8:
  if (local_18 == (long *****)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    local_18[0x10] = (long ****)((long)param_2[0xf] + -1);
    FUN_ffffff80081b0b20(local_18);
  }
LAB_ffffff80081b1e18:
  FUN_ffffff8008683fb8(lVar8);
  if (DAT_ffffff80089ea7c0 == 0) {
    lVar8 = tpidr_el1;
    *(int *)(PTR_DAT_ffffff80089ea800 + lVar8) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar8) + -1;
  }
  else {
    FUN_ffffff8008071c90();
  }
  puVar2 = (undefined8 *)sp_el0;
  iVar5 = *(int *)(puVar2 + 2);
  *(int *)(puVar2 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (ppppplVar18 != (long *****)0x0) {
    FUN_ffffff80081b0780(ppppplVar18);
  }
  if (ppppplVar19 != (long *****)0x0) {
    FUN_ffffff80081b0780(ppppplVar19);
  }
  FUN_ffffff80081b0818(&local_10);
  return uVar7;
}

