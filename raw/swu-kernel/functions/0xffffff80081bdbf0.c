// 功能：功能未能确认；函数体调用了 FUN_ffffff80081620f0、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff80081bdbf0
// address: 0xffffff80081bdbf0
// body: available
// range: 0xffffff80081bdbf0-0xffffff80081bdc5b inclusive
// range: 0xffffff80081bdc78-0xffffff80081bdd03 inclusive
// range: 0xffffff80081bdd08-0xffffff80081bde0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081bdbf0(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auStack_38 [16];
  short local_28;
  short local_26;
  undefined4 local_1c;
  uint local_14;
  ushort local_c;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff80081620f0(param_1,0,auStack_38,0x34);
  if (((((iVar1 != 0x34) ||
        (iVar1 = FUN_ffffff8008270110(auStack_38,&DAT_ffffff8008782f68,4), iVar1 != 0)) ||
       (local_28 != 2)) || ((2 < local_c || (((uint)_DAT_ffffff8008a9f4a8 >> 0xd & 1) == 0)))) ||
     ((local_26 != 0x28 ||
      (((local_14 & 0xff000000) == 0 || (*(long *)(*(long *)(param_1 + 0x28) + 0x58) == 0)))))) {
    return -8;
  }
  iVar1 = (uint)local_c * 0x20;
  piVar4 = (int *)FUN_ffffff8008150d68(iVar1,0x24000c0);
  if (piVar4 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = -8;
    iVar2 = FUN_ffffff80081620f0(param_1,local_1c,piVar4,iVar1);
    if ((iVar1 == iVar2) && (local_c != 0)) {
      iVar1 = 0;
      lVar5 = 0;
      do {
        piVar8 = (int *)((long)piVar4 + lVar5);
        lVar5 = lVar5 + 0x20;
        if (*piVar8 == 1) {
          iVar1 = iVar1 + 1;
        }
      } while (((ulong)(local_c - 1) + 1) * 0x20 != lVar5);
      iVar3 = -8;
      if (iVar1 == 1) {
        iVar1 = *piVar4;
        piVar8 = piVar4;
        while (iVar1 != 1) {
          piVar8 = piVar8 + 8;
          iVar1 = *piVar8;
        }
        uVar7 = (ulong)(uint)piVar8[2] & 0xfff;
        iVar3 = FUN_ffffff800811f088
                          (param_1,(ulong)(uint)piVar8[2] & 0xfffff000,(uint)piVar8[4] + uVar7,7,
                           0x812,(uint)piVar8[1] - uVar7);
        if (((ulong)(uint)piVar8[2] & 0xfffff000) == (long)iVar3) {
          iVar3 = -0xe;
          iVar1 = FUN_ffffff80081bdb68(piVar8[2] + piVar8[4]);
          if (iVar1 == 0) {
            iVar3 = 0;
            uVar7 = (ulong)(uint)(piVar8[2] + piVar8[4]) + 0xfff & 0xfffffffffffff000;
            uVar6 = (ulong)(uint)(piVar8[2] + piVar8[5]) + 0xfff & 0xfffffffffffff000;
            if (uVar7 < uVar6) {
              iVar3 = FUN_ffffff80081398d8(uVar7,uVar6 - uVar7);
            }
          }
        }
      }
    }
    FUN_ffffff8008151e68(piVar4);
  }
  return iVar3;
}

