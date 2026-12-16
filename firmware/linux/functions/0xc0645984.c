// 功能：回滚 netlink bind 过程中已成功的绑定回调：按 groups 位图逐个对置位组调用 net->netlink_bind 回调（存在时）进行解绑。
// 名称：netlink_undo_bind
// 地址：0xc0645984
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_undo_bind(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if ((*(int *)(param_3 + 0x254) != 0) && (param_1 != 0)) {
    uVar1 = 0;
    do {
      uVar2 = uVar1 + 1;
      if ((int)((param_2 >> (uVar1 & 0xff)) << 0x1f) < 0) {
        (**(code **)(param_3 + 0x254))(&DAT_c082e2c8,uVar2);
      }
      uVar1 = uVar2;
    } while ((int)uVar2 < param_1);
  }
  return;
}
