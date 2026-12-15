// 功能：功能未能确认；根据 *(undefined4 *)(lVar8 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008642b30
// address: 0xffffff8008642b30
// body: available
// range: 0xffffff8008642b30-0xffffff8008642c23 inclusive
// range: 0xffffff8008642c28-0xffffff8008642c6b inclusive
// range: 0xffffff8008642c70-0xffffff8008642cb3 inclusive
// range: 0xffffff8008642cb8-0xffffff8008642cd7 inclusive
// range: 0xffffff8008642e38-0xffffff8008642e87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008642b30(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  ushort *puVar9;
  char *pcVar10;
  ushort *puVar11;
  
  FUN_ffffff8008014090();
  plVar2 = *(long **)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x38);
  if (*(long *)(*plVar2 + 0x2a0) == 0) {
    return 0xffffffa1;
  }
  puVar9 = *(ushort **)(*(long *)(param_2 + 0x20) + 0x638);
  if (puVar9 == (ushort *)0x0) {
    pcVar7 = (char *)0x0;
  }
  else {
    puVar11 = puVar9 + 2;
    uVar5 = *puVar9 - 4;
    if (((uVar5 & 1) != 0) || (0x2a < ((uVar5 & 0xff) - 0x10 & 0xff))) {
      return 0xffffffea;
    }
    pcVar7 = (char *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x3b);
    if (pcVar7 == (char *)0x0) {
      return 0xfffffff4;
    }
    uVar5 = (uVar5 & 0xff) - 0x10 >> 1;
    if ((uVar5 & 0xff) != 0) {
      FUN_ffffff8008270300(pcVar7 + 1,puVar11,((ulong)uVar5 & 0x7f) * 2);
      *pcVar7 = (char)uVar5;
      if ((byte)pcVar7[2] < 8) {
        pcVar10 = pcVar7;
        do {
          if (pcVar7 + (ulong)(byte)((char)uVar5 - 1) * 2 == pcVar10) {
            puVar11 = puVar11 + ((ulong)uVar5 & 0x7f);
            goto LAB_ffffff8008642bc0;
          }
          pbVar1 = (byte *)(pcVar10 + 4);
          pcVar10 = pcVar10 + 2;
        } while (*pbVar1 < 8);
      }
      FUN_ffffff8008151e68(pcVar7);
      return 0xffffffea;
    }
LAB_ffffff8008642bc0:
    uVar4 = *(undefined8 *)(puVar11 + 4);
    *(undefined8 *)(pcVar7 + 0x2b) = *(undefined8 *)puVar11;
    *(undefined8 *)(pcVar7 + 0x33) = uVar4;
  }
  FUN_ffffff8008681820(*(long *)(lVar3 + 0x300) + 0x48);
  lVar8 = *(long *)(lVar3 + 0x300);
  switch(*(undefined4 *)(lVar8 + 8)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar6 = 0xffffffea;
    break;
  case 1:
  case 2:
  case 8:
    if (*(long *)(lVar8 + 0xd0) == 0) {
      uVar6 = 0xffffffbd;
      break;
    }
  default:
    uVar6 = 0xffffffa1;
    if (*(code **)(*plVar2 + 0x2a0) != (code *)0x0) {
      uVar6 = (**(code **)(*plVar2 + 0x2a0))(plVar2 + 0x54,lVar3,pcVar7);
      lVar8 = *(long *)(lVar3 + 0x300);
    }
  }
  FUN_ffffff8008681908(lVar8 + 0x48);
  FUN_ffffff8008151e68(pcVar7);
  return uVar6;
}

