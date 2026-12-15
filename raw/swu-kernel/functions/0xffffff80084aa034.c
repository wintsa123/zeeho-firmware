// 功能：功能未能确认；检查条件 param_2[1] == 0。
// rea decompile_all
// name: FUN_ffffff80084aa034
// address: 0xffffff80084aa034
// body: available
// range: 0xffffff80084aa034-0xffffff80084aa163 inclusive
// range: 0xffffff80084aa168-0xffffff80084aa1a3 inclusive
// range: 0xffffff80084aa1a8-0xffffff80084aa1b3 inclusive
// range: 0xffffff80084aa1b8-0xffffff80084aa203 inclusive
// range: 0xffffff80084aa208-0xffffff80084aa21f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084aa034(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_a0 [80];
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  if (param_2[1] == 0) {
    if ((*(long *)(param_1 + 0x18) == 0) ||
       (lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar7 == 0)) {
      puVar11 = (undefined1 *)*param_2;
      puVar10 = (undefined1 *)param_2[2];
    }
    else {
      puVar11 = auStack_a0;
      FUN_ffffff800827cb48(puVar11,0x50,s__s__s_ffffff80087da618,lVar7,*param_2);
      puVar10 = auStack_50;
      FUN_ffffff800827cb48(puVar10,0x50,s__s__s_ffffff80087da618,lVar7,param_2[2]);
    }
    lVar7 = *(long *)(param_1 + 0x20);
    for (plVar4 = *(long **)(lVar7 + 0x1e8); (long *)(lVar7 + 0x1e8) != plVar4;
        plVar4 = (long *)*plVar4) {
      lVar5 = (long)(plVar4 + -0xb);
      lVar6 = plVar4[-10];
      iVar1 = FUN_ffffff8008270830(*(undefined8 *)(lVar6 + 8),puVar10);
      if (iVar1 == 0) {
        lVar8 = plVar4[-9];
        iVar1 = FUN_ffffff8008270830(*(undefined8 *)(lVar8 + 8),puVar11);
        if (iVar1 == 0) {
          if (lVar5 != 0) {
            lVar7 = lVar6 + 0x120;
            if (lVar7 == *(long *)(lVar6 + 0x120)) {
              lVar2 = *(long *)(*(long *)(lVar6 + 0x28) + 0x20);
              plVar3 = *(long **)(lVar2 + 0x210);
              *(long *)(lVar2 + 0x210) = lVar7;
              *(long *)(lVar6 + 0x120) = lVar2 + 0x208;
              *(long **)(lVar6 + 0x128) = plVar3;
              *plVar3 = lVar7;
              if (lVar8 + 0x120 != *(long *)(lVar8 + 0x120)) goto LAB_ffffff80084aa120;
            }
            else if (lVar8 + 0x120 != *(long *)(lVar8 + 0x120)) goto LAB_ffffff80084aa120;
            lVar7 = *(long *)(*(long *)(lVar8 + 0x28) + 0x20);
            plVar3 = *(long **)(lVar7 + 0x210);
            *(long *)(lVar7 + 0x210) = lVar8 + 0x120;
            *(long *)(lVar8 + 0x120) = lVar7 + 0x208;
            *(long **)(lVar8 + 0x128) = plVar3;
            *plVar3 = lVar8 + 0x120;
LAB_ffffff80084aa120:
            if (((*(byte *)(plVar4 + -8) & 1) != 0) && ((*(byte *)(plVar4 + -8) & 0xc) == 0)) {
              FUN_ffffff80084a9fe0(lVar5);
            }
            FUN_ffffff80084a95b0(lVar5);
            FUN_ffffff80084a8980(lVar6);
            FUN_ffffff80084a8980(lVar8);
            return 0;
          }
          break;
        }
      }
    }
    uVar9 = 0;
    FUN_ffffff8008371700
              (*(undefined8 *)(param_1 + 0x10),s_ASoC__Route__s_>_s_does_not_exis_ffffff80087df910,
               puVar10,puVar11);
  }
  else {
    uVar9 = 0xffffffea;
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x10),s_ASoC__Removal_of_routes_with_con_ffffff80087df8d8);
  }
  return uVar9;
}

