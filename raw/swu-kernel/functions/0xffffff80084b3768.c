// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x118 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b3768
// address: 0xffffff80084b3768
// body: available
// range: 0xffffff80084b3768-0xffffff80084b37f3 inclusive
// range: 0xffffff80084b37f8-0xffffff80084b398b inclusive
// range: 0xffffff80084b3990-0xffffff80084b3a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b3768(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  int local_4;
  
  lVar13 = (long)param_2;
  FUN_ffffff8008014090();
  lVar2 = param_1 + lVar13 * 0x2a0 + 0xc0;
  lVar8 = *(long *)(param_1 + lVar13 * 0x2a0 + 0xc0);
  puVar9 = (undefined8 *)(lVar8 + -0x18);
  if (lVar2 == lVar8) {
    local_4 = 0;
  }
  else {
    local_4 = 0;
    pcVar3 = s_capture_ffffff80087a9e38;
    if (param_2 == 0) {
      pcVar3 = s_playback_ffffff80087de6f8;
    }
    do {
      while( true ) {
        puVar11 = (undefined8 *)*puVar9;
        lVar8 = *(long *)(puVar11[0xc3] + lVar13 * 0x2e8 + 0xd0);
        if (lVar8 != 0) break;
        FUN_ffffff8008371618(*puVar11,s_ASoC__no_backend__s_stream_ffffff80087e0750,pcVar3);
LAB_ffffff80084b3800:
        plVar1 = puVar9 + 3;
        puVar9 = (undefined8 *)(*plVar1 + -0x18);
        if (lVar2 == *plVar1) goto LAB_ffffff80084b38b4;
      }
      iVar6 = *(int *)(param_1 + lVar13 * 0x2a0 + 0x350);
      if (iVar6 == 2) {
        puVar5 = puVar11 + lVar13 * 0x54;
        iVar6 = *(int *)(puVar5 + 0x1c);
      }
      else {
        if ((iVar6 != 1) || (*(int *)(puVar11 + lVar13 * 0x54 + 0x6a) == 0))
        goto LAB_ffffff80084b3800;
        puVar5 = puVar11 + lVar13 * 0x54;
        iVar6 = *(int *)(puVar5 + 0x1c);
      }
      if (iVar6 == 8) {
        FUN_ffffff8008371618
                  (*puVar11,s_ASoC__too_many_users__s_at_open___ffffff80087e0770,pcVar3,
                   *(undefined4 *)((long)puVar5 + 0x354));
        iVar6 = *(int *)(puVar5 + 0x1c);
      }
      *(int *)(puVar11 + lVar13 * 0x54 + 0x1c) = iVar6 + 1;
      if ((iVar6 != 0) ||
         (iVar6 = *(int *)((long)puVar11 + lVar13 * 0x2a0 + 0x354), iVar6 != 0 && iVar6 != 9))
      goto LAB_ffffff80084b3800;
      *(undefined8 *)(lVar8 + 0x118) = puVar11[lVar13 * 0x54 + 0x1d];
      iVar6 = FUN_ffffff80084b22b0(lVar8);
      if (iVar6 < 0) {
        FUN_ffffff8008371618(*puVar11,s_ASoC__BE_open_failed__d_ffffff80087e0798,iVar6);
        iVar7 = *(int *)(puVar11 + lVar13 * 0x54 + 0x1c);
        *(int *)(puVar11 + lVar13 * 0x54 + 0x1c) = iVar7 + -1;
        if (iVar7 + -1 < 0) {
          pcVar4 = s_playback_ffffff80087de6f8;
          if (param_2 != 0) {
            pcVar4 = s_capture_ffffff80087a9e38;
          }
          FUN_ffffff8008371618
                    (*puVar11,s_ASoC__no_users__s_at_unwind__d_ffffff80087e07b8,pcVar4,
                     *(undefined4 *)((long)puVar11 + lVar13 * 0x2a0 + 0x354));
        }
        lVar10 = lVar13 * 0x2a0;
        *(undefined4 *)((long)puVar11 + lVar10 + 0x354) = 9;
        lVar8 = puVar9[4];
        if (lVar2 != lVar8) {
          do {
            iVar7 = *(int *)(param_1 + lVar10 + 0x350);
            puVar9 = *(undefined8 **)(lVar8 + -0x18);
            if ((iVar7 == 2) || ((iVar7 == 1 && (*(int *)(puVar9 + lVar13 * 0x54 + 0x6a) != 0)))) {
              lVar12 = *(long *)(puVar9[0xc3] + lVar13 * 0x2e8 + 0xd0);
              iVar7 = *(int *)(puVar9 + lVar13 * 0x54 + 0x1c);
              if (iVar7 == 0) {
                FUN_ffffff8008371618
                          (*puVar9,s_ASoC__no_users__s_at_close__d_ffffff80087e07d8,pcVar3,
                           *(undefined4 *)((long)puVar9 + lVar10 + 0x354));
                iVar7 = *(int *)(puVar9 + lVar13 * 0x54 + 0x1c);
              }
              *(int *)(puVar9 + lVar13 * 0x54 + 0x1c) = iVar7 + -1;
              if ((iVar7 + -1 == 0) && (*(int *)((long)puVar9 + lVar10 + 0x354) == 1)) {
                FUN_ffffff80084b2bc0(lVar12);
                *(undefined8 *)(lVar12 + 0x118) = 0;
                *(undefined4 *)((long)puVar9 + lVar10 + 0x354) = 9;
              }
            }
            lVar8 = *(long *)(lVar8 + 8);
          } while (lVar2 != lVar8);
        }
        return iVar6;
      }
      *(undefined4 *)((long)puVar11 + lVar13 * 0x2a0 + 0x354) = 1;
      local_4 = local_4 + 1;
      plVar1 = puVar9 + 3;
      puVar9 = (undefined8 *)(*plVar1 + -0x18);
    } while (lVar2 != *plVar1);
  }
LAB_ffffff80084b38b4:
  return local_4;
}

