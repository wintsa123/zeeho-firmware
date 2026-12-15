// 功能：移除 PM QoS 请求：校验请求已加入后从约束链表删除，调用 apply_constraint 撤销并用 __memzero 清空请求。
// 名称：__dev_pm_qos_remove_request
// 地址：0xc0589784
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_pm_qos_remove_request(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0xffffffea;
    warn_slowpath_fmt("drivers/base/power/qos.c",0x1b6,"%s() called for unknown object\n",
                      "__dev_pm_qos_remove_request");
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x18) + 0xc4);
    if ((uVar2 == 0) || (0xfffff000 < uVar2)) {
      return 0xffffffed;
    }
    uVar1 = apply_constraint(param_1,2,0xffffffff);
    __memzero(param_1,0x1c);
  }
  return uVar1;
}
