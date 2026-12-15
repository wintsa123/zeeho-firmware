// 功能：功能未能确认；检查 uVar9 与掩码 0x300 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008259528
// address: 0xffffff8008259528
// body: available
// range: 0xffffff8008259528-0xffffff800825965b inclusive
// range: 0xffffff8008259660-0xffffff8008259723 inclusive
// range: 0xffffff8008259728-0xffffff800825974b inclusive
// range: 0xffffff8008259750-0xffffff8008259773 inclusive
// range: 0xffffff8008259810-0xffffff800825986b inclusive
// range: 0xffffff8008259870-0xffffff80082598a3 inclusive
// range: 0xffffff8008259940-0xffffff800825995b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008259528(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long local_28 [2];
  uint local_14;
  long local_10;
  undefined8 local_8;
  
  local_28[0] = param_2;
  FUN_ffffff8008014090();
  local_14 = 0;
  uVar9 = *(uint *)(local_28[0] + 0x18);
  uVar8 = uVar9 >> 3 & 1;
  if (uVar9 >> 0x1d == 0) {
    uVar8 = 1;
  }
  FUN_ffffff80082651e0(param_1,local_28);
  FUN_ffffff80082534c0(param_1,local_28,*(undefined8 *)(param_1 + 0x7a0));
  if ((uVar9 & 0x300) == 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x440) >> 8 & 1) == 0) {
      cVar3 = FUN_ffffff800824d890(param_1,local_28[0],&local_14,0);
      if (cVar3 != '\0') {
        return 0xffffffff;
      }
    }
    else {
      local_14 = FUN_ffffff800824c638(param_1);
    }
    plVar4 = (long *)FUN_ffffff8008256470(param_1,local_28[0],&local_10);
    lVar2 = local_10;
    lVar6 = local_28[0];
    if (plVar4 == (long *)0x0) {
      return 0xffffffff;
    }
    uVar9 = *(uint *)(plVar4 + 0x1d) | *(int *)(local_10 + 0x14c) << 0x10;
    lVar10 = sp_el0;
    lVar10 = *(long *)(lVar10 + 0x6b8);
    if (lVar10 != 0) {
      FUN_ffffff800824e228(plVar4,local_28[0]);
      FUN_ffffff800824d228(plVar4,1);
      puVar5 = (undefined8 *)sp_el0;
      iVar1 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if (0xf < local_14) {
        FUN_ffffff800824e2a8(lVar10,0);
      }
      puVar5 = *(undefined8 **)(lVar10 + 0x18);
      *(long **)(lVar10 + 0x18) = plVar4;
      *plVar4 = lVar10 + 0x10;
      plVar4[1] = (long)puVar5;
      *puVar5 = plVar4;
      return uVar9;
    }
    if ((((*(ulong *)(local_10 + 0xb0) & 1) == 0) ||
        (lVar10 = *(long *)(local_10 + 0xb8), ((uint)*(undefined8 *)(lVar10 + 0x440) >> 8 & 1) != 0)
        ) || ((*(uint *)(local_28[0] + 0x18) & 0x100e300) != 0)) {
      FUN_ffffff800824e228(plVar4,local_28[0]);
      FUN_ffffff800824d228(plVar4,1);
      FUN_ffffff8008683b40(local_8);
    }
    else {
      FUN_ffffff8008683b40(local_8);
      cVar3 = FUN_ffffff8008256a08(lVar10,local_8,lVar6);
      if (cVar3 != '\0') {
        FUN_ffffff8008683fb8(local_8);
        FUN_ffffff8008256330(lVar2,local_8,plVar4);
        goto LAB_ffffff80082596bc;
      }
      FUN_ffffff800824e228(plVar4,lVar6);
      FUN_ffffff800824d228(plVar4,1);
    }
    FUN_ffffff8008256d48(lVar2,plVar4,0);
    FUN_ffffff8008683fb8(local_8);
    uVar7 = 0;
  }
  else {
    local_14 = FUN_ffffff800824c638(param_1);
    lVar6 = FUN_ffffff8008256470(param_1,local_28[0],&local_10);
    if (lVar6 == 0) {
      return 0xffffffff;
    }
    uVar9 = *(uint *)(lVar6 + 0xe8) | *(int *)(local_10 + 0x14c) << 0x10;
    FUN_ffffff800824e228(lVar6,local_28[0]);
    FUN_ffffff800824d228(lVar6,1);
    FUN_ffffff8008250c88(lVar6);
    uVar7 = 1;
  }
  FUN_ffffff80082584e8(local_10,uVar7 | uVar8 ^ 1);
LAB_ffffff80082596bc:
  puVar5 = (undefined8 *)sp_el0;
  iVar1 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return uVar9;
}

