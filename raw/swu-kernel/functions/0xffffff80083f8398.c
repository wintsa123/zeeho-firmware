// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x34c 处的操作。
// rea decompile_all
// name: FUN_ffffff80083f8398
// address: 0xffffff80083f8398
// body: available
// range: 0xffffff80083f8398-0xffffff80083f8413 inclusive
// range: 0xffffff80083f8418-0xffffff80083f8463 inclusive
// range: 0xffffff80083f8468-0xffffff80083f84bb inclusive
// range: 0xffffff80083f84c0-0xffffff80083f856b inclusive
// range: 0xffffff80083f8570-0xffffff80083f85db inclusive
// range: 0xffffff80083f85e0-0xffffff80083f85eb inclusive
// range: 0xffffff80083f85f0-0xffffff80083f863b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083f8398(long param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  
  FUN_ffffff8008014090();
  if (param_3 == 0x8948) {
    uVar6 = *(undefined2 *)(param_2 + 0x10);
LAB_ffffff80083f8494:
    uVar6 = FUN_ffffff80083fbc38
                      (*(undefined8 *)(param_1 + 0x2b8),uVar6,*(undefined2 *)(param_2 + 0x12));
    *(undefined2 *)(param_2 + 0x16) = uVar6;
    return 0;
  }
  if (param_3 < 0x8949) {
    if (param_3 != 0x8947) {
      return 0xffffffa1;
    }
    uVar6 = *(undefined2 *)(param_1 + 0x2d8);
    *(undefined2 *)(param_2 + 0x10) = uVar6;
    goto LAB_ffffff80083f8494;
  }
  if (param_3 != 0x8949) {
    if (param_3 != 0x89b0) {
      return 0xffffffa1;
    }
    pcVar9 = *(code **)(*(long *)(param_1 + 0x2e0) + 0x118);
    if (pcVar9 == (code *)0x0) {
      return 0xffffffa1;
    }
    uVar7 = (*pcVar9)(param_1,param_2);
    return uVar7;
  }
  uVar3 = *(ushort *)(param_2 + 0x14);
  sVar4 = *(short *)(param_2 + 0x12);
  if ((uint)*(ushort *)(param_2 + 0x10) == *(uint *)(param_1 + 0x2d8)) {
    if (sVar4 == 0) {
      if ((uVar3 & 0x9000) == 0) {
        iVar2 = *(int *)(param_1 + 0x34c);
        *(undefined4 *)(param_1 + 0x34c) = 0;
        bVar5 = iVar2 == 1;
        if ((uVar3 >> 8 & 1) == 0) {
          *(undefined4 *)(param_1 + 0x328) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x328) = 1;
        }
        if ((uVar3 >> 6 & 1) == 0) {
          if ((uVar3 >> 0xd & 1) == 0) {
            *(undefined4 *)(param_1 + 0x324) = 10;
          }
          else {
            *(undefined4 *)(param_1 + 0x324) = 100;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x324) = 1000;
        }
      }
      else {
        bVar5 = *(int *)(param_1 + 0x34c) == 0;
        *(undefined4 *)(param_1 + 0x34c) = 1;
      }
      FUN_ffffff80083fbd48
                (*(undefined8 *)(param_1 + 0x2b8),*(undefined2 *)(param_2 + 0x10),
                 *(undefined2 *)(param_2 + 0x12),uVar3);
      if ((((uint)*(ushort *)(param_2 + 0x10) != *(uint *)(param_1 + 0x2d8)) ||
          (*(short *)(param_2 + 0x12) != 0)) || (-1 < (short)uVar3)) {
        if (!bVar5) {
          return 0;
        }
LAB_ffffff80083f853c:
        uVar7 = FUN_ffffff80083f7f38(param_1,1);
        return uVar7;
      }
      goto LAB_ffffff80083f855c;
    }
    if (sVar4 == 4) {
      uVar8 = uVar3 >> 5 & 1;
      uVar1 = uVar8 | 2;
      if ((uVar3 & 0x40) == 0) {
        uVar1 = uVar8;
      }
      uVar8 = uVar1 | 4;
      if ((uVar3 & 0x80) == 0) {
        uVar8 = uVar1;
      }
      uVar1 = uVar8 | 8;
      if ((uVar3 & 0x100) == 0) {
        uVar1 = uVar8;
      }
      uVar8 = uVar1 | 0x2000;
      if ((uVar3 & 0x400) == 0) {
        uVar8 = uVar1;
      }
      uVar1 = uVar8 | 0x4000;
      if ((uVar3 & 0x800) == 0) {
        uVar1 = uVar8;
      }
      *(uint *)(param_1 + 0x340) = uVar1;
      FUN_ffffff80083fbd48
                (*(undefined8 *)(param_1 + 0x2b8),*(undefined2 *)(param_2 + 0x10),
                 *(undefined2 *)(param_2 + 0x12),uVar3);
      if (((*(uint *)(param_1 + 0x2d8) != (uint)*(ushort *)(param_2 + 0x10)) ||
          (*(short *)(param_2 + 0x12) != 0)) || (-1 < (short)uVar3)) goto LAB_ffffff80083f853c;
      goto LAB_ffffff80083f855c;
    }
  }
  FUN_ffffff80083fbd48(*(undefined8 *)(param_1 + 0x2b8),*(ushort *)(param_2 + 0x10),sVar4,uVar3);
  if ((((uint)*(ushort *)(param_2 + 0x10) != *(uint *)(param_1 + 0x2d8)) ||
      (*(short *)(param_2 + 0x12) != 0)) || (-1 < (short)uVar3)) {
    return 0;
  }
LAB_ffffff80083f855c:
  uVar7 = FUN_ffffff80083faad8(param_1);
  return uVar7;
}

