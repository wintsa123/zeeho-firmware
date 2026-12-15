// 功能：功能未能确认；可见将 1 写入 puVar10 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008466e08
// address: 0xffffff8008466e08
// body: available
// range: 0xffffff8008466e08-0xffffff8008467073 inclusive
// range: 0xffffff8008467078-0xffffff80084670a3 inclusive
// range: 0xffffff80084670a8-0xffffff80084670d3 inclusive
// range: 0xffffff80084670d8-0xffffff8008467167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008466e08(undefined8 *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff80083786a0(*(undefined4 *)((long)param_1 + 0x1c));
  if (uVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d9700,*(undefined4 *)((long)param_1 + 0x1c));
    return 0xffffffed;
  }
  uVar7 = FUN_ffffff800830c508(uVar6,0);
  if (0xfffffffffffff000 < uVar7) {
    FUN_ffffff8008371618
              (uVar6,s__s__failed_to_get_clk___d_ffffff80087d9730,s_cpufreq_init_ffffff80086fb4b0,
               uVar7 & 0xffffffff);
    return uVar7 & 0xffffffff;
  }
  uVar3 = FUN_ffffff800838bc88(uVar6,param_1);
  uVar12 = (ulong)uVar3;
  if (uVar3 == 0) {
    bVar1 = false;
  }
  else {
    if (uVar3 != 0xfffffffe) goto LAB_ffffff8008466e6c;
    iVar4 = FUN_ffffff800838b8b0(uVar6,param_1);
    bVar1 = iVar4 != 0;
  }
  uVar8 = FUN_ffffff8008466d68(*(undefined8 *)(uVar6 + 0x230),*(undefined4 *)(uVar6 + 0x244));
  if (uVar8 == 0) {
    uVar12 = 0xfffffff4;
    uVar9 = 0;
    puVar10 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
    if (puVar10 == (ulong *)0x0) goto LAB_ffffff8008466e6c;
LAB_ffffff8008466ee0:
    *puVar10 = uVar9;
    puVar10[3] = uVar8;
    iVar4 = FUN_ffffff800838c6b0(param_1);
    if (iVar4 == 0) {
      *(undefined1 *)(puVar10 + 4) = 1;
    }
    iVar4 = FUN_ffffff800838a088(uVar6);
    if (iVar4 < 1) {
      uVar12 = 0xfffffdfb;
    }
    else {
      if (bVar1) {
        *param_1 = 0xf;
        iVar4 = FUN_ffffff800838b788(uVar6,param_1);
        if (iVar4 != 0) {
          FUN_ffffff8008371618
                    (uVar6,s__s__failed_to_mark_OPPs_as_share_ffffff80087d9778,
                     s_cpufreq_init_ffffff80086fb4b0,iVar4);
        }
      }
      uVar3 = FUN_ffffff800838b5f0(uVar6,&local_8);
      uVar12 = (ulong)uVar3;
      if (uVar3 == 0) {
        param_1[4] = uVar7;
        param_1[0x31] = puVar10;
        puVar10[1] = uVar6;
        FUN_ffffff8008086b80();
        lVar11 = FUN_ffffff800838a030(uVar6);
        if (lVar11 != 0) {
          uVar12 = FUN_ffffff8008389bc0();
          *(int *)((long)param_1 + 0x44) = (int)(uVar12 / 1000);
        }
        FUN_ffffff8008086d88();
        uVar3 = FUN_ffffff8008460070(param_1,local_8);
        if (uVar3 == 0) {
          cVar2 = FUN_ffffff800845f9f0(param_1);
          if (cVar2 == '\0') {
LAB_ffffff8008467034:
            uVar3 = FUN_ffffff8008389ff0(uVar6);
            if (uVar3 == 0) {
              uVar3 = 0xffffffff;
              uVar5 = 0x418937;
            }
            else {
              uVar5 = uVar3 / 1000;
            }
            *(uint *)((long)param_1 + 0x144) = uVar5;
            *(uint *)(param_1 + 6) = uVar3;
            *(undefined4 *)(param_1 + 0x29) = 50000;
            return 0;
          }
          uVar3 = FUN_ffffff800845d818();
          if (uVar3 == 0) {
            DAT_ffffff8008a655d8 = &DAT_ffffff8008a64700;
            goto LAB_ffffff8008467034;
          }
        }
        else {
          FUN_ffffff8008371618
                    (uVar6,s__s__invalid_frequency_table___d_ffffff80087d97c8,
                     s_cpufreq_init_ffffff80086fb4b0,uVar3);
        }
        uVar12 = (ulong)uVar3;
        FUN_ffffff800838b5b8(uVar6,&local_8);
      }
      else {
        FUN_ffffff8008371618(uVar6,s_failed_to_init_cpufreq_table___d_ffffff80087d97a0,uVar3);
      }
    }
    if ((char)puVar10[4] != '\0') {
      FUN_ffffff800838bbe0(param_1);
    }
    FUN_ffffff8008151e68(puVar10);
    if (uVar8 == 0) goto LAB_ffffff8008466e6c;
  }
  else {
    uVar9 = FUN_ffffff800838ae08(uVar6,uVar8);
    if (0xfffffffffffff000 < uVar9) {
      uVar12 = uVar9 & 0xffffffff;
      FUN_ffffff8008371618
                (uVar6,s_Failed_to_set_regulator_for_cpu__ffffff80087d9750,
                 *(undefined4 *)((long)param_1 + 0x1c),uVar9 & 0xffffffff);
      goto LAB_ffffff8008466e6c;
    }
    puVar10 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
    if (puVar10 != (ulong *)0x0) goto LAB_ffffff8008466ee0;
    uVar12 = 0xfffffff4;
  }
  FUN_ffffff8008389d38(uVar9);
LAB_ffffff8008466e6c:
  FUN_ffffff800830bff0(uVar7);
  return uVar12;
}

