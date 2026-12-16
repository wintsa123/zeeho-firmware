// 功能：sysfs uevent 属性写入处理：解析动作字符串（add/remove/change 等）并触发 kobject_uevent。
// 名称：uevent_store
// 地址：0xc0583904
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uevent_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_14 [2];

  iVar1 = kobject_action_type(param_3,param_4,auStack_14);
  if (iVar1 == 0) {
    kobject_uevent(param_1 + 8,auStack_14[0]);
    return param_4;
  }
  dev_err(param_1,"uevent: unknown action-string\n");
  return param_4;
}
