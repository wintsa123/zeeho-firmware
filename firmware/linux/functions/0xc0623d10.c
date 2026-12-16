// 功能：为设备安装/卸载 XDP 程序：校验 netdev_ops 提供 ndo_xdp 回调（偏移 0xf8）且设备已注册，调用驱动接口设置 fd 与标志；未实现返回 -EOPNOTSUPP。
// 名称：dev_change_xdp_fd
// 地址：0xc0623d10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_change_xdp_fd(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = 0;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x130) + 0xf8);
  iVar1 = 0;
  if (pcVar3 != (code *)0x0) {
    iVar1 = param_2;
  }
  if (iVar1 < 0) {
    uStack_c = 0;
    uVar2 = (*pcVar3)(param_1,&uStack_10);
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
