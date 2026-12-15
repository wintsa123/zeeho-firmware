// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80084315b0
// address: 0xffffff80084315b0
// body: available
// range: 0xffffff80084315b0-0xffffff80084316c3 inclusive
// range: 0xffffff80084316c8-0xffffff800843176b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084315b0(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined1 local_28 [4];
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  puVar7 = (undefined8 *)(param_1 + -0x490);
  lVar1 = param_1 + -0xd8;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + -0x1b8);
LAB_ffffff8008431600:
  do {
    FUN_ffffff80084306b8(puVar7,param_1 + -0x1c0,&local_50);
    local_80 = local_50;
    uStack_78 = uStack_48;
    local_70 = local_40;
    uStack_68 = uStack_38;
    local_60 = local_30;
    lVar3 = FUN_ffffff800842f9c0(&local_80);
    while( true ) {
      lVar8 = *(long *)(param_1 + -0xd0);
      if (lVar8 == 0) {
        uVar4 = *(undefined8 *)(param_1 + -0x490);
        if ((*(long *)(param_1 + -0x1c0) == 0) ||
           (pcVar5 = *(code **)(*(long *)(param_1 + -0x1c0) + 0x58), pcVar5 == (code *)0x0))
        goto LAB_ffffff800843169c;
        (*pcVar5)(uVar4,0);
        goto LAB_ffffff8008431698;
      }
      if (lVar3 < *(long *)(lVar8 + 0x18)) break;
      FUN_ffffff8008279090(lVar1);
      *(undefined4 *)(lVar8 + 0x28) = 0;
      if (*(code **)(lVar8 + -0x10) != (code *)0x0) {
        (**(code **)(lVar8 + -0x10))(*(undefined8 *)(lVar8 + -8));
      }
      if (*(long *)(lVar8 + 0x20) != 0) {
        *(undefined4 *)(lVar8 + 0x28) = 1;
        *(long *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + *(long *)(lVar8 + 0x20);
        FUN_ffffff8008278fb8(lVar1,lVar8);
      }
    }
    iVar6 = 4;
    FUN_ffffff800842fa20(&local_80,*(long *)(lVar8 + 0x18),lVar8);
    local_24 = local_80;
    uStack_1c = uStack_78;
    local_14 = local_70;
    uStack_c = uStack_68;
    local_28[0] = 1;
    local_4 = local_60;
    do {
      iVar2 = FUN_ffffff8008430798(puVar7,local_28);
      if (iVar2 == -0x3e) goto LAB_ffffff8008431600;
      iVar6 = iVar6 + -1;
      if (iVar2 == 0) {
LAB_ffffff8008431698:
        uVar4 = *puVar7;
LAB_ffffff800843169c:
        FUN_ffffff80083892f0(uVar4);
        FUN_ffffff8008681908(param_1 + -0x1b8);
        return;
      }
    } while (iVar6 != 0);
    FUN_ffffff8008279090(lVar1,lVar8);
    *(undefined4 *)(lVar8 + 0x28) = 0;
    FUN_ffffff8008371618(puVar7,s___rtc_set_alarm__err__d_ffffff80087d0e40,iVar2);
  } while( true );
}

