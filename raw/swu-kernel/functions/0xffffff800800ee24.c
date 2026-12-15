// 功能：功能未能确认；可见对 UnkSytemRegRead 的调用。
// rea decompile_all
// name: FUN_ffffff800800ee24
// address: 0xffffff800800ee24
// body: available
// range: 0xffffff800800ee24-0xffffff800800ee8b inclusive
// range: 0xffffff800800ee90-0xffffff800800ef1b inclusive
// range: 0xffffff800800ef20-0xffffff800800ef93 inclusive
// range: 0xffffff800800ef98-0xffffff800800f053 inclusive
// range: 0xffffff800800f058-0xffffff800800f0ab inclusive
// range: 0xffffff800800f0b0-0xffffff800800f0d3 inclusive
// range: 0xffffff800800f0d8-0xffffff800800f0fb inclusive
// range: 0xffffff800800f100-0xffffff800800f177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff800800ee24(long param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    lVar4 = sp_el0;
    if ((*(int *)(lVar4 + 0x10) == 0) && (uVar2 = daif, ((uint)uVar2 >> 7 & 1) == 0)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800800eea8);
      (*pcVar3)();
    }
  }
  else if (param_2 == 0) {
    lVar4 = FUN_ffffff800800edc8(*(undefined4 *)(param_1 + 0x20));
    goto LAB_ffffff800800ee58;
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 == 0x180300) {
    lVar4 = mvfr0_el1;
  }
  else if (uVar1 < 0x180301) {
    if (uVar1 == 0x1801e0) {
      lVar4 = id_mmfr3_el1;
    }
    else if (uVar1 < 0x1801e1) {
      if (uVar1 == 0x180140) {
        lVar4 = id_dfr0_el1;
      }
      else if (uVar1 < 0x180141) {
        if (uVar1 == 0x180100) {
          lVar4 = id_pfr0_el1;
        }
        else {
          if (uVar1 != 0x180120) goto LAB_ffffff800800f050;
          lVar4 = id_pfr1_el1;
        }
      }
      else if (uVar1 == 0x1801a0) {
        lVar4 = id_mmfr1_el1;
      }
      else if (uVar1 == 0x1801c0) {
        lVar4 = id_mmfr2_el1;
      }
      else {
        if (uVar1 != 0x180180) goto LAB_ffffff800800f050;
        lVar4 = id_mmfr0_el1;
      }
    }
    else if (uVar1 == 0x180240) {
      lVar4 = id_isar2_el1;
    }
    else if (uVar1 < 0x180241) {
      if (uVar1 == 0x180200) {
        lVar4 = id_isar0_el1;
      }
      else {
        if (uVar1 != 0x180220) {
LAB_ffffff800800f050:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800800f054);
          (*pcVar3)();
        }
        lVar4 = id_isar1_el1;
      }
    }
    else if (uVar1 == 0x180280) {
      lVar4 = id_isar4_el1;
    }
    else if (uVar1 == 0x1802a0) {
      lVar4 = id_isar5_el1;
    }
    else {
      if (uVar1 != 0x180260) goto LAB_ffffff800800f050;
      lVar4 = id_isar3_el1;
    }
  }
  else if (uVar1 == 0x180600) {
    lVar4 = id_aa64isar0_el1;
  }
  else if (uVar1 < 0x180601) {
    if (uVar1 == 0x180400) {
      lVar4 = id_aa64pfr0_el1;
    }
    else if (uVar1 < 0x180401) {
      if (uVar1 == 0x180320) {
        lVar4 = mvfr1_el1;
      }
      else {
        if (uVar1 != 0x180340) goto LAB_ffffff800800f050;
        lVar4 = mvfr2_el1;
      }
    }
    else if (uVar1 == 0x180500) {
      lVar4 = id_aa64dfr0_el1;
    }
    else if (uVar1 == 0x180520) {
      lVar4 = id_aa64dfr1_el1;
    }
    else {
      if (uVar1 != 0x180420) goto LAB_ffffff800800f050;
      lVar4 = id_aa64pfr1_el1;
    }
  }
  else if (uVar1 == 0x180740) {
    lVar4 = UnkSytemRegRead(3,0,0,7,2);
  }
  else if (uVar1 < 0x180741) {
    if (uVar1 == 0x180700) {
      lVar4 = id_aa64mmfr0_el1;
    }
    else if (uVar1 == 0x180720) {
      lVar4 = id_aa64mmfr1_el1;
    }
    else {
      if (uVar1 != 0x180620) goto LAB_ffffff800800f050;
      lVar4 = id_aa64isar1_el1;
    }
  }
  else if (uVar1 == 0x1b00e0) {
    lVar4 = dczid_el0;
  }
  else if (uVar1 == 0x1be000) {
    lVar4 = cntfrq_el0;
  }
  else {
    if (uVar1 != 0x1b0020) goto LAB_ffffff800800f050;
    lVar4 = ctr_el0;
  }
LAB_ffffff800800ee58:
  uVar1 = (uint)((ulong)(lVar4 << ((ulong)(0x3c - *(byte *)(param_1 + 0x24)) & 0x3f)) >> 0x20);
  if (*(char *)(param_1 + 0x27) == '\0') {
    return (uint)*(byte *)(param_1 + 0x25) <= uVar1 >> 0x1c;
  }
  return (int)(uint)*(byte *)(param_1 + 0x25) <= (int)uVar1 >> 0x1c;
}

