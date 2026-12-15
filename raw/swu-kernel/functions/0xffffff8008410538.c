// 功能：功能未能确认；检查 uVar9 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008410538
// address: 0xffffff8008410538
// body: available
// range: 0xffffff8008410538-0xffffff800841069b inclusive
// range: 0xffffff80084106a0-0xffffff8008410713 inclusive
// range: 0xffffff8008410718-0xffffff8008410743 inclusive
// range: 0xffffff8008410748-0xffffff8008410763 inclusive
// range: 0xffffff8008410768-0xffffff8008410803 inclusive
// range: 0xffffff8008410808-0xffffff800841085b inclusive
// range: 0xffffff8008410860-0xffffff800841087b inclusive
// range: 0xffffff8008410880-0xffffff800841089b inclusive
// range: 0xffffff80084108a0-0xffffff80084108bb inclusive
// range: 0xffffff80084108c0-0xffffff80084108f3 inclusive
// range: 0xffffff80084108f8-0xffffff8008410903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008410538(ulong *param_1,undefined8 param_2)

{
  ushort uVar1;
  ulong uVar2;
  long lVar3;
  ushort *puVar4;
  char cVar5;
  ulong uVar6;
  undefined4 uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  if (((param_1[3] & 1) == 0) &&
     (uVar2 = FUN_ffffff80081594d0(param_2,0x20002,0),
     uVar2 != 0xffffffffffffffe2 && uVar2 != 0xfffffffffffffff3)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
    uVar2 = FUN_ffffff80081594d0(param_2,0x20000,0);
  }
  if (0xfffffffffffff000 < uVar2) {
    if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd230,param_1[0x5c],param_2);
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd200,lVar3,param_1[0x5c],param_2);
    }
    return uVar2 & 0xffffffff;
  }
  puVar4 = *(ushort **)(uVar2 + 0x20);
  uVar9 = *(uint *)(uVar2 + 0x44);
  if ((uVar9 & 2) == 0) {
    cVar5 = '\x01';
  }
  if (((*puVar4 & 0xf000) + 0xa000 & 0xdfff) != 0) {
    if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
      uVar6 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd278,param_1[0x5c],param_2);
    }
    else {
      uVar6 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd258,lVar3,param_1[0x5c],param_2);
    }
    goto LAB_ffffff80084105dc;
  }
  if ((uVar9 >> 0x11 & 1) == 0) {
    if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
      uVar6 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd2b8,param_1[0x5c],param_2);
    }
    else {
      uVar6 = 0xffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd298,lVar3,param_1[0x5c],param_2);
    }
    goto LAB_ffffff80084105dc;
  }
  if ((uVar9 & 0x40000) == 0) {
    cVar5 = '\x01';
  }
  uVar6 = *(ulong *)(**(long **)(puVar4 + 0x18) + 0x48);
  if ((long)uVar6 < 0) {
    if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
      uVar6 = uVar6 & 0xffffffff;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd300,param_1[0x5c],param_2);
    }
    else {
      uVar6 = uVar6 & 0xffffffff;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd2d8,lVar3,param_1[0x5c],param_2);
    }
    goto LAB_ffffff80084105dc;
  }
  if (((byte)param_1[3] >> 3 & 1) == 0) {
    if (*(long *)(puVar4 + 0x104) == 0) {
      uVar9 = 0x200;
      uVar8 = 9;
    }
    else {
      lVar3 = *(long *)(*(long *)(*(long *)(puVar4 + 0x104) + 0x88) + 0x3a0);
      if (lVar3 != 0) {
        uVar1 = *(ushort *)(lVar3 + 0x608);
        uVar9 = (uint)uVar1;
        uVar10 = (uint)uVar1;
        if (uVar10 != 0) {
          uVar8 = 8;
          do {
            uVar10 = uVar10 >> 1;
            uVar8 = (ulong)((int)uVar8 + 1);
          } while (0x100 < uVar10);
          goto LAB_ffffff8008410850;
        }
      }
      uVar8 = 9;
      uVar9 = 0x200;
    }
LAB_ffffff8008410850:
    uVar7 = (undefined4)uVar8;
    uVar8 = (long)uVar6 >> (uVar8 & 0x3f);
    lVar3 = 1;
  }
  else {
    uVar8 = (long)uVar6 >> 0xb;
    if (0x1193ff < (long)uVar8) {
      if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087cd348,param_1[0x5c],param_2);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087cd328,lVar3,param_1[0x5c],param_2);
      }
      if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087cd388,param_1[0x5c],0x1193ff);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087cd360,lVar3,param_1[0x5c],0x1193ff);
      }
      uVar9 = 0x800;
      uVar7 = 0xb;
      uVar8 = 0x1193ff;
      goto LAB_ffffff80084107d8;
    }
    uVar9 = 0x800;
    uVar7 = 0xb;
    lVar3 = 300;
  }
  if (lVar3 <= (long)uVar8) {
LAB_ffffff80084107d8:
    if (*param_1 != 0) {
      FUN_ffffff800815d7d8();
    }
    *param_1 = uVar2;
    param_1[1] = uVar6;
    param_1[2] = uVar8;
    *(byte *)(param_1 + 3) = (byte)param_1[3] & 0xfc | (byte)param_1[3] & 1 | cVar5 << 1;
    *(undefined4 *)(param_1 + 5) = uVar7;
    *(uint *)((long)param_1 + 0x2c) = uVar9;
    return 0;
  }
  if (((long *)param_1[0x5d] == (long *)0x0) || (lVar3 = *(long *)param_1[0x5d], lVar3 == 0)) {
    uVar6 = 0xfffffdf3;
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd3d0,param_1[0x5c],param_2);
  }
  else {
    uVar6 = 0xfffffdf3;
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd3b0,lVar3,param_1[0x5c],param_2);
  }
LAB_ffffff80084105dc:
  FUN_ffffff800815d7d8(uVar2);
  return uVar6;
}

