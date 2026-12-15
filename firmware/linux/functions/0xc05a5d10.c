// 功能：/proc/scsi/sg/allow_dio 写处理：需 CAP_SYS_ADMIN，解析 0/1 设置 sg 全局直接 IO 允许标志。
// 名称：sg_proc_write_adio
// 地址：0xc05a5d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sg_proc_write_adio(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int aiStack_14 [2];

  iVar1 = capable(0x15);
  if ((iVar1 == 0) || (iVar1 = capable(0x11), iVar1 == 0)) {
    iVar1 = -0xd;
  }
  else {
    iVar1 = kstrtoul_from_user(param_2,param_3,0,aiStack_14);
    if (iVar1 == 0) {
      _DAT_c0849adc = (uint)(aiStack_14[0] != 0);
      iVar1 = param_3;
    }
  }
  return iVar1;
}
