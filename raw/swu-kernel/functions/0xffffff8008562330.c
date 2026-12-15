// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008298de8。
// rea decompile_all
// name: FUN_ffffff8008562330
// address: 0xffffff8008562330
// body: available
// range: 0xffffff8008562330-0xffffff80085623c3 inclusive
// range: 0xffffff80085623c8-0xffffff80085624ab inclusive
// range: 0xffffff80085624b0-0xffffff80085624db inclusive
// range: 0xffffff80085624e0-0xffffff8008562503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008562330(long *param_1,long param_2,int *param_3,code *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  ushort uVar10;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_2 + 0x34);
  if (((*(byte *)(param_2 + 0x4a) >> 1 & 1) == 0) &&
     (((*(byte *)(param_2 + 0x89) & 3) == 3 || ((*(byte *)(param_2 + 0x4a) & 0x3c) != 0)))) {
    *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 2;
    FUN_ffffff8008086b80();
    lVar6 = (*param_4)(param_2,(short)*param_3,*(undefined2 *)((long)param_3 + 2));
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x388) != 0)) {
      plVar7 = (long *)*param_1;
joined_r0xffffff80085623bc:
      if (plVar7 != (long *)0x0) {
        do {
          if ((*(byte *)((long)plVar7 + 0x4a) & 1) != 0) {
            if ((*param_3 == *(int *)(plVar7[0x19] + (ulong)uVar2)) &&
               ((*(short *)((long)param_3 + 6) == 0) ==
                (*(short *)(plVar7[0x19] + (ulong)uVar2 + 6) == 0))) goto code_r0xffffff8008562420;
            *(byte *)((long)plVar7 + 0x4a) = *(byte *)((long)plVar7 + 0x4a) & 0xfe;
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) break;
        } while( true );
      }
      *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 8;
      if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
        iVar3 = *(int *)(param_2 + 0x4c);
        uVar5 = FUN_ffffff8008298de8(param_3,8,0);
        uVar2 = iVar3 + ~uVar5;
        if (uVar2 < ~uVar5) {
          uVar2 = uVar2 + 1;
        }
        *(uint *)(param_2 + 0x4c) = uVar2;
      }
      bVar4 = *(byte *)(param_2 + 0x4b);
      pcVar9 = *(code **)(lVar6 + 0x388);
      bVar1 = (bVar4 >> 3 & 0xf) + 1 & 0xf;
      *(byte *)(param_2 + 0x4b) = bVar4 & 0x80 | bVar4 & 7 | bVar1 << 3;
      if (bVar1 == 0xf) {
        uVar10 = 0;
        uVar8 = 0;
        *(ushort *)(param_2 + 0x38) = *(ushort *)(param_2 + 0x38) | 1;
      }
      else {
        uVar10 = 0;
        uVar8 = (*pcVar9)(lVar6,param_1,param_2);
      }
      goto LAB_ffffff8008562478;
    }
    uVar10 = 1;
    uVar8 = 0;
LAB_ffffff8008562478:
    FUN_ffffff8008086d88();
  }
  else {
    uVar10 = 1;
    uVar8 = 0;
  }
  *(ushort *)(param_2 + 0x38) = uVar10 | *(ushort *)(param_2 + 0x38);
  return uVar8;
code_r0xffffff8008562420:
  plVar7 = (long *)*plVar7;
  goto joined_r0xffffff80085623bc;
}

