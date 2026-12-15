// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008124b28
// address: 0xffffff8008124b28
// body: available
// range: 0xffffff8008124b28-0xffffff8008124f6b inclusive
// range: 0xffffff8008124f70-0xffffff8008124fef inclusive
// range: 0xffffff8008125010-0xffffff8008125163 inclusive
// range: 0xffffff8008125168-0xffffff800812520f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined * FUN_ffffff8008124b28(long param_1,ulong param_2,char param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 local_20;
  ulong local_18;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  local_c = 0;
  uVar11 = param_1 + 1;
  param_4 = param_4 & 0x24000c0;
  bVar2 = param_4 != 0x24000c0;
  if (param_2 < 2) {
    local_18 = 2;
    if (0x7fff < (uVar11 & 0xfffffffffffffffe) - 1) goto LAB_ffffff8008124fd8;
  }
  else {
    local_18 = param_2;
    if (0x7fff < (uVar11 & 0xfffffffffffffffe) - 1 || 0x1000 < param_2) {
LAB_ffffff8008124fd8:
      FUN_ffffff80080fcfec
                (s_illegal_size___zu__or_align___zu_ffffff8008794b50,uVar11 & 0xfffffffffffffffe,
                 local_18);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008124ff0);
      (*pcVar1)();
    }
  }
  uVar9 = uVar11 & 0xfffffffffffffffe;
  if (param_4 == 0x24000c0) {
    FUN_ffffff8008681820(&DAT_ffffff80089e05a0);
  }
  local_20 = FUN_ffffff8008683c10(0xffffff8008ab1248);
  plVar13 = _DAT_ffffff8008ab1240;
  if ((param_3 == '\0') || (_DAT_ffffff8008ab1240 == (long *)0x0)) {
LAB_ffffff8008124be0:
    iVar5 = (int)(uVar11 & 0xfffffffe);
    if (DAT_ffffff80089be86c == iVar5) goto LAB_ffffff8008124cbc;
LAB_ffffff8008124bf4:
    uVar4 = 0x1d - (int)LZCOUNT((int)uVar9);
    if ((int)uVar4 < 1) {
      uVar4 = 1;
    }
    uVar10 = (ulong)uVar4;
    if (DAT_ffffff80089be870 <= (int)uVar4) goto LAB_ffffff8008124cd4;
    do {
      do {
        uVar12 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
        plVar13 = *(long **)(DAT_ffffff80089be878 + uVar12);
        if (plVar13 != (long *)(DAT_ffffff80089be878 + uVar12)) {
          do {
            while ((ulong)(long)*(int *)((long)plVar13 + 0x14) < uVar9) {
LAB_ffffff8008124c38:
              plVar13 = (long *)*plVar13;
              if (plVar13 == (long *)(DAT_ffffff80089be878 + uVar12)) goto LAB_ffffff8008124fa8;
            }
            iVar3 = FUN_ffffff8008124328(plVar13,bVar2);
            if (iVar3 != 0) {
              if (param_4 != 0x24000c0) goto LAB_ffffff8008124c38;
              FUN_ffffff8008684008(0xffffff8008ab1248,local_20);
              iVar3 = FUN_ffffff8008124480(plVar13,iVar3);
              if (-1 < iVar3) goto LAB_ffffff8008124c9c;
              pcVar8 = s_failed_to_extend_area_map_ffffff8008794b00;
              goto LAB_ffffff8008125060;
            }
            iVar3 = FUN_ffffff8008123f30(plVar13,uVar11 & 0xfffffffe,local_18 & 0xffffffff,bVar2);
            if (-1 < iVar3) goto LAB_ffffff8008124dd0;
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)(DAT_ffffff80089be878 + uVar12));
        }
LAB_ffffff8008124fa8:
        uVar4 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar4;
      } while ((int)uVar4 < DAT_ffffff80089be870);
LAB_ffffff8008124cd4:
      do {
        FUN_ffffff8008684008(0xffffff8008ab1248,local_20);
        if (param_4 != 0x24000c0) goto LAB_ffffff8008124f30;
        lVar6 = (long)DAT_ffffff80089be870 * 0x10 + -0x10;
        if (DAT_ffffff80089be878 + lVar6 == *(long *)(DAT_ffffff80089be878 + lVar6)) {
          lVar6 = FUN_ffffff8008124540();
          if (lVar6 != 0) {
            local_20 = FUN_ffffff8008683c10(0xffffff8008ab1248);
            FUN_ffffff8008123bd8(lVar6,0xffffffff);
            goto LAB_ffffff8008124be0;
          }
          pcVar8 = s_failed_to_allocate_new_chunk_ffffff8008794ae0;
          goto LAB_ffffff8008125060;
        }
LAB_ffffff8008124c9c:
        local_20 = FUN_ffffff8008683c10(0xffffff8008ab1248);
        if (DAT_ffffff80089be86c != iVar5) goto LAB_ffffff8008124bf4;
LAB_ffffff8008124cbc:
        uVar10 = (ulong)(DAT_ffffff80089be870 - 1U);
      } while (DAT_ffffff80089be870 <= (int)(DAT_ffffff80089be870 - 1U));
    } while( true );
  }
  if (uVar9 <= (ulong)(long)*(int *)((long)_DAT_ffffff8008ab1240 + 0x14)) {
    while (iVar5 = FUN_ffffff8008124328(plVar13,bVar2), iVar5 != 0) {
      FUN_ffffff8008684008(0xffffff8008ab1248,local_20);
      if (param_4 != 0x24000c0) goto LAB_ffffff8008124f30;
      iVar5 = FUN_ffffff8008124480(plVar13,iVar5);
      if (iVar5 < 0) {
        pcVar8 = s_failed_to_extend_area_map_of_res_ffffff8008794b20;
        goto LAB_ffffff8008125060;
      }
      local_20 = FUN_ffffff8008683c10(0xffffff8008ab1248);
    }
    iVar3 = FUN_ffffff8008123f30(plVar13,uVar11 & 0xfffffffe,local_18 & 0xffffffff,bVar2,&local_c);
    if (-1 < iVar3) {
LAB_ffffff8008124dd0:
      FUN_ffffff8008684008(0xffffff8008ab1248,local_20);
      lVar6 = (long)iVar3;
      if (param_4 == 0x24000c0) {
        local_8 = iVar3 >> 0xc;
        uVar11 = uVar9 + 0xfff + lVar6 >> 0xc;
        FUN_ffffff8008123ec0(plVar13,&local_8,&local_4,uVar11 & 0xffffffff);
        if (local_8 < local_4) {
          do {
            if (*(char *)((long)plVar13 + 0x4c) != '\0') {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008125164);
              (*pcVar1)();
            }
            iVar5 = FUN_ffffff8008124750(plVar13);
            uVar7 = FUN_ffffff8008683c10(0xffffff8008ab1248);
            if (iVar5 != 0) {
              FUN_ffffff8008123cd8(plVar13,iVar3,&local_c);
              FUN_ffffff8008684008(0xffffff8008ab1248,uVar7);
              pcVar8 = s_failed_to_populate_ffffff8008794ac8;
              goto LAB_ffffff8008125060;
            }
            iVar5 = local_4 - local_8;
            FUN_ffffff800827eab8(plVar13 + 0xb,local_8,iVar5);
            *(int *)(plVar13 + 10) = (int)plVar13[10] + iVar5;
            _DAT_ffffff8008ab1258 = _DAT_ffffff8008ab1258 + iVar5;
            FUN_ffffff8008684008(0xffffff8008ab1248,uVar7);
            local_8 = local_4 + 1;
            FUN_ffffff8008123ec0(plVar13,&local_8,&local_4,uVar11 & 0xffffffff);
          } while (local_8 < local_4);
        }
        FUN_ffffff8008681908(&DAT_ffffff80089e05a0);
      }
      if (plVar13 != _DAT_ffffff8008ab1240) {
        uVar7 = FUN_ffffff8008683c10(0xffffff8008ab1248);
        _DAT_ffffff8008ab1258 = _DAT_ffffff8008ab1258 - local_c;
        FUN_ffffff8008684008(0xffffff8008ab1248,uVar7);
      }
      if ((_DAT_ffffff8008ab1258 < 2) && (DAT_ffffff80089be868 != '\0')) {
        FUN_ffffff80081242f8();
      }
      uVar4 = 0xffffffff;
      while (uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1)),
            (int)uVar4 < DAT_ffffff80089bda00) {
        FUN_ffffff8008270600
                  (plVar13[3] + lVar6 + *(long *)(DAT_ffffff80089be8b0 + (ulong)uVar4 * 8),0,uVar9);
      }
      return &DAT_ffffff8008978000 + ((plVar13[3] + lVar6) - DAT_ffffff80089be8c0);
    }
  }
  FUN_ffffff8008684008(0xffffff8008ab1248,local_20);
  if (param_4 == 0x24000c0) {
    pcVar8 = s_alloc_from_reserved_chunk_failed_ffffff8008794aa0;
LAB_ffffff8008125060:
    if (DAT_ffffff80089e05c8 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008794b90,uVar9,local_18,bVar2,pcVar8);
      FUN_ffffff8008271810();
      DAT_ffffff80089e05c8 = DAT_ffffff80089e05c8 + -1;
      if (DAT_ffffff80089e05c8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008794bd0);
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff80089e05a0);
  }
  else {
LAB_ffffff8008124f30:
    DAT_ffffff8008ab125c = 1;
    if (DAT_ffffff80089be868 != '\0') {
      FUN_ffffff80081242f8();
      return (undefined *)0x0;
    }
  }
  return (undefined *)0x0;
}

