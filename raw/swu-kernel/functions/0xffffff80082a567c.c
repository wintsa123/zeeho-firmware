// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a567c
// address: 0xffffff80082a567c
// body: available
// range: 0xffffff80082a567c-0xffffff80082a5847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a567c(long param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  local_c = 0;
  lVar6 = *(long *)(param_1 + 0x28);
  local_8 = 0;
  plVar9 = *(long **)(lVar6 + 0x18);
  if (plVar9 != (long *)(lVar6 + 0x18)) {
    do {
      while ((int)plVar9[2] != 2) {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)(lVar6 + 0x18)) {
          return 0;
        }
      }
      lVar6 = plVar9[3];
      lVar8 = *(long *)(*(long *)(lVar6 + 0x10) + 0x18);
      pcVar7 = *(code **)(lVar8 + 0x10);
      if ((pcVar7 != (code *)0x0) &&
         (iVar3 = (*pcVar7)(lVar6,(int)plVar9[5],&local_8,&local_c), iVar3 != 0)) {
        uVar5 = (**(code **)(lVar8 + 8))(lVar6,(int)plVar9[5]);
        FUN_ffffff8008371618
                  (*(undefined8 *)(lVar6 + 0x38),s_could_not_get_pins_for_group__s_ffffff80087a7bc8,
                   uVar5);
        return 0xffffffea;
      }
      plVar4 = (long *)FUN_ffffff800829e288(lVar6);
      if (local_c != 0) {
        plVar1 = plVar4 + 0xd;
        uVar10 = 0;
        do {
          while( true ) {
            uVar2 = *(uint *)(local_8 + (long)(int)uVar10 * 4);
            uVar5 = FUN_ffffff8008683c10(plVar1);
            uVar2 = uVar2 >> 5;
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            lVar6 = *plVar4;
            *(uint *)(lVar6 + 0x340) = param_2 << (ulong)(uVar2 & 0x1f) | *(uint *)(*plVar4 + 0x340)
            ;
            if (uVar2 != 5) break;
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(*plVar4 + 0x350) =
                 (uint)(param_2 == 0) | *(uint *)(lVar6 + 0x350) & 0xfffffffe;
            uVar10 = uVar10 + 1;
            FUN_ffffff8008684008(plVar1,uVar5);
            if (local_c <= uVar10) goto LAB_ffffff80082a57d8;
          }
          uVar10 = uVar10 + 1;
          FUN_ffffff8008684008(plVar1,uVar5);
        } while (uVar10 < local_c);
      }
LAB_ffffff80082a57d8:
      lVar6 = *(long *)(param_1 + 0x28);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)(lVar6 + 0x18));
  }
  return 0;
}

