// 功能：功能未能确认；检查 *puVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008277218
// address: 0xffffff8008277218
// body: available
// range: 0xffffff8008277218-0xffffff800827743b inclusive
// range: 0xffffff8008277440-0xffffff8008277493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008277218(ulong *param_1,undefined8 *param_2,code *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  puVar3 = (ulong *)0x0;
  while( true ) {
    puVar4 = (ulong *)param_1[1];
    if (puVar4 == puVar3) {
      puVar4 = (ulong *)param_1[2];
      puVar3 = puVar4;
      if ((*puVar4 & 1) == 0) {
        puVar3 = (ulong *)puVar4[1];
        param_1[2] = (ulong)puVar3;
        puVar4[1] = (ulong)param_1;
        *puVar3 = (ulong)param_1 | 1;
        uVar1 = *param_1;
        *puVar4 = uVar1;
        uVar1 = uVar1 & 0xfffffffffffffffc;
        *param_1 = (ulong)puVar4;
        if (uVar1 == 0) {
          *param_2 = puVar4;
        }
        else if (param_1 == *(ulong **)(uVar1 + 0x10)) {
          *(ulong **)(uVar1 + 0x10) = puVar4;
        }
        else {
          *(ulong **)(uVar1 + 8) = puVar4;
        }
        (*param_3)(param_1,puVar4);
      }
      puVar4 = (ulong *)puVar3[2];
      if ((puVar4 == (ulong *)0x0) || ((*puVar4 & 1) != 0)) {
        puVar5 = (ulong *)puVar3[1];
        if ((puVar5 == (ulong *)0x0) || ((*puVar5 & 1) != 0)) goto LAB_ffffff80082772b0;
        puVar4 = (ulong *)puVar5[2];
        puVar3[1] = (ulong)puVar4;
        puVar5[2] = (ulong)puVar3;
        param_1[2] = (ulong)puVar5;
        if (puVar4 != (ulong *)0x0) {
          *puVar4 = (ulong)puVar3 | 1;
        }
        (*param_3)(puVar3,puVar5);
        puVar4 = puVar3;
        puVar3 = puVar5;
      }
      puVar5 = (ulong *)puVar3[1];
      uVar1 = (ulong)puVar3 | 1;
      param_1[2] = (ulong)puVar5;
      puVar3[1] = (ulong)param_1;
      *puVar4 = uVar1;
      goto joined_r0xffffff8008277390;
    }
    puVar3 = puVar4;
    if ((*puVar4 & 1) == 0) {
      puVar3 = (ulong *)puVar4[2];
      param_1[1] = (ulong)puVar3;
      puVar4[2] = (ulong)param_1;
      *puVar3 = (ulong)param_1 | 1;
      uVar1 = *param_1;
      *puVar4 = uVar1;
      uVar1 = uVar1 & 0xfffffffffffffffc;
      *param_1 = (ulong)puVar4;
      if (uVar1 == 0) {
        *param_2 = puVar4;
      }
      else if (param_1 == *(ulong **)(uVar1 + 0x10)) {
        *(ulong **)(uVar1 + 0x10) = puVar4;
      }
      else {
        *(ulong **)(uVar1 + 8) = puVar4;
      }
      (*param_3)(param_1,puVar4);
    }
    puVar4 = (ulong *)puVar3[1];
    if ((puVar4 != (ulong *)0x0) && ((*puVar4 & 1) == 0)) break;
    puVar5 = (ulong *)puVar3[2];
    if ((puVar5 != (ulong *)0x0) && ((*puVar5 & 1) == 0)) {
      puVar4 = (ulong *)puVar5[1];
      puVar3[2] = (ulong)puVar4;
      puVar5[1] = (ulong)puVar3;
      param_1[1] = (ulong)puVar5;
      if (puVar4 != (ulong *)0x0) {
        *puVar4 = (ulong)puVar3 | 1;
      }
      (*param_3)(puVar3,puVar5);
      puVar4 = puVar3;
      puVar3 = puVar5;
      break;
    }
LAB_ffffff80082772b0:
    *puVar3 = (ulong)param_1;
    uVar1 = *param_1;
    if ((uVar1 & 1) == 0) {
      *param_1 = uVar1 | 1;
      return;
    }
    if ((ulong *)(uVar1 & 0xfffffffffffffffc) == (ulong *)0x0) {
      return;
    }
    puVar3 = param_1;
    param_1 = (ulong *)(uVar1 & 0xfffffffffffffffc);
  }
  puVar5 = (ulong *)puVar3[2];
  uVar1 = (ulong)puVar3 | 1;
  param_1[1] = (ulong)puVar5;
  puVar3[2] = (ulong)param_1;
  *puVar4 = uVar1;
joined_r0xffffff8008277390:
  if (puVar5 != (ulong *)0x0) {
    *puVar5 = (ulong)param_1 | *puVar5 & 1;
  }
  uVar2 = *param_1;
  *puVar3 = uVar2;
  uVar2 = uVar2 & 0xfffffffffffffffc;
  *param_1 = uVar1;
  if (uVar2 == 0) {
    *param_2 = puVar3;
  }
  else if (param_1 == *(ulong **)(uVar2 + 0x10)) {
    *(ulong **)(uVar2 + 0x10) = puVar3;
  }
  else {
    *(ulong **)(uVar2 + 8) = puVar3;
  }
  (*param_3)(param_1,puVar3);
  return;
}

