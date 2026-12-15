// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081b2c08
// address: 0xffffff80081b2c08
// body: available
// range: 0xffffff80081b2c08-0xffffff80081b2d03 inclusive
// range: 0xffffff80081b2d08-0xffffff80081b2e9b inclusive
// range: 0xffffff80081b2ea0-0xffffff80081b2ee3 inclusive
// range: 0xffffff80081b2ee8-0xffffff80081b2f13 inclusive
// range: 0xffffff80081b3048-0xffffff80081b310b inclusive
// range: 0xffffff80081b3110-0xffffff80081b312f inclusive
// range: 0xffffff80081b3138-0xffffff80081b3183 inclusive
// range: 0xffffff80081b3188-0xffffff80081b31b3 inclusive
// range: 0xffffff80081b3254-0xffffff80081b331f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80081b2c08(long param_1,ulong param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  ushort *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  FUN_ffffff8008014090();
  lVar14 = sp_el0;
  puVar13 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
  if ((*(int *)(puVar13 + 2) != *(int *)(*(long *)(lVar14 + 0x5c0) + 0x1c)) &&
     (cVar6 = FUN_ffffff800802b418(0x1c), cVar6 == '\0')) {
    return -0xd;
  }
  if (((*puVar13 & 0xf000) != 0x8000) || ((long)param_2 < 0)) {
    return -0x16;
  }
  if (1 < (long)param_2) {
    if (param_2 != 2) {
      return -0x16;
    }
    lVar14 = *param_4;
    lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x158);
    if (lVar15 == 0) {
      iVar7 = -0xb;
    }
    else {
      lVar16 = sp_el0;
      *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
      lVar16 = tpidr_el1;
      *(int *)(PTR_DAT_ffffff80089ea800 + lVar16) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar16) + 1;
      local_10 = &local_10;
      pppppppuStack_8 = &local_10;
      if (DAT_ffffff80089ea7c0 != 0) {
        FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
      }
      FUN_ffffff8008683b40(lVar15);
      puVar12 = *(undefined8 **)(lVar15 + 0x28);
      while (puVar3 = puVar12 + -1, (undefined8 *)(lVar15 + 0x28) != puVar12) {
        if ((param_1 == puVar3[0xe]) && (lVar14 == puVar3[7])) {
          puVar12 = puVar3;
          goto LAB_ffffff80081b2d38;
        }
        puVar12 = (undefined8 *)puVar3[1];
      }
      puVar12 = (undefined8 *)0x0;
LAB_ffffff80081b2d38:
      if (puVar12 == (undefined8 *)0x0) {
        iVar7 = -0xb;
      }
      else {
        iVar7 = (**(code **)(puVar3[0x15] + 0x38))(puVar12,2,&local_10);
      }
      FUN_ffffff8008683fb8(lVar15);
      if (DAT_ffffff80089ea7c0 == 0) {
        lVar14 = tpidr_el1;
        *(int *)(PTR_DAT_ffffff80089ea800 + lVar14) =
             *(int *)(PTR_DAT_ffffff80089ea800 + lVar14) + -1;
      }
      else {
        FUN_ffffff8008071c90();
      }
      puVar12 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar12 + 2);
      *(int *)(puVar12 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff80081b0818(&local_10);
    }
    return iVar7;
  }
  plVar17 = (long *)*param_3;
  if (*(long *)(plVar17[0x15] + 0x30) == 0) {
    if (DAT_ffffff8008a8b631 == '\0') {
      DAT_ffffff8008a8b631 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081b3130);
      (*pcVar4)();
    }
    return -0x25;
  }
  lVar16 = *(long *)(param_1 + 0x18);
  uVar1 = *(uint *)(plVar17 + 8);
  lVar15 = *(long *)(lVar16 + 0x30);
  local_10 = &local_10;
  pppppppuStack_8 = &local_10;
  lVar14 = FUN_ffffff80081b09a0(lVar15,param_2 & 0xffffffff);
  if (lVar14 == 0) {
    return -0xc;
  }
  if ((uVar1 & 4) != 0) {
    iVar7 = FUN_ffffff80080719a8(lVar15 + 0xa0);
    if (iVar7 == 0) {
      return -0xb;
    }
    if (param_2 != 0) {
      FUN_ffffff8008071a58(lVar15 + 0xa0);
      if (DAT_ffffff8008a8b632 == '\0') {
        DAT_ffffff8008a8b632 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081b3184);
        (*pcVar4)();
      }
      return -0x16;
    }
  }
  lVar2 = sp_el0;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
  lVar2 = tpidr_el1;
  *(int *)(PTR_DAT_ffffff80089ea800 + lVar2) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar2) + 1;
  if (DAT_ffffff80089ea7c0 != 0) {
    FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
  }
  FUN_ffffff8008683b40(lVar14);
  FUN_ffffff80081b2a90(lVar15,&local_10);
  bVar5 = false;
  iVar8 = FUN_ffffff80081b04f8(lVar16,param_2,(int)plVar17[8]);
  iVar7 = iVar8;
  if (iVar8 != 0) goto LAB_ffffff80081b30a4;
  plVar10 = (long *)(lVar14 + 0x28);
  plVar9 = (long *)*plVar10;
  if (plVar10 == plVar9) {
LAB_ffffff80081b329c:
    if (DAT_ffffff80089ea850 == 0) {
      iVar7 = -0x16;
      bVar5 = false;
      goto LAB_ffffff80081b30a4;
    }
    FUN_ffffff80081af820(plVar17);
    DataMemoryBarrier(2,3);
    iVar7 = FUN_ffffff80081b04f8(lVar16,param_2,(int)plVar17[8]);
    plVar11 = (long *)0x0;
    if (iVar7 != 0) {
      bVar5 = false;
      FUN_ffffff80081b0bf8(plVar17,iVar7);
      goto LAB_ffffff80081b30a4;
    }
  }
  else {
    plVar11 = (long *)0x0;
    do {
      if ((param_1 == plVar9[0xd]) && (plVar9[6] == plVar17[7])) {
        plVar11 = plVar9 + -1;
      }
      else if ((param_2 == 1) || ((*(uint *)(plVar9 + 7) >> 9 & 1) != 0)) {
        iVar7 = -0xb;
        bVar5 = false;
        goto LAB_ffffff80081b30a4;
      }
      plVar9 = (long *)*plVar9;
    } while (plVar10 != plVar9);
    if (plVar11 == (long *)0x0) goto LAB_ffffff80081b329c;
    iVar7 = (**(code **)(plVar11[0x15] + 0x38))(plVar11,param_2 & 0xffffffff,&local_10);
    if (iVar7 != 0) {
      bVar5 = false;
      goto LAB_ffffff80081b30a4;
    }
    plVar17 = plVar11;
  }
  if (*(code **)(plVar17[0x15] + 0x40) == (code *)0x0) {
    bVar5 = plVar11 == (long *)0x0;
    iVar7 = iVar8;
  }
  else {
    (**(code **)(plVar17[0x15] + 0x40))(plVar17,param_4);
    bVar5 = plVar11 == (long *)0x0;
    iVar7 = iVar8;
  }
LAB_ffffff80081b30a4:
  FUN_ffffff8008683fb8(lVar14);
  if (DAT_ffffff80089ea7c0 == 0) {
    lVar14 = tpidr_el1;
    *(int *)(PTR_DAT_ffffff80089ea800 + lVar14) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar14) + -1;
  }
  else {
    FUN_ffffff8008071c90();
  }
  puVar12 = (undefined8 *)sp_el0;
  iVar8 = *(int *)(puVar12 + 2);
  *(int *)(puVar12 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff80081b0818(&local_10);
  if ((uVar1 & 4) != 0) {
    FUN_ffffff8008071a58(lVar15 + 0xa0);
  }
  if (bVar5) {
    *param_3 = 0;
    return iVar7;
  }
  return iVar7;
}

