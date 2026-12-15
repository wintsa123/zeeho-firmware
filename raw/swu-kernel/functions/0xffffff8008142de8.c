// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008142de8
// address: 0xffffff8008142de8
// body: available
// range: 0xffffff8008142de8-0xffffff8008142ee3 inclusive
// range: 0xffffff8008142ee8-0xffffff8008142fc3 inclusive
// range: 0xffffff8008142fc8-0xffffff8008143023 inclusive
// range: 0xffffff8008143028-0xffffff8008143063 inclusive
// range: 0xffffff8008143068-0xffffff800814308b inclusive
// range: 0xffffff8008143090-0xffffff80081430cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008142de8(undefined4 param_1,long param_2,long param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  undefined *puVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  ushort *puVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff800817c7b8(param_1);
  uVar1 = uVar3 & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    return 0xfffffffffffffff7;
  }
  puVar12 = *(ushort **)(uVar1 + 0x20);
  if ((*puVar12 & 0xf000) == 0x1000) {
    uVar10 = 0xffffffffffffffe3;
    goto LAB_ffffff8008142ea0;
  }
  plVar13 = *(long **)(uVar1 + 0xf0);
  uVar10 = 0xffffffffffffffea;
  if ((plVar13 != (long *)0x0 && param_3 < 0) != (plVar13 == (long *)0x0))
  goto LAB_ffffff8008142ea0;
  uVar7 = (param_3 + param_2) - 1;
  if (param_3 == 0 || param_3 + param_2 < param_3) {
    uVar7 = 0xffffffffffffffff;
  }
  if (*plVar13 == 0) {
    puVar4 = &DAT_ffffff80089e01f0;
  }
  else {
    lVar8 = *(long *)(*plVar13 + 0x28);
    if (lVar8 == DAT_ffffff80089be9e8) {
      FUN_ffffff800819a730();
      puVar4 = (undefined *)FUN_ffffff8008246d58();
    }
    else {
      puVar4 = *(undefined **)(lVar8 + 0xd0);
    }
  }
  uVar10 = 0xffffffffffffffea;
  if (5 < param_4) goto LAB_ffffff8008142ea0;
  uVar11 = (long)uVar7 >> 0xc;
  switch(param_4) {
  case 0:
    iVar6 = (int)*(undefined8 *)(puVar4 + 0x10);
    break;
  case 1:
    uVar10 = 0;
    FUN_ffffff8008683b40(uVar1 + 0x30);
    *(uint *)(uVar1 + 0x44) = *(uint *)(uVar1 + 0x44) | 0x1000;
    FUN_ffffff8008683fb8(uVar1 + 0x30);
    goto LAB_ffffff8008142ea0;
  case 2:
    iVar6 = (int)*(undefined8 *)(puVar4 + 0x10) << 1;
    break;
  case 3:
    uVar10 = 0;
    lVar8 = (1 - (param_2 >> 0xc)) + uVar11;
    if (lVar8 == 0) {
      lVar8 = -1;
    }
    FUN_ffffff800810ed00(plVar13,uVar1,param_2 >> 0xc,lVar8);
    goto LAB_ffffff8008142ea0;
  case 4:
    if (*plVar13 == 0) {
      puVar4 = &DAT_ffffff80089e01f0;
    }
    else {
      lVar8 = *(long *)(*plVar13 + 0x28);
      if (lVar8 == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730();
        puVar4 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar4 = *(undefined **)(lVar8 + 0xd0);
      }
    }
    pcVar9 = *(code **)(*(long *)(puVar4 + 0x58) + 0x28);
    if (pcVar9 == (code *)0x0) {
      uVar2 = (uint)**(undefined8 **)(puVar4 + 0x158) & 1;
    }
    else {
      uVar2 = (*pcVar9)(*(undefined8 *)(*(long *)(puVar4 + 0x58) + 0x30),1);
    }
    if (uVar2 == 0) {
      FUN_ffffff8008101520(plVar13,param_2,uVar7,0);
    }
    if (((uVar7 & 0xfff) != 0xfff) && (uVar7 != *(long *)(puVar12 + 0x24) - 1U)) {
      if (uVar11 == 0) goto switchD_ffffff8008142f04_caseD_5;
      uVar11 = uVar11 - 1;
    }
    uVar7 = param_2 + 0xfffU >> 0xc;
    if ((uVar7 <= uVar11) &&
       (uVar5 = FUN_ffffff8008112630(plVar13,uVar7,uVar11), uVar5 < (uVar11 - uVar7) + 1)) {
      FUN_ffffff8008111448();
      uVar10 = 0;
      FUN_ffffff8008112630(plVar13,uVar7,uVar11);
      goto LAB_ffffff8008142ea0;
    }
  case 5:
switchD_ffffff8008142f04_caseD_5:
    uVar10 = 0;
    goto LAB_ffffff8008142ea0;
  }
  uVar10 = 0;
  *(int *)(uVar1 + 0xb0) = iVar6;
  FUN_ffffff8008683b40(uVar1 + 0x30);
  *(uint *)(uVar1 + 0x44) = *(uint *)(uVar1 + 0x44) & 0xffffefff;
  FUN_ffffff8008683fb8(uVar1 + 0x30);
LAB_ffffff8008142ea0:
  if ((uVar3 & 1) == 0) {
    return uVar10;
  }
  FUN_ffffff800815d7d8(uVar1);
  return uVar10;
}

