// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800812ca30
// address: 0xffffff800812ca30
// body: available
// range: 0xffffff800812ca30-0xffffff800812ca6b inclusive
// range: 0xffffff800812ca70-0xffffff800812cbe3 inclusive
// range: 0xffffff800812cbe8-0xffffff800812cca7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800812ca30(long param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  FUN_ffffff8008014090();
  uVar5 = param_1 + 0x58;
  puVar4 = *(ulong **)(param_1 + 0x60);
  puVar1 = *(ulong **)(param_1 + 0x68);
  if (puVar1 == (ulong *)0x0) {
    uVar3 = *(ulong *)(param_1 + 0x58);
    puVar6 = (ulong *)(uVar3 & 0xfffffffffffffffc);
    if (puVar6 == (ulong *)0x0) {
      *param_2 = (ulong)puVar4;
    }
    else if (uVar5 == puVar6[2]) {
      puVar6[2] = (ulong)puVar4;
    }
    else {
      puVar6[1] = (ulong)puVar4;
    }
    puVar1 = puVar6;
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = uVar3;
      goto LAB_ffffff800812cb5c;
    }
  }
  else {
    if (puVar4 == (ulong *)0x0) {
      puVar6 = (ulong *)(*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffc);
      *puVar1 = *(ulong *)(param_1 + 0x58);
      if (puVar6 == (ulong *)0x0) {
        *param_2 = (ulong)puVar1;
        return;
      }
      if (uVar5 == puVar6[2]) {
        puVar6[2] = (ulong)puVar1;
      }
      else {
        puVar6[1] = (ulong)puVar1;
      }
      goto LAB_ffffff800812cb5c;
    }
    puVar1 = puVar4;
    puVar6 = (ulong *)puVar4[2];
    if ((ulong *)puVar4[2] == (ulong *)0x0) {
      puVar7 = (ulong *)puVar4[1];
      puVar4[3] = *(ulong *)(param_1 + 0x70);
      puVar6 = puVar4;
    }
    else {
      for (; (ulong *)puVar6[2] != (ulong *)0x0; puVar6 = (ulong *)puVar6[2]) {
        puVar1 = puVar6;
      }
      puVar7 = (ulong *)puVar6[1];
      puVar1[2] = (ulong)puVar7;
      puVar6[1] = (ulong)puVar4;
      *puVar4 = *puVar4 & 1 | (ulong)puVar6;
      puVar6[3] = *(ulong *)(param_1 + 0x70);
      puVar4 = puVar1;
      if (puVar6 != puVar1) {
        do {
          uVar3 = (puVar4[8] - 1) + (puVar4[-10] - puVar4[-0xb] >> 0xc);
          if (puVar4[2] != 0) {
            uVar2 = *(ulong *)(puVar4[2] + 0x18);
            if (uVar3 < uVar2) {
              uVar3 = uVar2;
            }
          }
          if (puVar4[1] != 0) {
            uVar2 = *(ulong *)(puVar4[1] + 0x18);
            if (uVar3 < uVar2) {
              uVar3 = uVar2;
            }
          }
          if (puVar4[3] == uVar3) break;
          puVar4[3] = uVar3;
          puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffffc);
        } while (puVar6 != puVar4);
      }
    }
    puVar4 = *(ulong **)(param_1 + 0x68);
    puVar6[2] = (ulong)puVar4;
    *puVar4 = *puVar4 & 1 | (ulong)puVar6;
    uVar2 = *(ulong *)(param_1 + 0x58);
    uVar3 = uVar2 & 0xfffffffffffffffc;
    if (uVar3 == 0) {
      *param_2 = (ulong)puVar6;
    }
    else if (uVar5 == *(ulong *)(uVar3 + 0x10)) {
      *(ulong **)(uVar3 + 0x10) = puVar6;
    }
    else {
      *(ulong **)(uVar3 + 8) = puVar6;
    }
    if (puVar7 != (ulong *)0x0) {
      *puVar6 = uVar2;
      *puVar7 = (ulong)puVar1 | 1;
      goto LAB_ffffff800812cb5c;
    }
    uVar3 = *puVar6;
    *puVar6 = uVar2;
  }
  if ((uVar3 & 1) != 0) goto joined_r0xffffff800812cc80;
LAB_ffffff800812cb5c:
  puVar1 = (ulong *)0x0;
  if (puVar6 != (ulong *)0x0) {
    do {
      uVar5 = (puVar6[8] - 1) + (puVar6[-10] - puVar6[-0xb] >> 0xc);
      if (puVar6[2] != 0) {
        uVar3 = *(ulong *)(puVar6[2] + 0x18);
        if (uVar5 < uVar3) {
          uVar5 = uVar3;
        }
      }
      if (puVar6[1] != 0) {
        uVar3 = *(ulong *)(puVar6[1] + 0x18);
        if (uVar5 < uVar3) {
          uVar5 = uVar3;
        }
      }
      if (puVar6[3] == uVar5) break;
      puVar6[3] = uVar5;
      puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffffc);
joined_r0xffffff800812cc80:
    } while (puVar6 != (ulong *)0x0);
    if (puVar1 != (ulong *)0x0) {
      FUN_ffffff8008277218(puVar1,param_2,FUN_ffffff800812c728);
    }
  }
  return;
}

