// 功能：转储单个 qdisc 下的类别：若 qdisc 有 class_ops 且满足 dump 跳转计数与 parent 过滤，则调用 class_ops->walk 遍历类并回填 tclass 消息；成功则递增计数返回 0。
// 名称：tc_dump_tclass_qdisc
// 地址：0xc063f274
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tc_dump_tclass_qdisc
          (int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    iVar1 = *param_5;
  }
  else {
    iVar1 = *param_5;
    if (((param_6 <= iVar1) && (iVar2 = *(int *)(param_1 + 0x10), *(int *)(iVar2 + 4) != 0)) &&
       ((*(uint *)(param_3 + 0xc) == 0 ||
        ((*(uint *)(param_3 + 0xc) & 0xffff0000) == *(uint *)(param_1 + 0x20))))) {
      if (param_6 < iVar1) {
        __memzero(param_4 + 0x2c,0x14);
        iVar2 = *(int *)(param_1 + 0x10);
      }
      uStack_2c = *(undefined4 *)(param_4 + 0x2c);
      uStack_24 = 0xc063ec61;
      uStack_28 = 0;
      iStack_30 = 0;
      uStack_20 = param_2;
      iStack_1c = param_4;
      (**(code **)(*(int *)(iVar2 + 4) + 0x20))(param_1,&iStack_30);
      *(undefined4 *)(param_4 + 0x2c) = uStack_28;
      if (iStack_30 == 0) {
        *param_5 = *param_5 + 1;
        return 0;
      }
      return 0xffffffff;
    }
  }
  *param_5 = iVar1 + 1;
  return 0;
}
