// 功能：修改设备载波（carrier）状态：校验 rtnl 锁、设备已注册且实现 ndo_change_carrier，调用回调设置载波后更新 carrier/operstate；条件不满足返回 -EOPNOTSUPP/-ENODEV，参数非法返回 -EINVAL。
// 名称：dev_change_carrier
// 地址：0xc0623ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_change_carrier(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x130) + 0xc0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
                    /* WARNING: Could not recover jumptable at 0xc0623cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0xffffffed;
}
