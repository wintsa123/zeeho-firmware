// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80088570c0
// address: 0xffffff80088570c0
// body: available
// range: 0xffffff80088570c0-0xffffff80088573ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80088570c0(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined4 local_8 [2];
  
  _DAT_ffffff8008aa0600 = DAT_ffffff80089bd8d8;
  local_8[0] = 0;
  local_8[1] = 0xffffffec;
  _DAT_ffffff8008aa05f8 =
       FUN_ffffff8008127c68(s_pool_workqueue_ffffff80087889b8,0x100,0x100,0x40000,0);
  iVar4 = -1;
  do {
    uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
    iVar4 = (int)uVar5;
    if (DAT_ffffff80089bda00 <= iVar4) {
      lVar8 = 0;
      while( true ) {
        puVar6 = (undefined4 *)FUN_ffffff800803db10(0x24000c0);
        if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008857254);
          (*pcVar2)();
        }
        uVar1 = local_8[lVar8];
        lVar9 = lVar8 * 8;
        *puVar6 = uVar1;
        *(undefined4 **)(lVar9 + -0x7ff755f7d0) = puVar6;
        puVar6 = (undefined4 *)FUN_ffffff800803db10(0x24000c0);
        if (puVar6 == (undefined4 *)0x0) break;
        lVar8 = lVar8 + 1;
        *puVar6 = uVar1;
        *(undefined1 *)(puVar6 + 4) = 1;
        *(undefined4 **)(lVar9 + -0x7ff755f7e0) = puVar6;
        if (lVar8 == 2) {
          DAT_ffffff80089bd8f0 = FUN_ffffff800803f7d8(s__ftrace_events_ffffff800878dba0 + 8,0,0,0,0)
          ;
          DAT_ffffff80089bd8f8 = FUN_ffffff800803f7d8(s_events_highpri_ffffff80087889c8,0x10,0,0,0);
          DAT_ffffff80089bd900 = FUN_ffffff800803f7d8(s_events_long_ffffff80087889d8,0,0,0,0);
          iVar4 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
          iVar4 = iVar4 * 4;
          if (iVar4 < 0x200) {
            iVar4 = 0x200;
          }
          DAT_ffffff80089bd908 = FUN_ffffff800803f7d8(s_events_unbound_ffffff80087889e8,2,iVar4,0,0)
          ;
          DAT_ffffff80089bd910 = FUN_ffffff800803f7d8(s_events_freezable_ffffff80087889f8,4,0,0,0);
          DAT_ffffff80089bd918 =
               FUN_ffffff800803f7d8(s_events_power_efficient_ffffff8008788a10,0x80,0,0,0);
          DAT_ffffff80089bd920 =
               FUN_ffffff800803f7d8(s_events_freezable_power_efficient_ffffff8008788a28,0x84,0,0,0);
          if ((((DAT_ffffff80089bd8f0 == 0) || (DAT_ffffff80089bd8f8 == 0)) ||
              (DAT_ffffff80089bd900 == 0)) ||
             (((DAT_ffffff80089bd908 == 0 || (DAT_ffffff80089bd910 == 0)) ||
              (DAT_ffffff80089bd918 == 0 || DAT_ffffff80089bd920 == 0)))) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80088573b4);
            (*pcVar2)();
          }
          return 0;
        }
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008857274);
      (*pcVar2)();
    }
    lVar8 = 0;
    for (puVar7 = &DAT_ffffff8008982f00 + (&DAT_ffffff80089be8c8)[iVar4];
        puVar7 < &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[iVar4]; puVar7 = puVar7 + 0x400) {
      iVar3 = FUN_ffffff800803db70(puVar7);
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80088571c0);
        (*pcVar2)();
      }
      *(int *)(puVar7 + 4) = iVar4;
      uVar1 = *(undefined4 *)((long)local_8 + lVar8);
      *(undefined8 *)(*(long *)(puVar7 + 800) + 8) =
           *(undefined8 *)
            (&DAT_ffffff80086987a0 + (uVar5 >> 6 & 0x3ffffff) * -8 + (uVar5 & 0x3f) * 8);
      lVar8 = lVar8 + 4;
      **(undefined4 **)(puVar7 + 800) = uVar1;
      *(undefined4 *)(puVar7 + 8) = 0;
      FUN_ffffff8008681820(&DAT_ffffff80089cdd38);
      iVar3 = FUN_ffffff8008273088(&DAT_ffffff8008aa05c8,puVar7,0,0x7fffffff,0x24000c0);
      if (iVar3 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80088573b8);
        (*pcVar2)();
      }
      *(int *)(puVar7 + 0xc) = iVar3;
      FUN_ffffff8008681908(&DAT_ffffff80089cdd38);
    }
  } while( true );
}

