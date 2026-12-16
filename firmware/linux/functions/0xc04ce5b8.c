// 功能：sysfs 二进制属性 write 包装：读取 bin_attribute 的 64 位 size，若 size 非零，offset+count 超出时把 count 截断到剩余大小，offset 越界返回 -EFBIG(-27)；count 为 0 返回 0；取 bin_attr->write 回调，缺失返回 -EIO(-5)，否则调用 write(kobj,attr,buf,off,count) 并返回结果。
// 名称：sysfs_kf_bin_write
// 地址：0xc04ce5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sysfs_kf_bin_write(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                  int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  iVar2 = *(int *)(param_1[1] + 0x10);
  uVar3 = *(uint *)(iVar2 + 0x30);
  iVar2 = *(int *)(iVar2 + 0x34);
  if (uVar3 != 0 || iVar2 != 0) {
    if ((int)((param_6 - iVar2) - (uint)(param_5 < uVar3)) < 0 ==
        (SBORROW4(param_6,iVar2) != SBORROW4(param_6 - iVar2,(uint)(param_5 < uVar3)))) {
      return 0xffffffe5;
    }
    if ((int)(uVar3 - param_5) <= param_3) {
      param_3 = uVar3 - param_5;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar2 = *(int *)(*param_1 + 0x40);
  pcVar4 = *(code **)(iVar2 + 0x14);
  if (pcVar4 == (code *)0x0) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = (*pcVar4)(param_1[1],*(undefined4 *)(*(int *)(*param_1 + 8) + 0x40),iVar2,param_2,
                      param_5,param_6,param_3);
  }
  return uVar1;
}
