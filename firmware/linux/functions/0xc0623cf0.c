// 功能：设置设备的 proto_down 状态：校验 rtnl 锁、设备已注册并实现 ndo_change_proto_down，调用回调修改协议 down 标志并同步状态；未实现返回 -EOPNOTSUPP，参数非法返回 -EINVAL。
// 名称：dev_change_proto_down
// 地址：0xc0623cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_change_proto_down(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x130) + 0xec);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
                    /* WARNING: Could not recover jumptable at 0xc0623d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0xffffffed;
}
