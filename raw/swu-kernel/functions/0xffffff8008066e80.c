// 功能：功能未能确认；检查 uVar2 与掩码 0x400 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008066e80
// address: 0xffffff8008066e80
// body: available
// range: 0xffffff8008066e80-0xffffff8008066f83 inclusive
// range: 0xffffff8008066f88-0xffffff8008067073 inclusive
// range: 0xffffff8008067078-0xffffff80080670a3 inclusive
// range: 0xffffff80080670a8-0xffffff8008067117 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008066e80(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0x918);
  lVar8 = DAT_ffffff80089b6a80 + 15000;
  local_4 = 1;
  FUN_ffffff8008059150(iVar1);
  FUN_ffffff8008086b80();
  plVar9 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[iVar1]);
  if (plVar9 == (long *)0x0) {
    FUN_ffffff8008086d88();
  }
  else {
    uVar10 = 0;
    bVar3 = false;
    bVar4 = false;
    do {
      if (plVar9[0xe] - DAT_ffffff80089b6a80 < 0) {
        bVar3 = true;
        plVar9[0xe] = DAT_ffffff80089b6a80 + 0xfa;
        uVar6 = (ulong)(plVar9[0xd] * 0xfd) >> 8;
        plVar9[0xd] = uVar6;
      }
      else {
        uVar6 = plVar9[0xd];
      }
      uVar10 = uVar10 + uVar6;
      if ((*(uint *)(plVar9 + 10) & 1) != 0) {
        if (local_4 == 0) {
          if (!bVar3) goto LAB_ffffff8008066f44;
        }
        else {
          iVar5 = (int)plVar9[0xc];
          if (param_2 != 0) {
            iVar5 = iVar5 * (int)plVar9[5];
          }
          uVar6 = FUN_ffffff800808f218(iVar5);
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          uVar2 = *(uint *)(plVar9 + 10);
          if (DAT_ffffff80089bd948 < uVar6) {
            uVar6 = DAT_ffffff80089bd948;
          }
          if ((uVar2 >> 10 & 1) == 0) {
            lVar7 = plVar9[0xb];
            if (-1 < (long)((DAT_ffffff80089b6a80 - lVar7) - uVar6)) {
LAB_ffffff8008066fd4:
              iVar5 = FUN_ffffff8008065dc0(iVar1,param_1,plVar9,param_2,&local_4);
              if (iVar5 != 0) {
                iVar5 = FUN_ffffff8008051bc8(iVar1);
                param_2 = (uint)(iVar5 == 0);
              }
              plVar9[0xb] = DAT_ffffff80089b6a80;
              iVar5 = (int)plVar9[0xc];
              if (param_2 != 0) {
                iVar5 = iVar5 * (int)plVar9[5];
              }
              uVar6 = FUN_ffffff800808f218(iVar5);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (DAT_ffffff80089bd948 < uVar6) {
                uVar6 = DAT_ffffff80089bd948;
              }
              if ((uVar2 & 0x400) == 0) goto LAB_ffffff8008067038;
              goto LAB_ffffff80080670f0;
            }
          }
          else {
            iVar5 = FUN_ffffff8008684498(0xffffff8008aa3398);
            if (iVar5 == 0) {
LAB_ffffff8008067038:
              lVar7 = plVar9[0xb];
            }
            else {
              if (-1 < (long)((DAT_ffffff80089b6a80 - plVar9[0xb]) - uVar6))
              goto LAB_ffffff8008066fd4;
LAB_ffffff80080670f0:
              FUN_ffffff8008683fb8(0xffffff8008aa3398);
              lVar7 = plVar9[0xb];
            }
          }
          if ((long)((uVar6 + lVar7) - lVar8) < 0) {
            bVar4 = true;
            lVar8 = uVar6 + lVar7;
          }
        }
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
    if (bVar3) {
      if (uVar10 < 500000) {
        uVar10 = 500000;
      }
      *(ulong *)(param_1 + 0x950) = uVar10;
    }
LAB_ffffff8008066f44:
    FUN_ffffff8008086d88();
    if (((bVar4) && (*(long *)(param_1 + 0x880) = lVar8, param_2 == 0)) &&
       (lVar8 - _DAT_ffffff8008aa3390 < 0)) {
      _DAT_ffffff8008aa3390 = lVar8;
      return;
    }
  }
  return;
}

