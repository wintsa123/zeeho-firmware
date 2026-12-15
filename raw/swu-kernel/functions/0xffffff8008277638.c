// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008277638
// address: 0xffffff8008277638
// body: available
// range: 0xffffff8008277638-0xffffff8008277653 inclusive
// range: 0xffffff8008277658-0xffffff80082776fb inclusive
// range: 0xffffff8008277700-0xffffff8008277723 inclusive
// range: 0xffffff8008277728-0xffffff8008277853 inclusive
// range: 0xffffff8008277858-0xffffff800827785b inclusive
// range: 0xffffff8008277860-0xffffff800827786b inclusive
// range: 0xffffff8008277870-0xffffff800827787b inclusive
// range: 0xffffff8008277880-0xffffff800827788b inclusive
// range: 0xffffff8008277890-0xffffff800827790b inclusive
// range: 0xffffff8008277910-0xffffff80082779db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008277638(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  puVar6 = (ulong *)param_1[1];
  puVar2 = (ulong *)param_1[2];
  if (puVar2 == (ulong *)0x0) {
    uVar1 = *param_1;
    puVar4 = (ulong *)(uVar1 & 0xfffffffffffffffc);
    if (puVar4 == (ulong *)0x0) {
      *param_2 = (ulong)puVar6;
    }
    else if (param_1 == (ulong *)puVar4[2]) {
      puVar4[2] = (ulong)puVar6;
    }
    else {
      puVar4[1] = (ulong)puVar6;
    }
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = uVar1;
      return;
    }
    if ((uVar1 & 1) == 0) {
      return;
    }
    if (puVar4 == (ulong *)0x0) {
      return;
    }
  }
  else {
    if (puVar6 == (ulong *)0x0) {
      uVar1 = *param_1 & 0xfffffffffffffffc;
      *puVar2 = *param_1;
      if (uVar1 == 0) {
        *param_2 = (ulong)puVar2;
        return;
      }
      if (param_1 == *(ulong **)(uVar1 + 0x10)) {
        *(ulong **)(uVar1 + 0x10) = puVar2;
        return;
      }
      *(ulong **)(uVar1 + 8) = puVar2;
      return;
    }
    puVar4 = puVar6;
    puVar3 = (ulong *)puVar6[2];
    if ((ulong *)puVar6[2] == (ulong *)0x0) {
      puVar7 = (ulong *)puVar6[1];
      puVar3 = puVar6;
    }
    else {
      for (; (ulong *)puVar3[2] != (ulong *)0x0; puVar3 = (ulong *)puVar3[2]) {
        puVar4 = puVar3;
      }
      puVar7 = (ulong *)puVar3[1];
      puVar4[2] = (ulong)puVar7;
      puVar3[1] = (ulong)puVar6;
      *puVar6 = *puVar6 & 1 | (ulong)puVar3;
      puVar2 = (ulong *)param_1[2];
    }
    puVar3[2] = (ulong)puVar2;
    *puVar2 = *puVar2 & 1 | (ulong)puVar3;
    uVar5 = *param_1;
    uVar1 = uVar5 & 0xfffffffffffffffc;
    if (uVar1 == 0) {
      *param_2 = (ulong)puVar3;
    }
    else if (param_1 == *(ulong **)(uVar1 + 0x10)) {
      *(ulong **)(uVar1 + 0x10) = puVar3;
    }
    else {
      *(ulong **)(uVar1 + 8) = puVar3;
    }
    if (puVar7 != (ulong *)0x0) {
      *puVar3 = uVar5;
      *puVar7 = (ulong)puVar4 | 1;
      return;
    }
    uVar1 = *puVar3;
    *puVar3 = uVar5;
    if ((uVar1 & 1) == 0) {
      return;
    }
  }
  puVar6 = (ulong *)0x0;
  while( true ) {
    puVar3 = puVar4;
    puVar2 = (ulong *)puVar3[1];
    if (puVar2 == puVar6) {
      puVar2 = (ulong *)puVar3[2];
      puVar6 = puVar2;
      if ((*puVar2 & 1) == 0) {
        puVar6 = (ulong *)puVar2[1];
        puVar3[2] = (ulong)puVar6;
        puVar2[1] = (ulong)puVar3;
        *puVar6 = (ulong)puVar3 | 1;
        uVar1 = *puVar3;
        *puVar2 = uVar1;
        uVar1 = uVar1 & 0xfffffffffffffffc;
        *puVar3 = (ulong)puVar2;
        if (uVar1 == 0) {
          *param_2 = (ulong)puVar2;
        }
        else if (puVar3 == *(ulong **)(uVar1 + 0x10)) {
          *(ulong **)(uVar1 + 0x10) = puVar2;
        }
        else {
          *(ulong **)(uVar1 + 8) = puVar2;
        }
      }
      puVar2 = (ulong *)puVar6[2];
      if ((puVar2 == (ulong *)0x0) || ((*puVar2 & 1) != 0)) {
        puVar4 = (ulong *)puVar6[1];
        if ((puVar4 == (ulong *)0x0) || ((*puVar4 & 1) != 0)) {
          *puVar6 = (ulong)puVar3;
          uVar1 = *puVar3;
          if ((uVar1 & 1) == 0) goto LAB_ffffff8008277880;
          puVar4 = (ulong *)(uVar1 & 0xfffffffffffffffc);
          if (puVar4 == (ulong *)0x0) {
            return;
          }
          goto LAB_ffffff80082777c0;
        }
        puVar7 = (ulong *)puVar4[2];
        puVar6[1] = (ulong)puVar7;
        puVar4[2] = (ulong)puVar6;
        puVar3[2] = (ulong)puVar4;
        puVar2 = puVar6;
        if (puVar7 == (ulong *)0x0) {
          puVar6 = puVar4;
        }
        else {
          *puVar7 = (ulong)puVar6 | 1;
          puVar6 = puVar4;
        }
      }
      puVar4 = (ulong *)puVar6[1];
      uVar1 = (ulong)puVar6 | 1;
      puVar3[2] = (ulong)puVar4;
      puVar6[1] = (ulong)puVar3;
      *puVar2 = uVar1;
      goto joined_r0xffffff800827799c;
    }
    puVar6 = puVar2;
    if ((*puVar2 & 1) == 0) {
      puVar6 = (ulong *)puVar2[2];
      puVar3[1] = (ulong)puVar6;
      puVar2[2] = (ulong)puVar3;
      *puVar6 = (ulong)puVar3 | 1;
      uVar1 = *puVar3;
      *puVar2 = uVar1;
      uVar1 = uVar1 & 0xfffffffffffffffc;
      *puVar3 = (ulong)puVar2;
      if (uVar1 == 0) {
        *param_2 = (ulong)puVar2;
      }
      else if (puVar3 == *(ulong **)(uVar1 + 0x10)) {
        *(ulong **)(uVar1 + 0x10) = puVar2;
      }
      else {
        *(ulong **)(uVar1 + 8) = puVar2;
      }
    }
    puVar2 = (ulong *)puVar6[1];
    if ((puVar2 != (ulong *)0x0) && ((*puVar2 & 1) == 0)) break;
    puVar4 = (ulong *)puVar6[2];
    if ((puVar4 != (ulong *)0x0) && ((*puVar4 & 1) == 0)) {
      puVar7 = (ulong *)puVar4[1];
      puVar6[2] = (ulong)puVar7;
      puVar4[1] = (ulong)puVar6;
      puVar3[1] = (ulong)puVar4;
      puVar2 = puVar6;
      if (puVar7 == (ulong *)0x0) {
        puVar6 = puVar4;
      }
      else {
        *puVar7 = (ulong)puVar6 | 1;
        puVar6 = puVar4;
      }
      break;
    }
    *puVar6 = (ulong)puVar3;
    uVar1 = *puVar3;
    if ((uVar1 & 1) == 0) {
LAB_ffffff8008277880:
      *puVar3 = uVar1 | 1;
      return;
    }
    puVar4 = (ulong *)(uVar1 & 0xfffffffffffffffc);
    if (puVar4 == (ulong *)0x0) {
      return;
    }
LAB_ffffff80082777c0:
    puVar6 = puVar3;
  }
  puVar4 = (ulong *)puVar6[2];
  uVar1 = (ulong)puVar6 | 1;
  puVar3[1] = (ulong)puVar4;
  puVar6[2] = (ulong)puVar3;
  *puVar2 = uVar1;
joined_r0xffffff800827799c:
  if (puVar4 != (ulong *)0x0) {
    *puVar4 = (ulong)puVar3 | *puVar4 & 1;
  }
  uVar5 = *puVar3;
  *puVar6 = uVar5;
  uVar5 = uVar5 & 0xfffffffffffffffc;
  *puVar3 = uVar1;
  if (uVar5 == 0) {
    *param_2 = (ulong)puVar6;
    return;
  }
  if (puVar3 == *(ulong **)(uVar5 + 0x10)) {
    *(ulong **)(uVar5 + 0x10) = puVar6;
    return;
  }
  *(ulong **)(uVar5 + 8) = puVar6;
  return;
}

