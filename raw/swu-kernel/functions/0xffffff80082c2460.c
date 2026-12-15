// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80082c2460
// address: 0xffffff80082c2460
// body: available
// range: 0xffffff80082c2460-0xffffff80082c24db inclusive
// range: 0xffffff80082c24e0-0xffffff80082c2563 inclusive
// range: 0xffffff80082c2568-0xffffff80082c292f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082c2460(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  undefined1 *puVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined1 auStack_170 [4];
  undefined1 local_16c;
  undefined1 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined1 auStack_b8 [4];
  undefined1 local_b4;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    iVar16 = 1;
    iVar22 = 1;
  }
  else if (param_2 == 1) {
    iVar16 = 2;
    iVar22 = 2;
  }
  else {
    iVar16 = 3;
    iVar22 = 3;
    if (param_2 != 2) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_to_display_ffffff80086cb350,0xa6);
      FUN_ffffff80080fcfec(&DAT_ffffff80087abaa8,param_2);
      return 0xffffffff;
    }
  }
  lVar17 = (long)param_1;
  if ((*(int *)(&DAT_ffffff8008ac0cf4 + lVar17 * 8) == iVar16) &&
     (*(int *)(&DAT_ffffff8008ac0cf8 + lVar17 * 8) == 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_to_display_ffffff80086cb350,0xac);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abac8,param_1,param_2);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_to_display_ffffff80086cb350,0xb0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abaf8,param_1,param_2);
    puVar23 = &DAT_ffffff8008ac0eec;
    puVar18 = &DAT_ffffff8008ac0eec;
    iVar20 = 0;
    do {
      uVar8 = *puVar18;
      puVar1 = puVar18 + 0xa4;
      puVar2 = (undefined4 *)(puVar18 + 0x58);
      iVar5 = iVar20 + 1;
      puVar4 = (undefined4 *)(puVar18 + 0xa8);
      puVar6 = (undefined4 *)(puVar18 + 0xac);
      puVar3 = (undefined8 *)(puVar18 + 0x1c);
      puVar18 = puVar18 + 0xb8;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087abb20,iVar20,*puVar1,*puVar4,*puVar6,uVar8,*puVar2,*puVar3);
      iVar20 = iVar5;
    } while (iVar5 != 2);
    iVar20 = *(int *)(&DAT_ffffff8008ac0cf8 + lVar17 * 8);
    iVar5 = *(int *)(&DAT_ffffff8008ac0cf4 + lVar17 * 8);
    bVar10 = iVar20 != 0;
    piVar13 = (int *)&DAT_ffffff8008ac0cf4;
    do {
      if ((*piVar13 == iVar16) && (piVar13[1] == 0)) {
        *piVar13 = 3;
        piVar13[1] = 0;
        *puVar23 = 1;
        puVar23[1] = 1;
        puVar23[2] = 0;
      }
      piVar13 = piVar13 + 2;
      puVar23 = puVar23 + 0xb8;
    } while (piVar13 != (int *)0xffffff8008ac0d04);
    lVar9 = lVar17 * 0xb8;
    *(undefined1 *)(lVar9 + -0x7ff753f113) = 0;
    *(int *)(&DAT_ffffff8008ac0cf4 + lVar17 * 8) = iVar16;
    *(undefined1 *)(lVar9 + -0x7ff753f112) = 0;
    *(undefined4 *)(&DAT_ffffff8008ac0cf8 + lVar17 * 8) = 0;
    iVar11 = FUN_ffffff80082cb8a8();
    if (iVar11 != 0) {
      puVar18 = &DAT_ffffff8008abdec0;
      iVar21 = 0;
      do {
        iVar7 = *(int *)(&DAT_ffffff8008ac0cec + lVar17 * 4);
        if ((((iVar7 == iVar21) && (lVar19 = *(long *)(puVar18 + 0x1f0), lVar19 != 0)) &&
            (*(long *)(lVar19 + 0xe0) != 0)) && (*(long *)(lVar19 + 0xd8) != 0)) {
          if ((!bVar10 && iVar5 - 1U < 3) && iVar22 != iVar5) {
            local_10 = 0;
            if (bVar10 || iVar5 != 1) {
              if (bVar10 || iVar5 != 2) {
                local_b4 = 1;
              }
              else {
                local_b4 = 6;
              }
            }
            else {
              local_b4 = 5;
            }
            local_c = iVar5;
            local_8 = iVar20;
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_to_display_ffffff80086cb350,0xe6);
            FUN_ffffff80080fcfec(&DAT_ffffff80087abb58,param_1,param_2,iVar5,iVar20,local_b4);
            iVar12 = (**(code **)(lVar19 + 0xd8))(lVar19,auStack_b8,1);
            if (iVar12 != 0) {
              uVar14 = 0xea;
              goto LAB_ffffff80082c287c;
            }
          }
          lVar15 = lVar17 * 0xb8;
          FUN_ffffff8008270300(auStack_170,lVar15 + -0x7ff753f118,0xb8);
          local_c0 = 0;
          local_c8 = 1;
          (&DAT_ffffff8008ac0f90)[lVar15] = 1;
          if (iVar22 == 1) {
            local_16c = 5;
            (&DAT_ffffff8008ac0eec)[lVar9] = 5;
          }
          else if (iVar22 == 2) {
            local_16c = 6;
            (&DAT_ffffff8008ac0eec)[lVar9] = 6;
          }
          else {
            (&DAT_ffffff8008ac0eec)[lVar15] = 1;
            local_16c = 1;
          }
          local_c4 = iVar16;
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_to_display_ffffff80086cb350,0x100);
          FUN_ffffff80080fcfec(&DAT_ffffff80087abbb8,param_1,param_2,iVar22,0,local_16c);
          iVar12 = (**(code **)(lVar19 + 0xd8))(lVar19,auStack_170,1);
          if (iVar12 != 0) {
            uVar14 = 0x108;
LAB_ffffff80082c287c:
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087aa470,s_sunxi_fb_to_display_ffffff80086cb350,uVar14);
            FUN_ffffff80080fcfec(&DAT_ffffff80087abb88,param_1,iVar7,iVar22,0);
            return 0xffffffff;
          }
        }
        iVar21 = iVar21 + 1;
        puVar18 = puVar18 + 8;
      } while (iVar11 != iVar21);
    }
  }
  return 0;
}

