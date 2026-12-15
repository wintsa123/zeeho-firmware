// 功能：功能未能确认；根据 *piVar4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084adda8
// address: 0xffffff80084adda8
// body: available
// range: 0xffffff80084adda8-0xffffff80084ade43 inclusive
// range: 0xffffff80084ade48-0xffffff80084ade83 inclusive
// range: 0xffffff80084ade88-0xffffff80084adf43 inclusive
// range: 0xffffff80084adf48-0xffffff80084adfb3 inclusive
// range: 0xffffff80084adfb8-0xffffff80084adfe3 inclusive
// range: 0xffffff80084adfe8-0xffffff80084ae013 inclusive
// range: 0xffffff80084ae018-0xffffff80084ae07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_ffffff80084adda8(long param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  char cVar6;
  long lVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  piVar4 = (int *)FUN_ffffff800811e8e0(param_2,0x140,0x24000c0);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*piVar4 == 0x14) {
    uVar5 = FUN_ffffff800832be58(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(piVar4 + 2));
    *(ulong *)(piVar4 + 0xe) = uVar5;
    if (0xfffffffffffff000 < uVar5) {
LAB_ffffff80084ade64:
      if ((int)uVar5 == -0x205) {
        return (int *)0xfffffffffffffdfb;
      }
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),s_ASoC__Failed_to_request__s___d_ffffff80087dfec8,
                 *(undefined8 *)(piVar4 + 2));
      return (int *)0x0;
    }
    if (((piVar4[0x17] & 1U) != 0) && (iVar3 = FUN_ffffff8008325398(uVar5,1), iVar3 != 0)) {
      FUN_ffffff8008371700
                (*(undefined8 *)(*(long *)(piVar4 + 10) + 0x10),
                 s_ASoC__Failed_to_bypass__s___d_ffffff80087df9d0,*(undefined8 *)(piVar4 + 2),iVar3)
      ;
    }
  }
  else if (*piVar4 == 0x15) {
    uVar5 = FUN_ffffff800830bcf8(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(piVar4 + 2));
    *(ulong *)(piVar4 + 0x4e) = uVar5;
    if (0xfffffffffffff000 < uVar5) goto LAB_ffffff80084ade64;
  }
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar7 == 0)) {
    lVar7 = FUN_ffffff800811e878(*(undefined8 *)(param_2 + 8),0x24000c0);
    *(long *)(piVar4 + 2) = lVar7;
  }
  else {
    lVar7 = FUN_ffffff800827e740
                      (0x24000c0,s__s__s_ffffff80087da618,lVar7,*(undefined8 *)(param_2 + 8));
    *(long *)(piVar4 + 2) = lVar7;
  }
  if (lVar7 == 0) {
    FUN_ffffff8008151e68(piVar4);
    return (int *)0x0;
  }
  switch(*piVar4) {
  case 0:
    if (*(char *)(*(long *)(param_1 + 0x20) + 0x1a4) == '\0') {
      *(byte *)((long)piVar4 + 0x65) =
           *(byte *)((long)piVar4 + 0x65) & 0xf8 | *(byte *)((long)piVar4 + 0x65) & 1 | 2;
    }
    break;
  case 1:
    if (*(char *)(*(long *)(param_1 + 0x20) + 0x1a4) == '\0') {
      *(byte *)((long)piVar4 + 0x65) =
           *(byte *)((long)piVar4 + 0x65) & 0xf8 | *(byte *)((long)piVar4 + 0x65) & 1 | 4;
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xe:
  case 0xf:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    break;
  case 0xb:
    bVar2 = *(byte *)((long)piVar4 + 0x65);
    cVar6 = '\x01';
    goto LAB_ffffff80084adff0;
  case 0xc:
  case 0xd:
    bVar2 = *(byte *)((long)piVar4 + 0x65);
    cVar6 = '\x02';
LAB_ffffff80084adff0:
    *(byte *)((long)piVar4 + 0x65) = bVar2 & 0xf8 | bVar2 & 1 | cVar6 << 1;
    *(code **)(piVar4 + 0x1c) = FUN_ffffff80084aa830;
    goto LAB_ffffff80084adec8;
  case 0x10:
  case 0x18:
    bVar2 = *(byte *)((long)piVar4 + 0x65);
    cVar6 = '\x01';
    goto LAB_ffffff80084adfc0;
  default:
    *(code **)(piVar4 + 0x1c) = FUN_ffffff80084a8950;
    goto LAB_ffffff80084adec8;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1d:
    *(code **)(piVar4 + 0x1c) = FUN_ffffff80084a8850;
    *(byte *)((long)piVar4 + 0x65) = *(byte *)((long)piVar4 + 0x65) | 1;
    goto LAB_ffffff80084adec8;
  case 0x19:
    bVar2 = *(byte *)((long)piVar4 + 0x65);
    cVar6 = '\x02';
LAB_ffffff80084adfc0:
    *(byte *)((long)piVar4 + 0x65) = bVar2 & 0xf8 | bVar2 & 1 | cVar6 << 1;
    *(code **)(piVar4 + 0x1c) = FUN_ffffff80084a8950;
    goto LAB_ffffff80084adec8;
  }
  *(code **)(piVar4 + 0x1c) = FUN_ffffff80084aa830;
LAB_ffffff80084adec8:
  piVar1 = piVar4 + 6;
  *(long *)(piVar4 + 10) = param_1;
  *(int **)(piVar4 + 6) = piVar1;
  *(int **)(piVar4 + 8) = piVar1;
  *(int **)(piVar4 + 0x48) = piVar4 + 0x48;
  *(int **)(piVar4 + 0x4a) = piVar4 + 0x48;
  lVar7 = *(long *)(param_1 + 0x20);
  plVar8 = *(long **)(lVar7 + 0x1e0);
  *(int **)(lVar7 + 0x1e0) = piVar1;
  *(long *)(piVar4 + 6) = lVar7 + 0x1d8;
  *(long **)(piVar4 + 8) = plVar8;
  *plVar8 = (long)piVar1;
  *(int **)(piVar4 + 0x38) = piVar4 + 0x38;
  *(int **)(piVar4 + 0x3a) = piVar4 + 0x38;
  piVar4[0x4c] = -1;
  *(byte *)(piVar4 + 0x19) = *(byte *)(piVar4 + 0x19) | 4;
  piVar4[0x4d] = -1;
  *(int **)(piVar4 + 0x3c) = piVar4 + 0x3c;
  *(int **)(piVar4 + 0x3e) = piVar4 + 0x3c;
  return piVar4;
}

