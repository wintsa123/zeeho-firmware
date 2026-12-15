// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_ffffff80084afc48
// address: 0xffffff80084afc48
// body: available
// range: 0xffffff80084afc48-0xffffff80084afdc3 inclusive
// range: 0xffffff80084afdc8-0xffffff80084afdfb inclusive
// range: 0xffffff80084afe00-0xffffff80084afe73 inclusive
// range: 0xffffff80084afe78-0xffffff80084afea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084afc48(long param_1,int param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  if (param_2 < 1) {
    return 0;
  }
  lVar6 = *(long *)(param_3 + 0x10);
  if (lVar6 == 0) {
    iVar9 = 0;
  }
  else {
    puVar7 = (undefined8 *)(param_3 + 0x30);
    lVar8 = param_3 + 0x38;
    iVar9 = 0;
    do {
      if (puVar7[0xc] == 0) {
        if (puVar7[-5] == 0) {
          uVar1 = *(uint *)(puVar7 + -6);
          if (0x1ff < uVar1) {
            uVar5 = 0xffffffea;
            FUN_ffffff8008371618
                      (*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x18),
                       s_ASoC__Invalid_gpio__d_ffffff80087e0190,uVar1);
            goto LAB_ffffff80084afd94;
          }
          uVar4 = FUN_ffffff80082ae798(uVar1,1,lVar6);
          uVar5 = uVar4 & 0xffffffff;
          if ((int)uVar4 != 0) goto LAB_ffffff80084afd94;
          uVar3 = FUN_ffffff80082ab2d8(*(undefined4 *)(puVar7 + -6));
          puVar7[0xc] = uVar3;
        }
        else {
          uVar5 = FUN_ffffff80082ad8d0(puVar7[-5],lVar6,*(undefined4 *)((long)puVar7 + -0x2c),1);
          puVar7[0xc] = uVar5;
          if (0xfffffffffffff000 < uVar5) {
            FUN_ffffff8008371618
                      (puVar7[-5],s_ASoC__Cannot_get_gpio_at_index___ffffff80087e0168,iVar9,
                       uVar5 & 0xffffffff);
            goto LAB_ffffff80084afd94;
          }
        }
      }
      *puVar7 = 0xfffffffe0;
      puVar7[1] = lVar8;
      puVar7[2] = lVar8;
      puVar7[3] = FUN_ffffff80084afa18;
      FUN_ffffff80080921b8(puVar7 + 4,0x200000,0,0);
      puVar7[-1] = param_1;
      puVar7[7] = FUN_ffffff800803c040;
      puVar7[8] = puVar7;
      uVar3 = FUN_ffffff80082a9520(puVar7[0xc]);
      uVar4 = FUN_ffffff800807f358(uVar3,FUN_ffffff80084afa90,3,puVar7[-4],puVar7 + -6);
      uVar5 = uVar4 & 0xffffffff;
      if ((int)uVar4 < 0) {
        FUN_ffffff80082ae6c8(*(undefined4 *)(puVar7 + -6));
        goto LAB_ffffff80084afd94;
      }
      if (*(char *)((long)puVar7 + -0xc) != '\0') {
        uVar3 = FUN_ffffff80082a9520(puVar7[0xc]);
        iVar2 = FUN_ffffff800807d470(uVar3,1);
        if (iVar2 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x18),
                     s_ASoC__Failed_to_mark_GPIO_at_ind_ffffff80087e01a8,iVar9,iVar2);
        }
      }
      iVar9 = iVar9 + 1;
      FUN_ffffff80082afa48(puVar7[0xc],0);
      uVar3 = FUN_ffffff800808f218(*(undefined4 *)(puVar7 + -2));
      FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,puVar7,uVar3);
      if (param_2 == iVar9) {
        return 0;
      }
      lVar6 = puVar7[0x11];
      lVar8 = lVar8 + 0xa8;
      puVar7 = puVar7 + 0x15;
    } while (lVar6 != 0);
  }
  uVar5 = 0xffffffea;
  FUN_ffffff8008371618
            (*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x18),
             s_ASoC__No_name_for_gpio_at_index___ffffff80087e0140,iVar9);
LAB_ffffff80084afd94:
  FUN_ffffff80084afbc8(param_1,iVar9,param_3);
  return uVar5 & 0xffffffff;
}

