// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_ffffff800861fed0
// address: 0xffffff800861fed0
// body: available
// range: 0xffffff800861fed0-0xffffff800861ffbb inclusive
// range: 0xffffff800861ffc0-0xffffff800862000f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800861fed0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0xa88) == 0) ||
     (puVar7 = *(undefined8 **)(*(long *)(param_1 + 0xa88) + 0x308), puVar7 == (undefined8 *)0x0)) {
    uVar5 = 0xffffffa1;
  }
  else {
    if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 8 & 1) == 0) {
      do {
        cVar4 = FUN_ffffff80086235e0(puVar7,puVar7 + 8);
        if (cVar4 == '\0') {
          return 0xfffffffb;
        }
        lVar6 = FUN_ffffff8008234790(puVar7 + 8,&DAT_ffffff800870dc58,0x20);
      } while (lVar6 == 0);
      *(undefined1 *)(puVar7 + 0xe) = 0;
    }
    else {
      *(undefined1 *)(puVar7 + 0xe) = 1;
      uVar2 = DAT_ffffff800870dc30;
      uVar1 = DAT_ffffff800870dc20;
      uVar5 = DAT_ffffff800870dc18;
      puVar7[2] = DAT_ffffff800870dc28;
      puVar7[3] = uVar2;
      uVar3 = DAT_ffffff800870dc40;
      uVar2 = DAT_ffffff800870dc38;
      *puVar7 = uVar5;
      puVar7[1] = uVar1;
      uVar1 = DAT_ffffff800870dc50;
      uVar5 = DAT_ffffff800870dc48;
      puVar7[4] = uVar2;
      puVar7[5] = uVar3;
      uVar3 = DAT_ffffff800870dc70;
      uVar2 = DAT_ffffff800870dc68;
      puVar7[6] = uVar5;
      puVar7[7] = uVar1;
      uVar1 = DAT_ffffff800870dc60;
      uVar5 = DAT_ffffff800870dc58;
      puVar7[10] = uVar2;
      puVar7[0xb] = uVar3;
      puVar7[8] = uVar5;
      puVar7[9] = uVar1;
    }
    FUN_ffffff80083592f0(puVar7 + 0xc,0x10);
    uVar5 = FUN_ffffff800861d600(puVar7[0x10],puVar7,puVar7,puVar7 + 0xc,0,param_2);
    if (-1 < (int)uVar5) {
      uVar1 = puVar7[0xd];
      uVar5 = 0;
      *param_3 = puVar7[0xc];
      param_3[1] = uVar1;
    }
  }
  return uVar5;
}

