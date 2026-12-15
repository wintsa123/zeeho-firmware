// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff80085637a0
// address: 0xffffff80085637a0
// body: available
// range: 0xffffff80085637a0-0xffffff800856392b inclusive
// range: 0xffffff8008563930-0xffffff800856395b inclusive
// range: 0xffffff8008563960-0xffffff8008563973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085637a0(long param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined2 uVar10;
  long lVar11;
  undefined1 auStack_30 [16];
  char local_20 [27];
  char acStack_5 [5];
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    FUN_ffffff8008184d80(param_1,s_IP_address_HW_type_Flags_HW_addr_ffffff80087e7880);
  }
  else {
    if ((*(uint *)(*(long *)(param_1 + 0x80) + 0x24) >> 1 & 1) != 0) {
      pcVar9 = *(char **)(param_2 + 0x10);
      if (pcVar9 == (char *)0x0) {
        FUN_ffffff800827cc18(local_20,&LAB_ffffff80087e78d0,param_2 + 0x19);
        uVar10 = 0;
        pcVar9 = s_struct_shrinker___ffffff8008793508 + 0x10;
      }
      else {
        uVar10 = *(undefined2 *)(pcVar9 + 0x244);
        FUN_ffffff800827cc18(local_20,&LAB_ffffff80087e78d0,param_2 + 0x19);
      }
      FUN_ffffff8008184a18
                (param_1,s___16s_0x__10x0x__10x_s____s_ffffff80087e78d8,local_20,uVar10,0xc,
                 s_00_00_00_00_00_00_ffffff80087cc2d0,pcVar9);
      return 0;
    }
    lVar11 = *(long *)(param_2 + 0x148);
    uVar10 = *(undefined2 *)(lVar11 + 0x244);
    FUN_ffffff8008683c80(param_2 + 0x28);
    bVar3 = *(byte *)(lVar11 + 0x26f);
    pcVar9 = local_20;
    pbVar7 = (byte *)(param_2 + 0x98);
    do {
      iVar5 = (int)pcVar9 - (int)local_20;
      if (pcVar9 == local_20 + (ulong)bVar3 * 3) {
        iVar6 = iVar5 + -1;
        if (iVar5 == 0) {
          iVar6 = 0;
        }
        goto LAB_ffffff8008563850;
      }
      bVar2 = *pbVar7;
      pcVar1 = pcVar9 + 3;
      pcVar9[2] = ':';
      cVar4 = s_0123456789abcdef_ffffff80086bead0[(int)(uint)(bVar2 >> 4)];
      pcVar9[1] = s_0123456789abcdef_ffffff80086bead0[(int)(bVar2 & 0xf)];
      *pcVar9 = cVar4;
      pcVar9 = pcVar1;
      pbVar7 = pbVar7 + 1;
    } while (pcVar1 != acStack_5);
    iVar6 = 0x1a;
LAB_ffffff8008563850:
    local_20[iVar6] = '\0';
    FUN_ffffff800827cc18(auStack_30,&LAB_ffffff80087e78d0,param_2 + 0x150);
    if ((char)*(byte *)(param_2 + 0x8d) < '\0') {
      uVar8 = 6;
    }
    else {
      uVar8 = 0;
      if ((*(byte *)(param_2 + 0x8d) & 0xde) != 0) {
        uVar8 = 2;
      }
    }
    FUN_ffffff8008184a18
              (param_1,s___16s_0x__10x0x__10x__17s____s_ffffff80087e7900,auStack_30,uVar10,uVar8,
               local_20,lVar11);
    FUN_ffffff8008684100(param_2 + 0x28);
  }
  return 0;
}

