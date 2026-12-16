// 功能：通用 ethtool 单值读取：调用 get 回调填充 u32 值并连同命令号拷贝给用户（如 get_msglevel）。
// 名称：ethtool_get_value
// 地址：0xc062a954
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_value(undefined4 param_1,uint param_2,undefined4 param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0;
  if (param_4 == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    uStack_10 = param_3;
    uStack_c = (*param_4)();
    uVar3 = *(uint *)(((uint)&uStack_10 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar2 = arm_copy_to_user(param_2,&uStack_10,8), iVar2 == 0)) {
      return 0;
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
