// 功能：功能未能确认；根据 *(char *)(param_1 + 0x43a) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008550eb0
// address: 0xffffff8008550eb0
// body: available
// range: 0xffffff8008550eb0-0xffffff8008550f13 inclusive
// range: 0xffffff8008550f18-0xffffff8008550f5b inclusive
// range: 0xffffff8008550f60-0xffffff8008550f6b inclusive
// range: 0xffffff8008550f70-0xffffff8008550fcb inclusive
// range: 0xffffff8008550fd0-0xffffff80085510af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008550eb0(long param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (((0x480 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) != 0) ||
     (*(char *)(param_1 + 0x43a) == '\0')) goto switchD_ffffff8008550f4c_caseD_2;
  if (DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x3b0) < 0) {
    FUN_ffffff80084c6980(param_1,param_1 + 0x3b8);
    goto switchD_ffffff8008550f4c_caseD_2;
  }
  switch(*(char *)(param_1 + 0x43a)) {
  case '\x01':
    *(undefined1 *)(param_1 + 0x43a) = 0;
    FUN_ffffff8008550720(param_1);
    break;
  case '\x03':
    *(undefined1 *)(param_1 + 0x43a) = 0;
    if ((*(int *)(param_1 + 0x5c0) != 0) || (lVar6 = *(long *)(param_1 + 0x248), lVar6 == 0)) {
      *(undefined1 *)(param_1 + 0x43d) = 0;
      break;
    }
    if (*(int *)(lVar6 + 0x14) == 0) {
      uVar3 = FUN_ffffff80080a3b20();
      uVar4 = (undefined4)DAT_ffffff80089b6a80;
      *(int *)(lVar6 + 0x10) = (int)(uVar3 / 1000);
      *(undefined4 *)(lVar6 + 0x14) = uVar4;
LAB_ffffff8008550fa4:
      if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
        iVar5 = *(int *)(*(long *)(param_1 + 0x30) + 0x62c);
      }
      else {
        iVar2 = *(int *)(*(long *)(param_1 + 0x30) + 0x630);
        uVar3 = (ulong)*(uint *)(param_1 + 0x418) << ((ulong)*(byte *)(param_1 + 0x43b) & 0x3f);
        if (30000 < uVar3) {
          uVar3 = 30000;
        }
        bVar1 = *(int *)(param_1 + 0x1b0) != 0;
        iVar5 = iVar2;
        if (bVar1 && uVar3 == 30000) {
          iVar5 = 0;
        }
        if (uVar3 < 30000 && (bVar1 && uVar3 == 30000 || iVar2 == 0)) {
          iVar5 = 8;
        }
        else if (iVar5 <= (int)(uint)*(byte *)(param_1 + 0x43b) && uVar3 == 30000)
        goto LAB_ffffff8008550fc0;
        iVar2 = FUN_ffffff8008550380(param_1,1);
        if (iVar2 != 0) break;
      }
      if ((int)(uint)*(byte *)(param_1 + 0x43d) <= iVar5) {
        FUN_ffffff800854fe80(param_1);
        break;
      }
    }
    else if ((*(uint *)(param_1 + 0x46c) == 0) ||
            ((uint)((int)DAT_ffffff80089b6a80 - *(int *)(lVar6 + 0x14)) <=
             *(uint *)(param_1 + 0x46c))) goto LAB_ffffff8008550fa4;
LAB_ffffff8008550fc0:
    FUN_ffffff800854ffc8(param_1);
    break;
  case '\x04':
    FUN_ffffff8008547370(param_1);
    break;
  case '\x05':
    FUN_ffffff800854eb48(param_1);
  }
switchD_ffffff8008550f4c_caseD_2:
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1);
  }
  return;
}

