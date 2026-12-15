// 功能：检查 disk_size_change。
// 名称：check_disk_size_change
// 地址：0xc04b3a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_disk_size_change(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(uint *)(param_1 + 0x48) * 0x200;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x30);
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 0x34);
  uVar5 = *(int *)(param_1 + 0x4c) << 9 | *(uint *)(param_1 + 0x48) >> 0x17;
  if (uVar5 == uVar2 && iVar4 == iVar1) {
    return;
  }
  printk(&DAT_c0756260,param_1 + 0xc,iVar1,uVar2,iVar4,uVar5);
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(iVar1 + 0x30) = iVar4;
  *(uint *)(iVar1 + 0x34) = uVar5;
  flush_disk(param_2,0);
  if (iVar4 == 0 && uVar5 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = 4;
  }
  kobject_uevent(param_1 + 0x70,uVar3);
  return;
}
