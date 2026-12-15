// 功能：处理指令预取异常，错误分支打印异常信息并调用 arm_notify_die。
// 名称：do_PrefetchAbort
// 地址：0xc04091cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_PrefetchAbort(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;

  iVar2 = (param_2 >> 6 & 0x10 | param_2 & 0xf) * 0x10;
  iVar1 = (**(code **)(&DAT_c08052b4 + iVar2))(param_1,param_2 | 0x80000000);
  if (iVar1 != 0) {
    printk(&DAT_c07496c8,*(undefined4 *)(&DAT_c08052c0 + iVar2),param_2,param_1);
    uStack_98 = *(undefined4 *)(&DAT_c08052b8 + iVar2);
    uStack_90 = *(undefined4 *)(&DAT_c08052bc + iVar2);
    uStack_94 = 0;
    uStack_8c = param_1;
    arm_notify_die(&DAT_c07556d8,param_3,&uStack_98,param_2,0);
  }
  return;
}
