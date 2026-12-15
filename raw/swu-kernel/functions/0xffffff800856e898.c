// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_ffffff800856e898
// address: 0xffffff800856e898
// body: available
// range: 0xffffff800856e898-0xffffff800856e8f3 inclusive
// range: 0xffffff800856e8f8-0xffffff800856e92b inclusive
// range: 0xffffff800856e930-0xffffff800856ea7b inclusive
// range: 0xffffff800856ea80-0xffffff800856eabf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800856e898
              (long *param_1,int *param_2,int param_3,int param_4,long param_5,int param_6)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    return -0x13;
  }
  FUN_ffffff8008086b80();
  puVar8 = (undefined8 *)param_1[3];
  if (puVar8 == (undefined8 *)0x0) {
LAB_ffffff800856e90c:
    FUN_ffffff8008086d88();
    return -3;
  }
  iVar6 = *(int *)(puVar8 + 1);
  while (*param_2 != iVar6) {
    puVar8 = (undefined8 *)puVar8[6];
    if (puVar8 == (undefined8 *)0x0) goto LAB_ffffff800856e90c;
    iVar6 = *(int *)(puVar8 + 1);
  }
  FUN_ffffff8008683ea0(puVar8 + 0xf);
  FUN_ffffff8008086d88();
  plVar5 = (long *)puVar8[2];
  lVar7 = puVar8[4];
  iVar6 = (int)lVar7;
  if (plVar5 != (long *)0x0) {
    while( true ) {
      if (lVar7 == 0) {
        *(bool *)((long)plVar5 + 0x21) = plVar5[3] != 0;
        plVar5 = (long *)*plVar5;
      }
      else {
        bVar3 = false;
        if ((long)iVar6 == plVar5[2]) {
          bVar3 = plVar5[3] == 0;
        }
        *(bool *)((long)plVar5 + 0x21) = bVar3;
        plVar5 = (long *)*plVar5;
      }
      if (plVar5 == (long *)0x0) break;
      lVar7 = puVar8[4];
    }
  }
  if (param_6 == 0) {
    iVar6 = -0x16;
    if (puVar8[(long)param_3 + 4] == 0) goto LAB_ffffff800856ea3c;
    puVar8[(long)param_3 + 4] = puVar8[(long)param_3 + 4] + -1;
  }
  if (param_4 < 1) {
    iVar6 = 0;
    bVar3 = false;
  }
  else {
    iVar6 = 0;
    bVar3 = false;
    lVar7 = param_5;
    do {
      lVar1 = lVar7 + 4;
      iVar4 = FUN_ffffff800856d5a8(puVar8,param_3,lVar7);
      bVar3 = (bool)(bVar3 | 0 < iVar4);
      if (iVar6 == 0 && iVar4 < 0) {
        iVar6 = iVar4;
      }
      lVar7 = lVar1;
    } while (param_5 + ((ulong)(param_4 - 1) + 1) * 4 != lVar1);
  }
  if (((*(int *)((long)puVar8 + 0xc) == 0) && (puVar8[4] == 0)) && (puVar8[5] != 0)) {
    lVar7 = *(long *)(*param_1 + 0x498);
    *(undefined4 *)((long)puVar8 + 0xc) = 1;
    cVar2 = (char)param_1[10];
    if (cVar2 == '\0') {
      cVar2 = *(char *)(lVar7 + 0x648);
    }
    *(char *)((long)puVar8 + 0x81) = cVar2;
    *(char *)((long)param_1 + 0x52) = cVar2;
    for (plVar5 = (long *)puVar8[2]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      *(undefined1 *)((long)plVar5 + 0x22) = 0;
    }
    FUN_ffffff800856e7d8(*puVar8);
  }
  else {
    iVar4 = FUN_ffffff800856dae8(puVar8);
    if (iVar4 != 0 || bVar3) {
      FUN_ffffff800856e7d8(*puVar8);
    }
  }
LAB_ffffff800856ea3c:
  FUN_ffffff80086842b0(puVar8 + 0xf);
  return iVar6;
}

