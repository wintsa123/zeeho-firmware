// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80037f84
// 地址：0x80037f84
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003803e) overlaps instruction at (ram,0x8003803a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037f84(void)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  int extraout_v1;
  uint uVar4;
  uint uStack_20;
  uint uStack_1c;

  uVar4 = 0;
  bVar1 = *_DAT_8003e5d4;
  DAT_80202cc3 = DAT_80202cc3 & 0xfb | (*_DAT_8003e5bc >> 5 & 1) << 2;
  do {
    if (DAT_80207578 != (code *)0x0) {
      (*DAT_80207578)(uVar4);
      iVar2 = uVar4 * 0x52;
      if (((DAT_80202cc3 & 4) != 0) && (bVar1 == uVar4)) {
        uStack_20 = (uint)*_DAT_8003e5d8;
        uStack_1c = (uint)*_DAT_8003e5dc;
        if ((DAT_80202e28 & 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_801064d4(0x8003ee74,uStack_20,uStack_1c,uStack_20);
        }
      }
      FUN_80107c00(uVar4,uStack_20,0,uStack_1c);
      if (*(char *)((extraout_v1 + 0x43) * 8 + -0x7fdf8313) == '\0') {
        bVar3 = (&DAT_8020028f)[iVar2] | 0x80;
      }
      else {
        bVar3 = (&DAT_8020028f)[iVar2] & 0x7f;
      }
      (&DAT_8020028f)[iVar2] = bVar3;
      if ((uVar4 == 0) && ((DAT_80202e28 & 0x10) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ee90,DAT_80207f3d);
      }
      *(undefined1 *)((uVar4 + 0x4a) * 8 + -0x7fdf8313) = 0;
    }
    uVar4 = uVar4 + 1 & 0xff;
    if (uVar4 == 0x80) {
      FUN_80107abc();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}
