// 功能：删除设备托管的动作节点：devres_remove 查找失败时告警，成功后 devres_free 释放节点。
// 名称：devm_remove_action
// 地址：0xc05877f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_remove_action(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_2;
  iVar1 = devres_remove(param_1,0xc05873b5,0xc0587399,&uStack_18);
  if (iVar1 == 0) {
    warn_slowpath_null("drivers/base/devres.c",0x2e7);
    return;
  }
  devres_free();
  return;
}
