// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008288490
// address: 0xffffff8008288490
// body: available
// range: 0xffffff8008288490-0xffffff8008288663 inclusive
// range: 0xffffff8008288668-0xffffff8008288673 inclusive
// range: 0xffffff8008288678-0xffffff800828874b inclusive
// range: 0xffffff8008288750-0xffffff8008288773 inclusive
// range: 0xffffff8008288778-0xffffff800828879f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008288490(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_2[1] == 0) {
    if (param_2[9] == 0) {
      return 0xffffffea;
    }
LAB_ffffff80082884a0:
    if (param_2[10] == 0) {
      return 0xffffffea;
    }
  }
  else if (param_2[9] != 0) goto LAB_ffffff80082884a0;
  if (*(int *)((long)param_2 + 0x2c) - 1U < 0x7ffffff) {
    return 0xffffffea;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_ffffff8008071340(param_1 + 0x12,s__ht_>mutex_ffffff80087a5fa0,0xffffff8008abd2d8);
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((long)param_1 + 0xba) = 0;
  lVar2 = param_2[1];
  param_1[2] = *param_2;
  param_1[3] = lVar2;
  lVar2 = param_2[3];
  param_1[4] = param_2[2];
  param_1[5] = lVar2;
  lVar2 = param_2[5];
  param_1[6] = param_2[4];
  param_1[7] = lVar2;
  lVar2 = param_2[7];
  param_1[8] = param_2[6];
  param_1[9] = lVar2;
  lVar2 = param_2[9];
  param_1[10] = param_2[8];
  param_1[0xb] = lVar2;
  param_1[0xc] = param_2[10];
  if (*(uint *)(param_2 + 5) == 0) {
    uVar5 = *(uint *)((long)param_2 + 0x24);
    uVar1 = *(uint *)(param_1 + 7);
    if (uVar5 == 0) {
      if (uVar1 < 4) {
        uVar1 = 4;
      }
      uVar4 = (ulong)uVar1;
      goto LAB_ffffff8008288574;
    }
    if (uVar1 < 4) {
      uVar1 = 4;
    }
    uVar4 = (ulong)uVar1;
  }
  else {
    lVar2 = (ulong)*(uint *)(param_2 + 5) - 1;
    if (lVar2 == 0) {
      uVar4 = 4;
      uVar5 = 1;
      uVar1 = 4;
    }
    else {
      uVar5 = (uint)(1L << ((ulong)(0x40 - (int)LZCOUNT(lVar2)) & 0x3f));
      uVar1 = uVar5;
      if (uVar5 < 4) {
        uVar1 = 4;
      }
      uVar4 = (ulong)uVar1;
    }
    *(uint *)(param_1 + 7) = uVar5;
    uVar5 = *(uint *)((long)param_2 + 0x24);
    if (uVar5 == 0) {
LAB_ffffff8008288574:
      uVar5 = *(uint *)(param_2 + 4);
      goto joined_r0xffffff80082886dc;
    }
  }
  *(int *)((long)param_1 + 0x34) = (int)(1L << (0x3fU - LZCOUNT((ulong)uVar5) & 0x3f));
  uVar5 = *(uint *)(param_2 + 4);
joined_r0xffffff80082886dc:
  if (uVar5 == 0) {
    *(uint *)(param_1 + 7) = uVar1;
    *(int *)(param_1 + 6) = *(int *)((long)param_1 + 0x34) << 1;
    lVar2 = param_1[2];
  }
  else {
    *(uint *)(param_1 + 7) = uVar1;
    *(int *)(param_1 + 6) = (int)(1L << (0x3fU - LZCOUNT((ulong)uVar5) & 0x3f));
    lVar2 = param_1[2];
  }
  if (lVar2 == 0) {
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
  }
  else {
    uVar6 = 1;
    lVar2 = (ulong)(lVar2 << 2) / 3 - 1;
    if (lVar2 != 0) {
      uVar6 = 1L << ((ulong)(0x40 - (int)LZCOUNT(lVar2)) & 0x3f);
    }
    if (uVar6 < uVar4) {
      uVar6 = uVar4;
    }
    uVar4 = uVar6;
  }
  if ((char)param_2[6] == '\0') {
    *(undefined4 *)((long)param_1 + 0xc) = 0x10;
  }
  if (param_2[7] == 0) {
    param_1[9] = 0x20;
    uVar6 = param_1[3];
    *(int *)(param_1 + 1) = (int)uVar6;
    lVar2 = param_2[8];
  }
  else {
    lVar2 = param_2[7] + -1;
    lVar7 = 1;
    if (lVar2 != 0) {
      lVar7 = 1L << ((ulong)(0x40 - (int)LZCOUNT(lVar2)) & 0x3f);
    }
    uVar6 = param_1[3];
    param_1[9] = lVar7;
    *(int *)(param_1 + 1) = (int)uVar6;
    lVar2 = param_2[8];
  }
  if ((lVar2 == 0) && (param_1[10] = (long)&LAB_ffffff8008287b00, (uVar6 & 3) == 0)) {
    *(uint *)(param_1 + 1) = (uint)(uVar6 >> 2) & 0x3fffffff;
    param_1[10] = (long)&LAB_ffffff8008287e70;
  }
  lVar2 = FUN_ffffff80082882d0(param_1,uVar4,0x24000c0);
  if (lVar2 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *(undefined4 *)((long)param_1 + 0xbc) = 0;
    *param_1 = lVar2;
    param_1[0xf] = (long)(param_1 + 0xf);
    param_1[0xe] = 0xfffffffe0;
    param_1[0x10] = (long)(param_1 + 0xf);
    uVar3 = 0;
    param_1[0x11] = (long)FUN_ffffff8008288c80;
  }
  return uVar3;
}

