// 功能：功能未能确认；检查 uVar9 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800835ceb0
// address: 0xffffff800835ceb0
// body: available
// range: 0xffffff800835ceb0-0xffffff800835cf93 inclusive
// range: 0xffffff800835cf98-0xffffff800835d02b inclusive
// range: 0xffffff800835d030-0xffffff800835d12b inclusive
// range: 0xffffff800835d130-0xffffff800835d1bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800835ceb0(ulong *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  int iVar2;
  ulong *puVar3;
  int iVar4;
  ulong *puVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  iVar2 = 0;
  puVar3 = (ulong *)0xffffff80086ea3a8;
  uVar9 = *param_1 & 0xfffffffffffffffc;
  uVar10 = param_1[1] & 0xfffffffffffffffc;
  *param_1 = uVar9;
  param_1[1] = uVar10;
  puVar5 = (ulong *)0xffffff80086ea3a8;
  if (uVar9 < 0x1000000) goto joined_r0xffffff800835cf28;
  while (puVar5[1] <= uVar9) {
joined_r0xffffff800835cf28:
    do {
      iVar2 = iVar2 + 1;
      if (iVar2 == 4) {
        iVar2 = -6;
        goto LAB_ffffff800835cf4c;
      }
      puVar5 = puVar5 + 8;
    } while (uVar9 < *puVar5);
  }
  uVar8 = 0x1000000;
  iVar4 = 0;
  while ((uVar10 < uVar8 || (puVar3[1] <= uVar10))) {
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 8;
    if (iVar4 == 4) goto LAB_ffffff800835cf4c;
    uVar8 = *puVar3;
  }
  if (iVar4 == iVar2 && param_2 != 0) {
    lVar6 = (long)iVar2;
    if ((code *)(&DAT_ffffff80086ea3c0)[lVar6 * 8] == (code *)0x0) {
      param_1[2] = uVar9;
      if (uVar10 == uVar9) goto LAB_ffffff800835d13c;
    }
    else {
      uVar9 = (*(code *)(&DAT_ffffff80086ea3c0)[lVar6 * 8])(uVar9,(uVar10 + 8) - uVar9);
      param_1[2] = uVar9;
      uVar9 = *param_1;
      uVar10 = param_1[1];
      if (uVar10 == uVar9) {
LAB_ffffff800835d13c:
        uVar1 = (**(code **)(&DAT_ffffff80086ea3d8 + lVar6 * 0x40))(param_1[2]);
        iVar2 = FUN_ffffff800827cc18(param_2,s_0x_08x_ffffff80087b5fd8,uVar1);
        param_3 = (long)iVar2;
        pcVar7 = *(code **)(&DAT_ffffff80086ea3c8 + lVar6 * 0x40);
        goto joined_r0xffffff800835d17c;
      }
    }
    uVar9 = uVar9 & 0xfffffffffffffff0;
    if (uVar9 <= uVar10) {
      lVar11 = 0;
      goto LAB_ffffff800835d050;
    }
    lVar11 = 0;
    goto LAB_ffffff800835d0bc;
  }
LAB_ffffff800835cf4c:
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087b5f90,s___dump_regs_ex_ffffff80086ea4a8,0xe6,iVar2,uVar9,uVar10,param_2
            );
  return -5;
LAB_ffffff800835d050:
  if ((uVar9 & 0xf) == 0) {
    iVar2 = FUN_ffffff800827cb48
                      (param_2 + lVar11,param_3 - lVar11,s_0x_016lx__ffffff80087b5fe0,uVar9);
    lVar11 = lVar11 + iVar2;
  }
  if (param_3 <= lVar11) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5ff0,uVar9,&DAT_ffffff80087b6020);
    goto LAB_ffffff800835d0d4;
  }
  if (*param_1 <= uVar9) {
    pcVar7 = *(code **)(&DAT_ffffff80086ea3d8 + lVar6 * 0x40);
    uVar9 = uVar9 + 4;
    (*(code *)(&PTR_FUN_ffffff80086ea3d0)[lVar6 * 8])(param_1);
    uVar1 = (*pcVar7)();
    iVar2 = FUN_ffffff800827cb48(param_2 + lVar11,param_3 - lVar11,s_0x_08x_ffffff80087b6030,uVar1);
    lVar11 = lVar11 + iVar2;
    if (param_1[1] < uVar9) goto LAB_ffffff800835d0bc;
    goto LAB_ffffff800835d050;
  }
  uVar9 = uVar9 + 4;
  iVar2 = FUN_ffffff800827cb48(param_2 + lVar11,param_3 - lVar11);
  lVar11 = lVar11 + iVar2;
  if (param_1[1] < uVar9) {
LAB_ffffff800835d0bc:
    iVar2 = FUN_ffffff800827cb48
                      (param_2 + lVar11,param_3 - lVar11,
                       s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    param_3 = lVar11 + iVar2;
LAB_ffffff800835d0d4:
    pcVar7 = *(code **)(&DAT_ffffff80086ea3c8 + lVar6 * 0x40);
joined_r0xffffff800835d17c:
    if (pcVar7 == (code *)0x0) {
      return param_3;
    }
    (*pcVar7)(param_1[2]);
    return param_3;
  }
  goto LAB_ffffff800835d050;
}

