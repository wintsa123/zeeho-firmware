// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d3508
// address: 0xffffff80081d3508
// body: available
// range: 0xffffff80081d3508-0xffffff80081d376b inclusive
// range: 0xffffff80081d3770-0xffffff80081d3863 inclusive
// range: 0xffffff80081d3868-0xffffff80081d3953 inclusive
// range: 0xffffff80081d3958-0xffffff80081d3ac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80081d3508(long param_1,long param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  code *pcVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  if (*param_3 == 0) {
    lVar2 = 0x50;
  }
  else {
    iVar1 = 0;
    plVar9 = param_3;
    do {
      plVar9 = plVar9 + 8;
      iVar1 = iVar1 + 1;
    } while (*plVar9 != 0);
    lVar2 = (long)iVar1 * 0x20 + 0x50;
  }
  uVar12 = *(undefined8 *)(param_1 + 0x30);
  puVar3 = (undefined8 *)FUN_ffffff8008150d68(lVar2,0x24080c0);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    lVar2 = *param_3;
    *puVar3 = param_3;
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined4 *)((long)puVar3 + 0xc) = 1;
    *(undefined4 *)(puVar3 + 2) = 1;
    puVar3[3] = 0;
    puVar3[4] = param_3;
    puVar3[5] = uVar12;
    puVar3[7] = 0;
    puVar3[8] = puVar3 + 10;
    puVar3[9] = 0;
    puVar3[6] = param_1;
    puVar4 = puVar3 + 10;
    plVar9 = param_3;
    if (lVar2 != 0) {
      do {
        plVar9 = plVar9 + 8;
        lVar2 = *plVar9;
        puVar4[3] = puVar3;
        puVar4 = puVar4 + 4;
      } while (lVar2 != 0);
      iVar1 = 0;
      do {
        if (param_3[3] != 0) {
          iVar1 = FUN_ffffff80081d17a0(param_2,param_3,s_Not_a_file_ffffff800879b750);
        }
        pcVar10 = (code *)param_3[4];
        if ((pcVar10 == FUN_ffffff8008029d60 || pcVar10 == FUN_ffffff8008029dc8) ||
            ((pcVar10 == FUN_ffffff800802a728 || pcVar10 == FUN_ffffff800802a6b8) ||
            ((pcVar10 == FUN_ffffff800802a648 || pcVar10 == FUN_ffffff800802a498) ||
            (pcVar10 == FUN_ffffff8008029410 || pcVar10 == FUN_ffffff800802a3c0)))) {
          if (param_3[1] == 0) {
            iVar1 = FUN_ffffff80081d17a0(param_2,param_3,s_No_data_ffffff800879b760);
          }
          if ((int)param_3[2] == 0) {
            iVar1 = FUN_ffffff80081d17a0(param_2,param_3,s_No_maxlen_ffffff800879b768);
            pcVar10 = (code *)param_3[4];
          }
          else {
            pcVar10 = (code *)param_3[4];
          }
        }
        if (pcVar10 == (code *)0x0) {
          iVar1 = FUN_ffffff80081d17a0(param_2,param_3,s_No_proc_handler_ffffff800879b778);
        }
        if ((*(ushort *)((long)param_3 + 0x14) & 0xfe49) != 0) {
          iVar1 = FUN_ffffff80081d17a0(param_2,param_3,s_bogus__mode_0_o_ffffff800879b788);
        }
        param_3 = param_3 + 8;
      } while (*param_3 != 0);
      if (iVar1 != 0) goto LAB_ffffff80081d38cc;
    }
    plVar9 = (long *)(param_1 + 8);
    FUN_ffffff8008683b40(0xffffff8008abb398);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    FUN_ffffff8008683fb8(0xffffff8008abb398);
    plVar13 = plVar9;
joined_r0xffffff80081d36dc:
    lVar2 = param_2;
    if (param_2 != 0) {
      do {
        param_2 = FUN_ffffff8008270800(lVar2,0x2f);
        if (param_2 == 0) {
          uVar5 = FUN_ffffff8008270990(lVar2);
          param_2 = 0;
          if ((int)uVar5 == 0) break;
        }
        else {
          uVar5 = param_2 - lVar2;
          param_2 = param_2 + 1;
          if ((int)uVar5 == 0) goto joined_r0xffffff80081d36dc;
        }
        uVar15 = uVar5 & 0xffffffff;
        lVar11 = plVar9[6];
        plVar14 = (long *)0x0;
        FUN_ffffff8008683b40();
        plVar6 = (long *)FUN_ffffff80081d1fe8(plVar9,lVar2,uVar15);
        if (plVar6 < (long *)0xfffffffffffff001) goto LAB_ffffff80081d37fc;
        if (plVar6 != (long *)0xfffffffffffffffe) {
          FUN_ffffff80080fcfec(&DAT_ffffff800879b798);
          FUN_ffffff80081d1eb0(plVar9,plVar9[7]);
          FUN_ffffff80080fcfec(&DAT_ffffff800879b7c0,uVar15,uVar15,lVar2,plVar6);
          FUN_ffffff80081d2238(plVar13);
LAB_ffffff80081d38c4:
          FUN_ffffff8008683fb8(0xffffff8008abb398);
          goto LAB_ffffff80081d38cc;
        }
        iVar1 = (int)uVar5;
        FUN_ffffff8008683fb8(0xffffff8008abb398);
        plVar14 = (long *)FUN_ffffff8008150d68((long)iVar1 + 0xf9,0x24080c0);
        if (plVar14 == (long *)0x0) {
          FUN_ffffff8008683b40(0xffffff8008abb398);
          FUN_ffffff80080fcfec(&DAT_ffffff800879b798);
          FUN_ffffff80081d1eb0(plVar9,plVar9[7]);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879b7c0,uVar5 & 0xffffffff,uVar5 & 0xffffffff,lVar2,
                     0xfffffffffffffff4);
          FUN_ffffff80081d2238(plVar13);
          goto LAB_ffffff80081d38c4;
        }
        lVar7 = FUN_ffffff8008270300(plVar14 + 0x1f,lVar2,(long)iVar1);
        *(undefined1 *)(lVar7 + iVar1) = 0;
        plVar6 = plVar14 + 0xf;
        plVar14[0xf] = lVar7;
        *(undefined2 *)((long)plVar14 + 0x8c) = 0x416d;
        plVar8 = plVar14 + 0xb;
        lVar7 = *(long *)(lVar11 + 0x30);
        *plVar14 = (long)plVar6;
        *(undefined4 *)(plVar14 + 1) = 0;
        *(undefined4 *)((long)plVar14 + 0xc) = 1;
        *(undefined4 *)(plVar14 + 2) = 1;
        plVar14[3] = 0;
        plVar14[4] = (long)plVar6;
        plVar14[5] = lVar7;
        plVar14[6] = lVar11;
        plVar14[7] = 0;
        plVar14[8] = (long)plVar8;
        plVar14[9] = 0;
        do {
          plVar8[3] = (long)plVar14;
          plVar8 = plVar8 + 4;
          plVar6 = plVar6 + 8;
        } while (*plVar6 != 0);
        FUN_ffffff8008683b40(0xffffff8008abb398);
        plVar6 = (long *)FUN_ffffff80081d1fe8(plVar9,lVar2,uVar15);
        if (plVar6 < (long *)0xfffffffffffff001) {
LAB_ffffff80081d37fc:
          *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
          if ((long *)0xfffffffffffff000 < plVar6) {
LAB_ffffff80081d3918:
            FUN_ffffff80080fcfec(&DAT_ffffff800879b798);
            FUN_ffffff80081d1eb0(plVar9,plVar9[7]);
            FUN_ffffff80080fcfec(&DAT_ffffff800879b7c0,uVar15,uVar15,lVar2,plVar6);
            FUN_ffffff80081d2238(plVar13);
            if (plVar14 == (long *)0x0) goto LAB_ffffff80081d38c4;
            goto LAB_ffffff80081d381c;
          }
          FUN_ffffff80081d2238(plVar13);
          if (plVar14 != (long *)0x0) goto LAB_ffffff80081d381c;
          FUN_ffffff8008683fb8(0xffffff8008abb398);
          plVar9 = plVar6;
        }
        else {
          if (plVar6 == (long *)0xfffffffffffffffe) {
            iVar1 = FUN_ffffff80081d2538(plVar9,plVar14);
            plVar6 = (long *)(long)iVar1;
            if (iVar1 == 0) {
              plVar6 = plVar14;
              goto LAB_ffffff80081d37fc;
            }
            if (plVar6 < (long *)0xfffffffffffff001) goto LAB_ffffff80081d3a48;
            goto LAB_ffffff80081d3918;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff800879b798);
          FUN_ffffff80081d1eb0(plVar9,plVar9[7]);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879b7c0,uVar5 & 0xffffffff,uVar5 & 0xffffffff,lVar2,plVar6);
LAB_ffffff80081d3a48:
          FUN_ffffff80081d2238(plVar13);
LAB_ffffff80081d381c:
          FUN_ffffff80081d2238(plVar14);
          FUN_ffffff8008683fb8(0xffffff8008abb398);
          plVar9 = plVar6;
          if ((long *)0xfffffffffffff000 < plVar6) goto LAB_ffffff80081d38cc;
        }
        lVar2 = param_2;
        plVar13 = plVar9;
        if (param_2 == 0) break;
      } while( true );
    }
    FUN_ffffff8008683b40(0xffffff8008abb398);
    iVar1 = FUN_ffffff80081d2538(plVar9,puVar3);
    if (iVar1 != 0) {
      FUN_ffffff80081d2238(plVar13);
      FUN_ffffff8008683fb8(0xffffff8008abb398);
LAB_ffffff80081d38cc:
      FUN_ffffff8008151e68(puVar3);
      FUN_ffffff8008271810();
      return (undefined8 *)0x0;
    }
    FUN_ffffff80081d2238(plVar13);
    FUN_ffffff8008683fb8(0xffffff8008abb398);
  }
  return puVar3;
}

