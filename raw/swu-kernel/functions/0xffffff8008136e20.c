// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008136e20
// address: 0xffffff8008136e20
// body: available
// range: 0xffffff8008136e20-0xffffff8008136f2b inclusive
// range: 0xffffff8008136f30-0xffffff8008137047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008136e20(long param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  uVar2 = param_1 + 0x20;
  FUN_ffffff8008014090();
  puVar3 = *(ulong **)(param_1 + 0x28);
  puVar6 = *(ulong **)(param_1 + 0x30);
  if (puVar6 == (ulong *)0x0) {
    uVar4 = *(ulong *)(param_1 + 0x20);
    puVar5 = (ulong *)(uVar4 & 0xfffffffffffffffc);
    if (puVar5 == (ulong *)0x0) {
      *param_2 = (ulong)puVar3;
    }
    else if (uVar2 == puVar5[2]) {
      puVar5[2] = (ulong)puVar3;
    }
    else {
      puVar5[1] = (ulong)puVar3;
    }
    puVar6 = puVar5;
    if (puVar3 != (ulong *)0x0) {
      *puVar3 = uVar4;
      goto LAB_ffffff8008136f20;
    }
  }
  else {
    if (puVar3 == (ulong *)0x0) {
      puVar5 = (ulong *)(*(ulong *)(param_1 + 0x20) & 0xfffffffffffffffc);
      *puVar6 = *(ulong *)(param_1 + 0x20);
      if (puVar5 == (ulong *)0x0) {
        *param_2 = (ulong)puVar6;
        return;
      }
      if (uVar2 == puVar5[2]) {
        puVar5[2] = (ulong)puVar6;
      }
      else {
        puVar5[1] = (ulong)puVar6;
      }
      goto LAB_ffffff8008136f20;
    }
    puVar7 = (ulong *)puVar3[2];
    puVar6 = puVar3;
    if ((ulong *)puVar3[2] == (ulong *)0x0) {
      puVar7 = (ulong *)puVar3[1];
      puVar3[3] = *(ulong *)(param_1 + 0x38);
      puVar5 = puVar3;
    }
    else {
      while( true ) {
        puVar5 = puVar7;
        if ((ulong *)puVar5[2] == (ulong *)0x0) break;
        puVar7 = (ulong *)puVar5[2];
        puVar6 = puVar5;
      }
      puVar7 = (ulong *)puVar5[1];
      puVar6[2] = (ulong)puVar7;
      puVar5[1] = (ulong)puVar3;
      *puVar3 = *puVar3 & 1 | (ulong)puVar5;
      puVar5[3] = *(ulong *)(param_1 + 0x38);
      puVar3 = puVar6;
      if (puVar5 != puVar6) {
        do {
          uVar4 = FUN_ffffff80081364d8(puVar3 + -4);
          if (uVar4 == puVar3[3]) break;
          puVar3[3] = uVar4;
          puVar3 = (ulong *)(*puVar3 & 0xfffffffffffffffc);
        } while (puVar5 != puVar3);
      }
    }
    puVar3 = *(ulong **)(param_1 + 0x30);
    puVar5[2] = (ulong)puVar3;
    *puVar3 = *puVar3 & 1 | (ulong)puVar5;
    uVar1 = *(ulong *)(param_1 + 0x20);
    uVar4 = uVar1 & 0xfffffffffffffffc;
    if (uVar4 == 0) {
      *param_2 = (ulong)puVar5;
    }
    else if (uVar2 == *(ulong *)(uVar4 + 0x10)) {
      *(ulong **)(uVar4 + 0x10) = puVar5;
    }
    else {
      *(ulong **)(uVar4 + 8) = puVar5;
    }
    if (puVar7 != (ulong *)0x0) {
      *puVar5 = uVar1;
      *puVar7 = (ulong)puVar6 | 1;
      goto LAB_ffffff8008136f20;
    }
    uVar4 = *puVar5;
    *puVar5 = uVar1;
  }
  if ((uVar4 & 1) != 0) goto joined_r0xffffff8008137020;
LAB_ffffff8008136f20:
  puVar6 = (ulong *)0x0;
  if (puVar5 != (ulong *)0x0) {
    do {
      uVar2 = FUN_ffffff80081364d8(puVar5 + -4);
      if (uVar2 == puVar5[3]) break;
      puVar5[3] = uVar2;
      puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffffc);
joined_r0xffffff8008137020:
    } while (puVar5 != (ulong *)0x0);
    if (puVar6 != (ulong *)0x0) {
      FUN_ffffff8008277218(puVar6,param_2,FUN_ffffff8008136568);
    }
  }
  return;
}

