// 功能：将 PM QoS 请求约束应用到目标：按 request type 更新 latency 目标或 flags，并在值变化时调用 notifier/回调。
// 名称：apply_constraint
// 地址：0xc0589700
// 组件：Linux
// 反编译器：Ghidra 12.2

int apply_constraint(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = *(int *)(param_1[6] + 0xc4);
  if (iVar2 == 2) {
    iVar2 = pm_qos_update_target(iVar3 + 0x1c,param_1 + 1,param_2,param_3);
    if (iVar2 != 0) {
      uVar1 = pm_qos_read_value(iVar3 + 0x1c);
      (**(code **)(param_1[6] + 0xc0))(param_1[6],uVar1);
    }
  }
  else {
    if (iVar2 == 3) {
      iVar2 = pm_qos_update_flags(iVar3 + 0x38,param_1 + 1,param_2);
      return iVar2;
    }
    if (iVar2 == 1) {
      iVar2 = pm_qos_update_target(iVar3,param_1 + 1,param_2,param_3);
      if (iVar2 != 0) {
        uVar1 = pm_qos_read_value(iVar3);
        blocking_notifier_call_chain(&DAT_c0821c24,uVar1,param_1);
      }
    }
    else {
      iVar2 = -0x16;
    }
  }
  return iVar2;
}
