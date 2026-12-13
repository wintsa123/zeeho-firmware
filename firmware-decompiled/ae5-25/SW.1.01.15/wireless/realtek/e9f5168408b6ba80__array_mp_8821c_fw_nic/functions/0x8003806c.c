// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8003806c
// 地址：0x8003806c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038098) overlaps instruction at (ram,0x80038094)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003806c(void)

{
  int iVar1;
  byte bVar2;
  byte in_v1;
  int extraout_v1;
  uint unaff_s0;
  undefined1 *unaff_s1;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;

  do {
    bVar2 = in_v1 & 0x7f;
    while( true ) {
      unaff_s1[0x27] = bVar2;
      if ((unaff_s0 == 0) && ((DAT_80202e28 & 0x10) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ee90,DAT_80207f3d);
      }
      *(undefined1 *)((unaff_s0 + 0x4a) * 8 + -0x7fdf8313) = 0;
      do {
        unaff_s0 = unaff_s0 + 1 & 0xff;
        if (unaff_s0 == 0x80) {
          FUN_80107abc();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      } while (DAT_80207578 == (code *)0x0);
      (*DAT_80207578)(unaff_s0);
      iVar1 = unaff_s0 * 0x52;
      unaff_s1 = &DAT_80200268 + iVar1;
      if (((DAT_80202cc3 & 4) != 0) && (in_stack_00000018 == unaff_s0)) {
        in_stack_00000010 = (uint)*_DAT_8003e5d8;
        in_stack_00000014 = (uint)*_DAT_8003e5dc;
        if ((DAT_80202e28 & 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_801064d4(0x8003ee74,in_stack_00000010,in_stack_00000014,in_stack_00000010);
        }
      }
      FUN_80107c00(unaff_s0,in_stack_00000010,0,in_stack_00000014);
      if (*(char *)((extraout_v1 + 0x43) * 8 + -0x7fdf8313) != '\0') break;
      bVar2 = (&DAT_8020028f)[iVar1] | 0x80;
    }
    in_v1 = (&DAT_8020028f)[iVar1];
  } while( true );
}
