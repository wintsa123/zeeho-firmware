// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff800826f480。
// rea decompile_all
// name: FUN_ffffff8008335340
// address: 0xffffff8008335340
// body: available
// range: 0xffffff8008335340-0xffffff8008335453 inclusive
// range: 0xffffff8008335458-0xffffff80083354ab inclusive
// range: 0xffffff80083354b0-0xffffff800833550b inclusive
// range: 0xffffff8008335510-0xffffff8008335523 inclusive
// range: 0xffffff8008335528-0xffffff800833556b inclusive
// range: 0xffffff8008335570-0xffffff8008335623 inclusive
// range: 0xffffff8008335628-0xffffff800833565f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008335340(long param_1,uint *param_2)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  plVar6 = *(long **)(param_1 + 0x280);
  if ((param_2 != (uint *)0x0) &&
     (uVar2 = *(uint *)(param_1 + 0x13c), ((uVar2 ^ param_2[3]) & 0x10002) == 0))
  goto LAB_ffffff8008335384;
  FUN_ffffff8008270600(plVar6 + 0x40c,0,0x400);
  lVar4 = plVar6[0x88c];
  plVar6[0x88d] = lVar4;
  if ((*(uint *)(param_1 + 0x13c) >> 1 & 1) == 0) {
    lVar5 = *plVar6;
LAB_ffffff8008335484:
    plVar6[2] = lVar4;
    *(byte *)((long)plVar6 + 0x5d) = *(byte *)((long)plVar6 + 0x5d) & 0xdf;
  }
  else {
    if (*plVar6 == lVar4) {
      lVar5 = lVar4;
      goto LAB_ffffff8008335484;
    }
    FUN_ffffff800826f480((int)*plVar6 - 1U & 0x1fff,plVar6 + 0x40c);
    lVar5 = *plVar6;
    *(byte *)((long)plVar6 + 0x5d) = *(byte *)((long)plVar6 + 0x5d) | 0x20;
    plVar6[2] = lVar5;
  }
  plVar6[1] = lVar5;
  *(byte *)((long)plVar6 + 0x5d) = *(byte *)((long)plVar6 + 0x5d) & 0xfc;
  uVar2 = *(uint *)(param_1 + 0x13c);
LAB_ffffff8008335384:
  bVar3 = *(byte *)((long)plVar6 + 0x5d) & 0xe0 |
          *(byte *)((long)plVar6 + 0x5d) & 0xf | (byte)((uVar2 >> 1 & 1) << 4);
  *(byte *)((long)plVar6 + 0x5d) = bVar3;
  uVar2 = *(uint *)(param_1 + 0x130);
  if (((((uVar2 & 0x3e0) == 0) && ((*(uint *)(param_1 + 0x13c) >> 1 & 1) == 0)) &&
      ((uVar2 >> 10 & 1) == 0)) &&
     (((*(uint *)(param_1 + 0x13c) & 9) == 0 && ((uVar2 >> 3 & 1) == 0)))) {
    *(byte *)((long)plVar6 + 0x5d) = bVar3 | 4;
    uVar2 = *(uint *)(param_1 + 0x130);
    if ((((uVar2 & 1) == 0) && ((uVar2 & 10) != 0)) ||
       (((uVar2 & 0x14) == 0x10 ||
        (((uint)*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x68) >> 2 & 1) == 0)))) {
      *(byte *)((long)plVar6 + 0x5d) = *(byte *)((long)plVar6 + 0x5d) & 0xf7;
    }
    else {
      *(byte *)((long)plVar6 + 0x5d) = *(byte *)((long)plVar6 + 0x5d) | 8;
    }
  }
  else {
    plVar1 = plVar6 + 6;
    plVar6[6] = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    if ((*(uint *)(param_1 + 0x130) & 0x180) != 0) {
      FUN_ffffff800826f480(0xd,plVar1);
    }
    if ((*(uint *)(param_1 + 0x130) >> 6 & 1) != 0) {
      FUN_ffffff800826f480(10,plVar1);
    }
    if ((*(uint *)(param_1 + 0x13c) >> 1 & 1) != 0) {
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x143),plVar1);
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x144),plVar1);
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x145),plVar1);
      FUN_ffffff800826f480(10,plVar1);
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x14c),plVar1);
      if ((*(uint *)(param_1 + 0x13c) >> 0xf & 1) != 0) {
        FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x14f),plVar1);
        FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x150),plVar1);
        FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x151),plVar1);
        if ((*(uint *)(param_1 + 0x13c) >> 3 & 1) != 0) {
          FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x14d),plVar1);
        }
      }
    }
    if ((*(uint *)(param_1 + 0x130) >> 10 & 1) != 0) {
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x149),plVar1);
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x14a),plVar1);
    }
    if ((*(uint *)(param_1 + 0x13c) & 1) != 0) {
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x141),plVar1);
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x142),plVar1);
      FUN_ffffff800826f480(*(undefined1 *)(param_1 + 0x14b),plVar1);
    }
    FUN_ffffff800826f450(0,plVar1);
    *(byte *)((long)plVar6 + 0x5d) = *(byte *)((long)plVar6 + 0x5d) & 0xf3;
  }
  if ((((*(uint *)(param_1 + 0x130) & 0x400) == 0 && param_2 != (uint *)0x0) &&
      ((*param_2 >> 10 & 1) != 0)) && ((*(byte *)(param_1 + 500) >> 1 & 1) == 0)) {
    FUN_ffffff8008331ab8(param_1);
    FUN_ffffff80083352c8(param_1);
  }
  FUN_ffffff800806db08(param_1 + 0x230,1,1,0);
  FUN_ffffff800806db08(param_1 + 0x248,1,1,0);
  return;
}

