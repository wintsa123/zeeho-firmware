// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800863a258
// address: 0xffffff800863a258
// body: available
// range: 0xffffff800863a258-0xffffff800863a44b inclusive
// range: 0xffffff800863a4f0-0xffffff800863a4f3 inclusive
// range: 0xffffff800863a5b0-0xffffff800863a5e3 inclusive
// range: 0xffffff800863a5e8-0xffffff800863a5f3 inclusive
// range: 0xffffff800863a5f8-0xffffff800863a61b inclusive
// range: 0xffffff800863a620-0xffffff800863a623 inclusive
// range: 0xffffff800863a630-0xffffff800863a633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800863a258(long param_1,long *param_2,ushort *param_3,ulong param_4,uint param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  int *local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = (int *)0x0;
  local_38 = 0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = (undefined8 *)0x0;
  local_18 = 0;
  local_10 = 0;
  if (param_3 == (ushort *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800863a4f4);
    (*pcVar4)();
  }
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800863a624);
    (*pcVar4)();
  }
  if ((*(int *)(param_1 + 0x48) == 2) && (100 < *(uint *)((long)param_2 + 0xc))) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800863a5c0);
    (*pcVar4)();
  }
  if (param_4 < 0x24) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800863a634);
    (*pcVar4)();
  }
  lVar8 = param_4 - 0x24;
  piVar5 = (int *)FUN_ffffff8008639358(param_1,param_3 + 0x12,lVar8,*param_2,(int)param_2[1]);
  if ((piVar5 == (int *)0x0) ||
     (puVar6 = (undefined8 *)FUN_ffffff8008150d68(param_4 - 4,param_5 | 0x8000),
     puVar6 == (undefined8 *)0x0)) {
    return 0;
  }
  uVar2 = *param_3;
  *(bool *)((long)puVar6 + 0x1c) = (uVar2 & 0xfc) == 0x80;
  uVar7 = *(undefined8 *)(param_3 + 0xc);
  *(int *)(puVar6 + 3) = (int)lVar8;
  *puVar6 = uVar7;
  FUN_ffffff8008270300((long)puVar6 + 0x1d,param_3 + 0x12,lVar8);
  if ((uVar2 & 0xfc) == 0x50) {
    local_20 = puVar6;
  }
  else {
    local_28 = puVar6;
  }
  local_38 = CONCAT44(local_38._4_4_,(int)param_2[1]);
  local_8._0_6_ = CONCAT42(*(undefined4 *)(param_3 + 9),(short)*(undefined4 *)(param_3 + 8));
  local_70 = param_2[2];
  local_50 = param_2[3];
  local_10 = CONCAT26(param_3[0x11],CONCAT24(param_3[0x10],*(undefined4 *)((long)param_2 + 0xc)));
  local_48 = CONCAT44(CONCAT22(local_48._6_2_,*(undefined2 *)((long)param_2 + 0x24)),(int)param_2[4]
                     );
  iVar3 = (uint)*(ushort *)(*param_2 + 4) - (uint)*(ushort *)(piVar5 + 1);
  iVar1 = -iVar3;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  local_40 = piVar5;
  local_30 = puVar6;
  lVar8 = FUN_ffffff80086398d0
                    (param_1 + -0x2a0,&local_a8,iVar1 <= (int)(uint)*(byte *)(param_1 + 0x42b));
  if (lVar8 == 0) {
    return 0;
  }
  if (*piVar5 == 2) {
    if (1 < (*(ushort *)(lVar8 + 0x9e) & 3) - 2) goto LAB_ffffff800863a424;
  }
  else if ((*(ushort *)(lVar8 + 0x9e) & 1) == 0) goto LAB_ffffff800863a424;
  FUN_ffffff8008637f80(param_1,piVar5,param_5);
LAB_ffffff800863a424:
  return lVar8 + 0x68;
}

