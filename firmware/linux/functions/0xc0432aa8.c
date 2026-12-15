// 功能：写入 CPU cgroup shares：把 u64 参数传给 sched_group_set_shares 更新组权重，失败返回错误码。
// 名称：cpu_shares_write_u64
// 地址：0xc0432aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432ac0) */

void cpu_shares_write_u64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 != 0) {
    param_3 = 0x40000;
  }
  sched_group_set_shares(param_1,param_3);
  return;
}
