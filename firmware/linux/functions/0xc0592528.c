// 功能：块设备探测回调：按请求的 loop 编号查找或动态创建 loop 设备并返回对应的 gendisk。
// 名称：loop_probe
// 地址：0xc0592528
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 loop_probe(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;

  mutex_lock(&DAT_c0821e9c);
  iVar1 = loop_lookup(&iStack_14,(param_1 & 0xfffff) >> (_DAT_c0849834 & 0xff));
  if ((iVar1 < 0) &&
     (iVar1 = loop_add(&iStack_14,(param_1 & 0xfffff) >> (_DAT_c0849834 & 0xff)), iVar1 < 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = get_disk(*(undefined4 *)(iStack_14 + 0x164));
  }
  mutex_unlock(&DAT_c0821e9c);
  *param_2 = 0;
  return uVar2;
}
