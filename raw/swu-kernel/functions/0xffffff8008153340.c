// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008153340
// address: 0xffffff8008153340
// body: available
// range: 0xffffff8008153340-0xffffff800815359b inclusive
// range: 0xffffff80081535a0-0xffffff80081535cb inclusive
// range: 0xffffff80081535d0-0xffffff8008153693 inclusive
// range: 0xffffff8008153698-0xffffff80081536ab inclusive
// range: 0xffffff80081536b0-0xffffff80081536cb inclusive
// range: 0xffffff80081536d0-0xffffff80081536e3 inclusive
// range: 0xffffff80081536e8-0xffffff8008153723 inclusive
// range: 0xffffff8008153728-0xffffff800815372b inclusive
// range: 0xffffff8008153730-0xffffff8008153733 inclusive
// range: 0xffffff8008153738-0xffffff800815373b inclusive
// range: 0xffffff8008153740-0xffffff8008153753 inclusive
// range: 0xffffff8008153758-0xffffff8008153787 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008153784 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008153340(long *param_1,undefined8 param_2)

{
  undefined2 *puVar1;
  long *plVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined2 *puVar16;
  
  FUN_ffffff8008014090();
  lVar9 = FUN_ffffff8008152c68((long)(int)param_1[3],param_2,param_1[0xc],param_1[9]);
  param_1[1] = lVar9;
  *(undefined4 *)(param_1 + 0xb) = 0;
  iVar7 = FUN_ffffff800814c740(param_1,0xffffffff);
  if (iVar7 == 0) goto LAB_ffffff80081535a8;
  uVar8 = *(uint *)(param_1 + 3);
  if (_DAT_ffffff8008ab4e14 != 0) {
    uVar10 = (long)(int)uVar8 - 1U >> 0xc;
    if (uVar10 == 0) {
      iVar7 = 0;
      uVar13 = (long)*(int *)((long)param_1 + 0x1c) - 1U >> 0xc;
      if (uVar13 != 0) goto LAB_ffffff8008153600;
    }
    else {
      uVar13 = (long)*(int *)((long)param_1 + 0x1c) - 1U >> 0xc;
      iVar7 = 0x40 - (int)LZCOUNT(uVar10);
      if (uVar13 != 0) {
LAB_ffffff8008153600:
        if (iVar7 <= 0x40 - (int)LZCOUNT(uVar13)) goto LAB_ffffff80081533a8;
      }
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[1] = param_1[1] & 0xfffffffffffef3ff;
      iVar7 = FUN_ffffff800814c740(param_1,0xffffffff);
      if (iVar7 == 0) goto LAB_ffffff80081535a8;
      uVar8 = *(uint *)(param_1 + 3);
    }
  }
LAB_ffffff80081533a8:
  uVar10 = param_1[1];
  if ((uVar10 & 0x210100) == 0) {
    uVar10 = uVar10 | 0x40000000;
    param_1[1] = uVar10;
  }
  uVar13 = 5;
  if ((uVar8 != 0) &&
     (iVar7 = (int)(~(uint)LZCOUNT(uVar8) + 0x20) / 2, uVar14 = (ulong)iVar7, 4 < iVar7)) {
    if (10 < uVar14) {
      uVar14 = 10;
    }
    uVar13 = uVar14;
  }
  param_1[2] = uVar13;
  if ((uVar10 & 0x210d00) == 0) {
    if (uVar8 < 0x1000) {
      if ((int)uVar8 < 0x400) {
        if ((int)uVar8 < 0x100) {
          *(undefined4 *)((long)param_1 + 0x24) = 0x1e;
        }
        else {
          *(undefined4 *)((long)param_1 + 0x24) = 0xd;
        }
      }
      else {
        *(undefined4 *)((long)param_1 + 0x24) = 6;
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x24) = 2;
    }
  }
  else {
    *(undefined4 *)((long)param_1 + 0x24) = 0;
  }
  if (_DAT_ffffff8008ab1280 == 0) {
    if (*(uint *)(_DAT_ffffff8008ab4e28 + 0x18) < 0x40) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800815372c);
      (*pcVar6)();
    }
    lVar11 = FUN_ffffff800814e1f8(_DAT_ffffff8008ab4e28,0x2000000,0);
    lVar9 = _DAT_ffffff8008ab4e28;
    if (lVar11 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008153734);
      (*pcVar6)();
    }
    puVar16 = *(undefined2 **)(lVar11 + 0x10);
    if (puVar16 == (undefined2 *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800815373c);
      (*pcVar6)();
    }
    uVar15 = *(undefined8 *)((long)puVar16 + (long)*(int *)(_DAT_ffffff8008ab4e28 + 0x20));
    *(byte *)(lVar11 + 0x1b) = *(byte *)(lVar11 + 0x1b) & 0x7f;
    *(undefined2 *)(lVar11 + 0x18) = 1;
    *(undefined8 *)(lVar11 + 0x10) = uVar15;
    *(undefined2 **)(lVar9 + 0xc0) = puVar16;
    FUN_ffffff800814e080(lVar9,puVar16,0xffffffcc);
    if (((uint)*(undefined8 *)(lVar9 + 8) >> 0x10 & 1) != 0) {
      FUN_ffffff800814e1a8(lVar9,puVar16);
      lVar9 = _DAT_ffffff8008ab4e28;
    }
    puVar1 = puVar16 + 8;
    *(undefined2 **)(puVar16 + 8) = puVar1;
    *(undefined8 *)(puVar16 + 0x10) = 0;
    *(undefined8 *)(puVar16 + 0x14) = 0;
    *puVar16 = 0;
    puVar16[1] = 0;
    *(undefined8 *)(puVar16 + 4) = 0;
    *(undefined2 **)(puVar16 + 0xc) = puVar1;
    *(undefined2 **)(puVar16 + 0x18) = puVar16 + 0x18;
    *(undefined2 **)(puVar16 + 0x1c) = puVar16 + 0x18;
    lVar9 = *(long *)(lVar9 + 0xc0);
    uVar3 = *(ushort *)(lVar11 + 0x1a);
    if (lVar9 == 0) {
      lVar9 = 1;
    }
    else {
      plVar2 = (long *)(lVar9 + 0x20);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      plVar2 = (long *)(lVar9 + 0x28);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + ((ulong)uVar3 & 0x7fff);
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      lVar9 = *(long *)(puVar16 + 4) + 1;
    }
    lVar12 = *(long *)(puVar16 + 8);
    *(long *)(puVar16 + 4) = lVar9;
    *(long *)(lVar12 + 8) = lVar11 + 0x20;
    *(long *)(lVar11 + 0x20) = lVar12;
    *(undefined2 **)(lVar11 + 0x28) = puVar1;
    *(long *)(puVar16 + 8) = lVar11 + 0x20;
LAB_ffffff80081534fc:
    lVar9 = FUN_ffffff8008125258(0x20,0x10);
    *param_1 = lVar9;
    if (lVar9 != 0) {
      uVar8 = 0xffffffff;
      while (uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar8 + 1)),
            (int)uVar8 < DAT_ffffff80089bda00) {
        *(ulong *)((&DAT_ffffff80089be8c8)[(int)uVar8] + *param_1 + 8) = (ulong)uVar8;
      }
      if (_DAT_ffffff8008ab1280 < 4) {
        return 0;
      }
      iVar7 = FUN_ffffff8008152468(param_1);
      if (iVar7 == 0) {
        return 0;
      }
      FUN_ffffff8008125298(*param_1);
      FUN_ffffff8008151b28(param_1);
      return iVar7;
    }
  }
  else {
    puVar16 = (undefined2 *)FUN_ffffff8008150870(_DAT_ffffff8008ab4e28,0x24000c0);
    if (puVar16 != (undefined2 *)0x0) {
      *(undefined2 **)(puVar16 + 8) = puVar16 + 8;
      *(undefined8 *)(puVar16 + 0x10) = 0;
      *(undefined8 *)(puVar16 + 0x14) = 0;
      *puVar16 = 0;
      puVar16[1] = 0;
      *(undefined8 *)(puVar16 + 4) = 0;
      *(undefined2 **)(puVar16 + 0xc) = puVar16 + 8;
      *(undefined2 **)(puVar16 + 0x18) = puVar16 + 0x18;
      *(undefined2 **)(puVar16 + 0x1c) = puVar16 + 0x18;
      param_1[0x18] = (long)puVar16;
      goto LAB_ffffff80081534fc;
    }
  }
  FUN_ffffff8008151b28(param_1);
LAB_ffffff80081535a8:
  if (((uint)param_2 >> 0x12 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70
              (s_Cannot_create_slab__s_size__lu_r_ffffff80087973e0,param_1[0xc],
               (long)(int)param_1[3],(int)param_1[3],(ulong)param_1[5] >> 0x10,(int)param_1[4],
               param_2);
  }
  return -0x16;
}

