// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800842d7b8
// address: 0xffffff800842d7b8
// body: available
// range: 0xffffff800842d7b8-0xffffff800842d8cb inclusive
// range: 0xffffff800842d8d0-0xffffff800842d8e3 inclusive
// range: 0xffffff800842d8e8-0xffffff800842d8ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800842d7b8(long param_1,long param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  long *plVar8;
  undefined4 local_1c;
  undefined1 auStack_18 [19];
  undefined1 local_5;
  
  FUN_ffffff8008014090();
  local_5 = 0;
  plVar7 = *(long **)(param_2 + 0x20);
  plVar8 = *(long **)(param_1 + 0xa0);
  FUN_ffffff8008278580(auStack_18,param_3,0x13);
  lVar5 = FUN_ffffff8008270990(auStack_18);
  if ((lVar5 != 0) && (auStack_18[lVar5 + -1] == '\n')) {
    auStack_18[lVar5 + -1] = 0;
  }
  iVar3 = FUN_ffffff800828a720(auStack_18,10,&local_1c);
  if (iVar3 != 0) {
    return (long)iVar3;
  }
  lVar5 = *plVar7;
  uVar4 = 0xffffffff;
  iVar3 = 0;
  piVar6 = (int *)(lVar5 + 0x18);
  do {
    uVar2 = *piVar6 - local_1c;
    uVar1 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    if (uVar1 < uVar4) {
      iVar3 = piVar6[1];
      uVar4 = uVar1;
    }
    piVar6 = piVar6 + -2;
  } while ((uVar1 != 0) && ((int *)(lVar5 + -8) != piVar6));
  uVar1 = *(uint *)(plVar7 + 1);
  uVar4 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
  uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
  uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar4 = (uint)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
  if (uVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  iVar3 = FUN_ffffff8008395490
                    (*(undefined8 *)(*plVar8 + 0x10),0x27,uVar1,iVar3 << (ulong)(uVar4 & 0x1f),0,0,0
                    );
  if (iVar3 != 0) {
    param_4 = -0x16;
  }
  return param_4;
}

