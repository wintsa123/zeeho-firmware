// 功能：总线属性的 sysfs store 包装：取总线对象的 store 回调并转发缓冲区，缺回调返回 0。
// 名称：bus_attr_store
// 地址：0xc05846b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bus_attr_store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05846c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(*(undefined4 *)(param_1 + 0x78),param_3,param_4);
  return uVar1;
}
