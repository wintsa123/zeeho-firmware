// 功能：获取设备的物理端口名：调用 ndo_get_phys_port_name 回调把名称写入缓冲区，未实现返回 -EOPNOTSUPP。
// 名称：dev_get_phys_port_name
// 地址：0xc0623cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_get_phys_port_name(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x130) + 200);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc0623ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
