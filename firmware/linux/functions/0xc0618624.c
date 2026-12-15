// 功能：设置 socket 收发超时：从用户复制 timeval 并校验微秒<1e6，负值按 0 处理并告警，换算成 jiffies 写入接收或发送超时字段。
// 名称：sock_set_timeout
// 地址：0xc0618624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_set_timeout(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [4];

  if (param_3 < 8) {
    return 0xffffffea;
  }
  piVar2 = &iStack_20;
  uVar3 = *(uint *)(((uint)&iStack_20 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&iStack_20,param_2,8);
    piVar2 = (int *)(auStack_18 + -iVar1);
    if (iVar1 == 0) {
      if (999999 < uStack_1c) {
        return 0xffffffdf;
      }
      if (iStack_20 < 0) {
        *param_1 = 0;
        if ((DAT_c0800df8 < 10) && (iVar1 = net_ratelimit(), iVar1 != 0)) {
          iVar1 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
          DAT_c0800df8 = DAT_c0800df8 + 1;
          printk(&DAT_c078396c,"sock_set_timeout",iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8));
          return 0;
        }
      }
      else {
        *param_1 = 0x7fffffff;
        if ((uStack_1c != 0 || iStack_20 != 0) && (iStack_20 < 0x147ae13)) {
          *param_1 = iStack_20 * 100 + (uStack_1c + 9999) / 10000;
          return 0;
        }
      }
      return 0;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(piVar2,iVar1);
  return 0xfffffff2;
}
