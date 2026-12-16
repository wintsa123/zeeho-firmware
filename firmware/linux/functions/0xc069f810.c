// 功能：触发一次 DAD 探测：用随机数计算首次探测延迟与发送次数，并据此调整 DAD 工作定时器。
// 名称：addrconf_dad_kick
// 地址：0xc069f810
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_dad_kick(int param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 100);
  if ((*(uint *)(param_1 + 0x24) & 4) == 0) {
    prandom_u32();
    uVar1 = 0;
    if (*(int *)(iVar2 + 0xd0) != 0) {
      __aeabi_uidivmod();
      uVar1 = extraout_r1;
    }
  }
  else {
    uVar1 = 0;
  }
  *(char *)(param_1 + 0x28) = (char)*(undefined4 *)(iVar2 + 0xc0);
  addrconf_mod_dad_work(param_1,uVar1);
  return;
}
