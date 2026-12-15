// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800843d858
// address: 0xffffff800843d858
// body: available
// range: 0xffffff800843d858-0xffffff800843da03 inclusive
// range: 0xffffff800843da08-0xffffff800843da13 inclusive
// range: 0xffffff800843da18-0xffffff800843da2b inclusive
// range: 0xffffff800843da30-0xffffff800843db33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_ffffff800843d858(long param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  undefined **ppuVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  long *plVar10;
  long lVar11;
  undefined1 auStack_20 [16];
  long local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0x480);
  uVar4 = *(uint *)(plVar10 + 3);
  lVar11 = *(long *)(*(long *)*plVar10 + 0x60);
  if (lVar11 == 0) {
    if (2 < uVar4) goto LAB_ffffff800843da28;
    lVar7 = (*(code *)PTR_FUN_ffffff80089c8118)
                      (0,(param_2 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000,param_2 & 0xfff,
                       (int)plVar10[2],uVar4,0);
    plVar10[1] = lVar7;
    pcVar9 = (code *)PTR_FUN_ffffff80089c8168;
  }
  else {
    ppuVar6 = *(undefined ***)(lVar11 + 0x218);
    if (ppuVar6 == (undefined **)0x0) {
      ppuVar6 = &PTR_FUN_ffffff80089c80f8;
    }
    if (2 < uVar4) {
LAB_ffffff800843da28:
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800843da2c);
      (*pcVar9)();
    }
    lVar7 = (*(code *)ppuVar6[4])
                      (lVar11,(param_2 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000,param_2 & 0xfff
                       ,(int)plVar10[2],uVar4,0);
    plVar10[1] = lVar7;
    pcVar9 = (code *)PTR_FUN_ffffff80089c8168;
    if (*(long *)(lVar11 + 0x218) != 0) {
      pcVar9 = *(code **)(*(long *)(lVar11 + 0x218) + 0x70);
    }
  }
  if (pcVar9 == (code *)0x0) {
    uVar4 = (uint)(lVar7 == -1);
  }
  else {
    uVar4 = (*pcVar9)(lVar11,lVar7);
  }
  if (uVar4 == 0) {
    uVar1 = (undefined4)plVar10[2];
    uVar2 = *(undefined4 *)((long)plVar10 + 0x14);
    plVar3 = (long *)*plVar10;
    lVar7 = plVar10[1];
    FUN_ffffff800827fe28(auStack_20,1);
    local_10 = lVar7;
    local_8 = uVar1;
    if ((((plVar3 == (long *)0x0) || (*plVar3 == 0)) ||
        (pcVar9 = *(code **)(*plVar3 + 0xd8), pcVar9 == (code *)0x0)) ||
       (lVar7 = (*pcVar9)(plVar3,auStack_20,1,uVar2,3,0), lVar7 == 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087d2718,s_i2c_sunxi_dma_xfer_ffffff80086f93c8,0x4b5);
    }
    else {
      *(long *)(lVar7 + 0x38) = param_1;
      *(code **)(lVar7 + 0x28) = FUN_ffffff800843d748;
      iVar5 = (**(code **)(lVar7 + 0x18))();
      if (-1 < iVar5) {
        *(undefined4 *)(param_1 + 0x3f8) = 0;
        (**(code **)(*(long *)*plVar10 + 0x128))((long *)*plVar10);
        if ((DAT_ffffff8008a60f78 >> 3 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d2770,s_i2c_sunxi_dma_xfer_ffffff80086f93c8,0x4c1,
                     *(undefined4 *)(param_1 + 8));
        }
        uVar8 = FUN_ffffff8008680938(param_1 + 0x3f8,0xfa);
        if ((DAT_ffffff8008a60f78 >> 3 & 1) == 0) {
          return 0;
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d2798,s_i2c_sunxi_dma_xfer_ffffff80086f93c8,0x4c7,
                   *(undefined4 *)(param_1 + 8),uVar8);
        return 0;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d2748,s_i2c_sunxi_dma_xfer_ffffff80086f93c8,0x4bb,
                 *(undefined4 *)(param_1 + 8));
    }
    if ((lVar11 == 0) || (ppuVar6 = *(undefined ***)(lVar11 + 0x218), ppuVar6 == (undefined **)0x0))
    {
      ppuVar6 = &PTR_FUN_ffffff80089c80f8;
    }
    if (2 < *(uint *)(plVar10 + 3)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800843db34);
      (*pcVar9)();
    }
    if ((code *)ppuVar6[5] != (code *)0x0) {
      (*(code *)ppuVar6[5])(lVar11,plVar10[1],(int)plVar10[2],*(uint *)(plVar10 + 3),0);
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d26f8,s_i2c_sunxi_dma_xfer_ffffff80086f93c8,0x4ae);
  }
  return 0xffffffea;
}

