// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ac1fac 的操作。
// rea decompile_all
// name: FUN_ffffff80082d4410
// address: 0xffffff80082d4410
// body: available
// range: 0xffffff80082d4410-0xffffff80082d476b inclusive
// range: 0xffffff80082d4770-0xffffff80082d47b3 inclusive
// range: 0xffffff80082d47b8-0xffffff80082d48cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80082d4410(long param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082d1838();
LAB_ffffff80082d47f0:
    local_8 = 0;
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 0;
    local_28 = 0;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_sw_enable_ffffff80086cc878,0xa22);
    FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
    return 0xffffffff;
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  lVar9 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
  local_38 = 0;
  local_34 = 0;
  local_10 = 0;
  local_8 = 0;
  if (lVar9 == 0) goto LAB_ffffff80082d47f0;
  iVar2 = FUN_ffffff80082ca668();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_sw_enable_ffffff80086cc878,0xa25);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adc98,*(undefined4 *)(param_1 + 0x20));
  }
  local_28 = local_28 & 0xffffffff;
  local_20 = 0x20400000004;
  iVar2 = FUN_ffffff80082d2490(param_1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  if (*(int *)(lVar9 + 0xb4) != 0) {
    FUN_ffffff80082d8d08(*(undefined4 *)(param_1 + 0x20),lVar9 + 0xb0);
  }
  uVar4 = 1;
  FUN_ffffff80082f15b0(*(undefined4 *)(param_1 + 0x20));
  FUN_ffffff80082f1708(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar9 + 0xb4),1);
  _DAT_ffffff8008ac1fac = 1;
  if (*(long *)(param_1 + 0x30) == 0) {
    uVar3 = 0;
  }
  else {
    FUN_ffffff80083067a0
              (*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34),*(undefined4 *)(param_1 + 0x20));
    uVar4 = *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34);
    uVar3 = FUN_ffffff80082cbac0(*(undefined4 *)(param_1 + 0x20));
    FUN_ffffff80083067e0(uVar4,uVar3);
    FUN_ffffff8008306820
              (*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34),
               *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x3c));
    lVar6 = *(long *)(param_1 + 0x30);
    if (*(code **)(lVar6 + 0x130) != (code *)0x0) {
      (**(code **)(lVar6 + 0x130))(lVar6,&local_38,&local_34);
      lVar6 = *(long *)(param_1 + 0x30);
    }
    if (*(code **)(lVar6 + 0x1e8) != (code *)0x0) {
      (**(code **)(lVar6 + 0x1e8))(lVar6,&local_30);
      lVar6 = *(long *)(param_1 + 0x30);
    }
    if (*(code **)(lVar6 + 400) == (code *)0x0) {
      uVar3 = 0;
      if (lVar6 != 0) goto LAB_ffffff80082d4544;
LAB_ffffff80082d4778:
      uVar4 = 1;
    }
    else {
      uVar3 = (**(code **)(lVar6 + 400))();
      lVar6 = *(long *)(param_1 + 0x30);
      if (lVar6 == 0) goto LAB_ffffff80082d4778;
LAB_ffffff80082d4544:
      if (*(code **)(lVar6 + 0x198) == (code *)0x0) goto LAB_ffffff80082d4778;
      uVar4 = (**(code **)(lVar6 + 0x198))();
      lVar6 = *(long *)(param_1 + 0x30);
    }
    *(undefined4 *)(*(long *)(lVar9 + 8) + 0x3c) = *(undefined4 *)(lVar6 + 0x30);
    *(undefined4 *)(*(long *)(lVar9 + 8) + 0x40) = *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34)
    ;
    if ((*(long *)(param_1 + 0x30) == 0) ||
       (pcVar8 = *(code **)(*(long *)(param_1 + 0x30) + 0x1a0), pcVar8 == (code *)0x0)) {
      *(undefined4 *)(*(long *)(lVar9 + 8) + 0x34) = 0;
    }
    else {
      lVar6 = *(long *)(lVar9 + 8);
      uVar5 = (*pcVar8)();
      *(undefined4 *)(lVar6 + 0x34) = uVar5;
    }
    if ((*(long *)(param_1 + 0x30) == 0) ||
       (pcVar8 = *(code **)(*(long *)(param_1 + 0x30) + 0x178), pcVar8 == (code *)0x0)) {
      *(undefined4 *)(*(long *)(lVar9 + 8) + 0x54) = 0x3c;
    }
    else {
      lVar6 = *(long *)(lVar9 + 8);
      uVar5 = (*pcVar8)();
      *(undefined4 *)(lVar6 + 0x54) = uVar5;
    }
  }
  iVar2 = FUN_ffffff80082ca668();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_sw_enable_ffffff80086cc878,0xa56);
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087adcb0,local_38,local_34,uVar3,uVar4,
               *(undefined4 *)(*(long *)(lVar9 + 8) + 0x34));
  }
  uVar7 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
  *(undefined1 *)(lVar9 + 1) = 1;
  *(undefined1 *)(*(long *)(lVar9 + 8) + 0x38) = 1;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x20) = local_38;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x24) = local_34;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x28) = (undefined4)local_28;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x2c) = local_20._4_4_;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x4c) = (undefined4)local_20;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x50) = local_28._4_4_;
  *(undefined4 *)(*(long *)(lVar9 + 8) + 0x30) = uVar4;
  *(uint *)(*(long *)(lVar9 + 8) + 0x68) = *(uint *)(*(long *)(lVar9 + 8) + 0x68) | 0xff;
  FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar7);
  for (plVar10 = *(long **)(param_1 + 0x50); (long *)(param_1 + 0x50) != plVar10;
      plVar10 = (long *)*plVar10) {
    (*(code *)plVar10[0xd])(plVar10 + -7);
  }
  FUN_ffffff80082d35d0(param_1);
  lVar9 = *(long *)(param_1 + 0x30);
  if (lVar9 == 0) {
    FUN_ffffff80082d3d00(param_1);
    lVar9 = *(long *)(param_1 + 0x38);
    lVar6 = *(long *)(param_1 + 0x40);
    if (lVar6 != 0) goto LAB_ffffff80082d471c;
LAB_ffffff80082d47d0:
    if (lVar9 == 0) {
      return 0;
    }
LAB_ffffff80082d472c:
    if (*(code **)(lVar9 + 0x68) != (code *)0x0) {
      (**(code **)(lVar9 + 0x68))(lVar9);
    }
  }
  else {
    pcVar8 = *(code **)(lVar9 + 0x188);
    if (pcVar8 != (code *)0x0) {
      lVar11 = 1000000;
      lVar6 = DAT_ffffff80089b6a80 + 0xd;
      while (((iVar2 = (*pcVar8)(lVar9), iVar2 != 0 && (-1 < lVar6 - DAT_ffffff80089b6a80)) &&
             (lVar11 = lVar11 + -1, lVar11 != 0))) {
        pcVar8 = *(code **)(lVar9 + 0x188);
      }
    }
    FUN_ffffff80082d3d00(param_1);
    uVar4 = FUN_ffffff80083065a0(*(undefined4 *)(lVar9 + 0x34));
    FUN_ffffff80082d3b08(param_1,1);
    FUN_ffffff800836ba78(0,1);
    uVar3 = FUN_ffffff80083065a0(*(undefined4 *)(lVar9 + 0x34));
    if ((*(code **)(lVar9 + 0x180) != (code *)0x0) &&
       (cVar1 = (**(code **)(lVar9 + 0x180))(lVar9), cVar1 == '\0')) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_sw_enable_ffffff80086cc878,0xab1);
      FUN_ffffff80080fcfec(&DAT_ffffff80087adce8,uVar4,uVar3);
    }
    lVar9 = *(long *)(param_1 + 0x38);
    lVar6 = *(long *)(param_1 + 0x40);
    if (lVar6 == 0) goto LAB_ffffff80082d47d0;
LAB_ffffff80082d471c:
    if (*(code **)(lVar6 + 0x60) == (code *)0x0) {
      if (lVar9 == 0) goto LAB_ffffff80082d4744;
      goto LAB_ffffff80082d472c;
    }
    (**(code **)(lVar6 + 0x60))();
    if (lVar9 != 0) goto LAB_ffffff80082d472c;
  }
  lVar6 = *(long *)(param_1 + 0x40);
  if (lVar6 == 0) {
    return 0;
  }
LAB_ffffff80082d4744:
  if (*(code **)(lVar6 + 0x18) == (code *)0x0) {
    return 0;
  }
  (**(code **)(lVar6 + 0x18))();
  return 0;
}

