// 功能：注册 DLCI ioctl 处理钩子：持 DLCI 互斥锁把 hook 存入全局 _DAT_c084bd88。
// 名称：dlci_ioctl_set
// 地址：0xc0616530
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dlci_ioctl_set(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082e050);
  _DAT_c084bd88 = param_1;
  mutex_unlock(&DAT_c082e050,extraout_r1,extraout_r2,param_4);
  return;
}
