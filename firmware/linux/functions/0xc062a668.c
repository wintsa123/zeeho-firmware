// 功能：通用 ethtool 单值设置：拷贝用户态 8 字节参数并调用回调（如 set_msglevel），失败时清零并返回 -EFAULT。
// 名称：ethtool_set_value
// 地址：0xc062a668
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_set_value(undefined4 param_1,uint param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;

  if (param_3 == (code *)0x0) {
    return 0xffffffa1;
  }
  puVar4 = auStack_18;
  uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_18,param_2,8);
    puVar4 = auStack_18 + (8 - iVar1);
    if (iVar1 == 0) {
      uVar2 = (*param_3)(param_1,uStack_14);
      return uVar2;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
