// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80081403c8
// address: 0xffffff80081403c8
// body: available
// range: 0xffffff80081403c8-0xffffff8008140553 inclusive
// range: 0xffffff8008140558-0xffffff8008140583 inclusive
// range: 0xffffff8008140588-0xffffff80081405c3 inclusive
// range: 0xffffff80081405c8-0xffffff80081405cb inclusive
// range: 0xffffff80081405d0-0xffffff8008140633 inclusive
// range: 0xffffff8008140638-0xffffff800814063b inclusive
// range: 0xffffff8008140648-0xffffff800814064b inclusive
// range: 0xffffff8008140650-0xffffff80081407ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081403c8(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined2 *puVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar16 = (ulong)param_2;
  uVar13 = uVar16 * 0x1000;
  FUN_ffffff8008014090();
  if (param_2 < 0x41) {
    if (0x40000 < uVar13) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081405cc);
      (*pcVar5)();
    }
    if (uVar16 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800814063c);
      (*pcVar5)();
    }
    uVar17 = 0;
    uVar7 = uVar13 - 1 >> 0xc;
    if (uVar7 != 0) {
      uVar17 = (ulong)(0x40 - (int)LZCOUNT(uVar7));
    }
    FUN_ffffff8008086b80();
    lVar3 = sp_el0;
    *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
    lVar3 = tpidr_el1;
    for (plVar14 = *(long **)(&DAT_ffffff80089811e8 + lVar3);
        (long *)(&DAT_ffffff80089811e8 + lVar3) != plVar14; plVar14 = (long *)*plVar14) {
      plVar15 = plVar14 + -6;
      FUN_ffffff8008683b40(plVar15);
      uVar8 = plVar14[-4];
      if (uVar8 >> (uVar17 & 0x3f) != 0) {
        uVar7 = *(long *)plVar14[-5] + (0x400 - uVar8) * 0x1000;
        if (*(long *)plVar14[-5] + 0x7ff8000000U >> 0x16 != uVar7 + 0x7ff8000000 >> 0x16) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800814064c);
          (*pcVar5)();
        }
        lVar9 = uVar8 - (1L << (uVar17 & 0x3f));
        plVar14[-4] = lVar9;
        if (lVar9 == 0) {
          FUN_ffffff8008683b40(&DAT_ffffff80089811e0 + lVar3);
          lVar9 = *plVar14;
          plVar2 = (long *)plVar14[1];
          *(long **)(lVar9 + 8) = plVar2;
          *plVar2 = lVar9;
          plVar14[1] = (long)&DAT_dead000000000200;
          FUN_ffffff8008683fb8(&DAT_ffffff80089811e0 + lVar3);
        }
        FUN_ffffff8008683fb8(plVar15);
        goto LAB_ffffff80081404b4;
      }
      FUN_ffffff8008683fb8(plVar15);
    }
    uVar7 = 0;
LAB_ffffff80081404b4:
    puVar4 = (undefined8 *)sp_el0;
    iVar6 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008086d88();
    if (uVar7 == 0) {
      puVar10 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x60);
      if (puVar10 != (undefined2 *)0x0) {
        puVar11 = (ulong *)FUN_ffffff800813fbd8
                                     (0x400000,0x400000,thunk_FUN_ffffff8008850000,
                                      0xffffffbebfff0000,0x24000c0);
        if (puVar11 < (ulong *)0xfffffffffffff001) {
          iVar6 = FUN_ffffff8008275db8(0x24000c0);
          uVar7 = (ulong)iVar6;
          if (iVar6 == 0) {
            puVar1 = puVar10 + 0x18;
            uVar7 = *puVar11;
            *(ulong **)(puVar10 + 4) = puVar11;
            *(long *)(puVar10 + 8) = 0x400 - (1L << (uVar17 & 0x3f));
            *puVar10 = 0;
            puVar10[1] = 0;
            *(undefined8 *)(puVar10 + 0xc) = 0;
            *(undefined8 *)(puVar10 + 0x10) = 0x400;
            *(undefined8 *)(puVar10 + 0x14) = 0;
            *(undefined2 **)(puVar10 + 0x18) = puVar1;
            *(undefined2 **)(puVar10 + 0x1c) = puVar1;
            uVar17 = *puVar11;
            FUN_ffffff8008683b40(0xffffff8008ab13f0);
            iVar6 = FUN_ffffff8008276b20
                              (&DAT_ffffff80089e4e00,uVar17 + 0x7ff8000000 >> 0x16,0,puVar10);
            FUN_ffffff8008683fb8(0xffffff8008ab13f0);
            if (iVar6 != 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081407ac);
              (*pcVar5)();
            }
            puVar4 = (undefined8 *)sp_el0;
            iVar6 = *(int *)(puVar4 + 2);
            *(int *)(puVar4 + 2) = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            puVar4 = (undefined8 *)sp_el0;
            *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
            lVar3 = tpidr_el1;
            FUN_ffffff8008683b40(&DAT_ffffff80089811e0 + lVar3);
            puVar12 = *(undefined8 **)(&DAT_ffffff80089811f0 + lVar3);
            *(undefined **)(puVar10 + 0x18) = &DAT_ffffff80089811e8 + lVar3;
            *(undefined8 **)(puVar10 + 0x1c) = puVar12;
            *puVar12 = puVar1;
            *(undefined2 **)(&DAT_ffffff80089811f0 + lVar3) = puVar1;
            FUN_ffffff8008683fb8(&DAT_ffffff80089811e0 + lVar3);
            iVar6 = *(int *)(puVar4 + 2);
            *(int *)(puVar4 + 2) = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
          else {
            FUN_ffffff8008151e68(puVar10);
            FUN_ffffff8008683b40(0xffffff8008ab13c8);
            FUN_ffffff800813e870(puVar11);
            FUN_ffffff8008683fb8(0xffffff8008ab13c8);
          }
          goto LAB_ffffff80081404d0;
        }
        FUN_ffffff8008151e68(puVar10);
      }
    }
    else {
LAB_ffffff80081404d0:
      if (uVar7 < 0xfffffffffffff001) goto LAB_ffffff80081404dc;
    }
LAB_ffffff800814062c:
    uVar13 = 0;
  }
  else {
    puVar11 = (ulong *)FUN_ffffff800813fbd8
                                 (uVar13,0x1000,thunk_FUN_ffffff8008850000,0xffffffbebfff0000,
                                  0x24000c0);
    if ((ulong *)0xfffffffffffff000 < puVar11) goto LAB_ffffff800814062c;
    uVar7 = *puVar11;
LAB_ffffff80081404dc:
    iVar6 = FUN_ffffff800813ff30(uVar7,uVar7 + uVar13,param_4,param_1);
    uVar13 = uVar7;
    if (iVar6 < 0) {
      uVar13 = 0;
      FUN_ffffff800813f998(uVar7,uVar16);
    }
  }
  return uVar13;
}

