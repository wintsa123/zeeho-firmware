// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008144af8
// address: 0xffffff8008144af8
// body: available
// range: 0xffffff8008144af8-0xffffff8008144c63 inclusive
// range: 0xffffff8008144c68-0xffffff8008144ceb inclusive
// range: 0xffffff8008144cf0-0xffffff8008144d0b inclusive
// range: 0xffffff8008144d10-0xffffff8008144d7b inclusive
// range: 0xffffff8008144d80-0xffffff8008144d93 inclusive
// range: 0xffffff8008144d98-0xffffff8008144e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008144af8(undefined8 *param_1,ulong param_2,long param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff8008127eb0();
  if (_DAT_ffffff8008ab1450 == 0) {
    return 0xffffffff;
  }
  lVar10 = param_1[1] * 0x30;
  lVar7 = param_1[1] * 0x18;
  uVar11 = lVar10 + 0xfffU & 0xfffffffffffff000;
  uVar2 = uVar2 & 0xff;
  if (param_1 == (undefined8 *)&DAT_ffffff80089e5158) {
    puVar9 = (uint *)0xffffff8008ab1448;
    if (uVar2 == 0) {
LAB_ffffff8008144b80:
      lVar4 = FUN_ffffff8008144a30(0,DAT_ffffff80089e5150,uVar11,0x1000);
      goto LAB_ffffff8008144ba4;
    }
  }
  else {
    if (uVar2 == 0) {
      puVar9 = (uint *)&DAT_ffffff8008ab144c;
      if (param_1 != &DAT_ffffff80089e5178) goto LAB_ffffff8008144b80;
      lVar4 = FUN_ffffff8008144a30(param_2 + param_3,DAT_ffffff80089e5150,uVar11,0x1000);
      if (lVar4 == 0 && param_3 != 0) {
        uVar8 = DAT_ffffff80089e5150;
        if (param_2 < DAT_ffffff80089e5150) {
          uVar8 = param_2;
        }
        lVar4 = FUN_ffffff8008144a30(0,uVar8,uVar11,0x1000);
      }
LAB_ffffff8008144ba4:
      if (lVar4 != 0) {
        uVar8 = lVar4 - DAT_ffffff80087f04b0 | 0xffffffc000000000;
        goto LAB_ffffff8008144bb8;
      }
      goto LAB_ffffff8008144ca8;
    }
    puVar9 = (uint *)&DAT_ffffff8008ab144c;
  }
  uVar8 = FUN_ffffff8008150d68(lVar10,0x24000c0);
  if (uVar8 != 0) {
    if ((uVar8 >> 0x26 & 1) == 0) {
      lVar4 = uVar8 - DAT_ffffff80087f04c0;
    }
    else {
      lVar4 = (uVar8 & 0x3fffffffff) + DAT_ffffff80087f04b0;
    }
    if (lVar4 != 0) {
LAB_ffffff8008144bb8:
      if (_DAT_ffffff8008ab1440 != 0) {
        if (param_1 == (undefined8 *)&DAT_ffffff80089e5158) {
          pcVar6 = s_Attempting_to_execute_userspace_m_ffffff80087855d0 + 0x20;
        }
        else if (param_1 == &DAT_ffffff80089e5178) {
          pcVar6 = s_reserved_ffffff8008782820;
        }
        else {
          pcVar6 = s_unknown_ffffff8008796240;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff8008796290,pcVar6,param_1[1] << 1,lVar4,lVar10 + -1 + lVar4)
        ;
      }
      FUN_ffffff8008270300(uVar8,param_1[3],lVar7);
      FUN_ffffff8008270600(uVar8 + param_1[1] * 0x18,0,lVar7);
      uVar5 = param_1[3];
      param_1[3] = uVar8;
      param_1[1] = param_1[1] << 1;
      if (*puVar9 == 0) {
        if (uVar5 != 0xffffff8008ab1458 && uVar5 != 0xffffff8008ab2058) {
          if ((uVar5 >> 0x26 & 1) == 0) {
            lVar10 = uVar5 - DAT_ffffff80087f04c0;
          }
          else {
            lVar10 = (uVar5 & 0x3fffffffff) + DAT_ffffff80087f04b0;
          }
          FUN_ffffff8008145428(lVar10,lVar7 + 0xfffU & 0xfffffffffffff000);
        }
      }
      else {
        FUN_ffffff8008151e68();
      }
      if ((uVar2 == 0) && (iVar3 = FUN_ffffff8008145140(lVar4,uVar11), iVar3 != 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008144d0c);
        (*pcVar1)();
      }
      *puVar9 = uVar2;
      return 0;
    }
  }
LAB_ffffff8008144ca8:
  if (param_1 == (undefined8 *)&DAT_ffffff80089e5158) {
    pcVar6 = s_Attempting_to_execute_userspace_m_ffffff80087855d0 + 0x20;
  }
  else if (param_1 == &DAT_ffffff80089e5178) {
    pcVar6 = s_reserved_ffffff8008782820;
  }
  else {
    pcVar6 = s_unknown_ffffff8008796240;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008796248,pcVar6,param_1[1],param_1[1] << 1);
  return 0xffffffff;
}

