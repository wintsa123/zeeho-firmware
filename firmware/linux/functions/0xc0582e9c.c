// 功能：初始化 struct device：初始化 kobject、父子/兄弟链表、mutex、电源管理运行时状态和离线标志。
// 名称：device_initialize
// 地址：0xc0582e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void device_initialize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x18) = _DAT_c0849794;
  kobject_init(param_1 + 8,&DAT_c08214cc);
  *(int *)(param_1 + 0xe0) = param_1 + 0xe0;
  *(int *)(param_1 + 0xe4) = param_1 + 0xe0;
  __mutex_init(param_1 + 0x34,"&dev->mutex",&DAT_c0849798);
  bVar1 = *(byte *)(param_1 + 0x54);
  *(int *)(param_1 + 0x108) = param_1 + 0x108;
  *(int *)(param_1 + 0x10c) = param_1 + 0x108;
  iVar3 = (uint)bVar1 << 0x19;
  uVar2 = (bVar1 & 0x7f) >> 6;
  if (-1 < iVar3) {
    *(uint *)(param_1 + 0xc4) = uVar2;
    *(byte *)(param_1 + 0x54) = bVar1 | 0x40;
  }
  pm_runtime_init(param_1,uVar2,iVar3,param_4);
  return;
}
