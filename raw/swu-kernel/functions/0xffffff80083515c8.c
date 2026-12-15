// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x168 处的操作。
// rea decompile_all
// name: FUN_ffffff80083515c8
// address: 0xffffff80083515c8
// body: available
// range: 0xffffff80083515c8-0xffffff80083517f3 inclusive
// range: 0xffffff80083517f8-0xffffff80083518f3 inclusive
// range: 0xffffff80083518f8-0xffffff8008351993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083515c8(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  code *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  char local_20;
  undefined1 local_1f;
  
  iVar13 = 0;
  FUN_ffffff8008014090();
  lVar14 = *(long *)(*(long *)(param_1 + 0x80) + 0x98);
  FUN_ffffff8008184a18
            (param_1,s_serinfo_1_0_driver_s_s_revision__ffffff80087b45f8,&DAT_ffffff800879ae00,
             &DAT_ffffff800879ae00);
  if (0 < *(int *)(lVar14 + 0x20)) {
    do {
      lVar12 = *(long *)(lVar14 + 0x30) + (long)iVar13 * 0x1a8;
      FUN_ffffff8008681820(lVar12 + 0x100);
      lVar11 = *(long *)(lVar12 + 0x1a0);
      if (lVar11 != 0) {
        bVar3 = *(byte *)(lVar11 + 0x9a);
        uVar1 = *(undefined4 *)(lVar11 + 0x114);
        pcVar8 = *(code **)(*(long *)(lVar11 + 0x108) + 0x90);
        if ((pcVar8 == (code *)0x0) || (pcVar6 = (char *)(*pcVar8)(lVar11), pcVar6 == (char *)0x0))
        {
          pcVar6 = s_unknown_ffffff8008796240;
          if (bVar3 < 2) goto LAB_ffffff80083518e8;
LAB_ffffff8008351684:
          uVar10 = *(undefined8 *)(lVar11 + 0x120);
          pcVar9 = s_mmio_0x_ffffff80087b45e8;
        }
        else {
          if (1 < bVar3) goto LAB_ffffff8008351684;
LAB_ffffff80083518e8:
          pcVar9 = s_port__ffffff80087b45f0;
          uVar10 = *(undefined8 *)(lVar11 + 8);
        }
        FUN_ffffff8008184a18
                  (param_1,s__d__uart__s__s_08llX_irq__d_ffffff80087b4620,uVar1,pcVar6,pcVar9,uVar10
                   ,*(undefined4 *)(lVar11 + 0x80));
        if ((*(int *)(lVar11 + 0x104) != 0) && (cVar4 = FUN_ffffff800802b418(0x15), cVar4 != '\0'))
        {
          iVar2 = *(int *)(lVar12 + 0x168);
          if (iVar2 == 0) {
            FUN_ffffff8008683ba8(lVar11);
            uVar5 = (**(code **)(*(long *)(lVar11 + 0x108) + 0x10))(lVar11);
            FUN_ffffff8008684060(lVar11);
            FUN_ffffff8008184a18
                      (param_1,s_tx__d_rx__d_ffffff80087b4640,*(undefined4 *)(lVar11 + 0xc4),
                       *(undefined4 *)(lVar11 + 0xc0));
            if (*(int *)(lVar11 + 200) != 0) goto LAB_ffffff8008351938;
LAB_ffffff8008351754:
            if (*(int *)(lVar11 + 0xd0) == 0) goto LAB_ffffff800835175c;
LAB_ffffff8008351950:
            FUN_ffffff8008184a18(param_1,s_pe__d_ffffff80087b4658);
            if (*(int *)(lVar11 + 0xd4) != 0) goto LAB_ffffff8008351968;
LAB_ffffff8008351764:
            iVar2 = *(int *)(lVar11 + 0xcc);
          }
          else {
            lVar7 = *(long *)(lVar12 + 0x1a0);
            if ((lVar7 != 0) &&
               (pcVar8 = *(code **)(*(long *)(lVar7 + 0x108) + 0x80), pcVar8 != (code *)0x0)) {
              (*pcVar8)(lVar7,0,iVar2);
            }
            *(undefined4 *)(lVar12 + 0x168) = 0;
            FUN_ffffff8008683ba8(lVar11);
            uVar5 = (**(code **)(*(long *)(lVar11 + 0x108) + 0x10))(lVar11);
            FUN_ffffff8008684060(lVar11);
            if (iVar2 != *(int *)(lVar12 + 0x168)) {
              lVar7 = *(long *)(lVar12 + 0x1a0);
              if ((lVar7 != 0) &&
                 (pcVar8 = *(code **)(*(long *)(lVar7 + 0x108) + 0x80), pcVar8 != (code *)0x0)) {
                (*pcVar8)(lVar7,iVar2);
              }
              *(int *)(lVar12 + 0x168) = iVar2;
            }
            FUN_ffffff8008184a18
                      (param_1,s_tx__d_rx__d_ffffff80087b4640,*(undefined4 *)(lVar11 + 0xc4),
                       *(undefined4 *)(lVar11 + 0xc0));
            if (*(int *)(lVar11 + 200) == 0) goto LAB_ffffff8008351754;
LAB_ffffff8008351938:
            FUN_ffffff8008184a18(param_1,s_fe__d_ffffff80087b4650);
            if (*(int *)(lVar11 + 0xd0) != 0) goto LAB_ffffff8008351950;
LAB_ffffff800835175c:
            if (*(int *)(lVar11 + 0xd4) == 0) goto LAB_ffffff8008351764;
LAB_ffffff8008351968:
            FUN_ffffff8008184a18(param_1,s_brk__d_ffffff80087b4660);
            iVar2 = *(int *)(lVar11 + 0xcc);
          }
          if (iVar2 != 0) {
            FUN_ffffff8008184a18(param_1,s_oe__d_ffffff80087b4668);
          }
          local_20 = '\0';
          local_1f = 0;
          if ((*(uint *)(lVar11 + 0xfc) >> 2 & 1) != 0) {
            lVar7 = FUN_ffffff8008270990(&local_20);
            FUN_ffffff8008278e60(&local_20,&DAT_ffffff80087b4670,0x1e - lVar7);
          }
          if ((uVar5 >> 5 & 1) != 0) {
            lVar7 = FUN_ffffff8008270990(&local_20);
            FUN_ffffff8008278e60(&local_20,&DAT_ffffff80087b4678,0x1e - lVar7);
          }
          if ((*(uint *)(lVar11 + 0xfc) >> 1 & 1) != 0) {
            lVar11 = FUN_ffffff8008270990(&local_20);
            FUN_ffffff8008278e60(&local_20,&DAT_ffffff80087b4680,0x1e - lVar11);
          }
          if ((uVar5 >> 8 & 1) != 0) {
            lVar11 = FUN_ffffff8008270990(&local_20);
            FUN_ffffff8008278e60(&local_20,&DAT_ffffff80087b4688,0x1e - lVar11);
          }
          if ((uVar5 >> 6 & 1) != 0) {
            lVar11 = FUN_ffffff8008270990(&local_20);
            FUN_ffffff8008278e60(&local_20,&DAT_ffffff80087b4690,0x1e - lVar11);
          }
          if ((uVar5 >> 7 & 1) != 0) {
            lVar11 = FUN_ffffff8008270990(&local_20);
            FUN_ffffff8008278e60(&local_20,&DAT_ffffff80087b4698,0x1e - lVar11);
          }
          if (local_20 != '\0') {
            local_20 = ' ';
          }
          FUN_ffffff8008184d80(param_1,&local_20);
        }
        FUN_ffffff8008183af8(param_1,10);
      }
      iVar13 = iVar13 + 1;
      FUN_ffffff8008681908(lVar12 + 0x100);
    } while (iVar13 < *(int *)(lVar14 + 0x20));
  }
  return 0;
}

