// 功能：读取设备命名空间：若设备所属总线提供 namespace 回调则调用并返回其结果。
// 名称：device_namespace
// 地址：0xc0582c34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 device_namespace(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x118);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0582c42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + 0x34))(param_1 + -8);
  return uVar1;
}
