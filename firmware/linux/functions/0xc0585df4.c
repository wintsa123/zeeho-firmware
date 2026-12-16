// 功能：按名称在总线驱动集合中查找驱动：kset_find_obj 命中后递减 kobject 引用并返回驱动对象。
// 名称：driver_find
// 地址：0xc0585df4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 driver_find(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kset_find_obj(*(undefined4 *)(*(int *)(param_2 + 0x48) + 0x48),param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    kobject_put();
    uVar2 = *(undefined4 *)(iVar1 + 0x48);
  }
  return uVar2;
}
