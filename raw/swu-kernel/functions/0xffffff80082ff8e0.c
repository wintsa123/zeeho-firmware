// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff80082ff8e0
// address: 0xffffff80082ff8e0
// body: available
// range: 0xffffff80082ff8e0-0xffffff80082ffc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80082ff8e0
          (ulong param_1,ulong param_2,long param_3,long *param_4,long *param_5,int *param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082f2b20(param_1);
  iVar3 = FUN_ffffff80082f2a88(param_1,param_2);
  param_3 = ((ulong)(iVar3 + 8) & 0x7fff) * 0x20000 + param_3;
  lVar8 = *param_4;
  lVar1 = param_1 * 0x2e8 + param_2 * 0xf8;
  *(long *)(lVar1 + -0x7ff7535550) = lVar8;
  lVar4 = *param_5;
  *(undefined4 *)(lVar1 + -0x7ff7535520) = 0x40;
  *(undefined4 *)(lVar1 + -0x7ff75354f0) = 0x40;
  *(long *)(lVar1 + -0x7ff7535530) = lVar8;
  *(long *)(lVar1 + -0x7ff7535528) = lVar4;
  *(undefined4 *)(lVar1 + -0x7ff7535538) = 4;
  *(long *)(lVar1 + -0x7ff7535548) = lVar4;
  *(undefined4 *)(lVar1 + -0x7ff75354c0) = 0x200;
  *(undefined4 *)(lVar1 + -0x7ff7535540) = 0x800;
  *(undefined4 *)(lVar1 + -0x7ff7535490) = 0x400;
  *(long *)(lVar1 + -0x7ff7535518) = param_3 + 0x10000;
  *(long *)(lVar1 + -0x7ff7535500) = lVar8 + 0x40;
  *(long *)(lVar1 + -0x7ff75354f8) = lVar4 + 0x40;
  *(long *)(lVar1 + -0x7ff75354e8) = param_3 + 0x10040;
  *(long *)(lVar1 + -0x7ff75354d0) = lVar8 + 0x200;
  *(long *)(lVar1 + -0x7ff7535498) = lVar4 + 0x400;
  *(long *)(lVar1 + -0x7ff75354a0) = lVar8 + 0x400;
  *(long *)(lVar1 + -0x7ff75354c8) = lVar4 + 0x200;
  *(long *)(lVar1 + -0x7ff75354b8) = param_3 + 0x10200;
  *(long *)(lVar1 + -0x7ff7535488) = param_3 + 0x10400;
  *param_4 = *param_4 + 0x800;
  *param_5 = *param_5 + 0x800;
  *param_6 = *param_6 + -0x800;
  if (iVar2 == 0) {
    *(code **)(lVar1 + -0x7ff7535460) = FUN_ffffff80082ff790;
  }
  else {
    *(code **)(lVar1 + -0x7ff7535460) = FUN_ffffff80082ff868;
  }
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x400);
  lVar1 = param_1 * 3 + param_2;
  *(long *)(lVar1 * 8 + -0x7ff7534f80) = lVar4;
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fce_init_ffffff80086db820,0x82);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af8c0,param_1,param_2,0x400);
    uVar7 = 0xffffffff;
  }
  else {
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x400);
    *(long *)(lVar1 * 8 + -0x7ff7534f50) = lVar4;
    if (lVar4 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fce_init_ffffff80086db820,0x88);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af8f0,param_1,param_2,0x400);
      uVar7 = 0xffffffff;
    }
    else {
      puVar5 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
      *(undefined4 **)(lVar1 * 8 + -0x7ff7534f20) = puVar5;
      uVar7 = _DAT_ffffff8008ab1340;
      if (puVar5 == (undefined4 *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fce_init_ffffff80086db820,0x90);
        FUN_ffffff80080fcfec(&DAT_ffffff80087af928,param_1,param_2,0x30);
        uVar7 = 0xffffffff;
      }
      else {
        *puVar5 = 0;
        lVar4 = FUN_ffffff8008150a88(uVar7,0x24080c0,0x200);
        *(long *)(lVar1 * 8 + -0x7ff7534ef0) = lVar4;
        if (lVar4 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fce_init_ffffff80086db820,0x99);
          FUN_ffffff80080fcfec(&DAT_ffffff80087af960,param_1,param_2,0x200);
          uVar7 = 0xffffffff;
        }
        else {
          puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x5c);
          *(undefined8 **)(lVar1 * 8 + -0x7ff7534ec0) = puVar6;
          if (puVar6 == (undefined8 *)0x0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fce_init_ffffff80086db820,0xa1);
            FUN_ffffff80080fcfec(&DAT_ffffff80087af990,param_1,param_2,0x5c);
            uVar7 = 0xffffffff;
          }
          else {
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            puVar6[3] = 0;
            puVar6[4] = 0;
            puVar6[5] = 0;
            puVar6[6] = 0;
            puVar6[7] = 0;
            puVar6[8] = 0;
            puVar6[9] = 0;
            puVar6[10] = 0;
            *(undefined4 *)(puVar6 + 0xb) = 0;
            uVar7 = 0;
          }
        }
      }
    }
  }
  return uVar7;
}

