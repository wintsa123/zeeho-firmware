// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_ffffff80080f1618
// address: 0xffffff80080f1618
// body: available
// range: 0xffffff80080f1618-0xffffff80080f1743 inclusive
// range: 0xffffff80080f1748-0xffffff80080f17a3 inclusive
// range: 0xffffff80080f17a8-0xffffff80080f183b inclusive
// range: 0xffffff80080f1840-0xffffff80080f18b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080f1618(long param_1,long param_2,uint param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (0 < DAT_ffffff80089be7d4) {
      cVar3 = FUN_ffffff800802b418(0x15);
      param_4 = param_4 & 0xffffffff;
      if (cVar3 == '\0') {
        return -0xd;
      }
    }
    iVar5 = (int)param_4;
    iVar2 = iVar5 + 0x3f;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    if (((ulong)(&DAT_ffffff80089bd8c8)[iVar2 >> 6] >> (param_4 & 0x3f) & 1) == 0) {
      return -0x13;
    }
    lVar7 = *(long *)(param_1 + 0x40) + (&DAT_ffffff80089be8c8)[iVar5];
    FUN_ffffff80080ef700(lVar7);
    *(int *)(lVar7 + 200) = *(int *)(lVar7 + 200) + 1;
    return lVar7;
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 < 0) {
    lVar6 = -0x16;
    lVar7 = 0;
LAB_ffffff80080f1780:
    FUN_ffffff8008151e68(lVar7);
    return lVar6;
  }
  if ((param_3 >> 3 & 1) == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = FUN_ffffff8008150d68(*(undefined8 *)(param_1 + 0xd0),0x24080c0);
    if (lVar7 == 0) {
LAB_ffffff80080f1760:
      lVar6 = -0xc;
      goto LAB_ffffff80080f1780;
    }
  }
  lVar1 = param_2 + 0x738;
  lVar6 = param_2 + ((long)iVar2 + 0xe4) * 8;
  lVar4 = FUN_ffffff80080ec628(param_2,iVar2,&local_8);
  while (lVar4 == 0) {
    lVar4 = FUN_ffffff80080f1540(param_1,param_2);
    if (lVar4 == 0) goto LAB_ffffff80080f1760;
    if (lVar7 != 0) {
      *(long *)(lVar4 + 0xd0) = lVar7;
    }
    FUN_ffffff8008681820(lVar1);
    lVar7 = 0;
    if ((*(uint *)(param_2 + 0x2c) >> 2 & 1) != 0) {
      lVar6 = -3;
      lVar7 = 0;
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff80080ef790(lVar4);
      goto LAB_ffffff80080f1780;
    }
    if (*(long *)(lVar6 + 8) == 0) {
      FUN_ffffff80080ef700(lVar4);
      *(int *)(lVar4 + 200) = *(int *)(lVar4 + 200) + 1;
      *(long *)(lVar6 + 8) = lVar4;
      FUN_ffffff8008681908(lVar1);
      goto LAB_ffffff80080f1720;
    }
    FUN_ffffff8008681908(lVar1);
    FUN_ffffff80080ef790(lVar4);
    lVar4 = FUN_ffffff80080ec628(param_2,iVar2,&local_8);
  }
  lVar6 = *(long *)(lVar4 + 0xb0);
  if (lVar6 == 0) {
    *(long *)(lVar4 + 0xc0) = *(long *)(lVar4 + 0xc0) + 1;
    *(int *)(lVar4 + 200) = *(int *)(lVar4 + 200) + 1;
    if ((lVar7 == 0) || (*(long *)(lVar4 + 0xd0) != 0)) {
      FUN_ffffff8008684008(lVar4 + 8,local_8);
      goto LAB_ffffff80080f1720;
    }
LAB_ffffff80080f189c:
    *(long *)(lVar4 + 0xd0) = lVar7;
    lVar7 = 0;
    FUN_ffffff8008684008(lVar4 + 8,local_8);
    if (lVar6 == 0) goto LAB_ffffff80080f1720;
  }
  else {
    *(undefined8 *)(lVar4 + 0xb0) = 0;
    *(long *)(lVar4 + 0xc0) = *(long *)(lVar4 + 0xc0) + 1;
    *(int *)(lVar4 + 200) = *(int *)(lVar4 + 200) + 1;
    if ((lVar7 != 0) && (*(long *)(lVar4 + 0xd0) == 0)) goto LAB_ffffff80080f189c;
    FUN_ffffff8008684008(lVar4 + 8,local_8);
  }
  FUN_ffffff80080ef790(lVar6);
LAB_ffffff80080f1720:
  FUN_ffffff8008151e68(lVar7);
  return lVar4;
}

