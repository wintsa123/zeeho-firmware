// 功能：注销 blkdev。
// 名称：unregister_blkdev
// 地址：0xc0524458
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_blkdev(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int *piVar3;

  mutex_lock(&DAT_c081c890,param_2,param_3,param_1 * -0x7f7f7f7f);
  piVar1 = (undefined4 *)((param_1 % 0xff) * 4 + -0x3f7b84d0);
  piVar3 = (int *)*(int *)((param_1 % 0xff) * 4 + -0x3f7b84d0);
  do {
    if (piVar3 == (int *)0x0) {
LAB_c05244aa:
      piVar3 = (int *)0x0;
      warn_slowpath_null("block/genhd.c",0x162);
LAB_c05244bc:
      mutex_unlock(&DAT_c081c890);
      kfree(piVar3,extraout_r1,extraout_r2,param_4);
      return;
    }
    if (piVar3[1] == param_1) {
      iVar2 = strcmp((char *)(piVar3 + 2),param_2);
      if (iVar2 == 0) {
        *piVar1 = *piVar3;
        goto LAB_c05244bc;
      }
      goto LAB_c05244aa;
    }
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  } while( true );
}
