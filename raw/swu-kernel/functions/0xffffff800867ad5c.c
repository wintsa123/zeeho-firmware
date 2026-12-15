// 功能：功能未能确认；函数体调用了 FUN_ffffff8008678b48、FUN_ffffff8008679100。
// rea decompile_all
// name: FUN_ffffff800867ad5c
// address: 0xffffff800867ad5c
// body: available
// range: 0xffffff800867ad5c-0xffffff800867ad5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800867ad5c(ulong param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uStack_4;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar4 = FUN_ffffff8008678b48();
  if (uVar4 == 0) {
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    iVar5 = FUN_ffffff8008679100(param_1);
    uVar4 = (*(uint *)(param_1 + 0x14) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x14) & 0xff00ff) << 8;
    iVar5 = (iVar5 + 1) * 0x10;
    if ((uVar4 >> 0x10 | uVar4 << 0x10) < 0x11) {
      uStack_4 = 0;
      do {
        iVar6 = FUN_ffffff8008678c38(param_1,uStack_4,&uStack_4);
      } while (iVar6 != 9);
      if ((int)uStack_4 < 0) {
        return uStack_4;
      }
      uVar4 = uStack_4;
      iVar6 = FUN_ffffff800867a280(param_1,iVar5,uStack_4);
    }
    else {
      uVar4 = (*(uint *)(param_1 + 0x24) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + 0x24) & 0xff00ff) << 8;
      uStack_4 = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar4 = uStack_4;
      iVar6 = FUN_ffffff800867a280(param_1,iVar5,uStack_4);
    }
    if (iVar6 == 0) {
      uVar4 = FUN_ffffff8008678fb8(param_1,param_2,param_3);
      if (uVar4 == 0) {
        uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
        uVar3 = (uStack_4 & 0xff00ff00) >> 8 | (uStack_4 & 0xff00ff) << 8;
        param_2[1] = uVar2 >> 0x10 | uVar2 << 0x10;
        param_2[5] = 0x11000000;
        param_2[9] = uVar3 >> 0x10 | uVar3 << 0x10;
      }
    }
    else {
      uVar3 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
      iVar6 = uVar4 + (uVar3 >> 0x10 | uVar3 << 0x10) + iVar5 + 0x28;
      if (iVar6 <= (int)param_3) {
        lVar7 = (long)iVar6;
        puVar1 = (undefined4 *)(param_1 + (uVar2 >> 0x10 | uVar2 << 0x10));
        if ((ulong)((long)param_2 + lVar7) <= param_1 || puVar1 <= param_2) {
          FUN_ffffff800867a448(param_1,param_2,iVar5,uVar4);
          *param_2 = 0xedfe0dd0;
LAB_ffffff800867ae8c:
          uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
          param_2[1] = uVar2 >> 0x10 | uVar2 << 0x10;
          param_2[5] = 0x11000000;
          param_2[6] = 0x10000000;
          param_2[7] = *(undefined4 *)(param_1 + 0x1c);
          return 0;
        }
        if ((ulong)((long)puVar1 + lVar7) <= (ulong)((long)param_2 + (long)(int)param_3)) {
          FUN_ffffff800867a448(param_1,puVar1,iVar5,uVar4);
          FUN_ffffff8008270480(param_2,puVar1,lVar7);
          *param_2 = 0xedfe0dd0;
          goto LAB_ffffff800867ae8c;
        }
      }
      uVar4 = 0xfffffffd;
    }
  }
  return uVar4;
}

