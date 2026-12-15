// 功能：功能未能确认；函数体调用了 FUN_ffffff8008281648、FUN_ffffff800801a8c8。
// rea decompile_all
// name: FUN_ffffff80080ff7a0
// address: 0xffffff80080ff7a0
// body: available
// range: 0xffffff80080ff7a0-0xffffff80080ff92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080ff7a0(long param_1,uint *param_2,ulong param_3)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar8 = 0;
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0xf0);
  uVar1 = *param_2;
  uVar5 = *(ulong *)(param_2 + 4);
  lVar9 = *(long *)(lVar6 + 0x68);
  do {
    uVar7 = 0x1000 - (param_3 & 0xfff);
    uVar10 = uVar7;
    if (uVar5 < uVar7) {
      uVar10 = uVar5;
    }
    puVar2 = (ulong *)sp_el0;
    while( true ) {
      iVar3 = FUN_ffffff8008281648(param_2,uVar10);
      if (iVar3 != 0) {
        lVar11 = -0xe;
        goto LAB_ffffff80080ff8dc;
      }
      if (((*puVar2 & 1) != 0) && (((uint)puVar2[0xc9] >> 8 & 1) != 0)) {
        lVar11 = -4;
        goto LAB_ffffff80080ff8dc;
      }
      iVar3 = (**(code **)(lVar9 + 0x28))
                        (param_1,lVar6,param_3,uVar10 & 0xffffffff,(uVar1 & 0xe) != 0,&local_10,
                         &local_8);
      lVar11 = (long)iVar3;
      if (lVar11 < 0) goto LAB_ffffff80080ff8dc;
      if (0 < *(int *)(lVar6 + 0x1c)) {
        FUN_ffffff800801a8c8(local_10);
      }
      uVar4 = FUN_ffffff8008283328(local_10,param_2,param_3 & 0xfff,uVar10);
      FUN_ffffff800801a8c8(local_10);
      iVar3 = (**(code **)(lVar9 + 0x30))
                        (param_1,lVar6,param_3,uVar10 & 0xffffffff,uVar4,local_10,local_8);
      lVar11 = (long)iVar3;
      if (lVar11 < 0) goto LAB_ffffff80080ff8dc;
      FUN_ffffff8008281928(param_2,lVar11);
      if (lVar11 != 0) break;
      uVar5 = FUN_ffffff8008285030(param_2);
      uVar10 = uVar7;
      if (uVar5 < uVar7) {
        uVar10 = uVar5;
      }
    }
    param_3 = param_3 + lVar11;
    lVar8 = lVar8 + lVar11;
    FUN_ffffff800810c768(lVar6);
    uVar5 = *(ulong *)(param_2 + 4);
    if (uVar5 == 0) {
LAB_ffffff80080ff8dc:
      if (lVar8 != 0) {
        lVar11 = lVar8;
      }
      return lVar11;
    }
  } while( true );
}

