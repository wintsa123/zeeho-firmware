// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80038010
// 地址：0x80038010
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003803e) overlaps instruction at (ram,0x8003803a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80038010(uint param_1)

{
  byte bVar1;
  uint in_v0;
  byte *in_v1;
  int extraout_v1;
  uint unaff_s0;
  undefined1 *unaff_s1;
  uint uStack00000010;
  uint uStack00000014;
  uint in_stack_00000018;

  do {
    uStack00000010 = *in_v1 & param_1;
    uStack00000014 = param_1 & *_DAT_8003e5dc;
    if ((in_v0 & 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003ee74,uStack00000010,uStack00000014,uStack00000010);
    }
    do {
      FUN_80107c00(unaff_s0,uStack00000010,0,uStack00000014);
      if (*(char *)((extraout_v1 + 0x43) * 8 + -0x7fdf8313) == '\0') {
        bVar1 = unaff_s1[0x27] | 0x80;
      }
      else {
        bVar1 = unaff_s1[0x27] & 0x7f;
      }
      unaff_s1[0x27] = bVar1;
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
      param_1 = 0xff;
      unaff_s1 = &DAT_80200268 + unaff_s0 * 0x52;
    } while (((DAT_80202cc3 & 4) == 0) || (in_stack_00000018 != unaff_s0));
    in_v0 = DAT_80202e28;
    in_v1 = _DAT_8003e5d8;
  } while( true );
}
