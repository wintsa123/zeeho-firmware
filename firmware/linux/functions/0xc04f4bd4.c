// 功能：递归删除目录内容：校验为目录后遍历 children 链表，对子目录递归处理，对带删除标志的子对象调用 yaffs_unlink_worker 解链，直到遍历完所有子项。
// 名称：yaffs_del_dir_contents
// 地址：0xc04f4bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_del_dir_contents(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  if (*(int *)(param_1 + 100) != 3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04f4c3c);
    (*pcVar2)();
  }
  piVar1 = (int *)(param_1 + 0x68);
  piVar6 = (int *)*piVar1;
  if (piVar6 != piVar1) {
    iVar5 = piVar6[0x11];
    piVar3 = (int *)*piVar6;
    while( true ) {
      piVar4 = piVar6 + -8;
      if (iVar5 == 3) {
        yaffs_del_dir_contents(piVar4);
      }
      if (DAT_c081a3c0 << 0x1c < 0) {
        printk(&DAT_c075c2b4,piVar6[4],DAT_c081a3c0 << 0x1c,DAT_c081a3c0,param_4);
      }
      if ((piVar4 != (int *)0x0) && ((int)((uint)*(byte *)(piVar6 + -8) << 0x1a) < 0)) {
        yaffs_unlink_worker(piVar4);
      }
      if (piVar1 == piVar3) break;
      iVar5 = piVar3[0x11];
      piVar6 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
