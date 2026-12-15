// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008289618
// address: 0xffffff8008289618
// body: available
// range: 0xffffff8008289618-0xffffff800828980b inclusive
// range: 0xffffff8008289810-0xffffff8008289863 inclusive
// range: 0xffffff8008289868-0xffffff8008289893 inclusive
// range: 0xffffff8008289898-0xffffff80082898e3 inclusive
// range: 0xffffff80082898e8-0xffffff800828990f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008289618
              (byte *param_1,long param_2,byte *param_3,long param_4,uint param_5,char *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  long lVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int local_20;
  
  pbVar2 = param_3 + param_4;
  if (param_6 == (char *)0x0) {
    bVar4 = false;
  }
  else {
    bVar4 = *param_6 != '\0';
  }
  pbVar1 = param_3;
  pbVar3 = param_1;
joined_r0xffffff80082896a8:
  do {
    while( true ) {
      if (pbVar3 == param_1 + param_2) {
        local_20 = (int)param_3;
        return (int)pbVar1 - local_20;
      }
      pbVar8 = pbVar3 + 1;
      bVar6 = *pbVar3;
      uVar7 = (uint)bVar6;
      pbVar3 = pbVar8;
      if ((((param_5 & 0x10) == 0) || (((&DAT_ffffff80086be430)[(int)uVar7] & 0x97) == 0)) &&
         ((!bVar4 || (lVar5 = FUN_ffffff8008270800(param_6,bVar6), lVar5 != 0)))) break;
LAB_ffffff80082896cc:
      if (pbVar1 < pbVar2) {
        *pbVar1 = bVar6;
      }
      pbVar1 = pbVar1 + 1;
    }
    if ((param_5 & 1) == 0) {
switchD_ffffff8008289794_default:
      if ((param_5 & 2) == 0) {
LAB_ffffff800828973c:
        if (!((param_5 & 4) != 0 && uVar7 == 0)) {
          if ((param_5 & 8) == 0) {
            if ((param_5 & 0x20) == 0) goto LAB_ffffff80082896cc;
            if (pbVar1 < pbVar2) {
              *pbVar1 = 0x5c;
            }
            if (pbVar1 + 1 < pbVar2) {
              pbVar1[1] = 0x78;
            }
            if (pbVar1 + 2 < pbVar2) {
              pbVar1[2] = s_0123456789abcdef_ffffff80086bead0[(int)(uint)(bVar6 >> 4)];
            }
            if (pbVar1 + 3 < pbVar2) {
              pbVar1[3] = s_0123456789abcdef_ffffff80086bead0[(int)(uVar7 & 0xf)];
            }
          }
          else {
            if (pbVar1 < pbVar2) {
              *pbVar1 = 0x5c;
            }
            if (pbVar1 + 1 < pbVar2) {
              pbVar1[1] = (bVar6 >> 6) + 0x30;
            }
            if (pbVar1 + 2 < pbVar2) {
              pbVar1[2] = (bVar6 >> 3 & 7) + 0x30;
            }
            if (pbVar1 + 3 < pbVar2) {
              pbVar1[3] = (bVar6 & 7) + 0x30;
              pbVar1 = pbVar1 + 4;
              goto joined_r0xffffff80082896a8;
            }
          }
          pbVar1 = pbVar1 + 4;
          goto joined_r0xffffff80082896a8;
        }
        if (pbVar1 < pbVar2) {
          *pbVar1 = 0x5c;
        }
        if (pbVar1 + 1 < pbVar2) {
          pbVar1[1] = 0x30;
        }
      }
      else {
        if (uVar7 == 0x1b) {
          bVar6 = 0x65;
        }
        else if (uVar7 != 0x5c) {
          if (uVar7 != 7) goto LAB_ffffff800828973c;
          bVar6 = 0x61;
        }
        if (pbVar1 < pbVar2) {
          *pbVar1 = 0x5c;
        }
        if (pbVar1 + 1 < pbVar2) {
          pbVar1[1] = bVar6;
          pbVar1 = pbVar1 + 2;
          goto joined_r0xffffff80082896a8;
        }
      }
LAB_ffffff8008289770:
      pbVar1 = pbVar1 + 2;
      goto joined_r0xffffff80082896a8;
    }
    switch(uVar7) {
    case 9:
      bVar6 = 0x74;
      break;
    case 10:
      bVar6 = 0x6e;
      break;
    case 0xb:
      bVar6 = 0x76;
      break;
    case 0xc:
      bVar6 = 0x66;
      break;
    case 0xd:
      bVar6 = 0x72;
      break;
    default:
      goto switchD_ffffff8008289794_default;
    }
    if (pbVar1 < pbVar2) {
      *pbVar1 = 0x5c;
    }
    if (pbVar2 <= pbVar1 + 1) goto LAB_ffffff8008289770;
    pbVar1[1] = bVar6;
    pbVar1 = pbVar1 + 2;
  } while( true );
}

