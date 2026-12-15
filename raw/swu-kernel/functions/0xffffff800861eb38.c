// 功能：功能未能确认；函数体调用了 FUN_ffffff80086235e0、FUN_ffffff8008234790。
// rea decompile_all
// name: FUN_ffffff800861eb38
// address: 0xffffff800861eb38
// body: available
// range: 0xffffff800861eb38-0xffffff800861ebeb inclusive
// range: 0xffffff800861ebf0-0xffffff800861ec4b inclusive
// range: 0xffffff800861ec50-0xffffff800861ecab inclusive
// range: 0xffffff800861ecb0-0xffffff800861ecb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800861eb38(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  
  FUN_ffffff8008014090();
  uVar3 = DAT_ffffff800870dc30;
  uVar2 = DAT_ffffff800870dc20;
  uVar1 = DAT_ffffff800870dc18;
  plVar6 = (long *)*param_1;
  if (((uint)param_1[0x25] >> 0xb & 1) == 0) {
    if (((uint)*(undefined8 *)(*(long *)(*plVar6 + 0x540) + 0xf08) >> 8 & 1) == 0) {
      do {
        cVar5 = FUN_ffffff80086235e0((long)param_1 + 0x132,(long)param_1 + 0x172);
        if (cVar5 == '\0') {
          return 8;
        }
        lVar7 = FUN_ffffff8008234790((long)param_1 + 0x172,&DAT_ffffff800870dc58,0x20);
      } while (lVar7 == 0);
      plVar6 = (long *)*param_1;
      goto LAB_ffffff800861ebc4;
    }
    *(undefined8 *)((long)param_1 + 0x142) = DAT_ffffff800870dc28;
    *(undefined8 *)((long)param_1 + 0x14a) = uVar3;
    uVar4 = DAT_ffffff800870dc40;
    uVar3 = DAT_ffffff800870dc38;
    *(undefined8 *)((long)param_1 + 0x132) = uVar1;
    *(undefined8 *)((long)param_1 + 0x13a) = uVar2;
    uVar2 = DAT_ffffff800870dc50;
    uVar1 = DAT_ffffff800870dc48;
    *(undefined8 *)((long)param_1 + 0x152) = uVar3;
    *(undefined8 *)((long)param_1 + 0x15a) = uVar4;
    *(undefined8 *)((long)param_1 + 0x162) = uVar1;
    *(undefined8 *)((long)param_1 + 0x16a) = uVar2;
    uVar3 = DAT_ffffff800870dc70;
    uVar2 = DAT_ffffff800870dc68;
    uVar1 = DAT_ffffff800870dc60;
    *(undefined8 *)((long)param_1 + 0x172) = DAT_ffffff800870dc58;
    *(undefined8 *)((long)param_1 + 0x17a) = uVar1;
    *(undefined8 *)((long)param_1 + 0x182) = uVar2;
    *(undefined8 *)((long)param_1 + 0x18a) = uVar3;
  }
  else {
    lVar7 = *(long *)(*(long *)(*plVar6 + 0x540) + 0xa88);
    if ((lVar7 == 0) || (puVar8 = *(undefined8 **)(lVar7 + 0x308), puVar8 == (undefined8 *)0x0)) {
      return 8;
    }
    uVar1 = puVar8[1];
    *(undefined8 *)((long)param_1 + 0x132) = *puVar8;
    *(undefined8 *)((long)param_1 + 0x13a) = uVar1;
    uVar1 = puVar8[3];
    *(undefined8 *)((long)param_1 + 0x142) = puVar8[2];
    *(undefined8 *)((long)param_1 + 0x14a) = uVar1;
    uVar1 = puVar8[5];
    *(undefined8 *)((long)param_1 + 0x152) = puVar8[4];
    *(undefined8 *)((long)param_1 + 0x15a) = uVar1;
    uVar1 = puVar8[7];
    *(undefined8 *)((long)param_1 + 0x162) = puVar8[6];
    *(undefined8 *)((long)param_1 + 0x16a) = uVar1;
    uVar1 = puVar8[9];
    *(undefined8 *)((long)param_1 + 0x172) = puVar8[8];
    *(undefined8 *)((long)param_1 + 0x17a) = uVar1;
    uVar1 = puVar8[0xb];
    *(undefined8 *)((long)param_1 + 0x182) = puVar8[10];
    *(undefined8 *)((long)param_1 + 0x18a) = uVar1;
    uVar1 = puVar8[0xd];
    *(undefined8 *)((long)param_1 + 0xce) = puVar8[0xc];
    *(undefined8 *)((long)param_1 + 0xd6) = uVar1;
    if (*(char *)(puVar8 + 0xe) == '\0') goto LAB_ffffff800861ebc4;
  }
  FUN_ffffff800826f480(7,param_1 + 0x25);
  plVar6 = (long *)*param_1;
LAB_ffffff800861ebc4:
  FUN_ffffff800861e5e8(plVar6[0x23],0xc,0x40,(long)param_1 + 0x132);
  return 0;
}

