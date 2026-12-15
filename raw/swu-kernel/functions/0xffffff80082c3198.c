// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac0cd0 的操作。
// rea decompile_all
// name: FUN_ffffff80082c3198
// address: 0xffffff80082c3198
// body: available
// range: 0xffffff80082c3198-0xffffff80082c3213 inclusive
// range: 0xffffff80082c3218-0xffffff80082c344b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c3198(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082cb8a8();
  iVar3 = FUN_ffffff80082ca668();
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_release_ffffff80086cb3b8,0x8a2);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abce0,s_display_fb_release_ffffff80086cb3b8,param_1);
  }
  uVar7 = (ulong)param_1;
  if ((&DAT_ffffff8008ac0ce8)[uVar7] == '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_display_fb_release_ffffff80086cb3b8,0x8c4);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abd40,param_1,s_display_fb_release_ffffff80086cb3b8);
    uVar4 = 0xffffffff;
  }
  else {
    lVar8 = *(long *)(&DAT_ffffff8008ac0d08 + uVar7 * 8);
    if (iVar2 != 0) {
      iVar3 = 0;
      puVar6 = &DAT_ffffff8008abdec0;
LAB_ffffff80082c3224:
      do {
        bVar1 = *(int *)(&DAT_ffffff8008ac0cec + uVar7 * 4) == iVar3;
        iVar3 = iVar3 + 1;
        if (bVar1) {
          lVar5 = *(long *)(puVar6 + 0x1f0);
          local_18 = 0;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          local_28 = 0;
          uStack_20 = 0;
          local_b8 = 0;
          uStack_b0 = 0;
          local_a8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          lStack_10 = (ulong)*(uint *)((uVar7 + 2) * 8 + -0x7ff753f31c) << 0x20;
          local_8 = (ulong)*(uint *)(&DAT_ffffff8008ac0cf8 + uVar7 * 8);
          if ((lVar5 != 0) && (*(code **)(lVar5 + 0xd8) != (code *)0x0)) {
            (**(code **)(lVar5 + 0xd8))(lVar5,&local_b8,1);
            puVar6 = puVar6 + 8;
            if (iVar2 == iVar3) break;
            goto LAB_ffffff80082c3224;
          }
        }
        puVar6 = puVar6 + 8;
      } while (iVar2 != iVar3);
    }
    lVar5 = uVar7 * 0x1c;
    *(undefined4 *)(&DAT_ffffff8008ac0cf4 + uVar7 * 8) = 0;
    *(undefined4 *)(&DAT_ffffff8008ac0cf8 + uVar7 * 8) = 0;
    *(undefined4 *)(&DAT_ffffff8008ac0cec + uVar7 * 4) = 0;
    *(undefined8 *)(&DAT_ffffff8008ac0d18 + lVar5) = 0;
    *(undefined8 *)(lVar5 + -0x7ff753f2e0) = 0;
    *(undefined4 *)(lVar5 + -0x7ff753f2d0) = 0;
    *(undefined8 *)(lVar5 + -0x7ff753f2d8) = 0;
    (&DAT_ffffff8008ac0ce8)[uVar7] = 0;
    if (*(long *)(lVar8 + 0x2d0) == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_fb_unmap_video_memory_ffffff80086cb3d0,0x197);
      FUN_ffffff80080fcfec(&DAT_ffffff80087abcf0,s_fb_unmap_video_memory_ffffff80086cb3d0);
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_ffffff80082ca668();
      if (iVar2 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_fb_unmap_video_memory_ffffff80086cb3d0,0x19c);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087abd10,s_fb_unmap_video_memory_ffffff80086cb3d0,
                   *(undefined8 *)(lVar8 + 0x2d0),*(undefined8 *)(lVar8 + 0x110),
                   *(undefined4 *)(lVar8 + 0x118));
      }
      FUN_ffffff80082bf4f8
                (*(undefined8 *)(lVar8 + 0x2d0),*(undefined8 *)(lVar8 + 0x110),
                 *(undefined4 *)(lVar8 + 0x118));
      _DAT_ffffff8008ac0cd0 = 0;
      uVar4 = 0;
      *(undefined8 *)(lVar8 + 0x110) = 0;
      *(undefined8 *)(lVar8 + 0x2d0) = 0;
      _DAT_ffffff8008ac0cd8 = 0;
    }
  }
  return uVar4;
}

