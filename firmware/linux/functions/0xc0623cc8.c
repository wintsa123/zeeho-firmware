// 功能：获取设备的物理端口 ID：若 netdev_ops 定义了 ndo_get_phys_port_id（偏移 0xc4）则调用并将 ID 写入输出结构，未实现返回 -EOPNOTSUPP。
// 名称：dev_get_phys_port_id
// 地址：0xc0623cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_get_phys_port_id(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x130) + 0xc4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc0623cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
