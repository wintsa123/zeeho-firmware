// 功能：释放 regmap 的 range 树节点：rb_first/rb_next 遍历并用 rb_erase、kfree 删除。
// 名称：regmap_range_exit
// 地址：0xc058c754
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_range_exit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = rb_first(param_1 + 0x124);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar3 = extraout_r2;
  if ((int)uVar5 != 0) {
    iVar4 = (int)uVar5;
    do {
      iVar1 = rb_next(iVar4);
      rb_erase(iVar4,param_1 + 0x124);
      kfree(iVar4);
      uVar2 = extraout_r1;
      iVar4 = iVar1;
      uVar3 = extraout_r2_00;
    } while (iVar1 != 0);
  }
  kfree(*(undefined4 *)(param_1 + 0x128),uVar2,uVar3,param_4);
  return;
}
