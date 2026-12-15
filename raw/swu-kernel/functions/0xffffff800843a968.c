// 功能：功能未能确认；可见将 param_2 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff800843a968
// address: 0xffffff800843a968
// body: available
// range: 0xffffff800843a968-0xffffff800843aad3 inclusive
// range: 0xffffff800843aad8-0xffffff800843ab23 inclusive
// range: 0xffffff800843ab28-0xffffff800843ab7b inclusive
// range: 0xffffff800843ab80-0xffffff800843abb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800843a968(uint *param_1,long param_2)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  puVar1 = *(ushort **)(param_1 + 0x30);
  if ((((*(long *)(param_1 + 0x2e) != 0 && puVar1 != (ushort *)0x0) &&
       (*(uint *)(param_2 + 8) != 0x100)) && ((*(uint *)(param_2 + 8) & *param_1) != 0)) &&
     (lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2f0), lVar3 != 0)) {
    *(long *)(lVar3 + 0x18) = param_2;
    uVar6 = *puVar1;
    if (uVar6 != 0xfffe) {
      *(ushort *)(lVar3 + 2) = uVar6;
      lVar8 = param_2;
      if ((ushort)(uVar6 - 8) < 0x70) {
        iVar7 = 0;
        do {
          iVar2 = FUN_ffffff8008437278(lVar8,uVar6);
          if ((iVar2 == 0) && (iVar2 = FUN_ffffff80084395a8(lVar8,uVar6), iVar2 != 0)) {
            uStack_28 = 0;
            local_40 = 0;
            uStack_38 = 0;
            local_20 = 0;
            uStack_18 = 0;
            local_10 = 0;
            uStack_8 = 0;
            local_30 = (ulong)uVar6 << 0x30;
            iVar2 = (**(code **)(param_1 + 0x2e))(lVar3,&local_40);
            if (iVar2 == 0) {
              if ((char)local_40 == '\0') {
                FUN_ffffff8008371618
                          (lVar8 + 0x70,s__s_detection_function_provided_n_ffffff80087d1d08,
                           *(undefined8 *)(param_1 + 0xe),uVar6);
              }
              else {
                if ((*(uint *)(lVar8 + 8) >> 8 & 1) != 0) {
                  FUN_ffffff8008371700
                            (lVar8 + 0x70,s_This_adapter_will_soon_drop_clas_ffffff80087d1d40,
                             local_30._6_2_);
                }
                lVar4 = FUN_ffffff8008439c58(lVar8,&local_40);
                if (lVar4 == 0) {
                  FUN_ffffff8008371618
                            (lVar8 + 0x70,s_Failed_creating__s_at_0x_02x_ffffff80087d1e08,&local_40,
                             local_30._6_2_);
                }
                else {
                  plVar5 = *(long **)(param_1 + 0x34);
                  *(long *)(param_1 + 0x34) = lVar4 + 0x2d8;
                  *(uint **)(lVar4 + 0x2d8) = param_1 + 0x32;
                  *(long **)(lVar4 + 0x2e0) = plVar5;
                  *plVar5 = lVar4 + 0x2d8;
                }
              }
            }
            else if (iVar2 != -0x13) goto LAB_ffffff800843aac8;
          }
          iVar7 = iVar7 + 1;
          uVar6 = puVar1[iVar7];
          if (uVar6 == 0xfffe) goto LAB_ffffff800843aac8;
          *(ushort *)(lVar3 + 2) = uVar6;
          lVar8 = *(long *)(lVar3 + 0x18);
        } while ((ushort)(uVar6 - 8) < 0x70);
      }
      FUN_ffffff8008371700(lVar8 + 0x70,s_Invalid_probe_address_0x_02x_ffffff80087d1e90,uVar6);
    }
LAB_ffffff800843aac8:
    FUN_ffffff8008151e68(lVar3);
  }
  if (*(long *)(param_1 + 2) != 0) {
    FUN_ffffff8008371700
              (param_2 + 0x70,s__s__attach_adapter_method_is_dep_ffffff80087d1e28,
               *(undefined8 *)(param_1 + 0xe));
    FUN_ffffff8008371700(param_2 + 0x70,s_Please_use_another_way_to_instan_ffffff80087d1e58);
    (**(code **)(param_1 + 2))(param_2);
  }
  return 0;
}

