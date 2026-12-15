// 功能：sysfs 二进制属性 read 包装：count==0 直接返回 0；从 attr 的 bin_attribute 读取 size 64 位字段，若 size 非零则检查 offset/count 是否越过 size，超出部分截断为剩余长度，若 offset 已超过则返回 0；取 bin_attr->read 回调，缺失返回 -EIO(-5)，否则调用 read(kobj,attr,buf,off,count) 并返回结果。
// 名称：sysfs_kf_bin_read
// 地址：0xc04ce52c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sysfs_kf_bin_read(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;

  if (param_3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1[1] + 0x10);
  uVar2 = *(uint *)(iVar3 + 0x30);
  iVar3 = *(int *)(iVar3 + 0x34);
  if (uVar2 != 0 || iVar3 != 0) {
    if ((int)((param_6 - iVar3) - (uint)(param_5 < uVar2)) < 0 ==
        (SBORROW4(param_6,iVar3) != SBORROW4(param_6 - iVar3,(uint)(param_5 < uVar2)))) {
      return 0;
    }
    iVar5 = param_6 + (uint)CARRY4(param_5,param_3);
    bVar6 = uVar2 < param_5 + param_3;
    if ((int)((iVar3 - iVar5) - (uint)bVar6) < 0 !=
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6))) {
      param_3 = uVar2 - param_5;
    }
  }
  iVar3 = *(int *)(*param_1 + 0x40);
  pcVar4 = *(code **)(iVar3 + 0x10);
  if (pcVar4 == (code *)0x0) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = (*pcVar4)(param_1[1],*(undefined4 *)(*(int *)(*param_1 + 8) + 0x40),iVar3,param_2,
                      param_5,param_6,param_3);
  }
  return uVar1;
}
