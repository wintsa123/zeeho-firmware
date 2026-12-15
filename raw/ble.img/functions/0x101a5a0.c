// 功能：功能未能确认；函数体调用了 FUN_01019ab2、FUN_01019ab6。
// rea decompile_all
// name: FUN_0101a5a0
// address: 0x101a5a0
// body: available
// range: 0x101a5a0-0x101a5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101a392) */
/* WARNING: Removing unreachable block (ram,0x0101a396) */

void FUN_0101a5a0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 unaff_r5;
  int unaff_r6;
  char *pcVar4;
  uint in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  char *pcStack00000014;
  char *pcStack00000028;
  int in_stack_00000030;
  int in_stack_00000088;
  uint in_stack_0000008c;
  int *in_stack_00000090;
  undefined4 *in_stack_00000098;
  
  pcStack00000028 = DAT_0101a5c4;
  if (in_stack_00000098 != (undefined4 *)0x0) {
    FUN_01019ab2();
  }
  FUN_01019ab6();
  if ((in_stack_00000030 < 1) && (2 < in_stack_00000088)) {
    if (in_stack_00000030 == 0) {
      unaff_r5 = FUN_0101ab76(in_stack_0000000c);
      iVar1 = FUN_0101af12(in_stack_00000010,unaff_r5);
      if (0 < iVar1) {
        *pcStack00000028 = '1';
        in_stack_00000008 = in_stack_00000008 + 1;
        pcVar4 = pcStack00000028 + 1;
        goto LAB_0101a37e;
      }
    }
    in_stack_00000008 = ~in_stack_0000008c;
    pcVar4 = pcStack00000028;
  }
  else {
    pcStack00000014 = pcStack00000028;
    while( true ) {
      iVar1 = FUN_01019914(in_stack_00000010);
      pcVar4 = pcStack00000014 + 1;
      *pcStack00000014 = (char)iVar1 + '0';
      if (in_stack_00000030 <= (int)pcVar4 - (int)pcStack00000028) break;
      in_stack_00000010 = FUN_0101ab76(in_stack_0000000c,in_stack_00000010,10,0);
      pcStack00000014 = pcVar4;
    }
    in_stack_00000010 = FUN_0101ae6c(in_stack_0000000c,in_stack_00000010,1);
    iVar2 = FUN_0101af12();
    if ((iVar2 < 1) && ((iVar2 != 0 || (-1 < iVar1 << 0x1f)))) {
      while (pcVar4[-1] == '0') {
        pcVar4 = pcVar4 + -1;
      }
    }
    else {
      while( true ) {
        pcVar3 = pcVar4 + -1;
        if (*pcVar3 != '9') break;
        if (pcStack00000028 == pcVar3) {
          in_stack_00000008 = in_stack_00000008 + 1;
          *pcStack00000028 = '1';
          goto LAB_0101a37e;
        }
        pcVar4 = pcVar3;
      }
      *pcVar3 = *pcVar3 + '\x01';
    }
  }
LAB_0101a37e:
  FUN_0101ab44(in_stack_0000000c,unaff_r5);
  if (unaff_r6 != 0) {
    FUN_0101ab44(in_stack_0000000c);
  }
  FUN_0101ab44(in_stack_0000000c,in_stack_00000010);
  *pcVar4 = '\0';
  *in_stack_00000090 = in_stack_00000008 + 1;
  if (in_stack_00000098 == (undefined4 *)0x0) {
    FUN_01019ab6();
    return;
  }
  *in_stack_00000098 = pcVar4;
  FUN_01019ab6();
  return;
}

