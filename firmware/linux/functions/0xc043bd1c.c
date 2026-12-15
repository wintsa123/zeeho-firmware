// 功能：移除 PM QoS 请求：校验请求存在，cancel_delayed_work_sync 取消超时工作，从 plist 删除并用 pm_qos_update_target 重算聚合值，最后清零请求结构。
// 名称：pm_qos_remove_request
// 地址：0xc043bd1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_remove_request(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    warn_slowpath_fmt("kernel/power/qos.c",0x21f,&DAT_c074ec3c);
    return;
  }
  cancel_delayed_work_sync(param_1 + 0x18);
  pm_qos_update_target
            (**(undefined4 **)(&DAT_c06d0578 + *(int *)(param_1 + 0x14) * 4),param_1,2,0xffffffff);
  __memzero(param_1,0x48);
  return;
}
