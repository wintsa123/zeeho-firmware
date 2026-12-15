// 功能：功能未能确认；函数体调用了 FUN_ffffff800816c340、FUN_ffffff800816c9a8。
// rea decompile_all
// name: FUN_ffffff800816d460
// address: 0xffffff800816d460
// body: available
// range: 0xffffff800816d460-0xffffff800816d4d3 inclusive
// range: 0xffffff800816d4d8-0xffffff800816d5fb inclusive
// range: 0xffffff800816d600-0xffffff800816d683 inclusive
// range: 0xffffff800816d688-0xffffff800816d68f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800816d460(undefined4 param_1,undefined8 param_2,ushort param_3,ulong param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  undefined8 local_10;
  long local_8;
  
  uVar2 = param_3 & 0xf000;
  FUN_ffffff8008014090();
  if (uVar2 == 0x4000) {
    return 0xffffffffffffffff;
  }
  if (uVar2 < 0x4001) {
    if (((uVar2 == 0x1000) || (uVar2 == 0x2000)) || ((param_3 & 0xf000) == 0)) {
LAB_ffffff800816d4f0:
      iVar6 = 0;
      do {
        uVar4 = FUN_ffffff800816c340(param_2,0,0);
        uVar5 = FUN_ffffff800816c9a8(param_1,uVar4,&local_10,iVar6);
        if (0xfffffffffffff000 < uVar5) {
          return uVar5;
        }
        if (((uint)*(undefined8 *)(*(long *)(*(long *)(local_8 + 0x30) + 0x28) + 0x50) >> 0x10 & 1)
            == 0) {
          uVar2 = FUN_ffffff8008193970();
          param_3 = param_3 & (uVar2 ^ 0xffff);
          uVar2 = param_3 & 0xf000;
          bVar1 = uVar2 == 0x2000;
          if (!bVar1) goto LAB_ffffff800816d55c;
LAB_ffffff800816d618:
          iVar3 = FUN_ffffff800816af28
                            (local_10,*(undefined8 *)(local_8 + 0x30),uVar5,param_3,
                             (uint)(param_4 >> 0xc) & 0xfff00 | (uint)param_4 & 0xff |
                             (int)(param_4 >> 8) << 0x14);
          FUN_ffffff8008167338(&local_10,uVar5);
        }
        else {
          bVar1 = false;
          if (uVar2 == 0x2000) goto LAB_ffffff800816d618;
LAB_ffffff800816d55c:
          if (uVar2 < 0x2000 || bVar1) {
            if (uVar2 == 0) goto LAB_ffffff800816d660;
            if (uVar2 != 0x1000) {
LAB_ffffff800816d578:
              FUN_ffffff8008167338(&local_10,uVar5);
              return 0;
            }
LAB_ffffff800816d5ac:
            iVar3 = FUN_ffffff800816af28(0,*(undefined8 *)(local_8 + 0x30),uVar5,param_3,0);
          }
          else {
            if (uVar2 != 0x8000) {
              if (uVar2 == 0xc000) goto LAB_ffffff800816d5ac;
              if (uVar2 != 0x6000) goto LAB_ffffff800816d578;
              goto LAB_ffffff800816d618;
            }
LAB_ffffff800816d660:
            iVar3 = FUN_ffffff8008167a18(local_10,*(undefined8 *)(local_8 + 0x30),uVar5,param_3,1);
          }
          FUN_ffffff8008167338(&local_10,uVar5);
        }
        if (iVar3 != -0x74) {
          return (long)iVar3;
        }
        bVar1 = iVar6 != 0;
        iVar6 = 0x20;
        if (bVar1) {
          return 0xffffffffffffff8c;
        }
      } while( true );
    }
  }
  else if (((uVar2 == 0x8000) || (uVar2 == 0xc000)) || (uVar2 == 0x6000)) goto LAB_ffffff800816d4f0;
  return 0xffffffffffffffea;
}

