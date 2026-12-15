// 功能：功能未能确认；函数体调用了 FUN_ffffff80081821a8、FUN_ffffff8008181ff8。
// rea decompile_all
// name: FUN_ffffff80081b7420
// address: 0xffffff80081b7420
// body: available
// range: 0xffffff80081b7420-0xffffff80081b75ab inclusive
// range: 0xffffff80081b75b0-0xffffff80081b75cb inclusive
// range: 0xffffff80081b75d0-0xffffff80081b75fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081b7420
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff80081821a8(param_3);
  if (0xfffffffffffff000 < uVar4) {
    return (long)(int)uVar4;
  }
  uVar5 = FUN_ffffff80081821a8(param_1);
  if (uVar5 < 0xfffffffffffff001) {
    piVar6 = (int *)FUN_ffffff8008181ff8(param_5);
    piVar7 = piVar6;
    if (piVar6 < (int *)0xfffffffffffff001) {
      if (uVar4 != 0 && piVar6 != (int *)0x0) {
        iVar3 = FUN_ffffff8008270830(uVar4,s_ncpfs_ffffff800879a158);
        if (iVar3 == 0) {
          if (*piVar6 == 3) {
            uVar2 = *(ushort *)(piVar6 + 0xd);
            piVar6[0xc] = (uint)*(ushort *)(piVar6 + 0xc);
            piVar6[0xd] = (uint)*(ushort *)((long)piVar6 + 0x32);
            piVar6[2] = (uint)*(ushort *)(piVar6 + 2);
            piVar6[0xe] = (uint)uVar2;
            piVar6[0xf] = (uint)*(ushort *)((long)piVar6 + 0x36);
          }
          else if (*piVar6 == 4) {
            *(ulong *)(piVar6 + 0x10) = (ulong)(uint)piVar6[9];
            *(ulong *)(piVar6 + 0x12) = (ulong)(uint)piVar6[10];
            *(ulong *)(piVar6 + 0xc) = (ulong)(uint)piVar6[7];
            *(ulong *)(piVar6 + 0xe) = (ulong)(uint)piVar6[8];
            piVar6[8] = piVar6[4];
            piVar6[9] = piVar6[5];
            piVar6[10] = piVar6[6];
            *(ulong *)(piVar6 + 4) = (ulong)(uint)piVar6[2];
            *(long *)(piVar6 + 6) = (long)piVar6[3];
            *(ulong *)(piVar6 + 2) = (ulong)(uint)piVar6[1];
          }
        }
        else {
          iVar3 = FUN_ffffff8008270830(uVar4,&DAT_ffffff800879a160);
          if ((iVar3 == 0) && (*piVar6 == 1)) {
            iVar3 = piVar6[0x10];
            *piVar6 = 1;
            *(ulong *)(piVar6 + 0x18) = (ulong)(uint)piVar6[0x11];
            *(ulong *)(piVar6 + 0x1c) = (ulong)(uint)piVar6[0x14];
            piVar6[0x1a] = piVar6[0x12];
            piVar6[0x1b] = piVar6[0x13];
            *(ulong *)(piVar6 + 0x10) = (ulong)(uint)piVar6[0xd];
            iVar1 = piVar6[0xe];
            piVar6[0x16] = iVar3;
            piVar6[0xe] = piVar6[0xc];
            piVar6[0x12] = iVar1;
            *(ulong *)(piVar6 + 0x14) = (ulong)(uint)piVar6[0xf];
            *(ulong *)(piVar6 + 0xc) = (ulong)(uint)piVar6[0xb];
          }
        }
      }
      piVar7 = (int *)FUN_ffffff80081821e8(uVar5,param_2,uVar4,param_4,piVar6);
      FUN_ffffff8008151e68(piVar6);
    }
    iVar3 = (int)piVar7;
    FUN_ffffff8008151e68(uVar5);
  }
  else {
    iVar3 = (int)uVar5;
  }
  FUN_ffffff8008151e68(uVar4);
  return (long)iVar3;
}

